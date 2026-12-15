// 功能：功能未能确认；可见对 __assert_fail、memcpy 的调用。
// rea decompile_all
// name: nettle_twofish_set_key
// address: 0x11fca8
// body: available
// range: 0x11fca8-0x11ffb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11fcf0 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_twofish_set_key(int *param_1,ulong param_2,void *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  void *pvVar6;
  long lVar7;
  uint *puVar8;
  uint extraout_w8;
  uint extraout_w8_00;
  uint extraout_w8_01;
  long extraout_x9;
  uint extraout_w10;
  ulong extraout_x11;
  ulong extraout_x12;
  uint extraout_w13;
  ulong uVar9;
  ulong extraout_x13;
  undefined *puVar10;
  undefined *extraout_x14;
  ulong uVar11;
  long extraout_x14_00;
  ulong extraout_x15;
  ulong uVar12;
  ulong extraout_x15_00;
  ulong extraout_x18;
  ulong uVar13;
  ulong extraout_x18_00;
  int iVar14;
  uint uVar15;
  int *piVar16;
  uint *puVar17;
  uint local_50 [4];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  uint local_20 [8];
  
  if (0x20 < param_2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("keysize <= 32","twofish.c",0x123,"nettle_twofish_set_key");
  }
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  pvVar6 = memcpy(&local_40,param_3,param_2);
  lVar7 = 0;
  do {
    *(uint *)((long)local_20 + lVar7) =
         (uint)*(byte *)((long)pvVar6 + lVar7 + 2) << 0x10 |
         (uint)*(byte *)((long)pvVar6 + lVar7 + 3) << 0x18 |
         (uint)CONCAT11(*(undefined1 *)((long)pvVar6 + lVar7 + 1),
                        *(undefined1 *)((long)pvVar6 + lVar7));
    lVar7 = lVar7 + 4;
  } while (lVar7 != 0x20);
  if (param_2 < 0x11) {
    iVar14 = 2;
  }
  else {
    iVar14 = (0x18 < param_2) + 3;
  }
  uVar15 = 1;
  piVar16 = param_1;
  do {
    uVar1 = FUN_0011fbe0(iVar14,uVar15,local_20[1],local_20[3],local_20[5],local_20[7]);
    uVar1 = uVar1 >> 0x18 | uVar1 << 8;
    iVar2 = FUN_0011fbe0(iVar14,uVar15 - 1,local_20[0],local_20[2],local_20[4],local_20[6]);
    iVar2 = iVar2 + uVar1;
    *piVar16 = iVar2;
    uVar1 = iVar2 + uVar1;
    uVar15 = uVar15 + 2 & 0xff;
    piVar16[1] = uVar1 >> 0x17 | uVar1 * 0x200;
    piVar16 = piVar16 + 2;
  } while (uVar15 != 0x29);
  puVar10 = &DAT_0012c980;
  puVar17 = local_20 + 1;
  puVar8 = local_50 + (iVar14 - 1);
  do {
    uVar15 = puVar17[-1];
    uVar12 = (ulong)uVar15;
    uVar1 = *puVar17;
    puVar10 = puVar10 + 0x27;
    do {
      uVar3 = FUN_0011fab4(0x4d,uVar12 & 0xffffffff,*puVar10);
      uVar4 = FUN_0011fab4(0x4d,uVar15 >> 8 & 0xff,puVar10[1]);
      uVar3 = uVar3 ^ uVar4;
      uVar5 = FUN_0011fab4(0x4d,uVar15 >> 0x10 & 0xff,puVar10[2]);
      uVar4 = FUN_0011fab4(uVar5,0x4d,uVar15 >> 0x18,puVar10[3]);
      uVar3 = extraout_w8 ^ uVar4 ^ uVar3;
      uVar5 = FUN_0011fab4(0x4d,extraout_x11 & 0xffffffff,puVar10[4]);
      uVar4 = FUN_0011fab4(uVar5,0x4d,uVar1 >> 8 & 0xff,puVar10[5]);
      uVar3 = FUN_0011fab4(extraout_w8_00 ^ uVar4 ^ uVar3,0x4d,extraout_x18 & 0xffffffff,puVar10[6])
      ;
      uVar4 = FUN_0011fab4(0x4d,extraout_x15 & 0xffffffff,puVar10[7]);
      puVar10 = puVar10 + 8;
      uVar12 = extraout_x12;
    } while (extraout_w10 != 0x18);
    puVar17 = puVar17 + 2;
    puVar8[-extraout_x9] =
         extraout_w13 | (uVar3 ^ uVar4 ^ extraout_w8_01) << (ulong)(extraout_w10 & 0x1f);
    puVar10 = extraout_x14;
  } while ((int)extraout_x9 + 1 < iVar14);
  uVar12 = 0;
  do {
    uVar15 = (int)uVar12 << 3;
    uVar11 = 0;
    uVar13 = (ulong)(local_50[2] >> (ulong)(uVar15 & 0x1f) & 0xff);
    uVar9 = (ulong)(local_50[3] >> (ulong)(uVar15 & 0x1f) & 0xff);
    do {
      iVar2 = FUN_0011faec(iVar14,uVar12 & 0xffffffff,uVar11 & 0xffffffff,
                           local_50[0] >> (ulong)(uVar15 & 0x1f) & 0xff,
                           local_50[1] >> (ulong)(uVar15 & 0x1f) & 0xff,uVar13 & 0xffffffff,
                           uVar9 & 0xffffffff);
      uVar11 = extraout_x14_00 + 1;
      param_1[extraout_x14_00 + 0x28] = iVar2;
      uVar9 = extraout_x13;
      uVar12 = extraout_x15_00;
      uVar13 = extraout_x18_00;
    } while (uVar11 != 0x100);
    uVar15 = (int)extraout_x15_00 + 1;
    uVar12 = (ulong)uVar15;
    param_1 = param_1 + 0x100;
  } while (uVar15 != 4);
  return;
}

