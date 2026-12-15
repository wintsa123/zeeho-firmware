// 功能：功能未能确认；可见将 0 写入 lVar4 偏移 0x58 处的操作。
// rea decompile_all
// name: FUN_002b8060
// address: 0x2b8060
// body: available
// range: 0x2b8060-0x2b8197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b8194 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b8060(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  
  if (*(uint *)(param_1 + 0x257c0) == 0) {
    FUN_002b8d80(param_1,5,0xfe);
    return;
  }
  uVar6 = (ulong)*(uint *)(param_1 + 0x257c0);
  lVar4 = param_1 + 0x13bb0 + uVar6 * 0x470;
  lVar1 = param_1 + 0x13bb0 + uVar6 * 0x470 + 0x80;
  uVar3 = FUN_0053e920(lVar1,0x400);
  FUN_002b6440(param_1,*(undefined4 *)(lVar4 + 0x7c),0x100,*(undefined4 *)(lVar4 + 0x78),8,uVar3,
               lVar1);
  plVar5 = *(long **)(lVar4 + 0x58);
  if (plVar5 != (long *)0x0) {
    while (plVar2 = plVar5 + -2, plVar2 != (long *)0x0) {
      plVar5 = (long *)*plVar5;
      if (plVar5 == (long *)0x0) {
        FUN_003a4640(plVar2);
        break;
      }
      FUN_003a4640(plVar2);
    }
  }
  lVar4 = param_1 + 0x13bb0 + uVar6 * 0x470;
  plVar5 = *(long **)(lVar4 + 0x68);
  *(undefined8 *)(lVar4 + 0x58) = 0;
  *(undefined8 *)(lVar4 + 0x60) = 0;
  if (plVar5 != (long *)0x0) {
    while (plVar2 = plVar5 + -2, plVar2 != (long *)0x0) {
      plVar5 = (long *)*plVar5;
      if (plVar5 == (long *)0x0) {
        FUN_003a4640(plVar2);
        break;
      }
      FUN_003a4640(plVar2);
    }
  }
  lVar4 = param_1 + 0x13bb0 + uVar6 * 0x470;
  *(undefined8 *)(lVar4 + 0x68) = 0;
  *(undefined8 *)(lVar4 + 0x70) = 0;
  *(int *)(param_1 + 0x257c0) = *(int *)(param_1 + 0x257c0) + -1;
  return;
}

