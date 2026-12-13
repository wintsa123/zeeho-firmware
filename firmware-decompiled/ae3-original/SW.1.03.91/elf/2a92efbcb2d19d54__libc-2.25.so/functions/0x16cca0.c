// 功能：功能未能确认；可见对 _IO_doallocbuf、_IO_free_backup_area 的调用。
// rea decompile_all
// name: _IO_file_overflow
// address: 0x16cca0
// body: available
// range: 0x16cca0-0x16ce83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16cd78 to 0x16c960 _IO_do_write (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong _IO_file_overflow(_IO_FILE *param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  char *pcVar6;
  char *pcVar7;
  ulong uVar8;
  
  uVar2 = param_1->_flags;
  if ((uVar2 >> 3 & 1) != 0) {
    puVar3 = PTR_00246e40;
    lVar1 = tpidr_el0;
    param_1->_flags = uVar2 | 0x20;
    *(undefined4 *)(puVar3 + lVar1) = 9;
    return 0xffffffff;
  }
  if ((uVar2 >> 0xb & 1) == 0) {
    if (param_1->_IO_write_base == (char *)0x0) goto LAB_0016ce00;
    pcVar7 = param_1->_IO_read_ptr;
  }
  else {
    if (param_1->_IO_write_base != (char *)0x0) {
      pcVar7 = param_1->_IO_write_ptr;
      goto joined_r0x0016cd60;
    }
LAB_0016ce00:
    _IO_doallocbuf(param_1);
    pcVar7 = param_1->_IO_buf_base;
    uVar2 = param_1->_flags;
    param_1->_IO_read_ptr = pcVar7;
    param_1->_IO_read_end = pcVar7;
    param_1->_IO_read_base = pcVar7;
  }
  if ((uVar2 >> 8 & 1) != 0) {
    uVar8 = (long)param_1->_IO_read_end - (long)pcVar7;
    _IO_free_backup_area(param_1);
    uVar2 = param_1->_flags;
    uVar5 = (long)param_1->_IO_read_base - (long)param_1->_IO_buf_base;
    if (uVar8 < uVar5) {
      uVar5 = uVar8;
    }
    pcVar7 = param_1->_IO_read_base + -uVar5;
    param_1->_IO_read_ptr = pcVar7;
    param_1->_IO_read_base = pcVar7;
  }
  if (param_1->_IO_buf_end == pcVar7) {
    pcVar6 = param_1->_IO_buf_base;
    param_1->_IO_read_end = pcVar6;
    pcVar7 = pcVar6;
  }
  else {
    pcVar6 = param_1->_IO_read_end;
  }
  param_1->_flags = uVar2 | 0x800;
  param_1->_IO_read_ptr = pcVar6;
  param_1->_IO_read_base = pcVar6;
  param_1->_IO_write_base = pcVar7;
  param_1->_IO_write_ptr = pcVar7;
  param_1->_IO_write_end = param_1->_IO_buf_end;
  if ((param_1->_mode < 1) && ((uVar2 & 0x202) != 0)) {
    param_1->_IO_write_end = pcVar7;
  }
joined_r0x0016cd60:
  if (param_2 == 0xffffffff) {
    uVar5 = _IO_do_write(param_1,param_1->_IO_write_base,
                         (long)pcVar7 - (long)param_1->_IO_write_base);
    return uVar5;
  }
  if (param_1->_IO_buf_end == pcVar7) {
    if (param_1->_mode < 1) {
      iVar4 = _IO_do_write(param_1,param_1->_IO_write_base,
                           (long)pcVar7 - (long)param_1->_IO_write_base);
    }
    else {
      lVar1 = *(long *)((long)param_1->__pad2 + 0x18);
      iVar4 = _IO_wdo_write(param_1,lVar1,*(long *)((long)param_1->__pad2 + 0x20) - lVar1 >> 2);
    }
    if (iVar4 == -1) {
      return 0xffffffff;
    }
    pcVar7 = param_1->_IO_write_ptr;
  }
  param_1->_IO_write_ptr = pcVar7 + 1;
  *pcVar7 = (char)param_2;
  if (((((uint)param_1->_flags >> 1 & 1) == 0) && ((param_1->_flags & 0x200U) == 0 || param_2 != 10)
      ) || (iVar4 = _IO_do_write(param_1,param_1->_IO_write_base,
                                 (long)param_1->_IO_write_ptr - (long)param_1->_IO_write_base),
           iVar4 != -1)) {
    return (ulong)(param_2 & 0xff);
  }
  return 0xffffffff;
}

