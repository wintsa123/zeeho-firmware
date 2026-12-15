// 功能：功能未能确认；函数体调用了 FUN_0102bbd0、FUN_0095d240。
// rea decompile_all
// name: FUN_00960cd8
// address: 0x960cd8
// body: available
// range: 0x960cd8-0x960deb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x960de8 to 0x95d240 FUN_0095d240 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00960cd8(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  
  uVar3 = *(undefined2 *)(param_1 + 0xc);
  uVar4 = FUN_0102bbd0(uVar3);
  FUN_0095d240(param_2,uVar3,uVar4);
  uVar2 = *(undefined1 *)(param_1 + 0xe);
  uVar4 = FUN_0102c424(uVar2);
  FUN_0095d240(param_2,uVar2,uVar4);
  if (*(int *)(param_1 + 0x18) != 0) {
    lVar5 = 0;
    lVar6 = ((ulong)(*(int *)(param_1 + 0x18) - 1) + 1) * 0x10;
    do {
      while( true ) {
        lVar1 = *(long *)(param_1 + 0x10) + lVar5;
        uVar3 = *(undefined2 *)(*(long *)(param_1 + 0x10) + lVar5);
        lVar5 = lVar5 + 0x10;
        uVar4 = FUN_0102c45c(uVar3);
        FUN_0095d240(param_2,uVar3,uVar4);
        uVar3 = *(undefined2 *)(lVar1 + 2);
        uVar4 = FUN_0102d844(uVar3);
        FUN_0095d240(param_2,uVar3,uVar4);
        if (*(short *)(lVar1 + 2) != 0x21) break;
        FUN_0095d1b0(param_2,*(undefined8 *)(lVar1 + 8),0);
        if (lVar5 == lVar6) goto LAB_00960db4;
      }
    } while (lVar5 != lVar6);
  }
LAB_00960db4:
  FUN_0095d240(param_2,0,"EOM(1)");
  FUN_0095d240(param_2,0,"EOM(2)");
  return;
}

