// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_007baae0
// address: 0x7baae0
// body: available
// range: 0x7baae0-0x7bab67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007baae0(long *param_1)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  long lVar5;
  
  lVar5 = param_1[1];
  if (lVar5 != 0) {
    sVar3 = *(short *)(lVar5 + 0x18);
    if (sVar3 < 0) {
      uVar4 = ~(int)sVar3;
      if (uVar4 != 9) {
        if ((uVar4 == 0x15) && (**(char **)(lVar5 + 0x28) == '\x01')) {
          *(undefined4 *)((long)param_1 + 0x14) = 0;
          return;
        }
        uVar2 = *(ushort *)(lVar5 + 0x3a);
        bVar1 = *(byte *)(*(long *)(*(long *)(*param_1 + 0x10) + 8) +
                          (-(ulong)(uVar4 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar4 << 6) + 4);
        *(undefined4 *)(param_1 + 2) = 0;
        uVar4 = (uint)bVar1;
        if (uVar2 < bVar1) {
          uVar4 = (uint)uVar2;
        }
        *(uint *)((long)param_1 + 0x14) = uVar4;
        return;
      }
    }
    else if (sVar3 == 0x30) {
      *(undefined4 *)((long)param_1 + 0x14) = 1;
      return;
    }
    *(undefined4 *)((long)param_1 + 0x14) = 0;
  }
  return;
}

