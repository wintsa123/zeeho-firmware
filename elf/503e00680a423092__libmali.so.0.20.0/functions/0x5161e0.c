// 功能：功能未能确认；函数体调用了 FUN_0050aee0、FUN_003f3fa0。
// rea decompile_all
// name: FUN_005161e0
// address: 0x5161e0
// body: available
// range: 0x5161e0-0x5162db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5162b0 to 0x3e37c0 FUN_003e37c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005161e0(undefined8 param_1,undefined8 param_2,ushort *param_3)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined4 uVar5;
  
  iVar1 = **(int **)(param_3 + 4);
  while (iVar1 != 0x2d) {
    param_3 = (ushort *)**(undefined8 **)(param_3 + 0xc);
    iVar1 = **(int **)(param_3 + 4);
  }
  if (((*param_3 & 0x1ff) == 0x22) && (*(int *)(param_3 + 0x18) == 0x31)) {
    lVar4 = *(long *)(**(long **)(param_3 + 0xc) + 0x38);
    uVar5 = **(undefined4 **)((*(long **)(param_3 + 0xc))[1] + 0x38);
  }
  else {
    lVar4 = *(long *)(param_3 + 0x1c);
    uVar5 = 0;
  }
  lVar2 = FUN_0050aee0(param_1,*(undefined8 *)(lVar4 + 0x10),7);
  plVar3 = *(long **)(*(long *)(param_3 + 4) + 0x20);
  while ((long *)*plVar3 != (long *)0x0) {
    plVar3 = (long *)*plVar3;
  }
  lVar4 = FUN_003f3fa0(plVar3[1],0x1a,*(byte *)(lVar4 + 0x6c) >> 1 & 1,
                       *(byte *)(lVar4 + 0x6b) >> 1 & 3);
  FUN_003e37c0(param_1,param_2,lVar2,uVar5,*(long *)(lVar2 + 0x18) - lVar4,lVar4);
  return;
}

