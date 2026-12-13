// 功能：功能未能确认；函数体调用了 FUN_00142210、FUN_0015c058。
// rea decompile_all
// name: FUN_0015c160
// address: 0x15c160
// body: available
// range: 0x15c160-0x15c2c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015c160(long param_1,long param_2)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  undefined1 auVar11 [16];
  long local_8;
  
  local_8 = *(long *)(param_1 + 0x88);
  iVar9 = *(int *)(param_2 + 0x24);
  iVar3 = *(int *)(param_2 + 0x28);
  if (*(ulong *)(local_8 + 0x58) < *(long *)(param_1 + 0x38) + (ulong)*(ushort *)(param_1 + 0x44)) {
    iVar3 = FUN_00142210(0x114fd);
LAB_0015c1b4:
    iVar4 = iVar3;
  }
  else {
    iVar4 = FUN_0015c058(local_8,*(long *)(param_1 + 0x38),param_2,0);
    if (iVar4 == 0) {
      uVar1 = iVar9 + iVar3;
      uVar2 = *(ushort *)(param_1 + 0x44);
      uVar8 = (uint)uVar2;
      if (uVar2 != uVar1) {
        uVar5 = FUN_0011349c(*(long *)(param_1 + 0x38) + (ulong)uVar2);
        uVar5 = uVar5 & 0xffffffff;
        lVar10 = *(long *)(local_8 + 0x48);
        iVar9 = *(int *)(lVar10 + 0x34) + -4;
        do {
          iVar3 = FUN_001148b8(lVar10,uVar5,&local_8,0);
          if (iVar3 != 0) goto LAB_0015c1b4;
          if (*(short *)(*(long *)(local_8 + 0x70) + 0x36) == 1) {
            lVar6 = *(long *)(local_8 + 0x50);
            lVar7 = local_8;
            if (uVar8 + iVar9 < uVar1) {
              auVar11 = FUN_0011349c(lVar6);
              lVar6 = auVar11._8_8_;
              uVar5 = auVar11._0_8_ & 0xffffffff;
            }
            else {
              iVar9 = uVar1 - uVar8;
            }
            iVar3 = FUN_0015c058(lVar7,lVar6 + 4,param_2,uVar8,iVar9);
          }
          else {
            iVar3 = FUN_00142210(0x11510);
          }
          FUN_001142b8(*(undefined8 *)(local_8 + 0x70));
          if (iVar3 != 0) {
            return iVar3;
          }
          uVar8 = uVar8 + iVar9;
        } while ((int)uVar8 < (int)uVar1);
      }
    }
  }
  return iVar4;
}

