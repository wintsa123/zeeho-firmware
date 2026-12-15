// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_006cf880
// address: 0x6cf880
// body: available
// range: 0x6cf880-0x6cf98f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_006cf880(undefined8 param_1,ulong param_2,int param_3,ulong param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  ulong uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 *local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  byte local_7;
  
  puVar2 = DAT_013e20a8;
  puVar5 = &DAT_013e20a0;
  puVar4 = &DAT_013e20a0;
  if (DAT_013e20a8 != (undefined4 *)0x0) {
    do {
      while (puVar5 = puVar2, param_3 <= (int)puVar5[8]) {
        puVar2 = *(undefined4 **)(puVar5 + 4);
        puVar4 = puVar5;
        if (*(undefined4 **)(puVar5 + 4) == (undefined4 *)0x0) goto LAB_006cf8c0;
      }
      puVar2 = *(undefined4 **)(puVar5 + 6);
    } while (*(undefined4 **)(puVar5 + 6) != (undefined4 *)0x0);
LAB_006cf8c0:
    puVar5 = puVar4;
    if ((puVar4 != &DAT_013e20a0) && (puVar5 = &DAT_013e20a0, (int)puVar4[8] <= param_3)) {
      puVar5 = puVar4;
    }
  }
  local_1c = 4;
  local_28 = auStack_18;
  local_20 = 0;
  if (puVar5[0x16] != 0) {
    FUN_006ce884(&local_28,puVar5 + 0x14);
  }
  bVar1 = *(byte *)((long)puVar5 + 0x72);
  local_8 = *(undefined1 *)(puVar5 + 0x1c);
  local_7 = *(byte *)((long)puVar5 + 0x71);
  uVar3 = (ulong)local_7;
  if (local_28 != auStack_18) {
    free(local_28);
  }
  return param_2 & ((0xffffffffffffffffU >> ((ulong)(0x40 - bVar1) & 0x3f)) << (uVar3 & 0x3f) ^
                   0xffffffffffffffff) | (param_4 & 0xffffffff) << (uVar3 & 0x3f);
}

