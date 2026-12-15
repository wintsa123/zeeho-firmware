// 功能：功能未能确认；可见对 memchr、memcpy 的调用。
// rea decompile_all
// name: _IO_getline_info
// address: 0x160e10
// body: available
// range: 0x160e10-0x160fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 *
_IO_getline_info(_IO_FILE *param_1,undefined1 *param_2,ulong param_3,int param_4,int param_5,
                undefined4 *param_6)

{
  char *__s;
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  undefined1 *puVar4;
  
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  if (param_1->_mode == 0) {
    param_1->_mode = -1;
  }
  puVar4 = param_2;
  if (param_3 == 0) {
    puVar4 = (undefined1 *)0x0;
  }
  else {
    do {
      while( true ) {
        __s = param_1->_IO_read_ptr;
        sVar3 = (long)param_1->_IO_read_end - (long)__s;
        if ((long)sVar3 < 1) break;
        if (param_3 <= sVar3) {
          sVar3 = param_3;
        }
        param_3 = param_3 - sVar3;
        pcVar2 = memchr(__s,param_4,sVar3);
        if (pcVar2 != (char *)0x0) {
          sVar3 = (long)pcVar2 - (long)__s;
          if ((-1 < param_5) && (pcVar2 = pcVar2 + 1, param_5 != 0)) {
            sVar3 = sVar3 + 1;
          }
          memcpy(puVar4,__s,sVar3);
          param_1->_IO_read_ptr = pcVar2;
          return puVar4 + (sVar3 - (long)param_2);
        }
        memcpy(puVar4,__s,sVar3);
        puVar4 = puVar4 + sVar3;
        param_1->_IO_read_ptr = param_1->_IO_read_ptr + sVar3;
        if (param_3 == 0) goto LAB_00160eb8;
      }
      param_3 = param_3 - 1;
      iVar1 = __uflow(param_1);
      if (iVar1 == -1) {
        if (param_6 == (undefined4 *)0x0) {
          return puVar4 + -(long)param_2;
        }
        *param_6 = 0xffffffff;
        return puVar4 + -(long)param_2;
      }
      if (param_4 == iVar1) {
        if (param_5 < 1) {
          if (param_5 != 0) {
            _IO_sputbackc(param_1,param_4);
          }
        }
        else {
          *puVar4 = (char)param_4;
          puVar4 = puVar4 + 1;
        }
        return puVar4 + -(long)param_2;
      }
      *puVar4 = (char)iVar1;
      puVar4 = puVar4 + 1;
    } while (param_3 != 0);
LAB_00160eb8:
    puVar4 = puVar4 + -(long)param_2;
  }
  return puVar4;
}

