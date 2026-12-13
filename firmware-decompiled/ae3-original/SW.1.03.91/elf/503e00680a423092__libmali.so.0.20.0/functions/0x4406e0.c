// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 1 处的操作。
// rea decompile_all
// name: FUN_004406e0
// address: 0x4406e0
// body: available
// range: 0x4406e0-0x44079b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004406e0(char *param_1)

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  char *pcVar5;
  undefined8 *puVar6;
  
  uVar3 = FUN_004400c0();
  if ((int)uVar3 != 0) {
    if (*param_1 == '\0') {
      puVar6 = *(undefined8 **)(param_1 + 0x10);
      pcVar5 = " ";
      do {
        cVar1 = *pcVar5;
        if (cVar1 == '\0') break;
        puVar4 = (undefined8 *)puVar6[3];
        uVar2 = *(uint *)(puVar4 + 1);
        if (uVar2 < 0x3f4) {
LAB_00440728:
          *(uint *)(puVar4 + 1) = uVar2 + 1;
          *(char *)((long)puVar4 + (ulong)uVar2 + 0xc) = cVar1;
          *(int *)(puVar6 + 4) = *(int *)(puVar6 + 4) + 1;
        }
        else {
          puVar4 = (undefined8 *)(*(code *)*puVar6)(0x400);
          if (puVar4 != (undefined8 *)0x0) {
            *(undefined4 *)(puVar4 + 1) = 0;
            *puVar4 = 0;
            *(undefined8 **)puVar6[3] = puVar4;
            puVar6[3] = puVar4;
            uVar2 = *(uint *)(puVar4 + 1);
            goto LAB_00440728;
          }
          *(undefined1 *)((long)puVar6 + 0x24) = 1;
        }
        pcVar5 = pcVar5 + 1;
      } while (pcVar5 != (char *)0x0);
    }
    uVar3 = 1;
  }
  return uVar3;
}

