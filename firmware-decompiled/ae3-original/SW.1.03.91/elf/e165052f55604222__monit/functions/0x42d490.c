// 功能：功能未能确认；可见对 Util_hasServiceStatus、Str_bytes2str 的调用。
// rea decompile_all
// name: FUN_0042d490
// address: 0x42d490
// body: available
// range: 0x42d490-0x42ec2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042d490(undefined1 param_1,undefined8 param_2,long param_3)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  char *pcVar13;
  undefined *puVar14;
  undefined8 uVar15;
  long *plVar16;
  uint uVar17;
  char *pcVar18;
  long lVar19;
  undefined8 *puVar20;
  ulong uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  float fVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  undefined8 in_stack_fffffffffffff9e0;
  undefined4 uVar28;
  undefined8 in_stack_fffffffffffff9e8;
  undefined4 uVar29;
  undefined8 local_540;
  undefined2 local_538;
  undefined8 local_530;
  undefined2 local_528;
  undefined8 local_520;
  undefined2 local_518;
  undefined8 local_510;
  undefined2 local_508;
  undefined8 local_500;
  undefined2 local_4f8;
  undefined8 local_4f0;
  undefined2 local_4e8;
  undefined8 local_4e0;
  undefined2 local_4d8;
  undefined8 local_4d0;
  undefined2 local_4c8;
  undefined8 local_4c0;
  undefined2 local_4b8;
  undefined8 local_4b0;
  undefined2 local_4a8;
  undefined8 local_4a0;
  undefined2 local_498;
  undefined8 local_490;
  undefined2 local_488;
  undefined8 local_480;
  undefined2 local_478;
  undefined8 local_470;
  undefined2 local_468;
  undefined1 local_466;
  undefined8 local_460;
  undefined2 local_458;
  undefined1 local_456;
  undefined8 local_450;
  undefined2 local_448;
  undefined1 local_446;
  undefined8 local_440;
  undefined8 uStack_438;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined1 auStack_300 [256];
  undefined1 auStack_200 [256];
  char local_100 [256];
  
  cVar2 = Util_hasServiceStatus(param_3);
  if (cVar2 == '\0') goto LAB_0042d4d4;
  switch(*(undefined1 *)(param_3 + 0x11)) {
  case 0:
    FUN_0042c3f0("filesystem type",0,param_1,param_2,param_3,
                 *(undefined1 *)(*(long *)(param_3 + 400) + 0x33a5),"%s",
                 *(long *)(param_3 + 400) + 0x33a5);
    FUN_0042c3f0("filesystem flags",0x2000,param_1,param_2,param_3,
                 *(undefined1 *)(*(long *)(param_3 + 400) + 0x50),"%s",
                 *(long *)(param_3 + 400) + 0x50);
    uVar17 = *(uint *)(*(long *)(param_3 + 400) + 0x4c);
    FUN_0042c3f0("permission",0x40,param_1,param_2,param_3,~uVar17 >> 0x1f,"%o",uVar17 & 0xfff);
    FUN_0042c3f0("uid",0x80,param_1,param_2,param_3,
                 ~*(uint *)(*(long *)(param_3 + 400) + 0x44) >> 0x1f,&DAT_0048b387);
    FUN_0042c3f0(&DAT_00452286,0x100,param_1,param_2,param_3,
                 ~*(uint *)(*(long *)(param_3 + 400) + 0x48) >> 0x1f,&DAT_0048b387);
    local_4d0 = 0;
    local_4c8 = 0;
    uVar8 = Str_bytes2str((double)*(int *)(*(long *)(param_3 + 400) + 0x40),&local_4d0);
    FUN_0042c3f0("block size",0,param_1,param_2,param_3,1,"%s",uVar8);
    iVar6 = (int)(*(long **)(param_3 + 400))[8];
    if (iVar6 < 1) {
      puVar14 = &DAT_00484205;
    }
    else {
      local_4c0 = 0;
      local_4b8 = 0;
      puVar14 = (undefined *)
                Str_bytes2str((double)((long)iVar6 * **(long **)(param_3 + 400)),&local_4c0);
    }
    plVar16 = *(long **)(param_3 + 400);
    if (*plVar16 < 1) {
      dVar25 = 0.0;
    }
    else {
      dVar25 = (double)(((float)(plVar16[2] - plVar16[1]) * 100.0) / (float)*plVar16);
    }
    FUN_0042c3f0(dVar25,"space total",0,param_1,param_2,param_3,1,
                 "%s (of which %.1f%% is reserved for root user)",puVar14);
    iVar6 = *(int *)(*(long *)(param_3 + 400) + 0x40);
    if (iVar6 < 1) {
      puVar14 = &DAT_00484205;
    }
    else {
      local_4b0 = 0;
      local_4a8 = 0;
      puVar14 = (undefined *)
                Str_bytes2str((double)((long)iVar6 * *(long *)(*(long *)(param_3 + 400) + 8)),
                              &local_4b0);
    }
    lVar19 = **(long **)(param_3 + 400);
    if (lVar19 < 1) {
      dVar25 = 0.0;
    }
    else {
      dVar25 = (double)(((float)(*(long **)(param_3 + 400))[1] * 100.0) / (float)lVar19);
    }
    FUN_0042c3f0(dVar25,"space free for non superuser",0,param_1,param_2,param_3,1,"%s [%.1f%%]",
                 puVar14);
    iVar6 = *(int *)(*(long *)(param_3 + 400) + 0x40);
    if (iVar6 < 1) {
      puVar14 = &DAT_00484205;
    }
    else {
      local_4a0 = 0;
      local_498 = 0;
      puVar14 = (undefined *)
                Str_bytes2str((double)((long)iVar6 * *(long *)(*(long *)(param_3 + 400) + 0x10)),
                              &local_4a0);
    }
    lVar19 = **(long **)(param_3 + 400);
    if (lVar19 < 1) {
      dVar25 = 0.0;
    }
    else {
      dVar25 = (double)(((float)(*(long **)(param_3 + 400))[2] * 100.0) / (float)lVar19);
    }
    FUN_0042c3f0(dVar25,"space free total",2,param_1,param_2,param_3,1,"%s [%.1f%%]",puVar14);
    if (0 < *(long *)(*(long *)(param_3 + 400) + 0x20)) {
      FUN_0042c3f0("inodes total",0,param_1,param_2,param_3,1,"%lld");
      FUN_0042c3f0((double)(((float)*(long *)(*(long *)(param_3 + 400) + 0x28) * 100.0) /
                           (float)*(long *)(*(long *)(param_3 + 400) + 0x20)),"inodes free",2,
                   param_1,param_2,param_3,1,"%lld [%.1f%%]");
    }
    FUN_0042c66c(param_1,param_2,param_3,*(long *)(param_3 + 400) + 0x158,"read");
    FUN_0042c66c(param_1,param_2,param_3,*(long *)(param_3 + 400) + 0x1a8,"write");
    cVar2 = Statistics_initialized(*(long *)(param_3 + 400) + 0x1f8);
    cVar3 = Statistics_initialized(*(long *)(param_3 + 400) + 0x220);
    cVar4 = Statistics_initialized(*(long *)(param_3 + 400) + 0x248);
    cVar5 = Statistics_initialized(*(long *)(param_3 + 400) + 0x270);
    lVar19 = Statistics_delta(*(long *)(param_3 + 400) + 0x158);
    lVar9 = Statistics_delta(*(long *)(param_3 + 400) + 0x1a8);
    dVar25 = (double)(ulong)(lVar19 + lVar9);
    if (cVar2 == '\0' || cVar3 == '\0') {
      if (cVar4 == '\0' || cVar5 == '\0') {
        if (cVar4 == '\0') {
          if (cVar5 == '\0') break;
          if (dVar25 <= 0.0) goto LAB_0042e5d4;
          lVar19 = *(long *)(param_3 + 400) + 0x270;
LAB_0042e588:
          dVar26 = (double)Statistics_deltaNormalize(lVar19);
          dVar26 = dVar26 / dVar25;
        }
        else {
          if (0.0 < dVar25) {
            lVar19 = *(long *)(param_3 + 400) + 0x248;
            goto LAB_0042e588;
          }
LAB_0042e5d4:
          dVar26 = 0.0;
        }
        FUN_0042c3f0(dVar26,"service time",0,param_1,param_2,param_3,1,"%.3fms/operation");
        break;
      }
      if (dVar25 <= 0.0) {
        dVar26 = 0.0;
        dVar27 = 0.0;
      }
      else {
        dVar26 = (double)Statistics_deltaNormalize(*(long *)(param_3 + 400) + 0x248);
        dVar26 = dVar26 / dVar25;
        dVar27 = (double)Statistics_deltaNormalize(*(long *)(param_3 + 400) + 0x270);
        dVar27 = dVar27 / dVar25;
      }
      pcVar13 = "%.3fms/operation (of which queue %.3fms, active %.3fms)";
      dVar27 = dVar27 + dVar26;
    }
    else {
      if (dVar25 <= 0.0) {
        dVar26 = 0.0;
        dVar27 = 0.0;
      }
      else {
        dVar26 = (double)Statistics_deltaNormalize(*(long *)(param_3 + 400) + 0x1f8);
        dVar26 = dVar26 / dVar25;
        dVar27 = (double)Statistics_deltaNormalize(*(long *)(param_3 + 400) + 0x220);
        dVar27 = dVar27 / dVar25;
      }
      dVar27 = dVar27 + dVar26;
      pcVar13 = "%.3fms/operation (of which read %.3fms, write %.3fms)";
    }
    FUN_0042c3f0(dVar27,dVar26,"service time",0,param_1,param_2,param_3,1,pcVar13);
    break;
  case 1:
    uVar17 = *(uint *)(*(long *)(param_3 + 400) + 0x18);
    FUN_0042c3f0("permission",0x40,param_1,param_2,param_3,~uVar17 >> 0x1f,"%o",uVar17 & 0xfff);
    FUN_0042c3f0("uid",0x80,param_1,param_2,param_3,
                 ~*(uint *)(*(long *)(param_3 + 400) + 0x1c) >> 0x1f,&DAT_0048b387);
    FUN_0042c3f0(&DAT_00452286,0x100,param_1,param_2,param_3,
                 ~*(uint *)(*(long *)(param_3 + 400) + 0x20) >> 0x1f,&DAT_0048b387);
    lVar19 = **(long **)(param_3 + 400);
    local_3c0 = 0;
    uStack_3b8 = 0;
    local_3b0 = 0;
    uStack_3a8 = 0;
    uVar8 = Time_string(lVar19,&local_3c0);
    FUN_0042c3f0("access timestamp",8,param_1,param_2,param_3,lVar19 != 0,"%s",uVar8);
    lVar19 = *(long *)(*(long *)(param_3 + 400) + 8);
    local_3a0 = 0;
    uStack_398 = 0;
    local_390 = 0;
    uStack_388 = 0;
    uVar8 = Time_string(lVar19,&local_3a0);
    FUN_0042c3f0("change timestamp",8,param_1,param_2,param_3,lVar19 != 0,"%s",uVar8);
    puVar20 = &local_380;
    lVar19 = *(long *)(*(long *)(param_3 + 400) + 0x10);
    local_380 = 0;
    uStack_378 = 0;
    local_370 = 0;
    uStack_368 = 0;
    goto LAB_0042dba4;
  case 2:
    uVar17 = *(uint *)(*(long *)(param_3 + 400) + 0x18);
    FUN_0042c3f0("permission",0x40,param_1,param_2,param_3,~uVar17 >> 0x1f,"%o",uVar17 & 0xfff);
    FUN_0042c3f0("uid",0x80,param_1,param_2,param_3,
                 ~*(uint *)(*(long *)(param_3 + 400) + 0x1c) >> 0x1f,&DAT_0048b387);
    FUN_0042c3f0(&DAT_00452286,0x100,param_1,param_2,param_3,
                 ~*(uint *)(*(long *)(param_3 + 400) + 0x20) >> 0x1f,&DAT_0048b387);
    local_520 = 0;
    local_518 = 0;
    uVar21 = *(ulong *)(*(long *)(param_3 + 400) + 0x28);
    uVar8 = Str_bytes2str((double)(long)uVar21,&local_520);
    FUN_0042c3f0("size",0x10,param_1,param_2,param_3,~uVar21 >> 0x3f,"%s",uVar8);
    lVar19 = **(long **)(param_3 + 400);
    local_420 = 0;
    uStack_418 = 0;
    local_410 = 0;
    uStack_408 = 0;
    uVar8 = Time_string(lVar19,&local_420);
    FUN_0042c3f0("access timestamp",8,param_1,param_2,param_3,lVar19 != 0,"%s",uVar8);
    lVar19 = *(long *)(*(long *)(param_3 + 400) + 8);
    local_400 = 0;
    uStack_3f8 = 0;
    local_3f0 = 0;
    uStack_3e8 = 0;
    uVar8 = Time_string(lVar19,&local_400);
    FUN_0042c3f0("change timestamp",8,param_1,param_2,param_3,lVar19 != 0,"%s",uVar8);
    lVar19 = *(long *)(*(long *)(param_3 + 400) + 0x10);
    local_3e0 = 0;
    uStack_3d8 = 0;
    local_3d0 = 0;
    uStack_3c8 = 0;
    uVar8 = Time_string(lVar19,&local_3e0);
    FUN_0042c3f0("modify timestamp",8,param_1,param_2,param_3,lVar19 != 0,"%s",uVar8);
    if (*(long *)(param_3 + 0xb8) != 0) {
      puVar14 = &DAT_00484202;
      if ((*(uint *)(param_3 + 0x188) & 0x8000) != 0) {
        puVar14 = &DAT_004841fe;
      }
      FUN_0042c3f0("content match",0x8000,param_1,param_2,param_3,1,"%s",puVar14);
    }
    if (*(long *)(param_3 + 0x70) != 0) {
      in_stack_fffffffffffff9e0 =
           *(undefined8 *)(checksumnames + (ulong)*(byte *)(*(long *)(param_3 + 0x70) + 2) * 8);
      FUN_0042c3f0("checksum",1,param_1,param_2,param_3,
                   *(undefined1 *)(*(long *)(param_3 + 400) + 0x48),"%s (%s)",
                   *(long *)(param_3 + 400) + 0x48,in_stack_fffffffffffff9e0);
    }
    break;
  case 3:
    FUN_0042c3f0("pid",0x40000,param_1,param_2,param_3,
                 ~*(uint *)(*(long *)(param_3 + 400) + 0xc) >> 0x1f,&DAT_0048b387);
    FUN_0042c3f0("parent pid",0x80000,param_1,param_2,param_3,
                 ~*(uint *)(*(long *)(param_3 + 400) + 0x10) >> 0x1f,&DAT_0048b387);
    FUN_0042c3f0("uid",0x80,param_1,param_2,param_3,
                 ~*(uint *)(*(long *)(param_3 + 400) + 0x14) >> 0x1f,&DAT_0048b387);
    FUN_0042c3f0("effective uid",0x80,param_1,param_2,param_3,
                 ~*(uint *)(*(long *)(param_3 + 400) + 0x18) >> 0x1f,&DAT_0048b387);
    FUN_0042c3f0(&DAT_00452286,0x100,param_1,param_2,param_3,
                 ~*(uint *)(*(long *)(param_3 + 400) + 0x1c) >> 0x1f,&DAT_0048b387);
    uVar21 = *(ulong *)(*(long *)(param_3 + 400) + 0x48);
    memset(auStack_200,0,0x100);
    uVar8 = FUN_0042d3c0(uVar21,auStack_200);
    FUN_0042c3f0("uptime",0x400000,param_1,param_2,param_3,~uVar21 >> 0x3f,"%s",uVar8);
    if ((DAT_004a5c92 >> 7 & 1) != 0) {
      FUN_0042c3f0("threads",2,param_1,param_2,param_3,
                   ~*(uint *)(*(long *)(param_3 + 400) + 0x20) >> 0x1f,&DAT_0048b387);
      FUN_0042c3f0("children",2,param_1,param_2,param_3,
                   ~*(uint *)(*(long *)(param_3 + 400) + 0x24) >> 0x1f,&DAT_0048b387);
      fVar24 = *(float *)(*(long *)(param_3 + 400) + 0x40);
      FUN_0042c3f0((double)fVar24,"cpu",2,param_1,param_2,param_3,0.0 <= fVar24,"%.1f%%");
      fVar24 = *(float *)(*(long *)(param_3 + 400) + 0x44);
      FUN_0042c3f0((double)fVar24,"cpu total",2,param_1,param_2,param_3,0.0 <= fVar24,"%.1f%%");
      local_490 = 0;
      local_488 = 0;
      fVar24 = *(float *)(*(long *)(param_3 + 400) + 0x38);
      uVar8 = Str_bytes2str((double)*(ulong *)(*(long *)(param_3 + 400) + 0x28),&local_490);
      FUN_0042c3f0((double)fVar24,"memory",2,param_1,param_2,param_3,0.0 <= fVar24,"%.1f%% [%s]",
                   uVar8);
      local_480 = 0;
      local_478 = 0;
      fVar24 = *(float *)(*(long *)(param_3 + 400) + 0x3c);
      uVar8 = Str_bytes2str((double)*(ulong *)(*(long *)(param_3 + 400) + 0x30),&local_480);
      FUN_0042c3f0((double)fVar24,"memory total",2,param_1,param_2,param_3,0.0 <= fVar24,
                   "%.1f%% [%s]",uVar8);
      FUN_0042c3f0("security attribute",0x400,param_1,param_2,param_3,
                   *(undefined1 *)(*(long *)(param_3 + 400) + 0xf0),"%s",
                   *(long *)(param_3 + 400) + 0xf0);
    }
    FUN_0042c66c(param_1,param_2,param_3,*(long *)(param_3 + 400) + 0x50,"disk read","read");
    FUN_0042c66c(param_1,param_2,param_3,*(long *)(param_3 + 400) + 0xa0,"disk write","write");
    break;
  case 5:
    FUN_0042c3f0(DAT_004a5f48,DAT_004a5f50,DAT_004a5f58,"load average",2,param_1,param_2,param_3,1,
                 "[%.2f] [%.2f] [%.2f]");
    if (DAT_004a5f04 <= 0.0) {
      dVar25 = 0.0;
    }
    else {
      dVar25 = (double)DAT_004a5f04;
    }
    if (DAT_004a5f08 <= 0.0) {
      dVar26 = 0.0;
    }
    else {
      dVar26 = (double)DAT_004a5f08;
    }
    if (DAT_004a5f0c <= 0.0) {
      dVar27 = 0.0;
    }
    else {
      dVar27 = (double)DAT_004a5f0c;
    }
    FUN_0042c3f0(dVar25,dVar26,dVar27,"cpu",2,param_1,param_2,param_3,1,"%.1f%%us %.1f%%sy %.1f%%wa"
                );
    local_540 = 0;
    local_538 = 0;
    uVar8 = Str_bytes2str((double)DAT_004a5f20,&local_540);
    FUN_0042c3f0((double)DAT_004a5f18,"memory usage",2,param_1,param_2,param_3,1,"%s [%.1f%%]",uVar8
                );
    local_530 = 0;
    local_528 = 0;
    uVar8 = Str_bytes2str((double)DAT_004a5f38,&local_530);
    FUN_0042c3f0((double)DAT_004a5f30,"swap usage",2,param_1,param_2,param_3,1,"%s [%.1f%%]",uVar8);
    bVar1 = DAT_004a60f8 != 0;
    lVar19 = Time_now();
    lVar19 = lVar19 - DAT_004a60f8;
    memset(auStack_300,0,0x100);
    uVar8 = FUN_0042d3c0(lVar19,auStack_300);
    FUN_0042c3f0("uptime",0x400000,param_1,param_2,param_3,bVar1,"%s",uVar8);
    local_440 = 0;
    uStack_438 = 0;
    local_430 = 0;
    uStack_428 = 0;
    uVar8 = Time_string(DAT_004a60f8,&local_440);
    pcVar18 = "%s";
    pcVar13 = "boot time";
    uVar17 = 1;
    uVar22 = 0;
    goto LAB_0042d734;
  case 6:
    uVar17 = *(uint *)(*(long *)(param_3 + 400) + 0x18);
    FUN_0042c3f0("permission",0x40,param_1,param_2,param_3,~uVar17 >> 0x1f,"%o",uVar17 & 0xfff);
    FUN_0042c3f0("uid",0x80,param_1,param_2,param_3,
                 ~*(uint *)(*(long *)(param_3 + 400) + 0x1c) >> 0x1f,&DAT_0048b387);
    FUN_0042c3f0(&DAT_00452286,0x100,param_1,param_2,param_3,
                 ~*(uint *)(*(long *)(param_3 + 400) + 0x20) >> 0x1f,&DAT_0048b387);
    lVar19 = **(long **)(param_3 + 400);
    local_360 = 0;
    uStack_358 = 0;
    local_350 = 0;
    uStack_348 = 0;
    uVar8 = Time_string(lVar19,&local_360);
    FUN_0042c3f0("access timestamp",8,param_1,param_2,param_3,lVar19 != 0,"%s",uVar8);
    lVar19 = *(long *)(*(long *)(param_3 + 400) + 8);
    local_340 = 0;
    uStack_338 = 0;
    local_330 = 0;
    uStack_328 = 0;
    uVar8 = Time_string(lVar19,&local_340);
    FUN_0042c3f0("change timestamp",8,param_1,param_2,param_3,lVar19 != 0,"%s",uVar8);
    puVar20 = &local_320;
    lVar19 = *(long *)(*(long *)(param_3 + 400) + 0x10);
    local_320 = 0;
    uStack_318 = 0;
    local_310 = 0;
    uStack_308 = 0;
LAB_0042dba4:
    pcVar18 = "%s";
    uVar8 = Time_string(lVar19,puVar20);
    pcVar13 = "modify timestamp";
    uVar17 = (uint)(lVar19 != 0);
    uVar22 = 8;
    goto LAB_0042d734;
  case 7:
    if (*(long *)(*(long *)(param_3 + 0x50) + 0x18) != 0) {
      FUN_0042c3f0("last exit value",0x200000,param_1,param_2,param_3,1,&DAT_0048b387,
                   *(undefined4 *)(*(long *)(param_3 + 0x50) + 0x24));
      uVar17 = StringBuffer_length(*(undefined8 *)(*(long *)(param_3 + 0x50) + 0x28));
      uVar8 = StringBuffer_toString(*(undefined8 *)(*(long *)(param_3 + 0x50) + 0x28));
      pcVar18 = "%s";
      pcVar13 = "last output";
      uVar22 = 0x200000;
      goto LAB_0042d734;
    }
    break;
  case 8:
    lVar19 = Link_getSpeed(**(undefined8 **)(param_3 + 400));
    lVar9 = Link_getBytesInPerSecond(**(undefined8 **)(param_3 + 400));
    lVar10 = Link_getBytesOutPerSecond(**(undefined8 **)(param_3 + 400));
    iVar6 = Link_getState(**(undefined8 **)(param_3 + 400));
    lVar11 = Link_getErrorsInPerSecond(**(undefined8 **)(param_3 + 400));
    lVar12 = Link_getErrorsOutPerSecond(**(undefined8 **)(param_3 + 400));
    FUN_0042c3f0(&DAT_004842d8,0x800000,param_1,param_2,param_3,iVar6 == 1,"%d errors",
                 lVar11 + lVar12);
    dVar26 = (double)lVar9;
    dVar25 = (double)lVar10;
    if (lVar19 < 1) {
      iVar6 = Link_getState(**(undefined8 **)(param_3 + 400));
      local_4f0 = 0;
      local_4e8 = 0;
      uVar8 = Str_bytes2str(dVar26,&local_4f0);
      FUN_0042c3f0("download bytes",0x4000000,param_1,param_2,param_3,iVar6 == 1,"%s/s",uVar8);
      iVar6 = Link_getState(**(undefined8 **)(param_3 + 400));
      local_4e0 = 0;
      local_4d8 = 0;
      uVar8 = Str_bytes2str(dVar25,&local_4e0);
      FUN_0042c3f0("upload bytes",0x8000000,param_1,param_2,param_3,iVar6 == 1,"%s/s",uVar8);
    }
    else {
      iVar6 = Link_getState(**(undefined8 **)(param_3 + 400));
      dVar27 = (double)lVar19;
      iVar7 = Link_getDuplex(**(undefined8 **)(param_3 + 400));
      puVar14 = &DAT_0048218b;
      if (iVar7 == 1) {
        puVar14 = &DAT_00482186;
      }
      FUN_0042c3f0(dVar27 / 1000000.0,"capacity",0x1000000,param_1,param_2,param_3,iVar6 == 1,
                   "%.0lf Mb/s %s-duplex",puVar14);
      iVar6 = Link_getState(**(undefined8 **)(param_3 + 400));
      local_510 = 0;
      local_508 = 0;
      uVar8 = Str_bytes2str(dVar26,&local_510);
      FUN_0042c3f0((dVar26 * 100.0 * 8.0) / dVar27,"download bytes",0x4000000,param_1,param_2,
                   param_3,iVar6 == 1,"%s/s (%.1f%% link saturation)",uVar8);
      iVar6 = Link_getState(**(undefined8 **)(param_3 + 400));
      local_500 = 0;
      local_4f8 = 0;
      uVar8 = Str_bytes2str(dVar25,&local_500);
      FUN_0042c3f0((dVar25 * 100.0 * 8.0) / dVar27,"upload bytes",0x8000000,param_1,param_2,param_3,
                   iVar6 == 1,"%s/s (%.1f%% link saturation)",uVar8);
    }
    iVar6 = Link_getState(**(undefined8 **)(param_3 + 400));
    uVar8 = Link_getPacketsInPerSecond(**(undefined8 **)(param_3 + 400));
    FUN_0042c3f0("download packets",0x10000000,param_1,param_2,param_3,iVar6 == 1,"%lld per second",
                 uVar8);
    iVar6 = Link_getState(**(undefined8 **)(param_3 + 400));
    uVar8 = Link_getPacketsOutPerSecond(**(undefined8 **)(param_3 + 400));
    pcVar13 = "upload packets";
    pcVar18 = "%lld per second";
    uVar17 = (uint)(iVar6 == 1);
    uVar22 = 0x20000000;
LAB_0042d734:
    FUN_0042c3f0(pcVar13,uVar22,param_1,param_2,param_3,uVar17,pcVar18,uVar8);
  }
  for (lVar19 = *(long *)(param_3 + 0x80); lVar19 != 0; lVar19 = *(long *)(lVar19 + 0xb8)) {
    cVar2 = *(char *)(lVar19 + 0x10);
    if (cVar2 == '\0') {
      FUN_0042c3f0("ping response time",0x4000,param_1,param_2,param_3,1,"connection failed");
    }
    else {
      dVar25 = *(double *)(lVar19 + 0x18);
      local_470 = 0;
      local_468 = 0;
      local_466 = 0;
      uVar8 = Str_time2str(&local_470);
      FUN_0042c3f0("ping response time",0,param_1,param_2,param_3,cVar2 != '\x02' && 0.0 <= dVar25,
                   "%s",uVar8);
    }
  }
  puVar20 = *(undefined8 **)(param_3 + 0x90);
  while( true ) {
    uVar29 = (undefined4)((ulong)in_stack_fffffffffffff9e8 >> 0x20);
    uVar28 = (undefined4)((ulong)in_stack_fffffffffffff9e0 >> 0x20);
    if (puVar20 == (undefined8 *)0x0) break;
    if (*(char *)((long)puVar20 + 0x102) == '\0') {
      uVar29 = *(undefined4 *)(puVar20 + 1);
      uVar23 = *puVar20;
      in_stack_fffffffffffff9e8 = Util_portRequestDescription(puVar20);
      uVar8 = Util_portTypeDescription(puVar20);
      uVar22 = Util_portIpDescription(puVar20);
      pcVar13 = "";
      if (*(char *)(puVar20 + 2) != '\0') {
        pcVar13 = "using TLS ";
      }
      in_stack_fffffffffffff9e0 = CONCAT44(uVar28,uVar29);
      FUN_0042c3f0("port response time",0x20,param_1,param_2,param_3,1,
                   "FAILED to [%s]:%d%s type %s/%s %sprotocol %s",uVar23,in_stack_fffffffffffff9e0,
                   in_stack_fffffffffffff9e8,uVar8,uVar22,pcVar13,*(undefined8 *)puVar20[0x29]);
    }
    else {
      memset(local_100,0,0x100);
      if (*(char *)(puVar20 + 2) != '\0') {
        snprintf(local_100,0x100,"using TLS (certificate valid for %d days) ",*(int *)(puVar20 + 10)
                );
      }
      iVar6 = *(int *)(puVar20 + 10);
      iVar7 = *(int *)((long)puVar20 + 0x54);
      local_460 = 0;
      cVar2 = *(char *)((long)puVar20 + 0x102);
      local_458 = 0;
      local_456 = 0;
      uVar8 = Str_time2str(puVar20[0x1f],&local_460);
      uVar28 = *(undefined4 *)(puVar20 + 1);
      in_stack_fffffffffffff9e0 = *puVar20;
      uVar22 = Util_portRequestDescription(puVar20);
      uVar23 = Util_portTypeDescription(puVar20);
      uVar15 = Util_portIpDescription(puVar20);
      in_stack_fffffffffffff9e8 = CONCAT44(uVar29,uVar28);
      FUN_0042c3f0("port response time",(ulong)(iVar6 < iVar7) << 3,param_1,param_2,param_3,
                   cVar2 != '\x02',"%s to %s:%d%s type %s/%s %sprotocol %s",uVar8,
                   in_stack_fffffffffffff9e0,in_stack_fffffffffffff9e8,uVar22,uVar23,uVar15,
                   local_100,*(undefined8 *)puVar20[0x29]);
    }
    puVar20 = (undefined8 *)puVar20[0x2b];
  }
  for (lVar19 = *(long *)(param_3 + 0x98); lVar19 != 0; lVar19 = *(long *)(lVar19 + 0x158)) {
    cVar2 = *(char *)(lVar19 + 0x102);
    if (cVar2 == '\0') {
      uVar22 = *(undefined8 *)(lVar19 + 8);
      uVar8 = Util_portTypeDescription(lVar19);
      FUN_0042c3f0("unix socket response time",0x20,param_1,param_2,param_3,1,
                   "FAILED to %s type %s protocol %s",uVar22,uVar8,**(undefined8 **)(lVar19 + 0x148)
                  );
    }
    else {
      local_450 = 0;
      local_448 = 0;
      local_446 = 0;
      uVar8 = Str_time2str(*(undefined8 *)(lVar19 + 0xf8),&local_450);
      uVar23 = *(undefined8 *)(lVar19 + 8);
      uVar22 = Util_portTypeDescription(lVar19);
      FUN_0042c3f0("unix socket response time",0,param_1,param_2,param_3,cVar2 != '\x02',
                   "%s to %s type %s protocol %s",uVar8,uVar23,uVar22,
                   **(undefined8 **)(lVar19 + 0x148));
    }
  }
LAB_0042d4d4:
  local_100[0] = '\0';
  local_100[1] = '\0';
  local_100[2] = '\0';
  local_100[3] = '\0';
  local_100[4] = '\0';
  local_100[5] = '\0';
  local_100[6] = '\0';
  local_100[7] = '\0';
  local_100[8] = '\0';
  local_100[9] = '\0';
  local_100[10] = '\0';
  local_100[0xb] = '\0';
  local_100[0xc] = '\0';
  local_100[0xd] = '\0';
  local_100[0xe] = '\0';
  local_100[0xf] = '\0';
  local_100[0x10] = '\0';
  local_100[0x11] = '\0';
  local_100[0x12] = '\0';
  local_100[0x13] = '\0';
  local_100[0x14] = '\0';
  local_100[0x15] = '\0';
  local_100[0x16] = '\0';
  local_100[0x17] = '\0';
  local_100[0x18] = '\0';
  local_100[0x19] = '\0';
  local_100[0x1a] = '\0';
  local_100[0x1b] = '\0';
  local_100[0x1c] = '\0';
  local_100[0x1d] = '\0';
  local_100[0x1e] = '\0';
  local_100[0x1f] = '\0';
  uVar8 = Time_string(*(undefined8 *)(param_3 + 0x198),local_100);
  FUN_0042c3f0("data collected",0,param_1,param_2,param_3,1,"%s",uVar8);
  return;
}

