// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_mutex_leave 的调用。
// rea decompile_all
// name: FUN_00188bf4
// address: 0x188bf4
// body: available
// range: 0x188bf4-0x188d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00188bf4(long param_1,ushort *param_2,uint param_3,undefined4 param_4,undefined8 *param_5,
            long *param_6)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ushort *puVar8;
  ulong uVar9;
  long local_8;
  
  *param_5 = 0;
  local_8 = 0;
  iVar3 = FUN_001421b0();
  if ((iVar3 == 0) || (param_2 == (ushort *)0x0)) {
    uVar4 = FUN_001407c0(0x1e0a8);
  }
  else {
    if ((int)param_3 < 0) {
      uVar9 = (ulong)param_3;
    }
    else {
      for (uVar7 = 0;
          (uVar9 = uVar7 & 0xffffffff, (int)uVar7 < (int)param_3 &&
          ((*(char *)((long)param_2 + uVar7) != '\0' ||
           (*(char *)((long)param_2 + uVar7 + 1) != '\0')))); uVar7 = uVar7 + 2) {
      }
    }
    sqlite3_mutex_enter(*(undefined8 *)(param_1 + 0x18));
    lVar6 = FUN_00139858(param_1,param_2,uVar9);
    if (lVar6 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00187fc0(param_1,lVar6,0xffffffff,param_4,0,param_5,&local_8);
    }
    if ((local_8 != 0) && (param_6 != (long *)0x0)) {
      iVar5 = FUN_00112ed8(lVar6,(int)local_8 - (int)lVar6);
      iVar3 = 0;
      puVar8 = param_2;
      while (iVar3 < iVar5) {
        iVar3 = iVar3 + 1;
        uVar2 = *puVar8;
        puVar1 = puVar8 + 1;
        puVar8 = puVar8 + 2;
        if (0x7ff < uVar2 - 0xd800) {
          puVar8 = puVar1;
        }
      }
      *param_6 = (long)param_2 + (long)((int)puVar8 - (int)param_2);
    }
    FUN_001269e8(param_1,lVar6);
    uVar4 = FUN_00127654(param_1,uVar4);
    sqlite3_mutex_leave(*(undefined8 *)(param_1 + 0x18));
  }
  return uVar4;
}

