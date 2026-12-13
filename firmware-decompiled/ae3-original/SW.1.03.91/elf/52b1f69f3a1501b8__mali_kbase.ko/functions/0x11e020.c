// 功能：功能未能确认；可见对 _mcount、kbase_pm_get_policy 的调用。
// rea decompile_all
// name: FUN_0011e020
// address: 0x11e020
// body: available
// range: 0x11e020-0x11e173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0011e020(long param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  long local_8;
  
  _mcount();
  lVar5 = *(long *)(param_1 + 0xa0);
  if (lVar5 == 0) {
    return -0x13;
  }
  puVar3 = (undefined8 *)kbase_pm_get_policy(lVar5);
  iVar1 = kbase_pm_list_policies(lVar5,&local_8);
  if (iVar1 < 1) {
    lVar5 = 0x1000;
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    iVar7 = 0;
    do {
      while( true ) {
        puVar4 = *(undefined8 **)(local_8 + (long)iVar7 * 8);
        if (puVar3 != puVar4) break;
        iVar7 = iVar7 + 1;
        iVar2 = scnprintf(param_3 + uVar6,0x1000 - uVar6,"[%s] ",*puVar3);
        uVar6 = uVar6 + (long)iVar2;
        if (iVar1 <= iVar7 || 0xfff < uVar6) goto LAB_0011e0f8;
      }
      iVar7 = iVar7 + 1;
      iVar2 = scnprintf(param_3 + uVar6,0x1000 - uVar6,&DAT_001510b0,*puVar4);
      uVar6 = uVar6 + (long)iVar2;
    } while (iVar7 < iVar1 && uVar6 < 0x1000);
LAB_0011e0f8:
    lVar5 = 0x1000 - uVar6;
    if (0xffe < uVar6) {
      *(undefined1 *)(param_3 + 0xfff) = 0;
      *(undefined1 *)(param_3 + 0xffe) = 10;
      return 0xfff;
    }
  }
  iVar1 = scnprintf(param_3 + uVar6,lVar5,&DAT_001510b8);
  return uVar6 + (long)iVar1;
}

