// 功能：功能未能确认；可见将 param_3 写入 lVar6 偏移 0x60 处的操作。
// rea decompile_all
// name: FUN_00390080
// address: 0x390080
// body: available
// range: 0x390080-0x3901d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00390080(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 local_8;
  
  lVar5 = FUN_003a45c0(param_1 + 0x84640,0x70);
  if (lVar5 != 0) {
    local_8 = 0;
    iVar4 = FUN_003a1f40(&local_8,param_1,param_2);
    uVar2 = local_8;
    if ((iVar4 == 0) && (lVar6 = FUN_003a45c0(param_1 + 0x84640,0x80), lVar6 != 0)) {
      lVar1 = lVar6 + 0x50;
      iVar4 = FUN_003a3620(uVar2,lVar1,param_3,param_4);
      if (iVar4 == 0) {
        FUN_0053b320(*(undefined8 *)(param_1 + 0x88f30),param_3);
        uVar3 = FUN_003a39e0(lVar1,0);
        iVar4 = FUN_00391d80(lVar6,param_1,1,uVar3,uVar2,&PTR_FUN_0134ba10,FUN_0038fb00);
        if (iVar4 == 0) {
          *(undefined8 *)(lVar6 + 0x60) = param_3;
          *(undefined1 *)(lVar6 + 0x78) = 0;
          *(undefined8 *)(lVar6 + 0x68) = 0;
          *(undefined8 *)(lVar6 + 0x70) = 0;
          FUN_0039f1c0(lVar5,lVar6,param_1,FUN_0038fd60,FUN_0038fb60,param_2);
          *(undefined4 *)(lVar5 + 0x68) = param_4;
          return lVar5;
        }
        FUN_003a37a0(lVar1);
        FUN_0053b380(*(undefined8 *)(param_1 + 0x88f30),param_3);
      }
      FUN_003a4640(lVar6);
    }
    FUN_003a4640(lVar5);
  }
  return 0;
}

