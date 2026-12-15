// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_0032fb80
// address: 0x32fb80
// body: available
// range: 0x32fb80-0x33079f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_0032fb80(undefined8 *param_1,uint *param_2,int param_3,uint param_4,uint param_5,char param_6,
            char param_7,long *param_8)

{
  undefined8 *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  bool bVar6;
  uint uVar7;
  code *pcVar8;
  char cVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  uint uVar19;
  int *piVar20;
  long lVar21;
  uint uVar22;
  undefined8 uVar23;
  ulong uVar24;
  long local_3e0;
  undefined *local_3d0;
  uint local_3c8;
  uint local_3c4;
  long local_3b8;
  long lStack_3b0;
  long local_3a8;
  long lStack_3a0;
  long local_398;
  long lStack_390;
  long local_388;
  long lStack_380;
  undefined8 *local_378;
  undefined8 *local_370;
  long local_368;
  long lStack_360;
  long local_358;
  long lStack_350;
  long local_348;
  long lStack_340;
  long local_338;
  long lStack_330;
  long local_328;
  long lStack_320;
  long alStack_318 [4];
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 *local_198;
  undefined8 *puStack_190;
  long local_188;
  long local_180;
  long local_178;
  long lStack_170;
  long local_168;
  long lStack_160;
  long local_158;
  long lStack_150;
  long local_148;
  long lStack_140;
  undefined8 *local_138;
  undefined8 *puStack_130;
  long local_128;
  long lStack_120;
  long local_118;
  long lStack_110;
  long local_108;
  long lStack_100;
  long local_f8;
  long lStack_f0;
  long local_e8;
  long lStack_e0;
  undefined1 auStack_c8 [80];
  undefined1 auStack_78 [40];
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined1 local_4;
  
  uVar24 = (ulong)param_5;
  uVar3 = *param_2;
  uVar22 = 0;
  uVar19 = param_2[1];
  uVar12 = param_2[2];
  uVar4 = param_2[3];
  switch(param_3) {
  case 0:
    uVar22 = 0xff0000;
    break;
  case 1:
    uVar22 = 0x1000000;
    break;
  case 2:
    uVar22 = 0xf << (ulong)((param_4 & 7) << 2);
    break;
  case 3:
    uVar22 = 0x1ff0000;
  }
  *param_8 = 0;
  puVar1 = param_1 + 0x19;
  uVar15 = FUN_0033ee40(*param_1);
  if (uVar15 < (ulong)param_1[0x1338]) {
LAB_0032fd70:
    if (*(uint *)((long)param_1 + 0x99b4) <= *(uint *)(param_1 + 0x1336)) goto LAB_0032fc5c;
  }
  else {
    if (((*(uint *)(param_1 + 0x86) ==
          ((*(uint *)(param_1 + 0x5b16) | *(uint *)(param_1 + 0x51f9) |
           *(uint *)((long)param_1 + 0x2d8b4)) & *(uint *)(param_1 + 0x86))) &&
        (*(char *)((long)param_1 + 0x2da34) == '\0')) &&
       (*(char *)((long)param_1 + 0x2da2f) == '\0')) {
      piVar20 = (int *)param_1[0x5b47];
      if (*(int *)((long)param_1 + 0x2da44) == 0) {
LAB_0032fd68:
        FUN_0032a900(param_1);
        goto LAB_0032fd70;
      }
      if (*piVar20 == 0) {
        piVar2 = piVar20 + (ulong)(*(int *)((long)param_1 + 0x2da44) - 1) * 10 + 10;
        do {
          piVar20 = piVar20 + 10;
          if (piVar20 == piVar2) goto LAB_0032fd68;
        } while (*piVar20 == 0);
      }
    }
    *(undefined4 *)(param_1 + 0x1336) = *(undefined4 *)((long)param_1 + 0x99b4);
LAB_0032fc5c:
    if (param_1[0x1337] != 0) {
      FUN_00353ec0(1,param_1 + 0x1337);
      lVar16 = param_1[0x1337];
      if (lVar16 != 0) {
        piVar20 = (int *)(lVar16 + 0x28);
        do {
          iVar11 = *piVar20;
          cVar9 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar20,0x10);
          if (bVar6) {
            *piVar20 = iVar11 + -1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        if (iVar11 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (**(code **)(lVar16 + 0x20))(lVar16 + 0x20);
          param_1[0x1337] = 0;
          goto LAB_0032fca0;
        }
      }
      param_1[0x1337] = 0;
    }
LAB_0032fca0:
    iVar11 = FUN_0032dfa0(param_1,param_1 + 0x1337,*(byte *)((long)param_1 + 0x2da34) ^ 1,0,0,0);
    if (iVar11 != 0) goto LAB_0032fdb0;
  }
  FUN_00335f60(puVar1);
  *(undefined4 *)(param_1 + 6) = 1;
  local_378 = (undefined8 *)0x0;
  local_370 = (undefined8 *)0x0;
  local_368 = 0;
  lStack_360 = 0;
  local_358 = 0;
  lStack_350 = 0;
  local_348 = 0;
  lStack_340 = 0;
  local_338 = 0;
  lStack_330 = 0;
  local_328 = 0;
  lStack_320 = 0;
  switch(param_3) {
  case 0:
    puVar17 = param_1 + 0x59;
    break;
  case 1:
  case 3:
    puVar17 = param_1 + 0x4d;
    break;
  case 2:
    puVar17 = puVar1 + (ulong)param_4 * 0xc + 4;
    break;
  default:
    goto switchD_0032fe18_default;
  }
  local_3d0 = (undefined *)puVar17[2];
  cVar9 = FUN_003947c0(&local_3d0);
  if (cVar9 != '\0') {
    local_3d0 = &DAT_010bb000;
  }
  uVar14 = *(undefined4 *)((long)param_1 + 0x43c);
  uVar5 = *(undefined4 *)((long)param_1 + 0x28fcc);
  if ((*(uint *)((long)param_1 + 0x434) & 0x1ffffff) == 0) {
    *(uint *)((long)param_1 + 0x28fcc) = ~uVar22 & 0x1ffffff;
  }
  if ((*(uint *)((long)puVar17 + 0xc) & 0xff0000) == 0) {
LAB_0032fe84:
    puVar18 = puVar17;
    if (param_5 < *(uint *)(puVar17 + 10)) goto LAB_0032fe94;
LAB_003302a0:
    local_3e0 = 0;
    lVar16 = 0;
  }
  else {
    cVar10 = FUN_00335f00(puVar1,uVar24);
    puVar18 = param_1 + 0x4d;
    if (cVar10 == '\0') goto LAB_0032fe84;
    if (*(uint *)(puVar17 + 10) <= param_5) goto LAB_003302a0;
LAB_0032fe94:
    if (*(uint *)(puVar18 + 10) <= param_5) {
switchD_0032fe18_default:
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1000,0x32fd1c);
      (*pcVar8)();
    }
    lVar16 = puVar18[0xb] + uVar24 * 0x30;
    if ((*(long *)(lVar16 + 0x10) == 0) && (iVar11 = FUN_00326f20(param_1,0,0), iVar11 != 0))
    goto LAB_0032fdb0;
    local_3e0 = *(long *)(lVar16 + 0x18);
  }
  iVar11 = FUN_0032d8a0(param_1,1);
  if (iVar11 != 0) goto LAB_0032fdb0;
  lVar21 = param_1[0x1347];
  iVar11 = FUN_0032dfa0(param_1,0,cVar9,0,0,0);
  if ((iVar11 != 0) || (iVar11 = FUN_0034c2e0(param_1,1,0), iVar11 != 0)) goto LAB_0032fdb0;
  *(undefined4 *)((long)param_1 + 0x28fcc) = uVar5;
  *(undefined4 *)((long)param_1 + 0x43c) = uVar14;
  if (((uint)((ulong)local_3d0 >> 0x17) & 0xf) == 0xc) {
    local_3d0 = (undefined *)((ulong)local_3d0 & 0xffffffff4fffffff);
  }
  local_3d0 = (undefined *)((ulong)local_3d0 & 0xfffffffff87fffff | 0x1000000);
  local_3b8 = 0;
  FUN_0033c5c0(local_3d0,&local_3b8);
  if ((param_6 == '\0') || (cVar9 = thunk_FUN_00342dc0(&local_3b8), cVar9 == '\0')) {
    uVar14 = 0x1d;
  }
  else {
    thunk_FUN_00342de0(&local_3b8);
    local_3d0 = (undefined *)((ulong)local_3d0 & 0xffffffff687fffff | 0x96000000);
    uVar13 = FUN_00394720(&local_3d0);
    local_3d0 = (undefined *)((ulong)local_3d0 & 0xffffffffdfffffff | (ulong)(2 < uVar13) << 0x1d);
    if ((lVar16 == 0) || (*(long *)(lVar16 + 0x10) == 0)) {
      uVar14 = 0x1d;
    }
    else {
      uVar14 = 0x1d;
      if ((*(uint *)(*(long *)(lVar16 + 0x10) + 0x18c) & 0x80) != 0) {
        uVar14 = 0x9d;
      }
    }
  }
  uVar4 = uVar4 - 1;
  uVar12 = uVar12 - 1;
  uVar23 = 0xf;
  if (param_7 != '\0') {
    uVar23 = 0x1000c;
  }
  puVar17 = (undefined8 *)
            FUN_00393940(param_1[2],uVar23,((uVar12 & 0xffffffe0) + 0x20) - (uVar3 & 0xffffffe0),
                         ((uVar4 & 0xffffffe0) + 0x20) - (uVar19 & 0xffffffe0),1,local_3d0,uVar14);
  if (puVar17 == (undefined8 *)0x0) goto LAB_0032fdb0;
  puVar18 = (undefined8 *)FUN_0039f400();
  piVar20 = (int *)(puVar17 + 1);
  if (puVar18 == (undefined8 *)0x0) {
    do {
      iVar11 = *piVar20;
      cVar9 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar20,0x10);
      if (bVar6) {
        *piVar20 = iVar11 + -1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    if (iVar11 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*puVar17)(puVar17);
    }
    goto LAB_0032fdb0;
  }
  do {
    iVar11 = *piVar20;
    cVar9 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar20,0x10);
    if (bVar6) {
      *piVar20 = iVar11 + -1;
      cVar9 = ExclusiveMonitorsStatus();
    }
  } while (cVar9 != '\0');
  if (iVar11 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar17)(puVar17);
  }
  piVar20 = (int *)(puVar18 + 1);
  do {
    cVar9 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar20,0x10);
    if (bVar6) {
      *piVar20 = *piVar20 + 1;
      cVar9 = ExclusiveMonitorsStatus();
    }
  } while (cVar9 != '\0');
  uVar15 = FUN_00396320(&local_3d0,0,&local_3c8);
  local_368 = local_3b8;
  lStack_360 = lStack_3b0;
  local_358 = local_3a8;
  lStack_350 = lStack_3a0;
  uVar13 = 0;
  if (local_3c4 != 0) {
    uVar13 = (uVar19 & 0xffffffe0) / local_3c4;
  }
  local_348 = local_398;
  lStack_340 = lStack_390;
  uVar7 = 0;
  if (local_3c8 != 0) {
    uVar7 = (uVar3 & 0xffffffe0) / local_3c8;
  }
  local_338 = local_388;
  lStack_330 = lStack_380;
  local_328 = CONCAT44(local_328._4_4_,
                       -(uVar13 * *(int *)(puVar18 + 0x17) +
                        ((uint)(uVar15 >> 3) & 0x1fffffff) * uVar7));
  local_378 = puVar17;
  local_370 = puVar18;
  memset(alStack_318,0,0x318);
  alStack_318[2] = param_1[0x1f];
  alStack_318[3] = param_1[0x20];
  local_2f8 = param_1[0x21];
  uStack_2f0 = param_1[0x22];
  local_2e8 = param_1[0x23];
  uStack_2e0 = param_1[0x24];
  local_2d8 = param_1[0x25];
  uStack_2d0 = param_1[0x26];
  local_2a8 = param_1[0x2b];
  uStack_2a0 = param_1[0x2c];
  local_298 = param_1[0x2d];
  uStack_290 = param_1[0x2e];
  local_278 = param_1[0x31];
  uStack_270 = param_1[0x32];
  local_288 = param_1[0x2f];
  uStack_280 = param_1[0x30];
  local_248 = param_1[0x37];
  uStack_240 = param_1[0x38];
  local_218 = param_1[0x3d];
  uStack_210 = param_1[0x3e];
  local_238 = param_1[0x39];
  uStack_230 = param_1[0x3a];
  local_228 = param_1[0x3b];
  uStack_220 = param_1[0x3c];
  local_1e8 = param_1[0x43];
  uStack_1e0 = param_1[0x44];
  local_1d8 = param_1[0x45];
  uStack_1d0 = param_1[0x46];
  local_1c8 = param_1[0x47];
  uStack_1c0 = param_1[0x48];
  local_1b8 = param_1[0x49];
  uStack_1b0 = param_1[0x4a];
  local_188 = param_1[0x4f];
  local_180 = param_1[0x50];
  local_20 = 0;
  local_178 = param_1[0x51];
  lStack_170 = param_1[0x52];
  local_40 = *(int *)(param_1 + 0x7d);
  local_168 = param_1[0x53];
  lStack_160 = param_1[0x54];
  local_158 = param_1[0x55];
  lStack_150 = param_1[0x56];
  local_128 = param_1[0x5b];
  lStack_120 = param_1[0x5c];
  local_118 = param_1[0x5d];
  lStack_110 = param_1[0x5e];
  local_3c = *(undefined4 *)((long)param_1 + 0xdc);
  local_4c = *(undefined4 *)(param_1 + 0x19);
  local_44 = *(undefined4 *)(param_1 + 0x1a);
  local_108 = param_1[0x5f];
  lStack_100 = param_1[0x60];
  local_38 = *(undefined4 *)(param_1 + 0x1c);
  local_34 = *(undefined4 *)((long)param_1 + 0xe4);
  local_f8 = param_1[0x61];
  lStack_f0 = param_1[0x62];
  local_48 = *(int *)((long)param_1 + 0xcc);
  switch(param_3) {
  case 0:
    local_20 = 0xff0000;
    break;
  case 1:
    local_20 = 0x1000000;
    break;
  case 2:
    local_20 = 0xf << (ulong)((param_4 & 7) << 2);
    break;
  case 3:
    local_20 = 0x1ff0000;
  }
  local_18 = *(undefined4 *)((long)param_1 + 0x44c);
  local_10 = param_1[0x8a];
  if (local_48 - 2U < 2) {
    local_48 = 1;
  }
  local_4 = 1;
  if (local_40 != 0) {
    uVar23 = FUN_00334ac0();
    FUN_0033c5c0(uVar23,auStack_c8);
  }
  if ((((int)local_180 == 7) || ((int)local_180 == 0xf)) || ((int)local_180 == 5)) {
    if ((param_3 != 1) && (param_3 != 0)) {
LAB_00330350:
      if (param_3 == 2) {
        local_50 = *(undefined4 *)(param_1 + 0x1b);
        alStack_318[(ulong)param_4 * 0xc] = (long)local_378;
        alStack_318[(ulong)param_4 * 0xc + 1] = (long)local_370;
        alStack_318[(ulong)param_4 * 0xc + 2] = local_368;
        alStack_318[(ulong)param_4 * 0xc + 3] = lStack_360;
        alStack_318[(ulong)param_4 * 0xc + 4] = local_358;
        alStack_318[(ulong)param_4 * 0xc + 5] = lStack_350;
        alStack_318[(ulong)param_4 * 0xc + 6] = local_348;
        alStack_318[(ulong)param_4 * 0xc + 7] = lStack_340;
        alStack_318[(ulong)param_4 * 0xc + 8] = local_338;
        alStack_318[(ulong)param_4 * 0xc + 9] = lStack_330;
        alStack_318[(ulong)param_4 * 0xc + 10] = local_328;
        alStack_318[(ulong)param_4 * 0xc + 0xb] = lStack_320;
      }
      goto LAB_00330358;
    }
LAB_003304c4:
    local_198 = local_378;
    puStack_190 = local_370;
    local_188 = local_368;
    local_180 = lStack_360;
    local_178 = local_358;
    lStack_170 = lStack_350;
    local_168 = local_348;
    lStack_160 = lStack_340;
    local_158 = local_338;
    lStack_150 = lStack_330;
    local_148 = local_328;
    lStack_140 = lStack_320;
    FUN_0033d2a0(auStack_78);
    uVar14 = *(undefined4 *)((long)param_1 + 0x434);
  }
  else {
    if (param_3 == 1) goto LAB_003304c4;
    if (param_3 != 0) goto LAB_00330350;
    local_138 = local_378;
    puStack_130 = local_370;
    local_128 = local_368;
    lStack_120 = lStack_360;
    local_118 = local_358;
    lStack_110 = lStack_350;
    local_108 = local_348;
    lStack_100 = lStack_340;
    local_f8 = local_338;
    lStack_f0 = lStack_330;
    local_e8 = local_328;
    lStack_e0 = lStack_320;
LAB_00330358:
    FUN_0033d2a0(auStack_78);
    uVar14 = *(undefined4 *)((long)param_1 + 0x434);
  }
  if (uVar22 != 0) {
    FUN_00335260(puVar1,uVar22);
    local_30 = uVar3;
    local_2c = uVar19;
    local_28 = uVar12;
    local_24 = uVar4;
    if (local_3e0 != 0) {
      uVar23 = *param_1;
      lVar16 = FUN_0033fde0(uVar23,1);
      if ((lVar16 == 0) ||
         (iVar11 = FUN_0033f980(uVar23,local_3e0,param_1,0,1,lVar16,0x13), iVar11 != 0))
      goto LAB_00330540;
    }
    iVar11 = FUN_00327e80(param_1,alStack_318,uVar24,3,0,lVar21 != 0);
    if ((iVar11 == 0) && (iVar11 = FUN_0033faa0(*param_1), iVar11 == 0)) {
      *(undefined4 *)((long)param_1 + 0x434) = uVar14;
      lVar21 = FUN_0033f420(*param_1);
      *param_8 = lVar21;
      lVar16 = 0;
      if (lVar21 != 0) {
        piVar2 = (int *)(lVar21 + 0x28);
        do {
          cVar9 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar6) {
            *piVar2 = *piVar2 + 1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
        lVar16 = *param_8;
      }
      iVar11 = FUN_00353d00(lVar16,&LAB_00325360,puVar18,0);
      if (iVar11 == 0) {
        uVar3 = *(uint *)(param_1 + 0x51fa);
        if (uVar3 != 0) {
          lVar16 = 0;
          uVar19 = 0;
          uVar12 = uVar3;
          while( true ) {
            if (uVar12 <= uVar19) {
              *(undefined1 *)((ulong)(param_4 + param_3) * 0x20 + 1) = 0;
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(1000,0x3304b8);
              (*pcVar8)();
            }
            uVar19 = uVar19 + 1;
            lVar21 = param_1[0x51fb] + (ulong)(param_4 + param_3) * 0x20 + lVar16;
            lVar16 = lVar16 + 0xe0;
            *(undefined1 *)(lVar21 + 1) = 1;
            if (uVar19 == uVar3) break;
            uVar12 = *(uint *)(param_1 + 0x51fa);
          }
        }
        return puVar18;
      }
    }
  }
LAB_00330540:
  do {
    iVar11 = *piVar20;
    cVar9 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar20,0x10);
    if (bVar6) {
      *piVar20 = iVar11 + -1;
      cVar9 = ExclusiveMonitorsStatus();
    }
  } while (cVar9 != '\0');
  if (iVar11 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar18)(puVar18);
  }
  do {
    iVar11 = *piVar20;
    cVar9 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar20,0x10);
    if (bVar6) {
      *piVar20 = iVar11 + -1;
      cVar9 = ExclusiveMonitorsStatus();
    }
  } while (cVar9 != '\0');
  if (iVar11 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar18)(puVar18);
  }
LAB_0032fdb0:
  *(undefined4 *)((long)param_1 + 0x28fcc) = 0;
  lVar16 = *param_8;
  if (lVar16 != 0) {
    piVar20 = (int *)(lVar16 + 0x28);
    do {
      iVar11 = *piVar20;
      cVar9 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar20,0x10);
      if (bVar6) {
        *piVar20 = iVar11 + -1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    if (iVar11 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (**(code **)(lVar16 + 0x20))(lVar16 + 0x20);
    }
  }
  *param_8 = 0;
  return (undefined8 *)0x0;
}

