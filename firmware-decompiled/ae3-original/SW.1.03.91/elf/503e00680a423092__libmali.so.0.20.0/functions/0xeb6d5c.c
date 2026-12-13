// 功能：功能未能确认；可见返回表达式 lVar4 == lVar5。
// rea decompile_all
// name: FUN_00eb6d5c
// address: 0xeb6d5c
// body: available
// range: 0xeb6d5c-0xeb6e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00eb6d5c(long param_1,long param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  if (param_3 != param_2) {
    lVar4 = FUN_00eb6090();
    lVar5 = FUN_00eb6090(param_1,param_3);
    if (lVar4 != lVar5 && lVar5 != 0) {
      if (lVar4 != 0) {
        if (lVar4 == *(long *)(lVar5 + 8)) {
          return true;
        }
        if ((lVar5 != *(long *)(lVar4 + 8)) && (*(uint *)(lVar4 + 0x10) < *(uint *)(lVar5 + 0x10)))
        {
          if (*(char *)(param_1 + 0x40) == '\0') {
            uVar1 = *(int *)(param_1 + 0x44) + 1;
            *(uint *)(param_1 + 0x44) = uVar1;
            if (uVar1 < 0x21) {
              lVar3 = *(long *)(lVar5 + 8);
              while ((lVar2 = lVar3, lVar2 != 0 &&
                     (*(uint *)(lVar4 + 0x10) <= *(uint *)(lVar2 + 0x10)))) {
                lVar5 = lVar2;
                lVar3 = *(long *)(lVar2 + 8);
              }
              return lVar4 == lVar5;
            }
            FUN_00eb69e8(param_1);
          }
          if ((*(uint *)(lVar4 + 0x30) <= *(uint *)(lVar5 + 0x30)) &&
             (*(uint *)(lVar5 + 0x34) <= *(uint *)(lVar4 + 0x34))) {
            return true;
          }
        }
      }
      return lVar4 == lVar5 || lVar5 == 0;
    }
  }
  return true;
}

