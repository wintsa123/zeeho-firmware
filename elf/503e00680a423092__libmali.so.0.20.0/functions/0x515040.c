// 功能：功能未能确认；根据 *(undefined4 *)(param_3 + 0x30) 分派处理分支。
// rea decompile_all
// name: FUN_00515040
// address: 0x515040
// body: available
// range: 0x515040-0x5151ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5150d8 to 0x4c0be0 FUN_004c0be0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x515170 to 0x4c13a0 thunk_FUN_004d33e0 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x515190 to 0x430540 FUN_00430540 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00515040(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  switch(*(undefined4 *)(param_3 + 0x30)) {
  case 0xa7:
    uVar5 = FUN_00430540(param_1,param_2,param_4);
    return uVar5;
  case 0xa8:
    uVar2 = *(undefined4 *)(param_4 + 0x44);
    uVar1 = FUN_0050b460(uVar2);
    uVar2 = FUN_0050b4a0(uVar2);
    lVar3 = FUN_004ccfc0(param_1,param_2,uVar2,uVar1);
    if (lVar3 == 0) {
      return 0;
    }
    lVar4 = FUN_004c0be0(param_1,param_2,0x95,*(undefined4 *)(param_4 + 0x44),param_4);
    if (lVar4 == 0) {
      return 0;
    }
    uVar2 = FUN_0050b420(1,uVar1,uVar2);
    uVar5 = thunk_FUN_004d33e0(param_1,param_2,0x1a,uVar2,10,lVar4,lVar3);
    return uVar5;
  case 0xa9:
  case 0xaa:
    uVar2 = FUN_0050b4a0(*(undefined4 *)(param_4 + 0x44));
    uVar5 = 2;
    break;
  case 0xab:
  case 0xac:
    uVar2 = FUN_0050b4a0(*(undefined4 *)(param_4 + 0x44));
    uVar5 = 4;
    break;
  default:
    return 0;
  }
  uVar2 = FUN_0050b420(uVar5,2,uVar2);
  uVar5 = FUN_004c0be0(param_1,param_2,0x2b,uVar2,param_4);
  return uVar5;
}

