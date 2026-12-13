// 功能：功能未能确认；可见对 _IO_free_backup_area、abort 的调用。
// rea decompile_all
// name: FUN_00161ba8
// address: 0x161ba8
// body: available
// range: 0x161ba8-0x161ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x161ccc to 0x132450 abort (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00161ba8(_IO_FILE *param_1,long param_2,ulong param_3,ulong param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  
  uVar3 = (uint)param_3;
  if (2 < uVar3) {
    puVar1 = PTR_00246e40;
    lVar4 = tpidr_el0;
    *(undefined4 *)(puVar1 + lVar4) = 0x16;
    return 0xffffffffffffffff;
  }
  if ((int)param_4 != 0) {
    if (param_1->_mode < 0) {
      if (param_1->_IO_save_base != (char *)0x0) {
        if ((uVar3 == 1) && (((uint)param_1->_flags >> 8 & 1) != 0)) {
          param_2 = param_2 - ((long)param_1->_IO_read_end - (long)param_1->_IO_read_ptr);
        }
        _IO_free_backup_area(param_1);
        param_4 = param_4 & 0xffffffff;
        param_3 = param_3 & 0xffffffff;
      }
    }
    else if ((param_1->_mode != 0) && (*(long *)((long)param_1->__pad2 + 0x40) != 0)) {
      if ((uVar3 == 1) && (((uint)param_1->_flags >> 8 & 1) != 0)) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      _IO_free_wbackup_area(param_1);
      param_4 = param_4 & 0xffffffff;
      param_3 = param_3 & 0xffffffff;
    }
  }
  lVar4 = *(long *)(param_1 + 1);
  if (0xbcf < lVar4 - 0x243db0U) {
    FUN_0016a2d8();
    param_4 = param_4 & 0xffffffff;
    param_3 = param_3 & 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00161c44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(lVar4 + 0x48))(param_1,param_2,param_3,param_4);
  return uVar2;
}

