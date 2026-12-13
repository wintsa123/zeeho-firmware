// 功能：功能未能确认；可见将 1 写入 lVar2 偏移 3 处的操作。
// rea decompile_all
// name: FUN_002a49c0
// address: 0x2a49c0
// body: available
// range: 0x2a49c0-0x2a4a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a49c0(long param_1,long param_2,uint *param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 local_10;
  undefined4 local_8;
  
  uVar5 = 0;
  do {
    lVar2 = *(long *)(param_1 + 0x30) + uVar5 * 0xc;
    local_8 = *(undefined4 *)(lVar2 + 0x81c);
    local_10 = *(undefined8 *)(lVar2 + 0x814);
    iVar3 = FUN_0053ec00(&local_10,3);
    uVar4 = 0;
    if (iVar3 != -1) {
      do {
        if ((*(uint *)((long)&local_10 + (uVar4 >> 5) * 4) >> (ulong)((uint)uVar4 & 0x1f) & 1) != 0)
        {
          lVar2 = param_2 + (ulong)*param_3 * 4;
          *(short *)(param_2 + (ulong)*param_3 * 4) = (short)uVar4;
          *(char *)(lVar2 + 2) = (char)uVar5;
          *(undefined1 *)(lVar2 + 3) = 1;
          *param_3 = *param_3 + 1;
        }
        uVar1 = (uint)uVar4 + 1;
        uVar4 = (ulong)uVar1;
      } while (uVar1 != iVar3 + 1U);
    }
    uVar1 = (int)uVar5 + 1;
    uVar5 = (ulong)uVar1;
  } while (uVar1 != 9);
  return;
}

