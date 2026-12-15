// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00e32d3c
// address: 0xe32d3c
// body: available
// range: 0xe32d3c-0xe331eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e32d3c(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 param_4)

{
  size_t sVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  size_t sVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  void *pvVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  void *pvVar13;
  long lVar14;
  ulong uVar15;
  void *__s2;
  undefined8 *puVar16;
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
  
  lVar6 = (long)param_2 - (long)param_1;
  if (0x2a7 < lVar6) {
    if (param_3 != 0) {
      puVar12 = param_1 + 5;
      puVar11 = param_2;
LAB_00e32d94:
      uVar10 = param_1[8];
      param_3 = param_3 + -1;
      pvVar8 = (void *)param_1[7];
      puVar9 = param_1 + ((((long)puVar11 - (long)param_1 >> 3) * -0x3333333333333333) / 2) * 5;
      uVar15 = puVar9[3];
      __s2 = (void *)puVar9[2];
      sVar1 = uVar15;
      if (uVar10 < uVar15) {
        sVar1 = uVar10;
      }
      if (sVar1 == 0) {
LAB_00e32dd0:
        if (uVar15 <= uVar10) goto LAB_00e32dd8;
LAB_00e32f7c:
        uVar7 = puVar11[-2];
        pvVar13 = (void *)puVar11[-3];
        sVar1 = uVar15;
        if (uVar7 < uVar15) {
          sVar1 = uVar7;
        }
        sVar4 = uVar7;
        if (sVar1 != 0) {
          iVar5 = memcmp(__s2,pvVar13,sVar1);
          if (iVar5 == 0) goto LAB_00e32f90;
          if (-1 < iVar5) {
            if (uVar10 < uVar7) {
              sVar4 = uVar10;
            }
            goto joined_r0x00e32fa0;
          }
LAB_00e32e08:
          local_8 = param_1[4];
          uVar2 = puVar9[1];
          local_28 = *param_1;
          uStack_20 = param_1[1];
          local_18 = param_1[2];
          uStack_10 = param_1[3];
          *param_1 = *puVar9;
          param_1[1] = uVar2;
          uVar2 = puVar9[3];
          param_1[2] = puVar9[2];
          param_1[3] = uVar2;
          *(undefined4 *)(param_1 + 4) = *(undefined4 *)(puVar9 + 4);
          *(int *)(puVar9 + 4) = (int)local_8;
          *puVar9 = local_28;
          puVar9[1] = uStack_20;
          puVar9[2] = local_18;
          puVar9[3] = uStack_10;
          goto LAB_00e32e44;
        }
LAB_00e32f90:
        if (uVar15 < uVar7) goto LAB_00e32e08;
        if (uVar10 < uVar7) {
          sVar4 = uVar10;
        }
joined_r0x00e32fa0:
        if (sVar4 != 0) {
          iVar5 = memcmp(pvVar8,pvVar13,sVar4);
          if (iVar5 == 0) goto LAB_00e32fa4;
          if (iVar5 < 0) goto LAB_00e33050;
          goto LAB_00e32fac;
        }
LAB_00e32fa4:
        if (uVar7 <= uVar10) goto LAB_00e32fac;
LAB_00e33050:
        local_8 = param_1[4];
        local_28 = *param_1;
        uStack_20 = param_1[1];
        local_18 = param_1[2];
        uStack_10 = param_1[3];
        uVar2 = puVar11[-4];
        *param_1 = puVar11[-5];
        param_1[1] = uVar2;
        uVar2 = puVar11[-2];
        param_1[2] = puVar11[-3];
        param_1[3] = uVar2;
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(puVar11 + -1);
        puVar11[-5] = local_28;
        puVar11[-4] = uStack_20;
        puVar11[-3] = local_18;
        puVar11[-2] = uStack_10;
        *(int *)(puVar11 + -1) = (int)local_8;
      }
      else {
        iVar5 = memcmp(pvVar8,__s2,sVar1);
        if (iVar5 == 0) goto LAB_00e32dd0;
        if (iVar5 < 0) goto LAB_00e32f7c;
LAB_00e32dd8:
        uVar7 = puVar11[-2];
        pvVar13 = (void *)puVar11[-3];
        sVar1 = uVar7;
        if (uVar10 < uVar7) {
          sVar1 = uVar10;
        }
        sVar4 = uVar15;
        if (sVar1 == 0) {
LAB_00e32dec:
          if (uVar7 <= uVar10) {
            if (uVar7 < uVar15) {
              sVar4 = uVar7;
            }
joined_r0x00e330bc:
            if (sVar4 != 0) {
              iVar5 = memcmp(__s2,pvVar13,sVar4);
              if (iVar5 != 0) {
                if (-1 < iVar5) goto LAB_00e32e08;
                goto LAB_00e33050;
              }
            }
            if (uVar7 <= uVar15) goto LAB_00e32e08;
            goto LAB_00e33050;
          }
        }
        else {
          iVar5 = memcmp(pvVar8,pvVar13,sVar1);
          if (iVar5 == 0) goto LAB_00e32dec;
          if (-1 < iVar5) {
            if (uVar7 < uVar15) {
              sVar4 = uVar7;
            }
            goto joined_r0x00e330bc;
          }
        }
LAB_00e32fac:
        local_8 = param_1[4];
        local_28 = *param_1;
        uStack_20 = param_1[1];
        local_18 = param_1[2];
        uStack_10 = param_1[3];
        *param_1 = *puVar12;
        param_1[1] = param_1[6];
        param_1[2] = param_1[7];
        param_1[3] = param_1[8];
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 9);
        *(int *)(param_1 + 9) = (int)local_8;
        *puVar12 = local_28;
        param_1[6] = uStack_20;
        param_1[7] = local_18;
        param_1[8] = uStack_10;
      }
LAB_00e32e44:
      puVar9 = puVar12;
      puVar16 = puVar11;
LAB_00e32ed0:
      uVar10 = param_1[3];
      pvVar8 = (void *)param_1[2];
      param_2 = puVar9;
      do {
        uVar15 = param_2[3];
        sVar1 = uVar15;
        if (uVar10 < uVar15) {
          sVar1 = uVar10;
        }
        if (sVar1 == 0) {
LAB_00e32e50:
          if (uVar10 <= uVar15) goto LAB_00e32e60;
        }
        else {
          iVar5 = memcmp((void *)param_2[2],pvVar8,sVar1);
          if (iVar5 == 0) goto LAB_00e32e50;
          if (-1 < iVar5) goto LAB_00e32e60;
        }
        param_2 = param_2 + 5;
      } while( true );
    }
LAB_00e330ec:
    lVar6 = (lVar6 >> 3) * -0x3333333333333333;
    lVar14 = lVar6 + -2 >> 1;
    puVar12 = param_1 + lVar14 * 5;
    while( true ) {
      local_60 = *puVar12;
      uStack_58 = puVar12[1];
      local_50 = puVar12[2];
      uStack_48 = puVar12[3];
      local_40 = puVar12[4];
      puVar12 = puVar12 + -5;
      local_28 = local_60;
      uStack_20 = uStack_58;
      local_18 = local_50;
      uStack_10 = uStack_48;
      local_8 = local_40;
      FUN_00e327d8(param_1,lVar14,lVar6,&local_60,param_4);
      if (lVar14 == 0) break;
      lVar14 = lVar14 + -1;
    }
    do {
      puVar12 = param_2 + -5;
      uVar2 = param_1[1];
      local_60 = *puVar12;
      uStack_58 = param_2[-4];
      *puVar12 = *param_1;
      param_2[-4] = uVar2;
      local_50 = param_2[-3];
      uStack_48 = param_2[-2];
      uVar2 = param_1[3];
      param_2[-3] = param_1[2];
      param_2[-2] = uVar2;
      local_40 = param_2[-1];
      *(undefined4 *)(param_2 + -1) = *(undefined4 *)(param_1 + 4);
      local_28 = local_60;
      uStack_20 = uStack_58;
      local_18 = local_50;
      uStack_10 = uStack_48;
      local_8 = local_40;
      FUN_00e327d8(param_1,0,((long)puVar12 - (long)param_1 >> 3) * -0x3333333333333333,&local_60,
                   param_4);
      param_2 = puVar12;
    } while (0x4f < (long)puVar12 - (long)param_1);
  }
  return;
  while( true ) {
    iVar5 = memcmp(pvVar8,(void *)puVar3[-3],sVar1);
    if (iVar5 == 0) goto LAB_00e32e7c;
    if (-1 < iVar5) break;
LAB_00e32e60:
    puVar3 = puVar16;
    puVar16 = puVar3 + -5;
    uVar15 = puVar3[-2];
    sVar1 = uVar15;
    if (uVar10 < uVar15) {
      sVar1 = uVar10;
    }
    if (sVar1 == 0) {
LAB_00e32e7c:
      if (uVar15 <= uVar10) break;
      goto LAB_00e32e60;
    }
  }
  if (puVar16 <= param_2) goto LAB_00e32f28;
  uVar2 = puVar3[-4];
  local_28 = *param_2;
  uStack_20 = param_2[1];
  *param_2 = *puVar16;
  param_2[1] = uVar2;
  local_18 = param_2[2];
  uStack_10 = param_2[3];
  uVar2 = puVar3[-2];
  param_2[2] = puVar3[-3];
  param_2[3] = uVar2;
  local_8 = param_2[4];
  puVar9 = param_2 + 5;
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(puVar3 + -1);
  *(int *)(puVar3 + -1) = (int)local_8;
  *puVar16 = local_28;
  puVar3[-4] = uStack_20;
  puVar3[-3] = local_18;
  puVar3[-2] = uStack_10;
  goto LAB_00e32ed0;
LAB_00e32f28:
  FUN_00e32d3c(param_2,puVar11,param_3,param_4);
  lVar6 = (long)param_2 - (long)param_1;
  if (lVar6 < 0x2a8) {
    return;
  }
  if (param_3 == 0) goto LAB_00e330ec;
  puVar11 = param_2;
  goto LAB_00e32d94;
}

