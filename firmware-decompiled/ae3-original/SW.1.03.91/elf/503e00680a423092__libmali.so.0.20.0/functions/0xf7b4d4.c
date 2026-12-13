// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00f7b4d4
// address: 0xf7b4d4
// body: available
// range: 0xf7b4d4-0xf7b6a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f7b4d4(long param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  FUN_00f65654(*(undefined8 *)(param_1 + 0x100),param_2,0);
  switch(param_3) {
  case 0:
  case 10:
  case 0xc:
  case 0xf:
  case 0x11:
  case 0x13:
  case 0x15:
  case 0x17:
    uVar2 = 0;
    break;
  case 1:
    iVar1 = FUN_00f9b570(param_2);
    if (iVar1 == 0) {
      iVar1 = 2;
    }
    else if (iVar1 == 1) {
      iVar1 = 2;
    }
    goto LAB_00f7b5c8;
  case 2:
  case 0x10:
    iVar1 = FUN_00f9b570(param_2);
    if ((iVar1 == 0) || (iVar1 == 1)) {
      iVar1 = 10;
    }
    else if (iVar1 == 2) {
      iVar1 = 10;
    }
    goto LAB_00f7b5c8;
  case 3:
  case 5:
    iVar1 = FUN_00f9b570(param_2);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    FUN_00f9b454(param_2,iVar1);
    return 1;
  case 4:
    iVar1 = FUN_00f9b570(param_2);
    if (((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) {
      iVar1 = 6;
    }
    else if (iVar1 == 10) {
      iVar1 = 6;
    }
    goto LAB_00f7b5c8;
  case 6:
    iVar1 = FUN_00f9b570(param_2);
LAB_00f7b5c8:
    FUN_00f9b454(param_2,iVar1);
switchD_00f7b51c_caseD_e:
    uVar2 = 1;
    break;
  case 7:
    iVar1 = FUN_00f9b570(param_2);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    FUN_00f9b454(param_2,iVar1);
    uVar2 = 10;
    goto LAB_00f7b57c;
  case 8:
    uVar2 = 1;
    goto LAB_00f7b57c;
  case 9:
    FUN_00f9b5d0(param_2,2);
    uVar2 = 1;
    break;
  case 0xb:
    FUN_00f9b5d0(param_2,1);
    uVar2 = 1;
    break;
  case 0xd:
    FUN_00f9b2dc(param_2,0);
    uVar2 = 1;
    *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) & 0xef;
    break;
  default:
    goto switchD_00f7b51c_caseD_e;
  case 0x12:
    FUN_00f9b5d0(param_2,3);
    uVar2 = 1;
    break;
  case 0x14:
  case 0x16:
    uVar2 = 2;
LAB_00f7b57c:
    FUN_00f9b2dc(param_2,uVar2);
    *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | 0x10;
    return 1;
  }
  return uVar2;
}

