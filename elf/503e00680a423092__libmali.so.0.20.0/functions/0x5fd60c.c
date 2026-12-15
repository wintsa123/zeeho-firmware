// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_005fd60c
// address: 0x5fd60c
// body: available
// range: 0x5fd60c-0x5fd98b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005fd60c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4,
                 undefined8 param_5)

{
  int iVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  void *pvVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  size_t sVar12;
  
  puVar9 = (undefined8 *)*param_1;
  puVar10 = (undefined8 *)param_1[1];
  lVar4 = (long)puVar10 - (long)puVar9;
  lVar7 = lVar4 >> 4;
  if (lVar7 * 0x7e3f1f8fc7e3f1f9 == 0) {
    uVar11 = 0x490;
  }
  else {
    uVar2 = lVar7 * -0x381c0e070381c0e;
    uVar11 = 0xfffffffffffffc00;
    if (((ulong)(lVar7 * 0x7e3f1f8fc7e3f1f9) <= uVar2) && (uVar2 < 0x381c0e070381c1)) {
      puVar5 = (undefined8 *)0x0;
      puVar8 = (undefined8 *)0x490;
      uVar11 = lVar7 * 0x20;
      if (uVar2 == 0) goto LAB_005fd698;
    }
  }
  puVar5 = operator_new(uVar11);
  puVar9 = (undefined8 *)*param_1;
  puVar10 = (undefined8 *)param_1[1];
  puVar8 = puVar5 + 0x92;
  lVar4 = (long)puVar10 - (long)puVar9;
LAB_005fd698:
  if ((long)puVar5 + lVar4 != 0) {
    FUN_005f9718((long)puVar5 + lVar4,param_2,param_3,*param_4,param_5);
    puVar10 = (undefined8 *)param_1[1];
    puVar9 = (undefined8 *)*param_1;
  }
  if (puVar9 != puVar10) {
    puVar3 = puVar5;
    do {
      puVar8 = puVar3;
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = *puVar9;
        puVar8[1] = puVar9[1];
        puVar8[2] = 0;
        puVar8[3] = 0;
        iVar1 = *(int *)(puVar9 + 4);
        *(int *)(puVar8 + 4) = iVar1;
        if (iVar1 == 0) {
          puVar8[5] = 0;
          puVar8[6] = 0;
          iVar1 = *(int *)(puVar9 + 7);
          *(int *)(puVar8 + 7) = iVar1;
          if (iVar1 == 0) goto LAB_005fd708;
LAB_005fd88c:
          uVar2 = (ulong)(*(int *)(puVar9 + 7) + 0x3fU >> 6);
          sVar12 = uVar2 << 3;
          pvVar6 = malloc(sVar12);
          if (pvVar6 == (void *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
          }
          puVar8[5] = pvVar6;
          puVar8[6] = uVar2;
          memcpy(pvVar6,(void *)puVar9[5],sVar12);
          puVar8[8] = 0;
          puVar8[9] = 0;
          iVar1 = *(int *)(puVar9 + 10);
          *(int *)(puVar8 + 10) = iVar1;
        }
        else {
          uVar2 = (ulong)(*(int *)(puVar9 + 4) + 0x3fU >> 6);
          sVar12 = uVar2 << 3;
          pvVar6 = malloc(sVar12);
          if (pvVar6 == (void *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
          }
          puVar8[2] = pvVar6;
          puVar8[3] = uVar2;
          memcpy(pvVar6,(void *)puVar9[2],sVar12);
          puVar8[5] = 0;
          puVar8[6] = 0;
          iVar1 = *(int *)(puVar9 + 7);
          *(int *)(puVar8 + 7) = iVar1;
          if (iVar1 != 0) goto LAB_005fd88c;
LAB_005fd708:
          puVar8[8] = 0;
          puVar8[9] = 0;
          iVar1 = *(int *)(puVar9 + 10);
          *(int *)(puVar8 + 10) = iVar1;
        }
        if (iVar1 != 0) {
          uVar2 = (ulong)(*(int *)(puVar9 + 10) + 0x3fU >> 6);
          sVar12 = uVar2 << 3;
          pvVar6 = malloc(sVar12);
          if (pvVar6 == (void *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
          }
          puVar8[8] = pvVar6;
          puVar8[9] = uVar2;
          memcpy(pvVar6,(void *)puVar9[8],sVar12);
        }
        puVar8[0xb] = 0;
        puVar8[0xc] = 0;
        iVar1 = *(int *)(puVar9 + 0xd);
        *(int *)(puVar8 + 0xd) = iVar1;
        if (iVar1 != 0) {
          uVar2 = (ulong)(*(int *)(puVar9 + 0xd) + 0x3fU >> 6);
          sVar12 = uVar2 << 3;
          pvVar6 = malloc(sVar12);
          if (pvVar6 == (void *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
          }
          puVar8[0xb] = pvVar6;
          puVar8[0xc] = uVar2;
          memcpy(pvVar6,(void *)puVar9[0xb],sVar12);
        }
        puVar8[0xe] = puVar9[0xe];
        puVar8[0xf] = puVar9[0xf];
        puVar8[0x10] = puVar8 + 0x12;
        *(undefined4 *)(puVar8 + 0x11) = 0;
        *(undefined4 *)((long)puVar8 + 0x8c) = 0x40;
        if (*(int *)(puVar9 + 0x11) != 0) {
          FUN_005fd4e4(puVar8 + 0x10,puVar9 + 0x10);
        }
      }
      puVar9 = puVar9 + 0x92;
      puVar3 = puVar8 + 0x92;
    } while (puVar9 != puVar10);
    puVar9 = (undefined8 *)*param_1;
    puVar8 = puVar8 + 0x124;
    puVar10 = (undefined8 *)param_1[1];
    if (puVar9 != puVar10) {
      do {
        if ((undefined8 *)puVar9[0x10] != puVar9 + 0x12) {
          free((undefined8 *)puVar9[0x10]);
        }
        free((void *)puVar9[0xb]);
        free((void *)puVar9[8]);
        free((void *)puVar9[5]);
        puVar3 = puVar9 + 2;
        puVar9 = puVar9 + 0x92;
        free((void *)*puVar3);
      } while (puVar10 != puVar9);
      puVar10 = (undefined8 *)*param_1;
    }
  }
  if (puVar10 != (undefined8 *)0x0) {
    operator_delete(puVar10);
  }
  *param_1 = puVar5;
  param_1[1] = puVar8;
  param_1[2] = (long)puVar5 + uVar11;
  return;
}

