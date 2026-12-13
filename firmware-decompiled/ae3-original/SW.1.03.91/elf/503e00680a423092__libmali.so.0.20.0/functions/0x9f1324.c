// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x54 处的操作。
// rea decompile_all
// name: FUN_009f1324
// address: 0x9f1324
// body: available
// range: 0x9f1324-0x9f1467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_009f1324(long param_1,uint param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  
  puVar3 = *(undefined8 **)(param_1 + 0x58);
  iVar1 = *(int *)(param_1 + 0x54);
  puVar2 = (undefined8 *)*puVar3;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)FUN_005c90c4(puVar3 + 1,0xc0,0x40);
  }
  else {
    *puVar3 = *puVar2;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0;
  puVar2[0x14] = 0;
  puVar2[0x15] = 0;
  puVar2[0x16] = 0;
  puVar2[0x17] = 0;
  if (iVar1 != 0) {
    *puVar2 = *(undefined8 *)(param_1 + 8);
    puVar2[0xc] = *(undefined8 *)(param_1 + 0x28);
    if (iVar1 != 1) {
      puVar2[1] = *(undefined8 *)(param_1 + 0x10);
      puVar2[0xd] = *(undefined8 *)(param_1 + 0x30);
      if (iVar1 != 2) {
        puVar2[2] = *(undefined8 *)(param_1 + 0x18);
        puVar2[0xe] = *(undefined8 *)(param_1 + 0x38);
        if (iVar1 != 3) {
          puVar2[3] = *(undefined8 *)(param_1 + 0x20);
          puVar2[0xf] = *(undefined8 *)(param_1 + 0x40);
        }
      }
    }
  }
  uVar4 = (ulong)(iVar1 - 1);
  *(undefined8 *)(param_1 + 0x28) =
       *(undefined8 *)
        (((ulong)puVar2 & 0xffffffffffffffc0 | uVar4 & 0xffffffffffffffc0) + (uVar4 + 0xc) * 8);
  *(ulong *)(param_1 + 8) = (ulong)puVar2 & 0xffffffffffffffc0 | uVar4;
  *(undefined4 *)(param_1 + 0x54) = 1;
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  return (ulong)param_2 << 0x20;
}

