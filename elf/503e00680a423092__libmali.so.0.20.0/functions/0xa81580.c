// 功能：功能未能确认；函数体调用了 FUN_00a78440。
// rea decompile_all
// name: FUN_00a81580
// address: 0xa81580
// body: available
// range: 0xa81580-0xa81653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa8163c to 0xa78440 FUN_00a78440 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a81580(long param_1,ulong param_2)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  if ((int)param_2 < 0) {
    lVar4 = *(long *)(*(long *)(param_1 + 0x18) + (param_2 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    lVar4 = *(long *)(*(long *)(param_1 + 0xf8) + (param_2 & 0xffffffff) * 8);
  }
  if (lVar4 != 0) {
    if ((*(byte *)(lVar4 + 3) & 1) != 0) {
      lVar4 = *(long *)(lVar4 + 0x18);
      if (lVar4 == 0) {
        return;
      }
      bVar1 = *(byte *)(lVar4 + 3);
      while ((bVar1 & 1) != 0) {
        lVar4 = *(long *)(lVar4 + 0x18);
        if (lVar4 == 0) {
          return;
        }
        bVar1 = *(byte *)(lVar4 + 3);
      }
    }
    lVar3 = *(long *)(lVar4 + 8);
LAB_00a815c8:
    lVar2 = lVar3;
    lVar4 = *(long *)(lVar4 + 0x18);
    lVar3 = lVar2;
    if (lVar4 != 0) {
      while ((*(byte *)(lVar4 + 3) & 1) == 0) {
        lVar2 = *(long *)(lVar4 + 8);
        if (lVar2 == lVar3) break;
        if (**(short **)(lVar3 + 0x18) == 0xc) {
          FUN_00a78440(*(undefined8 *)(lVar3 + 0x28),0);
          lVar2 = *(long *)(lVar4 + 8);
        }
        lVar4 = *(long *)(lVar4 + 0x18);
        lVar3 = lVar2;
        if (lVar4 == 0) goto LAB_00a81600;
      }
      goto LAB_00a815c8;
    }
LAB_00a81600:
    if (**(short **)(lVar2 + 0x18) == 0xc) {
      FUN_00a78440(*(undefined8 *)(lVar2 + 0x28),0);
      return;
    }
  }
  return;
}

