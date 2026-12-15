// 功能：功能未能确认；可见对 func_0x0067dafc 的调用。
// rea decompile_all
// name: FUN_0067de88
// address: 0x67de88
// body: available
// range: 0x67de88-0x67dfab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0067de88(long param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  uVar3 = thunk_FUN_010210a8();
  FUN_005debd0(uVar3,"Data Flow Analysis:\n");
  uVar5 = *(ulong *)(*(long *)(param_1 + 8) + 0x148);
  if (uVar5 != *(long *)(param_1 + 8) + 0x140U) {
    lVar1 = param_1 + 0x20;
    do {
      uVar3 = thunk_FUN_010210a8();
      uVar3 = FUN_005debd0(uVar3,&UNK_01213690);
      uVar3 = FUN_0101f054(uVar3,(long)*(int *)(uVar5 + 0x30));
      FUN_005debd0(uVar3,":\n");
      lVar6 = lVar1;
      if (*(long *)(param_1 + 0x28) != 0) {
        lVar2 = *(long *)(param_1 + 0x28);
        do {
          while (lVar4 = lVar2, uVar5 <= *(ulong *)(lVar4 + 0x20)) {
            lVar2 = *(long *)(lVar4 + 0x10);
            lVar6 = lVar4;
            if (*(long *)(lVar4 + 0x10) == 0) goto LAB_0067df28;
          }
          lVar2 = *(long *)(lVar4 + 0x18);
        } while (*(long *)(lVar4 + 0x18) != 0);
LAB_0067df28:
        if (lVar1 != lVar6) {
          if (uVar5 < *(ulong *)(lVar6 + 0x20)) {
            lVar6 = lVar1;
          }
        }
      }
      lVar6 = *(long *)(lVar6 + 0x28);
      uVar3 = thunk_FUN_010210a8();
      uVar3 = FUN_005debd0(uVar3,"Gens: ");
      func_0x0067dafc(lVar6 + 0x18,uVar3);
      FUN_005debd0(uVar3,"\n");
      uVar5 = *(ulong *)(uVar5 + 8);
    } while (uVar5 != *(long *)(param_1 + 8) + 0x140U);
  }
  return;
}

