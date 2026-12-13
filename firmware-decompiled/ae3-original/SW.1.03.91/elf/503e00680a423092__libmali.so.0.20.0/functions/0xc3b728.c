// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c3b728
// address: 0xc3b728
// body: available
// range: 0xc3b728-0xc3b847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc3b7d8 to 0x102fb60 operator.delete[] (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c3b728(long param_1)

{
  long lVar1;
  long lVar3;
  long lVar2;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  if (param_1 == 0) {
    return;
  }
  lVar7 = param_1 + *(long *)(param_1 + -8) * 0x20;
  if (param_1 != lVar7) {
    lVar1 = FUN_00fcdc28();
LAB_00c3b76c:
    do {
      lVar6 = lVar7 + -0x20;
      if (*(long *)(lVar7 + -0x18) == lVar1) {
        lVar7 = *(long *)(lVar7 + -0x10);
        if (lVar7 != 0) {
          lVar4 = lVar7 + *(long *)(lVar7 + -8) * 0x20;
          while (lVar5 = lVar4, lVar7 != lVar4) {
            while (lVar4 = lVar5 + -0x20, *(long *)(lVar5 + -0x18) != lVar1) {
              FUN_00fce240(lVar5 + -0x18);
              lVar5 = lVar4;
              if (lVar7 == lVar4) goto LAB_00c3b7b4;
            }
            lVar5 = *(long *)(lVar5 + -0x10);
            if (lVar5 != 0) {
              lVar2 = lVar5 + *(long *)(lVar5 + -8) * 0x20;
              while (lVar3 = lVar2, lVar5 != lVar2) {
                while( true ) {
                  lVar2 = lVar3 + -0x20;
                  if (*(long *)(lVar3 + -0x18) == lVar1) break;
                  FUN_00fce240(lVar3 + -0x18);
                  lVar3 = lVar2;
                  if (lVar5 == lVar2) goto LAB_00c3b814;
                }
                if (*(long *)(lVar3 + -0x10) != 0) {
                  FUN_00c3b728(*(long *)(lVar3 + -0x10));
                }
              }
LAB_00c3b814:
              operator_delete__((void *)(lVar5 + -8));
            }
          }
LAB_00c3b7b4:
          operator_delete__((void *)(lVar7 + -8));
          lVar7 = lVar6;
          if (param_1 == lVar6) break;
          goto LAB_00c3b76c;
        }
      }
      else {
        FUN_00fce240(lVar7 + -0x18);
      }
      lVar7 = lVar6;
    } while (param_1 != lVar6);
  }
  operator_delete__((void *)(param_1 + -8));
  return;
}

