// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: thunk_FUN_004c2e60
// address: 0x4c1a80
// body: available
// range: 0x4c1a80-0x4c1a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
thunk_FUN_004c2e60(undefined8 param_1,long param_2,undefined4 param_3,long param_4,
                  undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  
  puVar4 = *(undefined8 **)(*(long *)(param_2 + 0x30) + 0xb8);
  FUN_0050c500(*puVar4,param_2,1,0);
  *(undefined4 *)(param_2 + 0x68) = param_3;
  uVar2 = 0;
  switch(param_3) {
  case 1:
  case 2:
  case 3:
  case 4:
switchD_004c2ec4_caseD_1:
    iVar1 = FUN_004d4dc0(param_2,param_4);
    if (iVar1 == 0) {
      return 0;
    }
    lVar3 = FUN_0050c240(*puVar4,param_2,param_5,0);
    if (lVar3 == 0) {
      return 0;
    }
    if ((lVar3 == *(long *)(param_2 + 0x28)) && (*(long *)(lVar3 + 0x20) != 0)) {
      FUN_0050c2c0();
    }
    *(undefined4 *)(lVar3 + 0x38) = 1;
    *(undefined1 *)(*(long *)(param_2 + 0x30) + 0xcc) = 0;
    lVar3 = FUN_0050c240(*puVar4,param_2,param_6,0);
    break;
  case 5:
    if (param_4 != 0) goto switchD_004c2ec4_caseD_1;
    iVar1 = FUN_004d4dc0(param_2,0);
    if (iVar1 == 0) {
      return 0;
    }
    lVar3 = FUN_0050c240(*puVar4,param_2,param_5,0);
    break;
  case 6:
    puVar4[2] = param_2;
    iVar1 = FUN_004d4dc0(param_2,param_4);
    if (iVar1 == 0) {
      return 0;
    }
    goto LAB_004c2f44;
  default:
    goto switchD_004c2ec4_default;
  }
  if (lVar3 == 0) {
    return 0;
  }
  *(undefined4 *)(lVar3 + 0x38) = 0;
  *(undefined1 *)(*(long *)(param_2 + 0x30) + 0xcc) = 0;
LAB_004c2f44:
  *(undefined1 *)(*(long *)(param_2 + 0x30) + 0xcc) = 0;
  uVar2 = *(undefined8 *)(param_2 + 0x30);
switchD_004c2ec4_default:
  return uVar2;
}

