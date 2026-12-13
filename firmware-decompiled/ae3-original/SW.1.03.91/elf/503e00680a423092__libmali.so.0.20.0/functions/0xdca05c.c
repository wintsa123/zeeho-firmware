// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_00dca05c
// address: 0xdca05c
// body: available
// range: 0xdca05c-0xdca1f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dca05c(long param_1,long param_2,char param_3)

{
  char cVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 *local_8;
  
  uVar6 = *(undefined8 *)(param_2 + 0x40);
  if (*(char *)(param_2 + 0x10) != '\x15') {
    local_18 = uVar6;
    cVar1 = FUN_00dc9fb0(param_1 + 0x48,&local_18,&local_8);
    puVar5 = local_8;
    if (cVar1 == '\0') {
      puVar5 = (undefined8 *)(*(long *)(param_1 + 0x48) + (ulong)*(uint *)(param_1 + 0x58) * 0x10);
    }
    plVar4 = *(long **)(param_2 + 0x38);
    lVar2 = *(long *)(param_2 + 0x30);
    *plVar4 = lVar2;
    *(long **)(lVar2 + 8) = plVar4;
    *(undefined8 *)(param_2 + 0x30) = 0;
    *(undefined8 *)(param_2 + 0x38) = 0;
    puVar3 = (undefined8 *)puVar5[1];
    if (puVar3 == (void *)*puVar3) {
      operator_delete(puVar3);
      *puVar5 = 0xfffffffffffffff0;
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + -1;
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
    }
  }
  local_10 = uVar6;
  cVar1 = FUN_00dc9e1c(param_1 + 0x30,&local_10,&local_8);
  puVar5 = local_8;
  if (cVar1 == '\0') {
    puVar5 = (undefined8 *)(*(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x10);
  }
  if (param_3 == '\0') {
    plVar4 = *(long **)(param_2 + 0x28);
    lVar2 = *(long *)(param_2 + 0x20);
    *plVar4 = lVar2;
    *(long **)(lVar2 + 8) = plVar4;
    *(undefined8 *)(param_2 + 0x20) = 0;
    *(undefined8 *)(param_2 + 0x28) = 0;
    if ((long *)puVar5[1] == *(long **)puVar5[1]) goto LAB_00dca184;
  }
  else {
    plVar4 = *(long **)(param_2 + 0x28);
    lVar2 = *(long *)(param_2 + 0x20);
    *plVar4 = lVar2;
    *(long **)(lVar2 + 8) = plVar4;
    *(undefined8 *)(param_2 + 0x20) = 0;
    *(undefined8 *)(param_2 + 0x28) = 0;
    FUN_00f100ec(param_2);
    if ((long *)puVar5[1] == *(long **)puVar5[1]) {
LAB_00dca184:
      FUN_00dc984c(puVar5 + 1);
      *puVar5 = 0xfffffffffffffff0;
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      FUN_009b661c(param_1 + 0x68,uVar6);
      return;
    }
  }
  return;
}

