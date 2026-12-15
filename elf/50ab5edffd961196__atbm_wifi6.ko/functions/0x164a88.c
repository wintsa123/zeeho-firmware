// 功能：功能未能确认；可见对 _mcount、atbm_wsm_set_rate_power 的调用。
// rea decompile_all
// name: atbm_ladder_txpower_63
// address: 0x164a88
// body: available
// range: 0x164a88-0x164dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_ladder_txpower_63(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  long lVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined8 local_608;
  undefined8 uStack_600;
  undefined4 local_5f8;
  undefined4 local_5f0;
  undefined4 uStack_5ec;
  undefined4 local_5c0;
  undefined4 uStack_5bc;
  undefined4 local_5b8;
  undefined4 uStack_5b4;
  undefined4 local_5b0;
  undefined4 uStack_5ac;
  undefined4 local_5a8;
  undefined4 uStack_5a4;
  undefined4 local_590;
  undefined4 local_560;
  undefined4 uStack_55c;
  undefined4 local_558;
  undefined4 uStack_554;
  undefined4 local_550;
  undefined4 uStack_54c;
  undefined4 local_548;
  undefined4 uStack_544;
  undefined4 local_540;
  undefined4 local_53c;
  undefined4 local_530;
  undefined4 uStack_52c;
  undefined4 local_528;
  undefined4 uStack_524;
  undefined4 local_520;
  undefined4 uStack_51c;
  undefined4 local_518;
  undefined4 uStack_514;
  undefined4 local_510;
  undefined4 uStack_50c;
  undefined4 local_508;
  undefined4 uStack_504;
  undefined4 local_500;
  undefined4 local_4fc;
  undefined4 local_4d0 [12];
  undefined4 local_4a0;
  undefined4 local_470;
  undefined4 uStack_46c;
  undefined4 local_468;
  undefined4 uStack_464;
  undefined4 local_460;
  undefined4 uStack_45c;
  undefined4 local_458;
  undefined4 uStack_454;
  undefined4 local_450;
  undefined4 local_44c;
  undefined4 local_440;
  undefined4 uStack_43c;
  undefined4 local_438;
  undefined4 uStack_434;
  undefined4 local_430;
  undefined4 uStack_42c;
  undefined4 local_428;
  undefined4 uStack_424;
  undefined4 local_420;
  undefined4 uStack_41c;
  undefined4 local_418;
  undefined4 uStack_414;
  undefined4 local_410;
  undefined4 local_40c;
  undefined4 local_3e0 [12];
  undefined4 local_3b0;
  undefined4 local_380;
  undefined4 uStack_37c;
  undefined4 local_378;
  undefined4 uStack_374;
  undefined4 local_370;
  undefined4 uStack_36c;
  undefined4 local_368;
  undefined4 uStack_364;
  undefined4 local_360;
  undefined4 local_35c;
  undefined4 local_350;
  undefined4 uStack_34c;
  undefined4 local_348;
  undefined4 uStack_344;
  undefined4 local_340;
  undefined4 uStack_33c;
  undefined4 local_338;
  undefined4 uStack_334;
  undefined4 local_330;
  undefined4 local_32c;
  undefined4 local_328;
  undefined4 local_324;
  undefined4 local_320 [100];
  undefined4 auStack_190 [32];
  undefined4 auStack_110 [68];
  
  _mcount();
  local_608 = 0x800000002;
  uStack_600 = 0xa00000001;
  local_5f8 = 0xc;
  memset(local_320,0,400);
  memset(auStack_190,0,400);
  memset(&local_5f0,0,0xf0);
  local_5f0 = 0x19;
  uStack_5ec = 0x19;
  local_5c0 = 0x19;
  uStack_5bc = 0x18;
  local_5a8 = 0x16;
  uStack_5a4 = 0x16;
  local_590 = 0x16;
  local_5b8 = 0x17;
  uStack_5b4 = 0x17;
  local_5b0 = 0x17;
  uStack_5ac = 0x17;
  local_560 = 0x19;
  uStack_55c = 0x17;
  local_558 = 0x17;
  uStack_554 = 0x17;
  local_548 = 0x16;
  uStack_544 = 0x16;
  local_550 = 0x17;
  uStack_54c = 0x17;
  local_540 = 0x15;
  local_53c = 0x14;
  local_530 = 0x19;
  uStack_52c = 0x17;
  local_528 = 0x17;
  uStack_524 = 0x17;
  local_518 = 0x16;
  uStack_514 = 0x16;
  local_520 = 0x17;
  uStack_51c = 0x17;
  local_510 = 0x15;
  uStack_50c = 0x14;
  local_508 = 0x14;
  uStack_504 = 0x14;
  memset(&local_500,0,0xf0);
  local_500 = 0x19;
  local_4fc = 0x19;
  local_4d0[0] = 0x17;
  local_4d0[1] = 0x15;
  local_4d0[2] = 0x15;
  local_4d0[3] = 0x14;
  local_4d0[4] = 0x14;
  local_4d0[5] = 0x15;
  local_4d0[6] = 0x15;
  local_4d0[7] = 0x14;
  local_4a0 = 0x13;
  local_470 = 0x17;
  uStack_46c = 0x15;
  local_468 = 0x14;
  uStack_464 = 0x14;
  local_460 = 0x15;
  uStack_45c = 0x15;
  local_458 = 0x14;
  uStack_454 = 0x13;
  local_450 = 0x12;
  local_44c = 0x11;
  local_440 = 0x17;
  uStack_43c = 0x15;
  local_438 = 0x14;
  uStack_434 = 0x14;
  local_430 = 0x15;
  uStack_42c = 0x15;
  local_428 = 0x14;
  uStack_424 = 0x13;
  local_420 = 0x12;
  uStack_41c = 0x11;
  local_418 = 0x11;
  uStack_414 = 0x11;
  memset(&local_410,0,0xf0);
  local_410 = 0x19;
  local_40c = 0x19;
  local_3e0[0] = 0x17;
  local_3e0[1] = 0x15;
  local_3e0[2] = 0x15;
  local_3e0[3] = 0x14;
  local_3e0[4] = 0x14;
  local_3e0[5] = 0x13;
  local_3e0[6] = 0x13;
  local_3e0[7] = 0x11;
  iVar7 = 1;
  local_3b0 = 0x10;
  local_380 = 0x17;
  uStack_37c = 0x15;
  puVar11 = &local_5f0;
  local_378 = 0x14;
  uStack_374 = 0x14;
  local_368 = 0x11;
  uStack_364 = 0x10;
  lVar10 = 0;
  local_370 = 0x13;
  uStack_36c = 0x13;
  local_350 = 0x17;
  uStack_34c = 0x15;
  local_348 = 0x14;
  uStack_344 = 0x14;
  local_338 = 0x11;
  uStack_334 = 0x10;
  local_340 = 0x13;
  uStack_33c = 0x13;
  local_360 = 0xe;
  local_330 = 0xe;
  local_328 = 0xc;
  local_35c = 0xb;
  local_32c = 0xb;
  local_324 = 0xc;
  iVar3 = *(int *)(param_1 + 0x1440);
  local_320[0] = 1;
  iVar9 = 0x18;
  if (iVar3 == 0x30) {
    iVar9 = 0x22;
  }
  do {
    if ((iVar3 == 0x30 || (int)lVar10 != 3) &&
       (iVar5 = *(int *)((long)&local_608 + lVar10 * 4), 0 < iVar5)) {
      iVar5 = iVar5 + iVar7;
      puVar8 = puVar11;
      do {
        uVar4 = *puVar8;
        puVar8 = puVar8 + 1;
        lVar1 = (long)iVar7;
        lVar6 = (long)iVar9;
        iVar7 = iVar7 + 1;
        local_320[lVar1] = uVar4;
        if (lVar10 != 0) {
          iVar9 = iVar9 + 1;
          local_320[lVar6] = uVar4;
        }
      } while (iVar7 != iVar5);
    }
    lVar10 = lVar10 + 1;
    puVar11 = puVar11 + 0xc;
  } while (lVar10 != 5);
  if (iVar3 == 0x30) {
    piVar12 = (int *)((long)&local_608 + 4);
    iVar9 = 0x20;
    iVar7 = 1;
    lVar10 = 0;
    do {
      iVar3 = *piVar12;
      lVar1 = lVar10 + 0x30;
      lVar6 = 0;
      if (0 < iVar3) {
        do {
          iVar5 = (int)lVar6;
          lVar2 = lVar6 * 4;
          uVar4 = *(undefined4 *)((long)local_3e0 + lVar6 * 4 + lVar10);
          lVar6 = lVar6 + 1;
          auStack_190[iVar7 + iVar5] = *(undefined4 *)((long)local_4d0 + lVar2 + lVar10);
          auStack_190[iVar9 + iVar5] = uVar4;
        } while ((int)lVar6 < iVar3);
        iVar7 = iVar7 + iVar3;
        iVar9 = iVar3 + iVar9;
      }
      piVar12 = piVar12 + 1;
      lVar10 = lVar1;
    } while (lVar1 != 0xc0);
  }
  atbm_wsm_set_rate_power(param_1,local_320,auStack_190);
  return;
}

