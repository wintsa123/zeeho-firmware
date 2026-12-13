// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_005bf890
// address: 0x5bf890
// body: available
// range: 0x5bf890-0x5bfd3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005bf890(long *param_1,long *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  size_t __size;
  uint uVar8;
  undefined8 *puVar9;
  undefined1 auVar10 [16];
  undefined8 *local_30;
  undefined8 local_28;
  long local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  puVar6 = (undefined8 *)param_2[6];
  if (puVar6 != (undefined8 *)0x0) goto LAB_005bf8b8;
  param_2[0x19] = param_2[0x19] + 200;
  lVar7 = param_2[0xf];
  lVar3 = (lVar7 + 7U & 0xfffffffffffffff8) - lVar7;
  if ((ulong)(param_2[0x10] - lVar7) < lVar3 + 200U) {
    uVar8 = *(uint *)(param_2 + 0x12);
    __size = 0x40000000000;
    if (uVar8 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar8 >> 7) & 0x3f);
    }
    pcVar4 = malloc(__size);
    if (pcVar4 == (char *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar8 = *(uint *)(param_2 + 0x12);
    }
    local_18 = pcVar4;
    if (*(uint *)((long)param_2 + 0x94) <= uVar8) {
      FUN_00ffe354(param_2 + 0x11,param_2 + 0x13,0,8);
      uVar8 = *(uint *)(param_2 + 0x12);
    }
    puVar6 = (undefined8 *)((ulong)(pcVar4 + 7) & 0xfffffffffffffff8);
    *(char **)(param_2[0x11] + (ulong)uVar8 * 8) = local_18;
    *(int *)(param_2 + 0x12) = (int)param_2[0x12] + 1;
    param_2[0x10] = (long)(pcVar4 + __size);
    param_2[0xf] = (long)(puVar6 + 0x19);
  }
  else {
    puVar6 = (undefined8 *)(lVar7 + lVar3);
    param_2[0xf] = (long)(puVar6 + 0x19);
  }
  if (puVar6 != (undefined8 *)0x0) {
    puVar6[1] = param_2;
    *puVar6 = &PTR_LAB_01362fc0;
    lVar7 = *param_2;
    puVar9 = *(undefined8 **)(lVar7 + 0x28);
    local_30 = puVar9;
    local_28 = FUN_00ed90f4(*puVar9);
    local_8 = CONCAT22(local_8._2_2_,0x100);
    local_18 = "module_metadata";
    local_8 = CONCAT31(local_8._1_3_,3);
    lVar3 = FUN_00efdacc(puVar9,&local_18);
    if (lVar3 == 0) {
      local_20 = 0;
LAB_005bfc24:
      auVar10 = FUN_00f0c9c8(lVar7);
      if ((auVar10._8_8_ < 7) || (iVar2 = memcmp(auVar10._0_8_,"__entry",7), iVar2 != 0)) {
        uVar1 = 0xb;
      }
      else {
        uVar1 = 7;
      }
    }
    else {
      lVar3 = FUN_00ef12dc(lVar3,0);
      local_20 = *(long *)(*(long *)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8) + 0x10);
      if (local_20 == 0) goto LAB_005bfc24;
      FUN_00ec4f80(lVar7);
      FUN_00ed90f4();
      lVar3 = FUN_00efcee8(lVar7,"function_metadata",0x11);
      if ((((lVar3 == 0) ||
           (lVar3 = *(long *)(*(long *)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8) + 0x10),
           lVar3 == 0)) || (lVar3 = *(long *)(lVar3 + 0x78), lVar3 == 0)) ||
         ((uVar1 = 0xb, *(char *)(lVar3 + 0x18) == '\0' &&
          (uVar1 = 10, *(char *)(lVar3 + 0x19) == '\0')))) {
        if ((local_20 != 0) && (*(long *)(local_20 + 0x10) == 0)) {
          FUN_005bccd8(&local_18,&local_30);
          if ((local_18._4_1_ != '\0') && (((int)local_18 == 3 || ((int)local_18 == 5)))) {
            uVar1 = 0;
            goto LAB_005bfae0;
          }
        }
        lVar3 = local_20;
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
          if (*(char *)(*(long *)(lVar3 + 0x58) + 2) == '\0') {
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
LAB_005bfae0:
    *(undefined4 *)(puVar6 + 2) = uVar1;
    puVar9 = *(undefined8 **)(*param_2 + 0x28);
    puVar6[3] = puVar9;
    uVar5 = FUN_00ed90f4(*puVar9);
    puVar6[4] = uVar5;
    local_8 = CONCAT22(local_8._2_2_,0x100);
    local_18 = "module_metadata";
    local_8 = CONCAT31(local_8._1_3_,3);
    lVar3 = FUN_00efdacc(puVar9,&local_18);
    if (lVar3 == 0) {
      uVar5 = 0;
    }
    else {
      lVar3 = FUN_00ef12dc(lVar3,0);
      uVar5 = *(undefined8 *)(*(long *)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8) + 0x10);
    }
    puVar6[5] = uVar5;
    lVar3 = *param_2;
    puVar6[6] = lVar3;
    FUN_00ec4f80(lVar3);
    uVar5 = FUN_00ed90f4();
    puVar6[7] = uVar5;
    lVar3 = FUN_00efcee8(lVar3,"function_metadata",0x11);
    if (lVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined8 *)(*(long *)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8) + 0x10);
    }
    puVar6[8] = uVar5;
    *(undefined1 *)(puVar6 + 9) = 0;
    *(undefined4 *)((long)puVar6 + 0x4c) = 0;
    *(undefined4 *)(puVar6 + 10) = 0;
    *(undefined4 *)((long)puVar6 + 0x54) = 0;
    uVar1 = FUN_00710e4c(puVar6,param_2);
    *(undefined4 *)(puVar6 + 0xb) = uVar1;
    *(undefined4 *)(puVar6 + 0xc) = 2;
    *(undefined4 *)(puVar6 + 0xe) = 0;
    puVar6[0x10] = puVar6 + 0xe;
    puVar6[0x11] = puVar6 + 0xe;
    *puVar6 = &PTR_FUN_01363020;
    puVar6[0x16] = puVar6 + 0x14;
    puVar6[0x17] = puVar6 + 0x14;
    puVar6[0xf] = 0;
    puVar6[0x12] = 0;
    *(undefined4 *)(puVar6 + 0x14) = 0;
    puVar6[0x15] = 0;
    puVar6[0x18] = 0;
    uVar1 = 4;
    if (*(char *)(param_2[2] + 0x188) == '\0') {
      uVar1 = 8;
    }
    *(undefined4 *)((long)puVar6 + 0x5c) = uVar1;
  }
  param_2[6] = (long)puVar6;
LAB_005bf8b8:
  if ((*(char *)(param_1[0x23] + 0xec) == '\0') || (*(int *)(puVar6 + 0xb) == 0)) {
    return 0;
  }
  *(undefined4 *)(puVar6 + 0xb) = 0;
  (**(code **)(*param_1 + 0x40))(&local_18,param_1,param_2);
  free((void *)*param_3);
  *(undefined4 *)(param_3 + 2) = local_8;
  *param_3 = local_18;
  param_3[1] = uStack_10;
  *(undefined4 *)(puVar6 + 0xb) = 1;
  return 1;
}

