// 功能：功能未能确认；可见对 FT_DivFix 的调用。
// rea decompile_all
// name: FUN_0013af3c
// address: 0x13af3c
// body: available
// range: 0x13af3c-0x13b073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013af3c(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  bool bVar3;
  undefined2 uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  long local_18;
  long local_10;
  long local_8;
  
  iVar2 = *(int *)(param_2 + 0xc0);
  if ((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 0x238))) {
    lVar7 = *(long *)(param_1 + 0x240);
    iVar5 = (**(code **)(param_2 + 0x68))(param_2,6,&local_30,3);
    if ((iVar5 < 6) || (local_18 == 0)) {
      uVar6 = 3;
      goto LAB_0013b05c;
    }
    lVar1 = -local_18;
    if (-1 < local_18) {
      lVar1 = local_18;
    }
    if (lVar1 != 0x10000) {
      uVar4 = FT_DivFix(1000,lVar1);
      *(undefined2 *)(param_1 + 0x88) = uVar4;
      local_30 = FT_DivFix(local_30,lVar1);
      local_28 = FT_DivFix(local_28,lVar1);
      local_20 = FT_DivFix(local_20,lVar1);
      local_10 = FT_DivFix(local_10,lVar1);
      local_8 = FT_DivFix(local_8,lVar1);
      bVar3 = -1 < local_18;
      local_18 = -0x10000;
      if (bVar3) {
        local_18 = 0x10000;
      }
    }
    lVar7 = lVar7 + (long)iVar2 * 0x150;
    *(undefined8 *)(lVar7 + 0x108) = local_30;
    *(long *)(lVar7 + 0x128) = local_10 >> 0x10;
    *(undefined8 *)(lVar7 + 0x118) = local_28;
    *(undefined8 *)(lVar7 + 0x110) = local_20;
    *(long *)(lVar7 + 0x120) = local_18;
    *(long *)(lVar7 + 0x130) = local_8 >> 0x10;
  }
  uVar6 = 0;
LAB_0013b05c:
  return uVar6;
}

