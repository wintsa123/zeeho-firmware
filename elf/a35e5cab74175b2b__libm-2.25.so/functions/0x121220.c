// 功能：功能未能确认；可见对 floorl、__logl_finite 的调用。
// rea decompile_all
// name: FUN_00121220
// address: 0x121220
// body: available
// range: 0x121220-0x121937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00121220(undefined8 param_1,undefined4 *param_2)

{
  ulong uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined8 extraout_x1;
  long lVar7;
  long lVar8;
  undefined8 *puVar10;
  undefined8 *puVar9;
  undefined1 (*pauVar11) [16];
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 extraout_d0;
  undefined1 auVar19 [16];
  undefined8 extraout_var;
  undefined8 local_240;
  undefined8 local_210;
  undefined8 local_1f0;
  undefined8 local_1e0;
  undefined8 local_1d0;
  undefined1 local_1c0 [16];
  undefined1 local_1b0 [16];
  undefined1 auStack_1a0 [368];
  undefined8 auStack_30 [4];
  undefined8 auStack_10 [2];
  
  local_1c0._0_8_ = param_1;
  uVar12 = FUN_00155e20(param_1,0);
  floorl();
  uVar2 = FUN_001572d0();
  if ((uVar2 & 1) == 0) {
    uVar17 = FUN_001573c8();
    iVar4 = FUN_00155a80(uVar12,uVar17);
    if (iVar4 == 0) {
      FUN_001550b0(0,0);
      return;
    }
    local_1f0 = FUN_001573c8(-((int)uVar2 / 2));
  }
  else {
    local_1f0 = FUN_001573c8((int)~uVar2 / 2);
  }
  uVar2 = uVar2 - 4;
  uVar3 = 1;
  if ((uVar2 & 2) == 0) {
    uVar3 = 0xffffffff;
  }
  *param_2 = uVar3;
  uVar1 = fpcr;
  if ((uVar1 & 0xc00000) != 0) {
    fpcr = (ulong)((uint)uVar1 & 0xc00000 ^ (uint)uVar1);
  }
  uVar5 = -(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar2 << 5;
  uVar17 = *(undefined8 *)(&DAT_00166ca0 + uVar5);
  uVar18 = *(undefined8 *)(&DAT_00166cb0 + uVar5);
  uVar12 = FUN_00156600(local_1c0._0_8_);
  auVar19 = FUN_00156600(uVar12,uVar18);
  uVar12 = auVar19._0_8_;
  if ((int)uVar2 < 2) {
    FUN_00155e20(local_1c0._0_8_,0,&DAT_00166c90,auVar19._8_8_);
    uVar17 = floorl();
    FUN_00156600(uVar17,0);
    iVar4 = FUN_001572d0();
    uVar17 = FUN_001573c8(iVar4 * -2 + -0x21);
    uVar17 = FUN_00155e20(uVar17,0);
    uVar17 = FUN_00156600(local_1c0._0_8_,uVar17);
    lVar6 = *(long *)(&DAT_001678e0 + (long)iVar4 * 8);
    lVar8 = *(long *)(&DAT_001678a0 + (long)iVar4 * 8);
    lVar7 = lVar6 * 0x10;
    uVar18 = *(undefined8 *)(&DAT_00167920 + lVar7);
    if (lVar8 != 0) {
      puVar9 = (undefined8 *)(&DAT_00167910 + lVar7);
      do {
        uVar18 = FUN_00155e20(uVar18,uVar17);
        puVar10 = puVar9 + -2;
        uVar18 = FUN_00154488(uVar18,*puVar9);
        puVar9 = puVar10;
      } while ((undefined8 *)(&DAT_00167910 + (lVar6 - lVar8) * 0x10) != puVar10);
    }
    uVar12 = FUN_00155e20(uVar12,uVar18);
    uVar17 = FUN_00156600(local_1c0._0_8_,local_1f0);
    FUN_001550b0(uVar12,uVar17);
    FUN_0011cd78();
  }
  else {
    auVar19 = FUN_00156600(local_1f0,local_1c0._0_8_);
    uVar16 = auVar19._0_8_;
    uVar13 = FUN_00156600(local_1f0,uVar17,uVar16,auVar19._8_8_);
    auVar19 = FUN_00156600(uVar13,uVar18);
    uVar13 = FUN_00155e20(uVar16,0,&DAT_00159450,auVar19._8_8_);
    iVar4 = FUN_00155b90(uVar13,auVar19._0_8_);
    if (iVar4 < 1) {
      if ((uVar2 & 1) == 0) {
        uVar13 = FUN_00155e20(uVar12,0);
      }
      else {
        uVar13 = FUN_00155e20(uVar12,0);
      }
      uVar14 = FUN_00121140(uVar13);
      uVar13 = FUN_001211b0(uVar13);
      uVar15 = FUN_001211b0(uVar16);
      uVar16 = FUN_00121140(uVar16);
      uVar16 = FUN_001550b0(uVar15,uVar16);
      uVar16 = FUN_00155e20(uVar16,uVar13);
      uVar16 = FUN_00156600(uVar16,uVar14);
      uVar13 = FUN_00154488(uVar14);
      FUN_00155e20(uVar16,uVar13);
      local_240 = FUN_0011cd78();
    }
    else {
      uVar13 = FUN_00121140(auVar19._0_8_);
      uVar16 = FUN_00121140(uVar16);
      FUN_001550b0(uVar13,uVar16);
      local_240 = __logl_finite();
    }
    uVar16 = 0;
    uVar13 = FUN_00156600(0,uVar17);
    uVar14 = FUN_00156600(0,uVar13);
    uVar17 = FUN_00156600(uVar14,uVar17);
    local_1e0 = FUN_00156600(uVar17,uVar18);
    uVar18 = FUN_00156600(0,local_1c0._0_8_);
    uVar17 = FUN_00156600(0,uVar18);
    uVar17 = FUN_00156600(uVar17,local_1c0._0_8_);
    auVar19._8_8_ = extraout_x1;
    auVar19._0_8_ = uVar17;
    local_1c0._8_8_ = extraout_var;
    local_1c0._0_8_ = extraout_d0;
    local_210 = uVar13;
    local_1d0 = uVar18;
    if ((int)uVar2 < 0x14) {
      iVar4 = (int)(0x15 - uVar2) >> 1;
      uVar17 = FUN_001573c8(iVar4);
      local_210 = FUN_00154488(uVar17,uVar13);
      uVar16 = FUN_00156600(local_210,uVar17);
      uVar16 = FUN_00156600(uVar13,uVar16);
      local_1e0 = FUN_00154488(local_1e0,uVar16);
      local_1d0 = FUN_00154488(uVar17,uVar18);
      uVar17 = FUN_00156600(local_1d0,uVar17);
      uVar18 = FUN_00156600(uVar18,uVar17);
      local_1c0 = FUN_00154488(local_1c0._0_8_,uVar18);
      FUN_00121938(uVar12,uVar17,local_1c0._0_8_,iVar4);
      auVar19 = FUN_0011cd78();
      uVar16 = auVar19._0_8_;
    }
    uVar17 = FUN_00156600(local_210,0x95355fb8ac404e7a,auVar19._0_8_,auVar19._8_8_);
    uVar17 = FUN_00156600(uVar17,0x7169b4ad4f09b209);
    uVar17 = FUN_00154488(uVar17,local_1e0);
    FUN_001550b0(uVar17,0x95355fb8ac404e7a);
    uVar17 = FUN_0011cd78();
    uVar17 = FUN_00155e20(uVar17,uVar12);
    uVar18 = FUN_00156600(local_1d0,0);
    auVar19 = FUN_00154488(uVar18,local_1c0._0_8_);
    local_1c0 = auVar19;
    FUN_001550b0(uVar12,local_1d0);
    uVar18 = FUN_0011cd78();
    uVar18 = FUN_00155e20(local_1c0._0_8_,uVar18);
    uVar17 = FUN_00154488(uVar18,uVar17);
    uVar18 = FUN_00154488(uVar17,uVar16);
    auVar19 = FUN_001550b0(0,local_210);
    local_1c0 = auVar19;
    uVar16 = FUN_001550b0(0,local_1d0);
    uVar17 = local_1c0._0_8_;
    uVar13 = FUN_00155e20(local_1c0._0_8_,local_1c0._0_8_);
    uVar14 = FUN_00155e20(uVar16,uVar16);
    uVar15 = FUN_00155e20(local_210,local_1d0);
    auVar19 = FUN_001550b0(uVar12,uVar15);
    local_1c0 = auVar19;
    uVar12 = FUN_00155e20(uVar16,auVar19._0_8_);
    uVar17 = FUN_00154488(uVar17,uVar16);
    local_1d0 = FUN_00155e20(uVar12,uVar17);
    local_1b0 = FUN_00155e20(local_1c0._0_8_,0x5555555555555555);
    local_1e0 = 0x6c16c16c16c16c17;
    puVar9 = (undefined8 *)&DAT_00168640;
    pauVar11 = (undefined1 (*) [16])auStack_1a0;
    while( true ) {
      uVar12 = FUN_00155e20(uVar13,local_1c0._0_8_);
      auVar19 = FUN_00154488(uVar12,local_1d0);
      local_1c0 = auVar19;
      local_1d0 = FUN_00155e20(local_1d0,uVar14);
      auVar19 = FUN_00155e20(local_1c0._0_8_,local_1e0);
      *pauVar11 = auVar19;
      if (puVar9 == &DAT_001687d0) break;
      local_1e0 = *puVar9;
      puVar9 = puVar9 + 2;
      pauVar11 = pauVar11 + 1;
    }
    uVar12 = 0;
    puVar9 = auStack_10;
    do {
      puVar10 = puVar9 + -2;
      uVar12 = FUN_00154488(uVar12,*puVar9);
      puVar9 = puVar10;
    } while ((undefined8 *)local_1c0 != puVar10);
    uVar12 = FUN_00154488(uVar18,uVar12);
    FUN_00154488(uVar12,local_240);
  }
  if ((uVar1 & 0xc00000) != 0) {
    fpcr = uVar1;
  }
  return;
}

