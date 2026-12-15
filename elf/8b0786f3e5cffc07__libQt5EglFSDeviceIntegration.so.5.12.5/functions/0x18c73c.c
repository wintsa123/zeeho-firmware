// 功能：功能未能确认；检查条件 param_2 < 9。
// rea decompile_all
// name: FUN_0018c73c
// address: 0x18c73c
// body: available
// range: 0x18c73c-0x18cacb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18c814 to 0x18c4e8 FUN_0018c4e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x18ca18 to 0x189190 FUN_00189190 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018c73c(long param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  int iVar12;
  double dVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  
  if ((*(long *)(param_1 + 0x318) != 0) || (*(long *)(param_1 + 800) != 0)) {
    FUN_0018ce88(param_1,"gamma table being rebuilt");
    FUN_0018c608(param_1);
  }
  iVar9 = *(int *)(param_1 + 0x314);
  if (param_2 < 9) {
    lVar11 = param_1 + 0x318;
    if (iVar9 < 1) {
      uVar4 = 100000;
    }
    else {
      uVar4 = FUN_0018c424(*(undefined4 *)(param_1 + 0x508));
    }
    FUN_0018c4e8(param_1,lVar11,uVar4);
    if ((*(uint *)(param_1 + 0x1a4) & 0x600080) != 0) {
      uVar4 = FUN_0018be00(*(undefined4 *)(param_1 + 0x508));
      FUN_0018c4e8(param_1,param_1 + 0x330,uVar4);
      if (*(int *)(param_1 + 0x314) < 1) {
        auVar14._4_4_ = 0;
        auVar14._0_4_ = *(uint *)(param_1 + 0x508);
        auVar14._8_8_ = param_1 + 0x328;
      }
      else {
        auVar14 = FUN_0018be00(*(int *)(param_1 + 0x314),param_1 + 0x328);
      }
      FUN_0018c4e8(param_1,auVar14._8_8_,auVar14._0_8_ & 0xffffffff);
      return;
    }
  }
  else {
    if ((*(byte *)(param_1 + 0x2d7) >> 1 & 1) == 0) {
      bVar3 = *(byte *)(param_1 + 0x34b);
    }
    else {
      bVar3 = *(byte *)(param_1 + 0x349);
      if (*(byte *)(param_1 + 0x349) < *(byte *)(param_1 + 0x348)) {
        bVar3 = *(byte *)(param_1 + 0x348);
      }
      if (bVar3 < *(byte *)(param_1 + 0x34a)) {
        bVar3 = *(byte *)(param_1 + 0x34a);
      }
    }
    uVar8 = (uint)(byte)(0x10 - bVar3);
    if (0xe < (byte)(bVar3 - 1)) {
      uVar8 = 0;
    }
    uVar1 = *(uint *)(param_1 + 0x1a4) & 0x4000400;
    if ((uVar1 == 0) || (4 < uVar8)) {
      if (8 < uVar8) {
        uVar8 = 8;
      }
    }
    else {
      uVar8 = 5;
    }
    *(uint *)(param_1 + 0x310) = uVar8;
    if (uVar1 == 0) {
      lVar11 = param_1 + 800;
      if (iVar9 < 1) {
        uVar4 = 100000;
      }
      else {
        uVar4 = FUN_0018c424(*(undefined4 *)(param_1 + 0x508));
      }
      FUN_00189190(param_1,lVar11,uVar8,uVar4);
    }
    else {
      if (iVar9 < 1) {
        iVar9 = 100000;
      }
      else {
        dVar13 = (double)(long)((double)iVar9 * (double)*(int *)(param_1 + 0x508) * 1e-05 + 0.5);
        if ((2147483647.0 < dVar13) || (dVar13 < -2147483648.0)) {
          iVar9 = 0;
        }
        else {
          iVar9 = (int)dVar13;
        }
      }
      uVar2 = 8 - uVar8;
      uVar1 = 1 << (ulong)(uVar2 & 0x1f);
      lVar11 = 0;
      lVar6 = FUN_0018e664(param_1,(ulong)uVar1 << 3);
      *(long *)(param_1 + 800) = lVar6;
      do {
        uVar7 = FUN_0018e624(param_1,0x200);
        *(undefined8 *)(lVar6 + lVar11 * 8) = uVar7;
        lVar11 = lVar11 + 1;
      } while ((uint)lVar11 < uVar1);
      iVar12 = 0;
      uVar10 = 0;
      do {
        uVar5 = FUN_0018c56c(iVar12 + 0x80,iVar9);
        for (; uVar10 < ((uVar5 & 0xffff) * ((1 << (ulong)(0x10 - uVar8 & 0x1f)) + -1) + 0x8000) /
                        0xffff + 1; uVar10 = uVar10 + 1) {
          *(short *)(*(long *)(lVar6 + (ulong)(0xffU >> (ulong)(uVar8 & 0x1f) & uVar10) * 8) +
                    (ulong)(uVar10 >> (ulong)(uVar2 & 0x1f)) * 2) = (short)iVar12;
        }
        iVar12 = iVar12 + 0x101;
      } while (iVar12 != 0xffff);
      for (; uVar10 < uVar1 << 8; uVar10 = uVar10 + 1) {
        *(undefined2 *)
         (*(long *)(lVar6 + (ulong)(0xff >> (uVar8 & 0x1f) & uVar10) * 8) +
         (ulong)(uVar10 >> (ulong)(uVar2 & 0x1f)) * 2) = 0xffff;
      }
    }
    if ((*(uint *)(param_1 + 0x1a4) & 0x600080) != 0) {
      uVar4 = FUN_0018be00(*(undefined4 *)(param_1 + 0x508));
      FUN_00189190(param_1,param_1 + 0x340,uVar8,uVar4);
      if (*(int *)(param_1 + 0x314) < 1) {
        auVar15._4_4_ = 0;
        auVar15._0_4_ = *(uint *)(param_1 + 0x508);
        auVar15._8_8_ = param_1 + 0x338;
      }
      else {
        auVar15 = FUN_0018be00(*(int *)(param_1 + 0x314),param_1 + 0x338);
      }
      FUN_00189190(param_1,auVar15._8_8_,uVar8,auVar15._0_8_ & 0xffffffff);
      return;
    }
  }
  return;
}

