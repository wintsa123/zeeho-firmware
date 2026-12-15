// 功能：功能未能确认；可见对 zip_error_set 的调用。
// rea decompile_all
// name: FUN_0010ec58
// address: 0x10ec58
// body: available
// range: 0x10ec58-0x10edb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010ec58(long param_1,ulong param_2,int param_3)

{
  long lVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  uint *puVar7;
  long lVar8;
  
  if (param_2 < *(ulong *)(param_1 + 0x48)) {
    lVar8 = param_2 * 0x20;
    if (param_3 != 0) goto LAB_0010ed90;
    puVar7 = *(uint **)(*(long *)(param_1 + 0x58) + lVar8 + 8);
    if ((puVar7 == (uint *)0x0) || ((*puVar7 >> 1 & 1) == 0)) goto LAB_0010ed90;
    lVar1 = param_1 + 0x10;
    if (*(long *)(*(long *)(param_1 + 0x58) + lVar8) == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = FUN_00108ffc(param_1,param_2,8,lVar1);
      if (lVar3 == 0) {
        return 0xffffffff;
      }
      uVar4 = FUN_00109a9c(param_1,lVar3,0,0);
      if (-1 < (long)uVar4 && uVar4 != param_2) {
        uVar6 = 10;
        goto LAB_0010ec88;
      }
    }
    lVar5 = FUN_00108ffc(param_1,param_2,0,lVar1);
    if ((lVar5 != 0) &&
       ((lVar3 == 0 ||
        (cVar2 = FUN_00109294(*(undefined8 *)(param_1 + 0x70),lVar3,param_2,0,lVar1), cVar2 != '\0')
        ))) {
      cVar2 = FUN_00109448(*(undefined8 *)(param_1 + 0x70),lVar5,lVar1);
      if (cVar2 != '\0') {
LAB_0010ed90:
        FUN_00105694(*(undefined8 *)(*(long *)(param_1 + 0x58) + lVar8 + 8));
        *(undefined8 *)(*(long *)(param_1 + 0x58) + lVar8 + 8) = 0;
        FUN_0010ee7c();
        return 0;
      }
      FUN_00109448(*(undefined8 *)(param_1 + 0x70),lVar3,0);
    }
  }
  else {
    uVar6 = 0x12;
LAB_0010ec88:
    zip_error_set(param_1 + 0x10,uVar6,0);
  }
  return 0xffffffff;
}

