// 功能：功能未能确认；可见对 strncmp、strtoul 的调用。
// rea decompile_all
// name: FUN_00102068
// address: 0x102068
// body: available
// range: 0x102068-0x102a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e58b8f26c66bafc669c1aaaa5d5e9b3730cd639777fe290c45b193c0f882215e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x116fb0 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00102068(char *param_1,char *param_2,char *param_3,int param_4)

{
  char *pcVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  bool bVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  int iVar9;
  size_t __n;
  size_t __n_00;
  char *pcVar10;
  char *pcVar11;
  undefined1 *puVar12;
  size_t sVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auStack_470 [128];
  char *local_390;
  char *local_388;
  undefined1 *local_380;
  char *local_378;
  ulong local_360;
  int local_354 [3];
  char *local_348;
  byte local_340;
  undefined1 local_33f;
  undefined1 local_33e;
  undefined1 local_33d;
  undefined1 local_33c;
  undefined1 local_33b;
  undefined1 local_33a;
  undefined1 local_339;
  undefined1 local_338;
  undefined1 local_337;
  undefined1 local_336;
  undefined1 local_335;
  undefined1 local_334;
  undefined1 local_333;
  undefined1 local_332;
  undefined1 local_331;
  undefined1 local_330;
  undefined1 local_32f;
  undefined1 local_32e;
  undefined1 local_32d;
  undefined1 local_32c;
  undefined1 local_32b;
  undefined1 local_32a;
  undefined1 local_329;
  undefined1 local_328;
  undefined1 local_327;
  undefined1 local_326;
  undefined1 local_325;
  undefined1 local_324;
  undefined1 local_323;
  undefined1 local_322;
  undefined1 local_321;
  undefined1 local_320;
  undefined1 local_31f;
  undefined1 local_31e;
  undefined1 local_31d;
  undefined1 local_31c;
  undefined1 local_31b;
  undefined1 local_31a;
  undefined1 local_319;
  undefined1 local_318;
  undefined1 local_317;
  undefined1 local_316;
  undefined1 local_315;
  undefined1 local_314;
  undefined1 local_313;
  undefined1 local_312;
  undefined1 local_311;
  undefined1 local_310;
  undefined1 local_30f;
  undefined1 local_30e;
  undefined1 local_30d;
  undefined1 local_30c;
  undefined1 local_30b;
  undefined1 local_30a;
  undefined1 local_309;
  undefined1 local_308;
  undefined1 local_307;
  undefined1 local_306;
  undefined1 local_305;
  undefined1 local_304;
  undefined1 local_303;
  undefined1 local_302;
  undefined1 local_301;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined1 auStack_2c0 [352];
  char *local_160 [44];
  
  puVar8 = auStack_470 + 0x80;
  local_354[0] = param_4;
  iVar9 = strncmp("$6$",param_2,3);
  pcVar10 = param_2 + 3;
  if (iVar9 != 0) {
    pcVar10 = param_2;
  }
  bVar5 = false;
  iVar9 = strncmp(pcVar10,"rounds=",7);
  local_360 = 5000;
  if (iVar9 == 0) {
    uVar15 = strtoul(pcVar10 + 7,local_160,10);
    if (*local_160[0] == '$') {
      pcVar10 = local_160[0] + 1;
      if (999999999 < uVar15) {
        uVar15 = 999999999;
      }
      if (uVar15 < 1000) {
        uVar15 = 1000;
      }
      bVar5 = true;
      local_360 = uVar15;
    }
  }
  __n = strcspn(pcVar10,"$");
  if (0xf < __n) {
    __n = 0x10;
  }
  __n_00 = strlen(param_1);
  uVar15 = __n_00;
  if (((ulong)param_1 & 7) == 0) {
    local_388 = (char *)0x0;
    local_380 = (undefined1 *)0x0;
    puVar8 = auStack_470 + 0x80;
  }
  else {
    uVar14 = __n_00 + 8;
    if ((uVar14 < 0x8001) || (iVar9 = __libc_alloca_cutoff(uVar14), iVar9 != 0)) {
      local_380 = (undefined1 *)0x0;
      lVar3 = -(__n_00 + 0x26 & 0xfffffffffffffff0);
      puVar8 = auStack_470 + lVar3 + 0x80;
      puVar12 = auStack_470 + lVar3 + 0x80;
      uVar15 = uVar14 + __n_00;
    }
    else {
      puVar12 = malloc(uVar14);
      if (puVar12 == (undefined1 *)0x0) {
        return (char *)0x0;
      }
      local_380 = puVar12;
    }
    param_1 = memcpy(puVar12 + 8,param_1,__n_00);
    local_388 = param_1;
  }
  puVar12 = puVar8;
  local_378 = (char *)0x0;
  if (((ulong)pcVar10 & 7) != 0) {
    lVar3 = -(__n + 0x26 & 0xfffffffffffffff0);
    puVar12 = puVar8 + lVar3;
    pcVar10 = memcpy(puVar8 + lVar3 + 8,pcVar10,__n);
    local_378 = pcVar10;
  }
  FUN_00104d28(auStack_2c0);
  FUN_001050a0(param_1,__n_00,auStack_2c0);
  FUN_001050a0(pcVar10,__n,auStack_2c0);
  FUN_00104d28(local_160);
  FUN_001050a0(param_1,__n_00,local_160);
  FUN_001050a0(pcVar10,__n,local_160);
  FUN_001050a0(param_1,__n_00,local_160);
  FUN_00104fb0(local_160,&local_340);
  if (__n_00 < 0x41) {
    FUN_001050a0(&local_340,__n_00,auStack_2c0);
    if (__n_00 == 0) {
      FUN_00104fb0(auStack_2c0,&local_340);
      FUN_00104d28(local_160);
      FUN_00104fb0(local_160,&local_300);
      goto joined_r0x001029c4;
    }
  }
  else {
    sVar13 = __n_00;
    do {
      sVar13 = sVar13 - 0x40;
      FUN_001050a0(&local_340,0x40,auStack_2c0);
    } while (0x40 < sVar13);
    FUN_001050a0(&local_340,(__n_00 - 0x40) + (__n_00 - 0x41 >> 6) * -0x40,auStack_2c0);
  }
  sVar13 = __n_00;
  do {
    while (uVar14 = sVar13, (uVar14 & 1) == 0) {
      FUN_001050a0(param_1,__n_00,auStack_2c0);
      sVar13 = uVar14 >> 1;
      if (uVar14 >> 1 == 0) goto LAB_00102288;
    }
    FUN_001050a0(&local_340,0x40,auStack_2c0);
    sVar13 = uVar14 >> 1;
  } while (uVar14 >> 1 != 0);
LAB_00102288:
  sVar13 = uVar14 >> 1;
  FUN_00104fb0(auStack_2c0,&local_340);
  FUN_00104d28(local_160);
  do {
    sVar13 = sVar13 + 1;
    FUN_001050a0(param_1,__n_00,local_160);
  } while (__n_00 != sVar13);
  FUN_00104fb0(local_160,&local_300);
joined_r0x001029c4:
  if ((uVar15 < 0x8001) || (iVar9 = __libc_alloca_cutoff(uVar15), iVar9 != 0)) {
    local_390 = (char *)0x0;
    lVar3 = -(__n_00 + 0x1e & 0xfffffffffffffff0);
    local_348 = puVar12 + lVar3;
    puVar12 = puVar12 + lVar3;
  }
  else {
    local_390 = malloc(__n_00);
    local_348 = local_390;
    if (local_390 == (char *)0x0) {
      free(local_380);
      return (char *)0x0;
    }
  }
  pcVar6 = local_348;
  if (__n_00 < 0x40) {
    pcVar11 = local_348;
    uVar15 = __n_00;
  }
  else {
    pcVar11 = local_348;
    do {
      uVar7 = uStack_2f8;
      pcVar1 = pcVar11 + 0x40;
      *(undefined8 *)pcVar11 = local_300;
      *(undefined8 *)(pcVar11 + 8) = uVar7;
      uVar7 = uStack_2e8;
      *(undefined8 *)(pcVar11 + 0x10) = local_2f0;
      *(undefined8 *)(pcVar11 + 0x18) = uVar7;
      uVar7 = uStack_2d8;
      *(undefined8 *)(pcVar11 + 0x20) = local_2e0;
      *(undefined8 *)(pcVar11 + 0x28) = uVar7;
      uVar7 = uStack_2c8;
      *(undefined8 *)(pcVar11 + 0x30) = local_2d0;
      *(undefined8 *)(pcVar11 + 0x38) = uVar7;
      pcVar11 = pcVar1;
    } while (local_348 + (__n_00 - 0x40 & 0xffffffffffffffc0) + 0x40 != pcVar1);
    pcVar11 = local_348 + (__n_00 - 0x40 & 0xffffffffffffffc0) + 0x40;
    uVar15 = __n_00 & 0x3f;
    local_348 = pcVar1;
  }
  memcpy(pcVar11,&local_300,uVar15);
  uVar15 = 0;
  FUN_00104d28(local_160);
  do {
    FUN_001050a0(pcVar10,__n,local_160);
    uVar15 = uVar15 + 1;
  } while (uVar15 < (ulong)local_340 + 0x10);
  FUN_00104fb0(local_160,&local_300);
  uVar15 = 0;
  lVar3 = -(__n + 0x1e & 0xfffffffffffffff0);
  local_348 = puVar12 + lVar3;
  memcpy(puVar12 + lVar3,&local_300,__n);
  do {
    while( true ) {
      FUN_00104d28(auStack_2c0);
      if ((uVar15 & 1) == 0) {
        FUN_001050a0(&local_340,0x40,auStack_2c0);
      }
      else {
        FUN_001050a0(pcVar6,__n_00,auStack_2c0);
      }
      if (uVar15 != (uVar15 / 3) * 3) {
        FUN_001050a0((long)puVar12 + lVar3,__n,auStack_2c0);
      }
      if (uVar15 != ((long)uVar15 / 7) * 7) {
        FUN_001050a0(pcVar6,__n_00,auStack_2c0);
      }
      if ((uVar15 & 1) != 0) break;
      FUN_001050a0(pcVar6,__n_00,auStack_2c0);
      uVar15 = uVar15 + 1;
      FUN_00104fb0(auStack_2c0,&local_340);
      if (local_360 == uVar15) goto LAB_001024b8;
    }
    FUN_001050a0(&local_340,0x40,auStack_2c0);
    uVar15 = uVar15 + 1;
    FUN_00104fb0(auStack_2c0,&local_340);
  } while (local_360 != uVar15);
LAB_001024b8:
  iVar9 = local_354[0];
  if (local_354[0] < 0) {
    iVar9 = 0;
  }
  local_348 = __stpncpy(param_3,"$6$",(long)iVar9);
  local_354[0] = local_354[0] + -3;
  if (bVar5) {
    iVar9 = local_354[0];
    if (local_354[0] < 0) {
      iVar9 = 0;
    }
    iVar9 = __snprintf(local_348,(long)iVar9,"%s%zu$","rounds=",local_360);
    local_348 = local_348 + iVar9;
    local_354[0] = local_354[0] - iVar9;
  }
  iVar9 = local_354[0];
  if (local_354[0] < 0) {
    iVar9 = 0;
  }
  sVar13 = (long)iVar9;
  if (__n < (ulong)(long)iVar9) {
    sVar13 = __n;
  }
  pcVar10 = __stpncpy(local_348,pcVar10,sVar13);
  iVar9 = local_354[0];
  if (local_354[0] < 0) {
    iVar9 = 0;
  }
  sVar13 = (long)iVar9;
  if (__n < (ulong)(long)iVar9) {
    sVar13 = __n;
  }
  local_354[0] = local_354[0] - (int)sVar13;
  local_348 = pcVar10;
  if (0 < local_354[0]) {
    local_348 = pcVar10 + 1;
    *pcVar10 = '$';
    local_354[0] = local_354[0] + -1;
  }
  FUN_00103a50(&local_348,local_354,local_340,local_32b,local_316,4);
  FUN_00103a50(&local_348,local_354,local_32a,local_315,local_33f,4);
  FUN_00103a50(&local_348,local_354,local_314,local_33e,local_329,4);
  FUN_00103a50(&local_348,local_354,local_33d,local_328,local_313,4);
  FUN_00103a50(&local_348,local_354,local_327,local_312,local_33c,4);
  FUN_00103a50(&local_348,local_354,local_311,local_33b,local_326,4);
  FUN_00103a50(&local_348,local_354,local_33a,local_325,local_310,4);
  FUN_00103a50(&local_348,local_354,local_324,local_30f,local_339,4);
  FUN_00103a50(&local_348,local_354,local_30e,local_338,local_323,4);
  FUN_00103a50(&local_348,local_354,local_337,local_322,local_30d,4);
  FUN_00103a50(&local_348,local_354,local_321,local_30c,local_336,4);
  FUN_00103a50(&local_348,local_354,local_30b,local_335,local_320,4);
  FUN_00103a50(&local_348,local_354,local_334,local_31f,local_30a,4);
  FUN_00103a50(&local_348,local_354,local_31e,local_309,local_333,4);
  FUN_00103a50(&local_348,local_354,local_308,local_332,local_31d,4);
  FUN_00103a50(&local_348,local_354,local_331,local_31c,local_307,4);
  FUN_00103a50(&local_348,local_354,local_31b,local_306,local_330,4);
  FUN_00103a50(&local_348,local_354,local_305,local_32f,local_31a,4);
  FUN_00103a50(&local_348,local_354,local_32e,local_319,local_304,4);
  FUN_00103a50(&local_348,local_354,local_318,local_303,local_32d,4);
  FUN_00103a50(&local_348,local_354,local_302,local_32c,local_317,4);
  FUN_00103a50(&local_348,local_354,0,0,local_301,2);
  if (local_354[0] < 1) {
    puVar4 = PTR_00116fb0;
    lVar2 = tpidr_el0;
    param_3 = (char *)0x0;
    *(undefined4 *)(puVar4 + lVar2) = 0x22;
  }
  else {
    *local_348 = '\0';
  }
  FUN_00104d28(auStack_2c0);
  FUN_00104fb0(auStack_2c0,&local_340);
  __explicit_bzero_chk(auStack_2c0,0x160);
  __explicit_bzero_chk(local_160,0x160);
  __explicit_bzero_chk(&local_300,0x40);
  __explicit_bzero_chk(pcVar6,__n_00,0xffffffffffffffff);
  __explicit_bzero_chk((long)puVar12 + lVar3,__n,0xffffffffffffffff);
  if (local_388 != (char *)0x0) {
    __explicit_bzero_chk(local_388,__n_00,0xffffffffffffffff);
  }
  if (local_378 != (char *)0x0) {
    __explicit_bzero_chk(local_378,__n,0xffffffffffffffff);
  }
  free(local_380);
  free(local_390);
  return param_3;
}

