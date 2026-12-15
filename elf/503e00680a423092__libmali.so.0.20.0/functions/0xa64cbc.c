// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x680 处的操作。
// rea decompile_all
// name: FUN_00a64cbc
// address: 0xa64cbc
// body: available
// range: 0xa64cbc-0xa64dc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00a64cbc(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  undefined1 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined8 local_40 [8];
  
  if (**(long **)(*(long *)(param_1 + 0x1d8) + 0x20) == param_2) {
LAB_00a64d9c:
    *(undefined4 *)(param_1 + 0x680) = 0;
    uVar4 = 1;
  }
  else {
    local_48 = 0;
    local_50 = local_40;
    local_44 = 8;
    FUN_00a6d47c(*(long *)(param_1 + 0x1d8),&local_50);
    puVar1 = local_50 + local_48;
    puVar2 = local_50;
    do {
      if (puVar2 == puVar1) {
        if (local_50 != local_40) {
          free(local_50);
        }
        goto LAB_00a64d9c;
      }
      lVar5 = *(long *)(param_1 + 0x1c8);
      uVar6 = *puVar2;
      FUN_00a4d360(lVar5);
      cVar3 = FUN_00a4c9a8(*(undefined8 *)(lVar5 + 0x4a0),param_2,uVar6);
      puVar2 = puVar2 + 1;
    } while (cVar3 != '\0');
    *(undefined4 *)(param_1 + 0x680) = 1;
    uVar4 = 0;
    if (local_50 != local_40) {
      free(local_50);
      return 0;
    }
  }
  return uVar4;
}

