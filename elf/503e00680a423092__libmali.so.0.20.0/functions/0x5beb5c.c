// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_005beb5c
// address: 0x5beb5c
// body: available
// range: 0x5beb5c-0x5bef83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_005beb5c(long *param_1,long *param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  void *pvVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  size_t __size;
  undefined8 *puVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  undefined8 *local_30;
  undefined8 local_28;
  long local_20;
  undefined8 local_18;
  undefined1 local_8;
  undefined1 local_7;
  
  lVar6 = *param_1;
  lVar3 = (lVar6 + 7U & 0xfffffffffffffff8) - lVar6;
  param_1[10] = param_1[10] + 200;
  if ((ulong)(param_1[1] - lVar6) < lVar3 + 200U) {
    uVar9 = *(uint *)(param_1 + 3);
    __size = 0x40000000000;
    if (uVar9 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar9 >> 7) & 0x3f);
    }
    pvVar4 = malloc(__size);
    if (pvVar4 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar9 = *(uint *)(param_1 + 3);
    }
    local_18 = pvVar4;
    if (*(uint *)((long)param_1 + 0x1c) <= uVar9) {
      FUN_00ffe354(param_1 + 2,param_1 + 4,0,8);
      uVar9 = *(uint *)(param_1 + 3);
    }
    puVar7 = (undefined8 *)((long)pvVar4 + 7U & 0xfffffffffffffff8);
    *(char **)(param_1[2] + (ulong)uVar9 * 8) = local_18;
    *param_1 = (long)(puVar7 + 0x19);
    param_1[1] = (long)pvVar4 + __size;
    *(int *)(param_1 + 3) = (int)param_1[3] + 1;
  }
  else {
    puVar7 = (undefined8 *)(lVar6 + lVar3);
    *param_1 = (long)(puVar7 + 0x19);
  }
  if (puVar7 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  puVar7[1] = param_2;
  *puVar7 = &PTR_LAB_01362fc0;
  lVar6 = *param_2;
  puVar8 = *(undefined8 **)(lVar6 + 0x28);
  local_30 = puVar8;
  local_28 = FUN_00ed90f4(*puVar8);
  local_7 = 1;
  local_18 = "module_metadata";
  local_8 = 3;
  lVar3 = FUN_00efdacc(puVar8,&local_18);
  if (lVar3 == 0) {
    local_20 = 0;
  }
  else {
    lVar3 = FUN_00ef12dc(lVar3,0);
    local_20 = *(long *)(*(long *)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8) + 0x10);
    if (local_20 != 0) {
      FUN_00ec4f80(lVar6);
      FUN_00ed90f4();
      lVar3 = FUN_00efcee8(lVar6,"function_metadata",0x11);
      if ((((lVar3 == 0) ||
           (lVar3 = *(long *)(*(long *)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8) + 0x10),
           lVar3 == 0)) || (lVar3 = *(long *)(lVar3 + 0x78), lVar3 == 0)) ||
         ((uVar1 = 0xb, *(char *)(lVar3 + 0x18) == '\0' &&
          (uVar1 = 10, *(char *)(lVar3 + 0x19) == '\0')))) {
        if ((local_20 != 0) && (*(long *)(local_20 + 0x10) == 0)) {
          FUN_005bccd8(&local_18,&local_30);
          if ((local_18._4_1_ != '\0') && (((int)local_18 == 3 || ((int)local_18 == 5)))) {
            uVar1 = 0;
            goto LAB_005becdc;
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
          uVar1 = FUN_005bc00c(lVar6);
        }
      }
      goto LAB_005becdc;
    }
  }
  auVar10 = FUN_00f0c9c8(lVar6);
  if ((auVar10._8_8_ < 7) || (iVar2 = memcmp(auVar10._0_8_,"__entry",7), iVar2 != 0)) {
    uVar1 = 0xb;
  }
  else {
    uVar1 = 7;
  }
LAB_005becdc:
  *(undefined4 *)(puVar7 + 2) = uVar1;
  puVar8 = *(undefined8 **)(*param_2 + 0x28);
  puVar7[3] = puVar8;
  uVar5 = FUN_00ed90f4(*puVar8);
  puVar7[4] = uVar5;
  local_7 = 1;
  local_18 = "module_metadata";
  local_8 = 3;
  lVar3 = FUN_00efdacc(puVar8,&local_18);
  if (lVar3 == 0) {
    uVar5 = 0;
  }
  else {
    lVar3 = FUN_00ef12dc(lVar3,0);
    uVar5 = *(undefined8 *)(*(long *)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8) + 0x10);
  }
  puVar7[5] = uVar5;
  lVar3 = *param_2;
  puVar7[6] = lVar3;
  FUN_00ec4f80(lVar3);
  uVar5 = FUN_00ed90f4();
  puVar7[7] = uVar5;
  lVar3 = FUN_00efcee8(lVar3,"function_metadata",0x11);
  if (lVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined8 *)(*(long *)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8) + 0x10);
  }
  puVar7[8] = uVar5;
  *(undefined1 *)(puVar7 + 9) = 0;
  *(undefined4 *)((long)puVar7 + 0x4c) = 0;
  *(undefined4 *)(puVar7 + 10) = 0;
  *(undefined4 *)((long)puVar7 + 0x54) = 0;
  uVar1 = FUN_00710e4c(puVar7,param_2);
  *(undefined4 *)(puVar7 + 0xb) = uVar1;
  *(undefined4 *)(puVar7 + 0xc) = 2;
  *(undefined4 *)(puVar7 + 0xe) = 0;
  puVar7[0x10] = puVar7 + 0xe;
  puVar7[0x11] = puVar7 + 0xe;
  *puVar7 = &PTR_FUN_01363020;
  puVar7[0x16] = puVar7 + 0x14;
  puVar7[0x17] = puVar7 + 0x14;
  puVar7[0xf] = 0;
  puVar7[0x12] = 0;
  *(undefined4 *)(puVar7 + 0x14) = 0;
  puVar7[0x15] = 0;
  puVar7[0x18] = 0;
  uVar1 = 4;
  if (*(char *)(param_2[2] + 0x188) == '\0') {
    uVar1 = 8;
  }
  *(undefined4 *)((long)puVar7 + 0x5c) = uVar1;
  return puVar7;
}

