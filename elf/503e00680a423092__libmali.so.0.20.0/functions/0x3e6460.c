// 功能：功能未能确认；函数体调用了 FUN_004cc620、FUN_004c1ce0。
// rea decompile_all
// name: FUN_003e6460
// address: 0x3e6460
// body: available
// range: 0x3e6460-0x3e65f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3e65d8 to 0x4d1800 FUN_004d1800 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003e6460(long param_1,undefined8 param_2)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  
  lVar3 = FUN_004cc620(param_1,param_2,0x150,0x10202);
  if (lVar3 != 0) {
    cVar1 = FUN_004c1ce0(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x298));
    if (cVar1 != '\0') {
      return lVar3;
    }
    lVar4 = FUN_0043bbe0(param_1,param_2,0xb,0,0x10101);
    if ((lVar4 != 0) && (lVar4 = FUN_004d1660(param_1,param_2,0x2d,0x10201,lVar4), lVar4 != 0)) {
      uVar2 = FUN_0050b440(2,1);
      lVar5 = FUN_0050aee0(param_1,"gl_mali_PrimitiveID",1);
      uVar7 = 0x102;
      if (**(int **)(*(long *)(lVar5 + 0x70) + 0x10) != 2) {
        uVar7 = 0x10a;
      }
      lVar5 = thunk_FUN_004cc0e0(param_1,param_2,uVar2,lVar5,0x102);
      if (((lVar5 != 0) && (lVar6 = FUN_004ca5a0(param_1,param_2,8,1,2), lVar6 != 0)) &&
         (lVar5 = FUN_004c0c80(param_1,param_2,uVar7,0x10202,lVar5,lVar6), lVar5 != 0)) {
        lVar3 = FUN_004d1800(param_1,param_2,0xb6,0x10202,lVar3,lVar5,lVar4);
        return lVar3;
      }
    }
  }
  return 0;
}

