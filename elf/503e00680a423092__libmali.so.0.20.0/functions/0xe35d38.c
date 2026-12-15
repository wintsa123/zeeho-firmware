// 功能：功能未能确认；可见对 LZCOUNT、memcmp 的调用。
// rea decompile_all
// name: FUN_00e35d38
// address: 0xe35d38
// body: available
// range: 0xe35d38-0xe3648f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e35d38(long param_1,long param_2,long param_3)

{
  size_t sVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  size_t sVar4;
  char cVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  void *pvVar11;
  void *__s1;
  void *pvVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  long lVar21;
  long local_c8;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar9 = param_2 + param_3 * 0x28;
  FUN_00e35044(param_1 + 0x90,*(undefined8 *)(param_1 + 0x98),param_2,lVar9,0);
  puVar19 = *(undefined8 **)(param_1 + 0x90);
  puVar7 = *(undefined8 **)(param_1 + 0x98);
  if (puVar7 == puVar19) goto LAB_00e3618c;
  lVar8 = (long)puVar7 - (long)puVar19 >> 3;
  local_c8 = (0x3f - LZCOUNT(lVar8 * -0x3333333333333333)) * 2;
  if ((long)puVar7 - (long)puVar19 < 0x2a8) {
    FUN_00e32a2c(puVar19,puVar7,FUN_00e322ac);
    goto LAB_00e3618c;
  }
  if (local_c8 != 0) {
    puVar20 = puVar19 + 5;
    puVar18 = puVar7;
LAB_00e35e00:
    uVar14 = puVar19[6];
    local_c8 = local_c8 + -1;
    __s1 = (void *)puVar19[5];
    lVar8 = (((long)puVar18 - (long)puVar19 >> 3) * -0x3333333333333333) / 2;
    puVar13 = puVar19 + lVar8 * 5;
    pvVar11 = (void *)puVar19[lVar8 * 5];
    uVar16 = puVar13[1];
    sVar1 = uVar16;
    if (uVar14 < uVar16) {
      sVar1 = uVar14;
    }
    if (sVar1 == 0) {
LAB_00e35e4c:
      if (uVar14 < uVar16) goto LAB_00e36000;
LAB_00e35e54:
      uVar10 = puVar18[-4];
      pvVar12 = (void *)puVar18[-5];
      sVar1 = uVar10;
      if (uVar14 < uVar10) {
        sVar1 = uVar14;
      }
      sVar4 = uVar16;
      if (sVar1 == 0) {
LAB_00e35e68:
        if (uVar14 < uVar10) goto LAB_00e36030;
        if (uVar10 < uVar16) {
          sVar4 = uVar10;
        }
joined_r0x00e36150:
        if (sVar4 == 0) {
LAB_00e35e7c:
          if (uVar16 < uVar10) goto LAB_00e360d4;
          goto LAB_00e35e84;
        }
        iVar6 = memcmp(pvVar11,pvVar12,sVar4);
        if (iVar6 == 0) goto LAB_00e35e7c;
        if (-1 < iVar6) goto LAB_00e35e84;
        goto LAB_00e360d4;
      }
      iVar6 = memcmp(__s1,pvVar12,sVar1);
      if (iVar6 == 0) goto LAB_00e35e68;
      if (-1 < iVar6) {
        if (uVar10 < uVar16) {
          sVar4 = uVar10;
        }
        goto joined_r0x00e36150;
      }
LAB_00e36030:
      local_8 = puVar19[4];
      local_28 = *puVar19;
      uStack_20 = puVar19[1];
      local_18 = puVar19[2];
      uStack_10 = puVar19[3];
      *puVar19 = *puVar20;
      puVar19[1] = puVar19[6];
      puVar19[2] = puVar19[7];
      puVar19[3] = puVar19[8];
      *(undefined4 *)(puVar19 + 4) = *(undefined4 *)(puVar19 + 9);
      *(int *)(puVar19 + 9) = (int)local_8;
      *puVar20 = local_28;
      puVar19[6] = uStack_20;
      puVar19[7] = local_18;
      puVar19[8] = uStack_10;
    }
    else {
      iVar6 = memcmp(__s1,pvVar11,sVar1);
      if (iVar6 == 0) goto LAB_00e35e4c;
      if (-1 < iVar6) goto LAB_00e35e54;
LAB_00e36000:
      uVar10 = puVar18[-4];
      pvVar12 = (void *)puVar18[-5];
      sVar1 = uVar16;
      if (uVar10 < uVar16) {
        sVar1 = uVar10;
      }
      sVar4 = uVar10;
      if (sVar1 == 0) {
LAB_00e36014:
        if (uVar16 < uVar10) {
LAB_00e35e84:
          local_8 = puVar19[4];
          uVar2 = puVar13[1];
          local_28 = *puVar19;
          uStack_20 = puVar19[1];
          local_18 = puVar19[2];
          uStack_10 = puVar19[3];
          *puVar19 = *puVar13;
          puVar19[1] = uVar2;
          uVar2 = puVar13[3];
          puVar19[2] = puVar13[2];
          puVar19[3] = uVar2;
          *(undefined4 *)(puVar19 + 4) = *(undefined4 *)(puVar13 + 4);
          *(int *)(puVar13 + 4) = (int)local_8;
          *puVar13 = local_28;
          puVar13[1] = uStack_20;
          puVar13[2] = local_18;
          puVar13[3] = uStack_10;
          goto LAB_00e35ec0;
        }
        if (uVar14 < uVar10) {
          sVar4 = uVar14;
        }
      }
      else {
        iVar6 = memcmp(pvVar11,pvVar12,sVar1);
        if (iVar6 == 0) goto LAB_00e36014;
        if (iVar6 < 0) goto LAB_00e35e84;
        if (uVar14 < uVar10) {
          sVar4 = uVar14;
        }
      }
      if (sVar4 == 0) {
LAB_00e36028:
        if (uVar10 <= uVar14) goto LAB_00e36030;
      }
      else {
        iVar6 = memcmp(__s1,pvVar12,sVar4);
        if (iVar6 == 0) goto LAB_00e36028;
        if (-1 < iVar6) goto LAB_00e36030;
      }
LAB_00e360d4:
      local_8 = puVar19[4];
      local_28 = *puVar19;
      uStack_20 = puVar19[1];
      local_18 = puVar19[2];
      uStack_10 = puVar19[3];
      uVar2 = puVar18[-4];
      *puVar19 = puVar18[-5];
      puVar19[1] = uVar2;
      uVar2 = puVar18[-2];
      puVar19[2] = puVar18[-3];
      puVar19[3] = uVar2;
      *(undefined4 *)(puVar19 + 4) = *(undefined4 *)(puVar18 + -1);
      puVar18[-5] = local_28;
      puVar18[-4] = uStack_20;
      puVar18[-3] = local_18;
      puVar18[-2] = uStack_10;
      *(int *)(puVar18 + -1) = (int)local_8;
    }
LAB_00e35ec0:
    puVar13 = puVar20;
    puVar15 = puVar18;
LAB_00e35ec8:
    pvVar11 = (void *)*puVar19;
    uVar14 = puVar19[1];
    puVar17 = puVar13;
    do {
      uVar16 = puVar17[1];
      sVar1 = uVar16;
      if (uVar14 < uVar16) {
        sVar1 = uVar14;
      }
      if (sVar1 == 0) {
LAB_00e35ef4:
        if (uVar14 <= uVar16) goto LAB_00e35f00;
      }
      else {
        iVar6 = memcmp((void *)*puVar17,pvVar11,sVar1);
        if (iVar6 == 0) goto LAB_00e35ef4;
        if (-1 < iVar6) goto LAB_00e35f00;
      }
      puVar17 = puVar17 + 5;
    } while( true );
  }
  puVar17 = puVar7;
  goto LAB_00e362c0;
LAB_00e35f00:
  do {
    puVar3 = puVar15;
    puVar15 = puVar3 + -5;
    uVar16 = puVar3[-4];
    sVar1 = uVar16;
    if (uVar14 < uVar16) {
      sVar1 = uVar14;
    }
    if (sVar1 != 0) {
      iVar6 = memcmp(pvVar11,(void *)*puVar15,sVar1);
      if (iVar6 != 0) {
        if (-1 < iVar6) break;
        goto LAB_00e35f00;
      }
    }
  } while (uVar14 < uVar16);
  if (puVar15 <= puVar17) goto LAB_00e35fa4;
  uVar2 = puVar3[-4];
  local_28 = *puVar17;
  uStack_20 = puVar17[1];
  *puVar17 = *puVar15;
  puVar17[1] = uVar2;
  local_18 = puVar17[2];
  uStack_10 = puVar17[3];
  uVar2 = puVar3[-2];
  puVar17[2] = puVar3[-3];
  puVar17[3] = uVar2;
  local_8 = puVar17[4];
  puVar13 = puVar17 + 5;
  *(undefined4 *)(puVar17 + 4) = *(undefined4 *)(puVar3 + -1);
  *(int *)(puVar3 + -1) = (int)local_8;
  *puVar15 = local_28;
  puVar3[-4] = uStack_20;
  puVar3[-3] = local_18;
  puVar3[-2] = uStack_10;
  goto LAB_00e35ec8;
LAB_00e35fa4:
  FUN_00e35a30(puVar17,puVar18,local_c8,FUN_00e322ac);
  if ((long)puVar17 - (long)puVar19 < 0x2a8) goto LAB_00e363a4;
  if (local_c8 == 0) goto LAB_00e362b8;
  puVar18 = puVar17;
  goto LAB_00e35e00;
LAB_00e362b8:
  lVar8 = (long)puVar17 - (long)puVar19 >> 3;
LAB_00e362c0:
  lVar21 = lVar8 * -0x3333333333333333 + -2 >> 1;
  puVar20 = puVar19 + lVar21 * 5;
  while( true ) {
    local_60 = *puVar20;
    uStack_58 = puVar20[1];
    local_50 = puVar20[2];
    uStack_48 = puVar20[3];
    local_40 = puVar20[4];
    puVar20 = puVar20 + -5;
    local_28 = local_60;
    uStack_20 = uStack_58;
    local_18 = local_50;
    uStack_10 = uStack_48;
    local_8 = local_40;
    FUN_00e32304(puVar19,lVar21,lVar8 * -0x3333333333333333,&local_60,FUN_00e322ac);
    if (lVar21 == 0) break;
    lVar21 = lVar21 + -1;
  }
  do {
    puVar20 = puVar17 + -5;
    uVar2 = puVar19[1];
    local_60 = *puVar20;
    uStack_58 = puVar17[-4];
    *puVar20 = *puVar19;
    puVar17[-4] = uVar2;
    local_50 = puVar17[-3];
    uStack_48 = puVar17[-2];
    uVar2 = puVar19[3];
    puVar17[-3] = puVar19[2];
    puVar17[-2] = uVar2;
    local_40 = puVar17[-1];
    *(undefined4 *)(puVar17 + -1) = *(undefined4 *)(puVar19 + 4);
    local_28 = local_60;
    uStack_20 = uStack_58;
    local_18 = local_50;
    uStack_10 = uStack_48;
    local_8 = local_40;
    FUN_00e32304(puVar19,0,((long)puVar20 - (long)puVar19 >> 3) * -0x3333333333333333,&local_60,
                 FUN_00e322ac);
    puVar17 = puVar20;
  } while (0x4f < (long)puVar20 - (long)puVar19);
LAB_00e363a4:
  puVar20 = puVar19 + 0x50;
  FUN_00e32a2c(puVar19,puVar20,FUN_00e322ac);
  if (puVar7 != puVar20) {
    do {
      local_28 = *puVar20;
      uStack_20 = puVar20[1];
      local_18 = puVar20[2];
      uStack_10 = puVar20[3];
      local_8 = puVar20[4];
      puVar18 = puVar20;
      puVar19 = puVar20;
      while( true ) {
        puVar13 = puVar19 + -5;
        cVar5 = FUN_00e322ac(&local_28,puVar13);
        if (cVar5 == '\0') break;
        uVar2 = puVar19[-4];
        *puVar18 = *puVar13;
        puVar18[1] = uVar2;
        uVar2 = puVar19[-2];
        puVar18[2] = puVar19[-3];
        puVar18[3] = uVar2;
        *(undefined4 *)(puVar18 + 4) = *(undefined4 *)(puVar19 + -1);
        puVar18 = puVar18 + -5;
        puVar19 = puVar13;
      }
      puVar20 = puVar20 + 5;
      *(undefined4 *)(puVar18 + 4) = (undefined4)local_8;
      *puVar18 = local_28;
      puVar18[1] = uStack_20;
      puVar18[2] = local_18;
      puVar18[3] = uStack_10;
    } while (puVar7 != puVar20);
  }
LAB_00e3618c:
  FUN_00e35044(param_1 + 0xa8,*(undefined8 *)(param_1 + 0xb0),param_2,lVar9,0);
  puVar7 = *(undefined8 **)(param_1 + 0xa8);
  puVar19 = *(undefined8 **)(param_1 + 0xb0);
  if (puVar19 != puVar7) {
    FUN_00e32d3c(puVar7,puVar19,
                 (0x3f - LZCOUNT(((long)puVar19 - (long)puVar7 >> 3) * -0x3333333333333333)) * 2,
                 FUN_00e32254);
    if ((long)puVar19 - (long)puVar7 < 0x2a8) {
      FUN_00e32bb4(puVar7,puVar19,FUN_00e32254);
      return;
    }
    puVar20 = puVar7 + 0x50;
    FUN_00e32bb4(puVar7,puVar20,FUN_00e32254);
    if (puVar19 != puVar20) {
      do {
        local_28 = *puVar20;
        uStack_20 = puVar20[1];
        local_18 = puVar20[2];
        uStack_10 = puVar20[3];
        local_8 = puVar20[4];
        puVar18 = puVar20;
        puVar7 = puVar20;
        while( true ) {
          puVar13 = puVar7 + -5;
          cVar5 = FUN_00e32254(&local_28,puVar13);
          if (cVar5 == '\0') break;
          uVar2 = puVar7[-4];
          *puVar18 = *puVar13;
          puVar18[1] = uVar2;
          uVar2 = puVar7[-2];
          puVar18[2] = puVar7[-3];
          puVar18[3] = uVar2;
          *(undefined4 *)(puVar18 + 4) = *(undefined4 *)(puVar7 + -1);
          puVar18 = puVar18 + -5;
          puVar7 = puVar13;
        }
        puVar20 = puVar20 + 5;
        *(undefined4 *)(puVar18 + 4) = (undefined4)local_8;
        *puVar18 = local_28;
        puVar18[1] = uStack_20;
        puVar18[2] = local_18;
        puVar18[3] = uStack_10;
      } while (puVar19 != puVar20);
    }
  }
  return;
}

