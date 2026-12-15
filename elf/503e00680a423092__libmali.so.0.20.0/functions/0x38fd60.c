// 功能：功能未能确认；可见将 0 写入 lVar7 偏移 0x78 处的操作。
// rea decompile_all
// name: FUN_0038fd60
// address: 0x38fd60
// body: available
// range: 0x38fd60-0x38fe9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0038fd60(long param_1,undefined4 param_2,long *param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 local_8;
  
  local_8 = 0;
  lVar7 = *(long *)(param_1 + 0x10);
  iVar5 = FUN_003a1f40(&local_8,*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x60));
  uVar3 = local_8;
  if (iVar5 == 0) {
    lVar6 = *(long *)(param_1 + 0x18);
    uVar2 = *(undefined4 *)(param_1 + 0x68);
    uVar8 = *(undefined8 *)(lVar7 + 0x60);
    lVar7 = FUN_003a45c0(lVar6 + 0x84640,0x80);
    if (lVar7 != 0) {
      lVar1 = lVar7 + 0x50;
      iVar5 = FUN_003a3620(uVar3,lVar1,uVar8,uVar2);
      if (iVar5 == 0) {
        FUN_0053b320(*(undefined8 *)(lVar6 + 0x88f30),uVar8);
        uVar4 = FUN_003a39e0(lVar1,0);
        iVar5 = FUN_00391d80(lVar7,lVar6,param_2,uVar4,uVar3,&PTR_FUN_0134ba10,FUN_0038fb00);
        if (iVar5 == 0) {
          *(undefined8 *)(lVar7 + 0x60) = uVar8;
          *(undefined1 *)(lVar7 + 0x78) = 0;
          *(undefined8 *)(lVar7 + 0x68) = 0;
          *(undefined8 *)(lVar7 + 0x70) = 0;
          *param_3 = lVar7;
          return 0;
        }
        FUN_003a37a0(lVar1);
        FUN_0053b380(*(undefined8 *)(lVar6 + 0x88f30),uVar8);
      }
      FUN_003a4640(lVar7);
    }
    iVar5 = 2;
  }
  *param_3 = 0;
  return iVar5;
}

