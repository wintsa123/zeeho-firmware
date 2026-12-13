// 功能：功能未能确认；可见对 std::string::string、std::string::compare 的调用。
// rea decompile_all
// name: FUN_00fe4b20
// address: 0xfe4b20
// body: available
// range: 0xfe4b20-0xfe4d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fe4b20(void)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined1 auVar6 [16];
  undefined1 auStack_18 [8];
  undefined1 *puStack_10;
  long lStack_8;
  
  lVar2 = FUN_01020fc4();
  FUN_005debd0(lVar2,"LLVM (http://llvm.org/):\n  ");
  uVar3 = FUN_005debd0(lVar2,&UNK_0130ba80);
  uVar3 = FUN_005debd0(uVar3," version ");
  FUN_005debd0(uVar3,"7.0.0svn");
  FUN_005debd0(lVar2,"\n  ");
  FUN_005debd0(lVar2,"Optimized build");
  auVar6 = FUN_00ff1bb4();
  if (auVar6._0_8_ == (char *)0x0) {
    puStack_10 = &DAT_0140e830;
  }
  else {
    std::string::string((string *)&puStack_10,auVar6._0_8_,auVar6._8_8_,(allocator *)&lStack_8);
  }
  iVar1 = std::string::compare((string *)&puStack_10,"generic");
  if (iVar1 == 0) {
    std::string::assign((string *)&puStack_10,"(unknown)",9);
  }
  uVar3 = FUN_005debd0(lVar2,".\n");
  uVar3 = FUN_005debd0(uVar3,"  Default target: ");
  FUN_00ff0dfc(&lStack_8);
  lVar4 = FUN_0101f278(uVar3,lStack_8,*(undefined8 *)(lStack_8 + -0x18));
  puVar5 = *(undefined1 **)(lVar4 + 0x18);
  if (puVar5 < *(undefined1 **)(lVar4 + 0x10)) {
    *(undefined1 **)(lVar4 + 0x18) = puVar5 + 1;
    *puVar5 = 10;
  }
  else {
    lVar4 = FUN_0101f140(lVar4,10);
  }
  uVar3 = FUN_005debd0(lVar4,"  Host CPU: ");
  FUN_0101f278(uVar3,puStack_10,*(undefined8 *)(puStack_10 + -0x18));
  if ((undefined8 *)(lStack_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    func_0x00fe3c0c((undefined8 *)(lStack_8 + -0x18),auStack_18);
  }
  puVar5 = *(undefined1 **)(lVar2 + 0x18);
  if (puVar5 < *(undefined1 **)(lVar2 + 0x10)) {
    *(undefined1 **)(lVar2 + 0x18) = puVar5 + 1;
    *puVar5 = 10;
  }
  else {
    FUN_0101f140(lVar2,10);
  }
  if ((undefined8 *)(puStack_10 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
    return;
  }
  func_0x00fe3c0c(puStack_10 + -0x18,&lStack_8);
  return;
}

