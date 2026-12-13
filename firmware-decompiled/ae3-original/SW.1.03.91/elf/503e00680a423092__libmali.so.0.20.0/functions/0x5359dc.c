// 功能：功能未能确认；函数体调用了 FUN_0050b460、FUN_0050b4a0。
// rea decompile_all
// name: FUN_005359dc
// address: 0x5359dc
// body: available
// range: 0x5359dc-0x535b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_005359dc(long param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = *(undefined8 *)(param_1 + 0x98);
  uVar5 = *(undefined8 *)(param_1 + 0xa0);
  iVar2 = FUN_0050b460(*(undefined4 *)(param_1 + 0x44));
  iVar3 = FUN_0050b4a0(*(undefined4 *)(param_1 + 0x44));
  if ((iVar2 != 0) || (uVar1 = iVar3 - 1, iVar3 == 1)) {
    return true;
  }
  if ((char)((ulong)uVar4 >> 8) == (char)uVar4) {
    if (uVar1 < 3) {
      return true;
    }
    if ((char)((ulong)uVar4 >> 0x10) == (char)((ulong)uVar4 >> 0x18)) {
      if (uVar1 < 5) {
        return true;
      }
      if ((char)((ulong)uVar4 >> 0x20) == (char)((ulong)uVar4 >> 0x28)) {
        if (uVar1 < 7) {
          return true;
        }
        if ((char)((ulong)uVar4 >> 0x30) == (char)((ulong)uVar4 >> 0x38)) {
          if (8 < uVar1) {
            if ((char)((ulong)uVar5 >> 8) != (char)uVar5) {
              return false;
            }
            if (10 < uVar1) {
              if ((char)((ulong)uVar5 >> 0x10) != (char)((ulong)uVar5 >> 0x18)) {
                return false;
              }
              if (0xc < uVar1) {
                if ((char)((ulong)uVar5 >> 0x20) != (char)((ulong)uVar5 >> 0x28)) {
                  return false;
                }
                if (0xe < uVar1) {
                  return (char)((ulong)uVar5 >> 0x30) == (char)((ulong)uVar5 >> 0x38);
                }
              }
            }
          }
          return true;
        }
      }
    }
  }
  return false;
}

