// 功能：功能未能确认；可见对 builtin_strncpy、memcmp 的调用。
// rea decompile_all
// name: thunk_FUN_001273f0
// address: 0x127980
// body: available
// range: 0x127980-0x127983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00127948) */
/* WARNING: Removing unreachable block (ram,0x00127950) */
/* WARNING: Removing unreachable block (ram,0x00127964) */

undefined4 thunk_FUN_001273f0(undefined4 *param_1,long param_2,uint param_3)

{
  undefined4 *puVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined4 *extraout_x13;
  undefined8 extraout_x13_00;
  undefined8 extraout_x13_01;
  undefined8 extraout_x13_02;
  undefined8 extraout_x13_03;
  undefined1 *extraout_x13_04;
  undefined1 *puVar12;
  uint *puVar13;
  uint *puVar14;
  undefined4 *extraout_x14;
  long extraout_x14_00;
  long extraout_x14_01;
  undefined4 *extraout_x14_02;
  long extraout_x14_03;
  long extraout_x14_04;
  undefined4 *extraout_x14_05;
  long extraout_x14_06;
  undefined8 extraout_x15;
  undefined8 extraout_x15_00;
  undefined8 extraout_x15_01;
  undefined8 extraout_x15_02;
  undefined8 extraout_x15_03;
  undefined8 extraout_x15_04;
  undefined8 extraout_x15_05;
  undefined8 extraout_x15_06;
  int extraout_w18;
  int extraout_w18_00;
  int extraout_w18_01;
  int extraout_w18_02;
  long extraout_x18;
  undefined4 *extraout_x18_00;
  long extraout_x18_01;
  undefined4 uStack_3fec;
  undefined4 auStack_3fe8 [2];
  char acStack_3fe0 [8160];
  undefined8 auStack_2000 [256];
  undefined1 auStack_1800 [2048];
  undefined1 auStack_1000 [2048];
  undefined1 auStack_800 [2048];
  
  if (DAT_001aa7f0 == 0) {
    DAT_001aa7f0 = 1;
    builtin_strncpy(acStack_3fe0,"BLOWFISH",9);
    thunk_FUN_001273f0(auStack_2000,"abcdefghijklmnopqrstuvwxyz",0x1a);
    FUN_00126fb8(auStack_2000,auStack_3fe8,acStack_3fe0);
    iVar6 = memcmp(auStack_3fe8,&DAT_0016f597,8);
    if (iVar6 == 0) {
      FUN_00127020(auStack_2000,auStack_3fe8,auStack_3fe8);
      iVar6 = memcmp(auStack_3fe8,acStack_3fe0,8);
      if (iVar6 == 0) {
        thunk_FUN_001273f0(auStack_2000,&DAT_0016e4a4,8);
        FUN_00126fb8(auStack_2000,auStack_3fe8,&DAT_0016e4ac);
        iVar6 = memcmp(auStack_3fe8,&DAT_0016e4b4,8);
        if (iVar6 == 0) {
          FUN_00127020(auStack_2000,auStack_3fe8,auStack_3fe8);
          iVar6 = memcmp(auStack_3fe8,&DAT_0016e4ac,8);
          if (iVar6 == 0) {
            pcVar9 = (char *)FUN_0011beb8("BLOWFISH",thunk_FUN_001273f0,FUN_00127008,FUN_00127a0c,6,
                                          8,0x1048);
            if (((pcVar9 == (char *)0x0) &&
                (pcVar9 = (char *)FUN_0011c1d4("BLOWFISH",thunk_FUN_001273f0,FUN_00127008,
                                               FUN_001279a0,6,8,0x1048), pcVar9 == (char *)0x0)) &&
               (pcVar9 = (char *)FUN_0011c4d0("BLOWFISH",thunk_FUN_001273f0,FUN_00127008,
                                              FUN_00127a7c,5,8,0x1048), pcVar9 == (char *)0x0)) {
              DAT_001aa7f8 = (char *)0x0;
              goto LAB_001275b4;
            }
          }
          else {
            pcVar9 = "Blowfish selftest failed (4).";
          }
        }
        else {
          pcVar9 = "Blowfish selftest failed (3).";
        }
      }
      else {
        pcVar9 = "Blowfish selftest failed (2).";
      }
    }
    else {
      pcVar9 = "Blowfish selftest failed (1).";
    }
    DAT_001aa7f8 = pcVar9;
    FUN_0010dde0("%s\n",pcVar9);
  }
LAB_001275b4:
  if (DAT_001aa7f8 == (char *)0x0) {
    memset(auStack_2000,0,0x2000);
    lVar10 = 0;
    do {
      lVar2 = lVar10 + 4;
      *(undefined4 *)((long)param_1 + lVar10 + 0x1000) =
           *(undefined4 *)((long)&DAT_0016e4bc + lVar10);
      lVar10 = lVar2;
    } while (lVar2 != 0x48);
    lVar10 = 0;
    puVar11 = param_1;
    do {
      *puVar11 = *(undefined4 *)((long)&DAT_0016e504 + lVar10);
      puVar11[0x100] = *(undefined4 *)((long)&DAT_0016e904 + lVar10);
      puVar11[0x200] = *(undefined4 *)((long)&DAT_0016ed04 + lVar10);
      puVar1 = (undefined4 *)((long)&DAT_0016f104 + lVar10);
      lVar10 = lVar10 + 4;
      puVar11[0x300] = *puVar1;
      puVar11 = puVar11 + 1;
    } while (lVar10 != 0x400);
    iVar6 = 0;
    puVar13 = param_1 + 0x400;
    do {
      uVar3 = 0;
      if (param_3 != 0) {
        uVar3 = (iVar6 + 1U) / param_3;
      }
      uVar4 = 0;
      if (param_3 != 0) {
        uVar4 = (iVar6 + 2U) / param_3;
      }
      uVar5 = 0;
      if (param_3 != 0) {
        uVar5 = (iVar6 + 3U) / param_3;
      }
      puVar14 = puVar13 + 1;
      *puVar13 = *puVar13 ^
                 ((uint)*(byte *)(param_2 + (ulong)((iVar6 + 2U) - uVar4 * param_3)) << 8 |
                  (uint)*(byte *)(param_2 + (ulong)((iVar6 + 1U) - uVar3 * param_3)) << 0x10 |
                 (uint)*(byte *)(param_2 + (ulong)((iVar6 + 3U) - uVar5 * param_3)) |
                 (uint)*(byte *)(param_2 + iVar6) << 0x18);
      uVar3 = 0;
      if (param_3 != 0) {
        uVar3 = (iVar6 + 4U) / param_3;
      }
      iVar6 = (iVar6 + 4U) - uVar3 * param_3;
      puVar13 = puVar14;
    } while (puVar14 != param_1 + 0x412);
    uStack_3fec = 0;
    auStack_3fe8[0] = 0;
    do {
      FUN_00126b6c(param_1,&uStack_3fec,auStack_3fe8);
      *extraout_x13 = uStack_3fec;
      extraout_x13[1] = auStack_3fe8[0];
    } while (extraout_x13 + 2 != extraout_x14);
    iVar6 = 0;
    do {
      FUN_00126b6c(param_1,&uStack_3fec,auStack_3fe8);
      *(undefined4 *)((long)param_1 + extraout_x14_00) = uStack_3fec;
      *(undefined4 *)((long)param_1 + extraout_x14_00 + 4) = auStack_3fe8[0];
      iVar7 = FUN_00126f1c(auStack_2000,uStack_3fec,extraout_x15,extraout_x13_00);
      if (iVar7 != 0) {
        iVar6 = extraout_w18;
      }
      iVar7 = FUN_00126f1c(auStack_2000,auStack_3fe8[0],extraout_x15_00);
      if (iVar7 != 0) {
        iVar6 = extraout_w18_00;
      }
    } while (extraout_x14_01 != 0x3f8);
    do {
      FUN_00126b6c(param_1,&uStack_3fec,auStack_3fe8);
      *extraout_x14_02 = uStack_3fec;
      extraout_x14_02[1] = auStack_3fe8[0];
      iVar7 = FUN_00126f1c(auStack_1800,uStack_3fec,extraout_x15_01,extraout_x13_01);
      if (iVar7 != 0) {
        iVar6 = 1;
      }
      iVar7 = FUN_00126f1c(auStack_1800,auStack_3fe8[0],extraout_x15_02);
      if (iVar7 != 0) {
        iVar6 = 1;
      }
    } while (extraout_x18 != extraout_x14_03 + 8);
    do {
      FUN_00126b6c(param_1,&uStack_3fec,auStack_3fe8);
      *extraout_x18_00 = uStack_3fec;
      extraout_x18_00[1] = auStack_3fe8[0];
      iVar7 = FUN_00126f1c(auStack_1000,uStack_3fec,extraout_x15_03,extraout_x13_02);
      if (iVar7 != 0) {
        iVar6 = 1;
      }
      iVar7 = FUN_00126f1c(auStack_1000,auStack_3fe8[0],extraout_x15_04);
      if (iVar7 != 0) {
        iVar6 = 1;
      }
    } while (extraout_x14_04 != extraout_x18_01 + 8);
    do {
      FUN_00126b6c(param_1,&uStack_3fec,auStack_3fe8);
      *extraout_x14_05 = uStack_3fec;
      extraout_x14_05[1] = auStack_3fe8[0];
      iVar7 = FUN_00126f1c(auStack_800,uStack_3fec,extraout_x15_05,extraout_x13_03);
      if (iVar7 != 0) {
        iVar6 = extraout_w18_01;
      }
      iVar7 = FUN_00126f1c(auStack_800,auStack_3fe8[0],extraout_x15_06);
      if (iVar7 != 0) {
        iVar6 = extraout_w18_02;
      }
    } while (param_1 + 0x400 != (uint *)(extraout_x14_06 + 8));
    lVar10 = 0;
    do {
      *(undefined8 *)((long)auStack_2000 + lVar10) = 0;
      lVar10 = lVar10 + 8;
    } while (lVar10 != 0x2000);
    for (puVar12 = extraout_x13_04; puVar12 != extraout_x13_04; puVar12 = puVar12 + 1) {
      *puVar12 = 0;
    }
    FUN_0010e718(0x40);
    uVar8 = 0x2b;
    if (iVar6 == 0) {
      uVar8 = 0;
    }
  }
  else {
    uVar8 = 0x32;
  }
  return uVar8;
}

