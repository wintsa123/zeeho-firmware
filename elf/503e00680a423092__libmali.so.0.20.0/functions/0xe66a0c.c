// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00e66a0c
// address: 0xe66a0c
// body: available
// range: 0xe66a0c-0xe66b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe66a88 to 0x101f034 FUN_0101f034 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe66b08 to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e66a0c(long *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  undefined4 *puVar3;
  undefined1 auVar4 [16];
  
  lVar1 = *param_1;
  if ((char)param_1[1] == '\0') {
    lVar1 = FUN_005debd0(lVar1,param_1[2]);
    puVar3 = *(undefined4 **)(lVar1 + 0x18);
    uVar2 = *(long *)(lVar1 + 0x10) - (long)puVar3;
  }
  else {
    *(undefined1 *)(param_1 + 1) = 0;
    puVar3 = *(undefined4 **)(lVar1 + 0x18);
    uVar2 = *(long *)(lVar1 + 0x10) - (long)puVar3;
  }
  if (uVar2 < 5) {
    FUN_0101f278(lVar1,&DAT_012b70d0,5);
  }
  else {
    *puVar3 = 0x3a676174;
    *(undefined4 *)((long)puVar3 + 1) = 0x203a6761;
    *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 5;
  }
  auVar4 = FUN_0102bbd0(*(undefined2 *)(param_2 + 2));
  uVar2 = auVar4._8_8_;
  if (uVar2 == 0) {
    FUN_0101f034(*param_1,*(undefined2 *)(param_2 + 2));
    return;
  }
  lVar1 = *param_1;
  if ((ulong)(*(long *)(lVar1 + 0x10) - (long)*(void **)(lVar1 + 0x18)) < uVar2) {
    FUN_0101f278(lVar1);
    return;
  }
  memcpy(*(void **)(lVar1 + 0x18),auVar4._0_8_,uVar2);
  *(ulong *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + uVar2;
  return;
}

