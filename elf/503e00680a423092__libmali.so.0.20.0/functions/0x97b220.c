// 功能：功能未能确认；可见将 0 写入 puVar7 偏移 3 处的操作。
// rea decompile_all
// name: FUN_0097b220
// address: 0x97b220
// body: available
// range: 0x97b220-0x97b4ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0097b220(undefined8 *param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  size_t __size;
  int iVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  char *local_88 [2];
  undefined1 local_78;
  undefined1 local_77;
  undefined1 *local_70;
  int local_68;
  undefined4 local_64;
  undefined1 auStack_60 [32];
  undefined8 local_40;
  undefined8 local_38;
  undefined1 *local_30;
  int local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  local_77 = 1;
  local_88[0] = "debug_ranges";
  local_78 = 3;
  local_40 = FUN_009516e4(*param_1,local_88);
  local_70 = auStack_60;
  local_68 = 0;
  local_64 = 2;
  local_38 = param_2;
  if (*(int *)(param_3 + 8) == 0) {
LAB_0097b2a8:
    local_30 = auStack_20;
    local_24 = 2;
    local_28 = 0;
    uVar5 = (ulong)*(uint *)(param_1 + 0x21);
    uVar2 = *(uint *)((long)param_1 + 0x10c);
    if (uVar2 <= *(uint *)(param_1 + 0x21)) {
LAB_0097b3c8:
      uVar1 = (ulong)uVar2 + 2;
      uVar3 = uVar1 | uVar1 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      uVar1 = (uVar3 | uVar3 >> 0x10 | uVar1 >> 0x20) + 1;
      if (uVar1 < 0x100000000) {
        __size = uVar1 * 0x40;
        uVar9 = (undefined4)uVar1;
      }
      else {
        uVar9 = 0xffffffff;
        __size = 0x3fffffffc0;
      }
      puVar10 = malloc(__size);
      if (puVar10 == (undefined8 *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar5 = (ulong)*(uint *)(param_1 + 0x21);
      }
      puVar8 = (undefined8 *)param_1[0x20];
      puVar6 = puVar8 + uVar5 * 8;
      if (puVar8 != puVar6) {
        puVar7 = puVar10;
        do {
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = *puVar8;
            puVar7[1] = puVar8[1];
            puVar7[2] = puVar7 + 4;
            *(undefined4 *)(puVar7 + 3) = 0;
            *(undefined4 *)((long)puVar7 + 0x1c) = 2;
            if (*(int *)(puVar8 + 3) != 0) {
              FUN_0097b0e4(puVar7 + 2,puVar8 + 2);
            }
          }
          puVar8 = puVar8 + 8;
          puVar7 = puVar7 + 8;
        } while (puVar6 != puVar8);
        puVar8 = (undefined8 *)param_1[0x20];
        puVar6 = puVar8 + (ulong)*(uint *)(param_1 + 0x21) * 8;
        if (puVar8 != puVar8 + (ulong)*(uint *)(param_1 + 0x21) * 8) {
          do {
            puVar7 = puVar6 + -8;
            if ((undefined8 *)puVar6[-6] != puVar6 + -4) {
              free((undefined8 *)puVar6[-6]);
            }
            puVar6 = puVar7;
          } while (puVar7 != puVar8);
          puVar8 = (undefined8 *)param_1[0x20];
        }
      }
      if (puVar8 != param_1 + 0x22) {
        free(puVar8);
      }
      uVar5 = (ulong)*(uint *)(param_1 + 0x21);
      param_1[0x20] = puVar10;
      *(undefined4 *)((long)param_1 + 0x10c) = uVar9;
      goto LAB_0097b2bc;
    }
  }
  else {
    FUN_0097b0e4(&local_70,param_3);
    local_30 = auStack_20;
    local_28 = 0;
    local_24 = 2;
    if (local_68 == 0) goto LAB_0097b2a8;
    FUN_0097b0e4(&local_30,&local_70);
    uVar5 = (ulong)*(uint *)(param_1 + 0x21);
    uVar2 = *(uint *)((long)param_1 + 0x10c);
    if (uVar2 <= *(uint *)(param_1 + 0x21)) goto LAB_0097b3c8;
  }
  puVar10 = (undefined8 *)param_1[0x20];
LAB_0097b2bc:
  iVar4 = (int)uVar5;
  puVar8 = puVar10 + uVar5 * 8;
  if (puVar8 != (undefined8 *)0x0) {
    puVar10[uVar5 * 8] = local_40;
    puVar8[2] = puVar8 + 4;
    *(undefined4 *)(puVar8 + 3) = 0;
    puVar8[1] = local_38;
    *(undefined4 *)((long)puVar8 + 0x1c) = 2;
    if (local_28 != 0) {
      FUN_0097b0e4(puVar8 + 2,&local_30);
    }
    iVar4 = *(int *)(param_1 + 0x21);
  }
  *(int *)(param_1 + 0x21) = iVar4 + 1;
  if (local_30 != auStack_20) {
    free(local_30);
  }
  if (local_70 != auStack_60) {
    free(local_70);
  }
  return *(int *)(param_1 + 0x21) + -1;
}

