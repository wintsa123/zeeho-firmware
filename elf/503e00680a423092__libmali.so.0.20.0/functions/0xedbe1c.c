// 功能：功能未能确认；函数体调用了 FUN_00edbe1c、FUN_00f0bd44。
// rea decompile_all
// name: FUN_00edbe1c
// address: 0xedbe1c
// body: available
// range: 0xedbe1c-0xedbf2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xedbf2c to 0xf0ff88 FUN_00f0ff88 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00edbe1c(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar1 = *(long *)(param_1 + 0x20);
  if (lVar1 != 0) {
    lVar2 = *(long *)(lVar1 + 0x20);
    if (lVar2 != 0) {
      lVar3 = *(long *)(lVar2 + 0x20);
      if (lVar3 != 0) {
        lVar4 = *(long *)(lVar3 + 0x20);
        if (lVar4 != 0) {
          lVar5 = *(long *)(lVar4 + 0x20);
          if (lVar5 != 0) {
            lVar6 = *(long *)(lVar5 + 0x20);
            if (lVar6 != 0) {
              lVar7 = *(long *)(lVar6 + 0x20);
              if (lVar7 != 0) {
                lVar8 = *(long *)(lVar7 + 0x20);
                if (lVar8 != 0) {
                  lVar9 = *(long *)(lVar8 + 0x20);
                  if (lVar9 != 0) {
                    FUN_00edbe1c(lVar9);
                    FUN_00f0bd44(lVar9);
                  }
                  FUN_00f0ff88(lVar8);
                  FUN_00f0bd44(lVar8);
                }
                FUN_00f0ff88(lVar7);
                FUN_00f0bd44(lVar7);
              }
              FUN_00f0ff88(lVar6);
              FUN_00f0bd44(lVar6);
            }
            FUN_00f0ff88(lVar5);
            FUN_00f0bd44(lVar5);
          }
          FUN_00f0ff88(lVar4);
          FUN_00f0bd44(lVar4);
        }
        FUN_00f0ff88(lVar3);
        FUN_00f0bd44(lVar3);
      }
      FUN_00f0ff88(lVar2);
      FUN_00f0bd44(lVar2);
    }
    FUN_00f0ff88(lVar1);
    FUN_00f0bd44(lVar1);
  }
  FUN_00f0ff88(param_1);
  return;
}

