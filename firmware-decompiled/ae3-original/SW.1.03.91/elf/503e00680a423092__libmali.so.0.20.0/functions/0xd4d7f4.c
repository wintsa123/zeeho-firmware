// 功能：功能未能确认；可见对 std::string::string 的调用。
// rea decompile_all
// name: FUN_00d4d7f4
// address: 0xd4d7f4
// body: available
// range: 0xd4d7f4-0xd4da9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d4d7f4(long *param_1,undefined1 **param_2)

{
  undefined8 uVar1;
  undefined1 **ppuVar2;
  long lVar3;
  undefined1 auVar4 [16];
  allocator aaStack_18 [8];
  undefined1 *local_10;
  long lStack_8;
  
  if (**(long **)param_1[1] == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined8 *)(**(long **)param_1[1] + 0x70);
  }
  auVar4 = FUN_00f0c9c8(uVar1);
  if (auVar4._0_8_ == (char *)0x0) {
    local_10 = &DAT_0140e830;
  }
  else {
    std::string::string((string *)&local_10,auVar4._0_8_,auVar4._8_8_,(allocator *)&lStack_8);
  }
  if (*(long *)(*param_2 + -0x18) == 0) {
    if (*(long *)(local_10 + -0x18) != 0) {
      uVar1 = FUN_005debd0(*param_1,"digraph \"");
      ppuVar2 = &local_10;
      goto LAB_00d4d93c;
    }
    FUN_005debd0(*param_1,"digraph unnamed {\n");
  }
  else {
    uVar1 = FUN_005debd0(*param_1,"digraph \"");
    ppuVar2 = param_2;
LAB_00d4d93c:
    FUN_00fee424((string *)&lStack_8,ppuVar2);
    uVar1 = FUN_0101f278(uVar1,lStack_8,*(undefined8 *)(lStack_8 + -0x18));
    FUN_005debd0(uVar1,&LAB_01213ee8);
    if ((undefined8 *)(lStack_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_00d4b3f0((undefined8 *)(lStack_8 + -0x18),aaStack_18);
    }
  }
  if (*(long *)(*param_2 + -0x18) == 0) {
    if (*(long *)(local_10 + -0x18) == 0) goto LAB_00d4d888;
    uVar1 = FUN_005debd0(*param_1,"\tlabel=\"");
    FUN_00fee424((string *)&lStack_8,&local_10);
  }
  else {
    uVar1 = FUN_005debd0(*param_1,"\tlabel=\"");
    FUN_00fee424((string *)&lStack_8,param_2);
  }
  uVar1 = FUN_0101f278(uVar1,lStack_8,*(undefined8 *)(lStack_8 + -0x18));
  FUN_005debd0(uVar1,&UNK_01213f18);
  if ((undefined8 *)(lStack_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00d4b3f0((undefined8 *)(lStack_8 + -0x18),aaStack_18);
  }
LAB_00d4d888:
  lVar3 = *param_1;
  std::string::string((string *)&lStack_8,"",aaStack_18);
  FUN_0101f278(lVar3,lStack_8,*(undefined8 *)(lStack_8 + -0x18));
  if ((undefined8 *)(lStack_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00d4b3f0((undefined8 *)(lStack_8 + -0x18),aaStack_18);
  }
  lVar3 = *param_1;
  if (*(char **)(lVar3 + 0x10) == *(char **)(lVar3 + 0x18)) {
    FUN_0101f278(lVar3,"\n",1);
  }
  else {
    **(char **)(lVar3 + 0x18) = '\n';
    *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 1;
  }
  if ((undefined8 *)(local_10 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
    return;
  }
  FUN_00d4b3f0(local_10 + -0x18,(string *)&lStack_8);
  return;
}

