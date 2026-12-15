// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00dc92b0
// address: 0xdc92b0
// body: available
// range: 0xdc92b0-0xdc94b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dc92b0(undefined8 *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *local_68;
  undefined1 local_60 [8];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined1 local_30 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar6 = param_2 - 1U | param_2 - 1U >> 1;
  uVar6 = uVar6 | uVar6 >> 2;
  uVar6 = uVar6 | uVar6 >> 4;
  uVar6 = uVar6 | uVar6 >> 8;
  uVar4 = *(uint *)(param_1 + 2);
  puVar9 = (undefined8 *)*param_1;
  uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
  if (uVar6 < 0x40) {
    uVar6 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar6;
  puVar7 = operator_new((ulong)uVar6 * 0x60);
  *param_1 = puVar7;
  if (puVar9 == (undefined8 *)0x0) {
    FUN_00dc7544(param_1);
    return;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  puVar1 = puVar9 + (ulong)uVar4 * 0xc;
  puVar2 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 0x60;
  for (; puVar7 != puVar2; puVar7 = puVar7 + 0x60) {
    if (puVar7 != (undefined1 *)0x0) {
      *puVar7 = 0;
      *(undefined8 *)(puVar7 + 8) = 0xfffffffffffffff8;
      *(undefined8 *)(puVar7 + 0x10) = 0xfffffffffffffffe;
      *(undefined8 *)(puVar7 + 0x18) = 0;
      *(undefined8 *)(puVar7 + 0x20) = 0;
      *(undefined8 *)(puVar7 + 0x28) = 0;
    }
  }
  local_60[0] = 0;
  local_58 = 0xfffffffffffffff8;
  local_50 = 0xfffffffffffffffe;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30[0] = 0;
  local_28 = 0xfffffffffffffff0;
  local_20 = 0xfffffffffffffffd;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  if (puVar9 != puVar1) {
    puVar8 = puVar9;
    do {
      while ((cVar5 = FUN_00dc7d0c(puVar8,local_60), cVar5 != '\0' ||
             (cVar5 = FUN_00dc7d0c(puVar8,local_30), cVar5 != '\0'))) {
        puVar8 = puVar8 + 0xc;
        if (puVar1 == puVar8) goto LAB_00dc947c;
      }
      FUN_00dc8fec(param_1,puVar8,&local_68);
      uVar3 = puVar8[1];
      *local_68 = *puVar8;
      local_68[1] = uVar3;
      uVar3 = puVar8[3];
      local_68[2] = puVar8[2];
      local_68[3] = uVar3;
      uVar3 = puVar8[5];
      local_68[4] = puVar8[4];
      local_68[5] = uVar3;
      local_68[6] = puVar8[6];
      local_68[7] = puVar8[7];
      local_68[8] = puVar8[8];
      local_68[9] = puVar8[9];
      local_68[10] = puVar8[10];
      *(undefined1 *)(local_68 + 0xb) = *(undefined1 *)(puVar8 + 0xb);
      *(undefined1 *)((long)local_68 + 0x5a) = *(undefined1 *)((long)puVar8 + 0x5a);
      if (*(char *)((long)puVar8 + 0x5a) != '\0') {
        *(undefined1 *)((long)local_68 + 0x59) = *(undefined1 *)((long)puVar8 + 0x59);
      }
      puVar8 = puVar8 + 0xc;
      *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
    } while (puVar1 != puVar8);
  }
LAB_00dc947c:
  operator_delete(puVar9);
  return;
}

