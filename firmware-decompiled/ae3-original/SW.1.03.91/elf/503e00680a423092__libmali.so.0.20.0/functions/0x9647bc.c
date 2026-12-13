// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_009647bc
// address: 0x9647bc
// body: available
// range: 0x9647bc-0x964897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009647bc(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  ulong uVar2;
  size_t __n;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined1 auStack_30 [8];
  ulong local_28;
  undefined1 auStack_18 [8];
  ulong local_10;
  
  if ((param_1 != param_2) && (puVar3 = param_1 + 4, param_2 != puVar3)) {
    do {
      while( true ) {
        FUN_00ea56c4(auStack_18,*(undefined8 *)(*(long *)(puVar3 + 2) + 0x18),
                     *(undefined8 *)(*(long *)(puVar3 + 2) + 0x20));
        uVar2 = local_10;
        FUN_00ea56c4(auStack_30,*(undefined8 *)(*(long *)(param_1 + 2) + 0x18),
                     *(undefined8 *)(*(long *)(param_1 + 2) + 0x20));
        __n = (long)puVar3 - (long)param_1;
        if (uVar2 < local_28) break;
        FUN_00964698(puVar3);
        puVar3 = puVar3 + 4;
        if (param_2 == puVar3) {
          return;
        }
      }
      uVar1 = *puVar3;
      uVar4 = *(undefined8 *)(puVar3 + 2);
      if ((long)__n >> 4 != 0) {
        memmove((void *)((long)puVar3 + (0x10 - __n)),param_1,__n);
      }
      puVar3 = puVar3 + 4;
      *param_1 = uVar1;
      *(undefined8 *)(param_1 + 2) = uVar4;
    } while (param_2 != puVar3);
  }
  return;
}

