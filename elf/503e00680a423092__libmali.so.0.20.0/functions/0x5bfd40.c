// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_005bfd40
// address: 0x5bfd40
// body: available
// range: 0x5bfd40-0x5c0203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_005bfd40(long *param_1,long param_2,long *param_3)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  uint uVar8;
  undefined8 *puVar9;
  size_t sVar10;
  undefined1 auVar11 [16];
  undefined8 *local_30;
  undefined8 local_28;
  long local_20;
  undefined8 local_18;
  undefined1 local_8;
  undefined1 local_7;
  
  iVar2 = *(int *)(param_2 + 0x10);
  *(int *)(param_1 + 2) = iVar2;
  *param_1 = 0;
  uVar8 = iVar2 + 0x3fU >> 6;
  param_1[1] = 0;
  sVar10 = (ulong)uVar8 << 3;
  pvVar3 = malloc(sVar10);
  if (pvVar3 == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  *param_1 = (long)pvVar3;
  param_1[1] = (ulong)uVar8;
  if (uVar8 != 0) {
    memset(pvVar3,0,sVar10);
  }
  puVar4 = (undefined8 *)param_3[6];
  if (puVar4 != (undefined8 *)0x0) goto LAB_005bfda0;
  param_3[0x19] = param_3[0x19] + 200;
  lVar7 = param_3[0xf];
  lVar5 = (lVar7 + 7U & 0xfffffffffffffff8) - lVar7;
  if ((ulong)(param_3[0x10] - lVar7) < lVar5 + 200U) {
    uVar8 = *(uint *)(param_3 + 0x12);
    sVar10 = 0x40000000000;
    if (uVar8 >> 7 < 0x1e) {
      sVar10 = 0x1000L << ((ulong)(uVar8 >> 7) & 0x3f);
    }
    pvVar3 = malloc(sVar10);
    if (pvVar3 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar8 = *(uint *)(param_3 + 0x12);
    }
    local_18 = pvVar3;
    if (*(uint *)((long)param_3 + 0x94) <= uVar8) {
      FUN_00ffe354(param_3 + 0x11,param_3 + 0x13,0,8);
      uVar8 = *(uint *)(param_3 + 0x12);
    }
    puVar4 = (undefined8 *)((long)pvVar3 + 7U & 0xfffffffffffffff8);
    *(char **)(param_3[0x11] + (ulong)uVar8 * 8) = local_18;
    *(int *)(param_3 + 0x12) = (int)param_3[0x12] + 1;
    param_3[0x10] = (long)pvVar3 + sVar10;
    param_3[0xf] = (long)(puVar4 + 0x19);
  }
  else {
    puVar4 = (undefined8 *)(lVar7 + lVar5);
    param_3[0xf] = (long)(puVar4 + 0x19);
  }
  if (puVar4 != (undefined8 *)0x0) {
    puVar4[1] = param_3;
    *puVar4 = &PTR_LAB_01362fc0;
    lVar7 = *param_3;
    puVar9 = *(undefined8 **)(lVar7 + 0x28);
    local_30 = puVar9;
    local_28 = FUN_00ed90f4(*puVar9);
    local_7 = 1;
    local_18 = "module_metadata";
    local_8 = 3;
    lVar5 = FUN_00efdacc(puVar9,&local_18);
    if (lVar5 == 0) {
      local_20 = 0;
LAB_005c00e8:
      auVar11 = FUN_00f0c9c8(lVar7);
      if ((auVar11._8_8_ < 7) || (iVar2 = memcmp(auVar11._0_8_,"__entry",7), iVar2 != 0)) {
        uVar1 = 0xb;
      }
      else {
        uVar1 = 7;
      }
    }
    else {
      lVar5 = FUN_00ef12dc(lVar5,0);
      local_20 = *(long *)(*(long *)(lVar5 + (ulong)*(uint *)(lVar5 + 8) * -8) + 0x10);
      if (local_20 == 0) goto LAB_005c00e8;
      FUN_00ec4f80(lVar7);
      FUN_00ed90f4();
      lVar5 = FUN_00efcee8(lVar7,"function_metadata",0x11);
      if ((((lVar5 == 0) ||
           (lVar5 = *(long *)(*(long *)(lVar5 + (ulong)*(uint *)(lVar5 + 8) * -8) + 0x10),
           lVar5 == 0)) || (lVar5 = *(long *)(lVar5 + 0x78), lVar5 == 0)) ||
         ((uVar1 = 0xb, *(char *)(lVar5 + 0x18) == '\0' &&
          (uVar1 = 10, *(char *)(lVar5 + 0x19) == '\0')))) {
        if ((local_20 != 0) && (*(long *)(local_20 + 0x10) == 0)) {
          FUN_005bccd8(&local_18,&local_30);
          if ((local_18._4_1_ != '\0') && (((int)local_18 == 3 || ((int)local_18 == 5)))) {
            uVar1 = 0;
            goto LAB_005bff9c;
          }
        }
        lVar5 = local_20;
        uVar1 = FUN_005bbd70(local_20);
        switch(uVar1) {
        case 0:
          uVar1 = 1;
          break;
        case 1:
          uVar1 = 2;
          break;
        case 2:
          uVar1 = 9;
          if (*(char *)(*(long *)(lVar5 + 0x58) + 2) == '\0') {
            uVar1 = 8;
          }
          break;
        case 3:
          uVar1 = 6;
          break;
        case 4:
          uVar1 = 4;
          break;
        case 5:
          uVar1 = 5;
          break;
        case 6:
          uVar1 = 3;
          break;
        default:
          uVar1 = FUN_005bc00c(lVar7);
        }
      }
    }
LAB_005bff9c:
    *(undefined4 *)(puVar4 + 2) = uVar1;
    puVar9 = *(undefined8 **)(*param_3 + 0x28);
    puVar4[3] = puVar9;
    uVar6 = FUN_00ed90f4(*puVar9);
    puVar4[4] = uVar6;
    local_7 = 1;
    local_18 = "module_metadata";
    local_8 = 3;
    lVar5 = FUN_00efdacc(puVar9,&local_18);
    if (lVar5 == 0) {
      uVar6 = 0;
    }
    else {
      lVar5 = FUN_00ef12dc(lVar5,0);
      uVar6 = *(undefined8 *)(*(long *)(lVar5 + (ulong)*(uint *)(lVar5 + 8) * -8) + 0x10);
    }
    puVar4[5] = uVar6;
    lVar5 = *param_3;
    puVar4[6] = lVar5;
    FUN_00ec4f80(lVar5);
    uVar6 = FUN_00ed90f4();
    puVar4[7] = uVar6;
    lVar5 = FUN_00efcee8(lVar5,"function_metadata",0x11);
    if (lVar5 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined8 *)(*(long *)(lVar5 + (ulong)*(uint *)(lVar5 + 8) * -8) + 0x10);
    }
    puVar4[8] = uVar6;
    *(undefined1 *)(puVar4 + 9) = 0;
    *(undefined4 *)((long)puVar4 + 0x4c) = 0;
    *(undefined4 *)(puVar4 + 10) = 0;
    *(undefined4 *)((long)puVar4 + 0x54) = 0;
    uVar1 = FUN_00710e4c(puVar4,param_3);
    *(undefined4 *)(puVar4 + 0xb) = uVar1;
    *(undefined4 *)(puVar4 + 0xc) = 2;
    *(undefined4 *)(puVar4 + 0xe) = 0;
    puVar4[0x10] = puVar4 + 0xe;
    puVar4[0x11] = puVar4 + 0xe;
    *puVar4 = &PTR_FUN_01363020;
    puVar4[0x16] = puVar4 + 0x14;
    puVar4[0x17] = puVar4 + 0x14;
    puVar4[0xf] = 0;
    puVar4[0x12] = 0;
    *(undefined4 *)(puVar4 + 0x14) = 0;
    puVar4[0x15] = 0;
    puVar4[0x18] = 0;
    uVar1 = 4;
    if (*(char *)(param_3[2] + 0x188) == '\0') {
      uVar1 = 8;
    }
    *(undefined4 *)((long)puVar4 + 0x5c) = uVar1;
  }
  param_3[6] = (long)puVar4;
LAB_005bfda0:
  if (*(int *)(puVar4 + 0xb) == 0) {
    *(ulong *)(*param_1 + 0x18) = *(ulong *)(*param_1 + 0x18) | 0x1fffffffe000000;
  }
  return param_1;
}

