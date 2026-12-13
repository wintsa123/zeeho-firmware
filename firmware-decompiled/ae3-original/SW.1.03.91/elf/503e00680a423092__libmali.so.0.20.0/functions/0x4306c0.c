// 功能：功能未能确认；函数体调用了 FUN_0050b480、FUN_0050b4a0。
// rea decompile_all
// name: FUN_004306c0
// address: 0x4306c0
// body: available
// range: 0x4306c0-0x4307df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x430790 to 0x4c0d20 FUN_004c0d20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_004306c0(undefined8 param_1,undefined8 param_2,char param_3,undefined8 param_4,long param_5,
            undefined8 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
  uVar1 = *(undefined4 *)(param_5 + 0x44);
  uVar4 = 0x9a;
  iVar2 = FUN_0050b480(uVar1);
  if (iVar2 == 2) {
    uVar4 = 0x7d;
    if (param_3 == '\0') {
      uVar4 = 0x89;
    }
    uVar3 = FUN_0050b4a0(uVar1);
    lVar5 = FUN_004d3800(param_1,param_4,uVar3);
  }
  else {
    uVar3 = FUN_0050b4a0(uVar1);
    lVar5 = FUN_004d3800(param_1,param_4,uVar3);
  }
  if (lVar5 != 0) {
    uVar3 = FUN_0050b4a0(uVar1);
    lVar6 = FUN_004d3800(param_1,param_5,uVar3);
    if (lVar6 != 0) {
      uVar3 = FUN_0050b4a0(uVar1);
      lVar7 = FUN_004d3800(param_1,param_6,uVar3);
      if (lVar7 != 0) {
        uVar8 = FUN_004c0d20(param_1,param_2,uVar4,uVar1,lVar5,lVar6,lVar7);
        return uVar8;
      }
    }
  }
  return 0;
}

