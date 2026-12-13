// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00faa63c
// address: 0xfaa63c
// body: available
// range: 0xfaa63c-0xfaa74b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00faa63c(undefined8 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 *local_38;
  int local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [8];
  undefined1 *local_20;
  int local_18;
  undefined4 local_14;
  undefined1 auStack_10 [16];
  
  local_38 = auStack_28;
  puVar2 = (undefined4 *)*param_1;
  local_20 = auStack_10;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  puVar1 = puVar2 + (ulong)*(uint *)(param_1 + 2) * 0x12;
  local_30 = 0;
  local_2c = 1;
  local_18 = 0;
  local_14 = 4;
  if (puVar2 != puVar1) {
    do {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 1;
        puVar2[4] = 0;
        puVar2[5] = 1;
        *(undefined4 **)(puVar2 + 2) = puVar2 + 6;
        if (local_30 != 0) {
          FUN_00faa568(puVar2 + 2,&local_38);
        }
        puVar2[10] = 0;
        puVar2[0xb] = 4;
        *(undefined4 **)(puVar2 + 8) = puVar2 + 0xc;
        if (local_18 != 0) {
          FUN_00faa568(puVar2 + 8,&local_20);
        }
      }
      puVar2 = puVar2 + 0x12;
    } while (puVar2 != puVar1);
    if (local_20 != auStack_10) {
      free(local_20);
    }
  }
  if (local_38 != auStack_28) {
    free(local_38);
  }
  return;
}

