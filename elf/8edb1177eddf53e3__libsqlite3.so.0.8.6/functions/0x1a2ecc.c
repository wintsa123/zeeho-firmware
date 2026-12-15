// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// rea decompile_all
// name: FUN_001a2ecc
// address: 0x1a2ecc
// body: available
// range: 0x1a2ecc-0x1a3067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a2ecc(long param_1,undefined8 param_2,int param_3,long *param_4)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong extraout_x8;
  int iVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  long local_68;
  long local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_68 = 0;
  iVar1 = FUN_001a28d8(param_1,1,0);
  for (iVar4 = 0; (iVar1 == 0 && (iVar4 < *(int *)(param_1 + 0x2c) - param_3)); iVar4 = iVar4 + 1) {
    dVar9 = 0.0;
    lVar5 = 0;
    dVar8 = 0.0;
    uVar3 = (ulong)CONCAT11(*(undefined1 *)(*(long *)(local_68 + 0x18) + 2),
                            *(undefined1 *)(*(long *)(local_68 + 0x18) + 3));
    for (iVar1 = 0; iVar1 != (int)uVar3; iVar1 = iVar1 + 1) {
      FUN_001245dc(param_1,local_68,iVar1,&local_60);
      local_30 = local_60;
      uStack_28 = uStack_58;
      local_20 = local_50;
      uStack_18 = uStack_48;
      local_10 = local_40;
      uStack_8 = uStack_38;
      uVar3 = (ulong)*(byte *)(param_1 + 0x26);
      dVar6 = (double)FUN_001201c4(*(undefined1 *)(param_1 + 0x24),uVar3,&local_30);
      FUN_00120348(*(undefined1 *)(param_1 + 0x25),uVar3 & 0xffffffff);
      uVar3 = (ulong)*(byte *)(param_1 + 0x24);
      uVar2 = (ulong)*(byte *)(param_1 + 0x26);
      dVar7 = (double)FUN_001201c4(uVar3,uVar2,&local_30);
      dVar7 = dVar7 - dVar6;
      dVar6 = (double)FUN_001201c4(uVar3 & 0xffffffff,uVar2 & 0xffffffff,&local_60);
      if (((iVar1 == 0) || (dVar7 < dVar8)) || ((dVar8 == dVar7 && (dVar6 < dVar9)))) {
        lVar5 = local_60;
        dVar8 = dVar7;
        dVar9 = dVar6;
      }
      uVar3 = extraout_x8;
    }
    sqlite3_free(0);
    iVar1 = FUN_001a28d8(param_1,lVar5,local_68,&local_30);
    FUN_00192400(param_1,local_68);
    local_68 = local_30;
  }
  *param_4 = local_68;
  return iVar1;
}

