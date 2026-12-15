// 功能：功能未能确认；可见对 _IO_doallocbuf、memcpy 的调用。
// rea decompile_all
// name: FUN_0016b970
// address: 0x16b970
// body: available
// range: 0x16b970-0x16bbdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0016b970(_IO_FILE *param_1,void *param_2,ulong param_3)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  char *pcVar4;
  ulong uVar5;
  size_t __n;
  long lVar6;
  ulong uVar7;
  
  if (param_1->_IO_buf_base == (char *)0x0) {
    if (param_1->_IO_save_base != (char *)0x0) {
      free(param_1->_IO_save_base);
      param_1->_flags = param_1->_flags & 0xfffffeff;
    }
    _IO_doallocbuf(param_1);
  }
  if (param_3 == 0) {
    return 0;
  }
  pcVar4 = param_1->_IO_read_ptr;
  __n = (long)param_1->_IO_read_end - (long)pcVar4;
  uVar7 = param_3;
  if (__n < param_3) {
    do {
      if (__n == 0) {
        if (((uint)param_1->_flags >> 8 & 1) == 0) goto LAB_0016b9dc;
LAB_0016bb50:
        FUN_0016d5d8(param_1);
      }
      else {
        param_2 = memcpy(param_2,pcVar4,__n);
        param_2 = (void *)((long)param_2 + __n);
        uVar7 = uVar7 - __n;
        param_1->_IO_read_ptr = param_1->_IO_read_ptr + __n;
        if (((uint)param_1->_flags >> 8 & 1) != 0) goto LAB_0016bb50;
LAB_0016b9dc:
        pcVar4 = param_1->_IO_buf_base;
        if (pcVar4 == (char *)0x0) {
          param_1->_IO_read_ptr = (char *)0x0;
          param_1->_IO_read_end = (char *)0x0;
          param_1->_IO_read_base = (char *)0x0;
          param_1->_IO_write_base = (char *)0x0;
          param_1->_IO_write_ptr = (char *)0x0;
          param_1->_IO_write_end = (char *)0x0;
LAB_0016bab8:
          lVar6 = *(long *)(param_1 + 1);
          uVar5 = uVar7;
          if (lVar6 - 0x243db0U < 0xbd0) {
LAB_0016ba28:
            lVar6 = (**(code **)(lVar6 + 0x70))(param_1,param_2);
          }
          else {
LAB_0016bacc:
            FUN_0016a2d8();
            lVar6 = (**(code **)(lVar6 + 0x70))(param_1,param_2,uVar5);
          }
          if (lVar6 < 1) {
            uVar1 = param_1->_flags | 0x10;
            if (lVar6 != 0) {
              uVar1 = param_1->_flags | 0x20;
            }
            param_1->_flags = uVar1;
            return param_3 - uVar7;
          }
          param_2 = (void *)((long)param_2 + lVar6);
          uVar7 = uVar7 - lVar6;
          if (param_1->_offset != -1) {
            param_1->_offset = param_1->_offset + lVar6;
          }
        }
        else {
          uVar5 = (long)param_1->_IO_buf_end - (long)pcVar4;
          if (uVar5 <= uVar7) {
            param_1->_IO_read_ptr = pcVar4;
            param_1->_IO_read_end = pcVar4;
            param_1->_IO_read_base = pcVar4;
            param_1->_IO_write_base = pcVar4;
            param_1->_IO_write_ptr = pcVar4;
            param_1->_IO_write_end = pcVar4;
            if (uVar5 < 0x80) goto LAB_0016bab8;
            uVar2 = 0;
            if (uVar5 != 0) {
              uVar2 = uVar7 / uVar5;
            }
            lVar6 = *(long *)(param_1 + 1);
            uVar5 = uVar2 * uVar5;
            if (0xbcf < lVar6 - 0x243db0U) goto LAB_0016bacc;
            goto LAB_0016ba28;
          }
          iVar3 = __underflow(param_1);
          if (iVar3 == -1) {
            return param_3 - uVar7;
          }
        }
      }
      if (uVar7 == 0) {
        return param_3;
      }
      pcVar4 = param_1->_IO_read_ptr;
      __n = (long)param_1->_IO_read_end - (long)pcVar4;
    } while (__n < uVar7);
  }
  memcpy(param_2,pcVar4,uVar7);
  param_1->_IO_read_ptr = param_1->_IO_read_ptr + uVar7;
  return param_3;
}

