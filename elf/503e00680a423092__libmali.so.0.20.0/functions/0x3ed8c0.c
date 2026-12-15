// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_003ed8c0
// address: 0x3ed8c0
// body: available
// range: 0x3ed8c0-0x3edb7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3ed934 to 0x4c0be0 FUN_004c0be0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3ed988 to 0x4c0c80 FUN_004c0c80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3edabc to 0x4ca5a0 FUN_004ca5a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3edae4 to 0x4c0c80 FUN_004c0c80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3edb44 to 0x4c0c80 FUN_004c0c80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003ed8c0(long param_1,undefined4 param_2,long param_3,long param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  
  uVar1 = FUN_0050b460(*(undefined4 *)(param_3 + 0x44));
  uVar2 = FUN_0050b4a0(*(undefined4 *)(param_3 + 0x44));
  switch(param_2) {
  case 0:
    lVar4 = FUN_004ca5a0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0,uVar2,
                         uVar1);
    return lVar4;
  case 1:
    uVar1 = *(undefined4 *)(param_3 + 0x44);
    uVar5 = *(undefined8 *)(param_1 + 0x20);
    uVar3 = *(undefined8 *)(param_1 + 0x10);
    goto LAB_003edad4;
  case 2:
    param_4 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0x72,
                           *(undefined4 *)(param_4 + 0x44),param_4);
    if (param_4 == 0) {
      return 0;
    }
    uVar1 = *(undefined4 *)(param_3 + 0x44);
    uVar5 = *(undefined8 *)(param_1 + 0x20);
    uVar3 = *(undefined8 *)(param_1 + 0x10);
    goto LAB_003edad4;
  case 3:
    return param_3;
  case 4:
    param_3 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0x72,
                           *(undefined4 *)(param_3 + 0x44),param_3);
    if (param_3 == 0) {
      return 0;
    }
    uVar1 = *(undefined4 *)(param_3 + 0x44);
    uVar5 = *(undefined8 *)(param_1 + 0x20);
    uVar3 = *(undefined8 *)(param_1 + 0x10);
LAB_003edad4:
    lVar4 = FUN_004c0c80(uVar3,uVar5,0x6e,uVar1,param_3,param_4);
    return lVar4;
  case 5:
    return param_4;
  case 6:
    lVar4 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0x76,
                         *(undefined4 *)(param_3 + 0x44),param_3,param_4);
    return lVar4;
  case 7:
    uVar1 = *(undefined4 *)(param_3 + 0x44);
    uVar5 = *(undefined8 *)(param_1 + 0x20);
    uVar3 = *(undefined8 *)(param_1 + 0x10);
    goto LAB_003ed978;
  case 8:
    param_4 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0x73,
                           *(undefined4 *)(param_3 + 0x44),param_3,param_4);
    goto joined_r0x003ed9ac;
  case 9:
    param_4 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0x76,
                           *(undefined4 *)(param_3 + 0x44),param_3,param_4);
    if (param_4 == 0) {
      return 0;
    }
    break;
  case 10:
    uVar1 = *(undefined4 *)(param_4 + 0x44);
    uVar5 = *(undefined8 *)(param_1 + 0x20);
    uVar3 = *(undefined8 *)(param_1 + 0x10);
    goto LAB_003ed924;
  case 0xb:
    param_4 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0x72,
                           *(undefined4 *)(param_4 + 0x44),param_4);
    if (param_4 == 0) {
      return 0;
    }
    uVar1 = *(undefined4 *)(param_4 + 0x44);
    uVar5 = *(undefined8 *)(param_1 + 0x20);
    uVar3 = *(undefined8 *)(param_1 + 0x10);
    goto LAB_003ed978;
  case 0xc:
    uVar1 = *(undefined4 *)(param_3 + 0x44);
    uVar5 = *(undefined8 *)(param_1 + 0x20);
    uVar3 = *(undefined8 *)(param_1 + 0x10);
    param_4 = param_3;
    goto LAB_003ed924;
  case 0xd:
    param_3 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0x72,
                           *(undefined4 *)(param_3 + 0x44),param_3);
    if (param_3 == 0) {
      return 0;
    }
    uVar1 = *(undefined4 *)(param_3 + 0x44);
    uVar5 = *(undefined8 *)(param_1 + 0x20);
    uVar3 = *(undefined8 *)(param_1 + 0x10);
LAB_003ed978:
    lVar4 = FUN_004c0c80(uVar3,uVar5,0x73,uVar1,param_3,param_4);
    return lVar4;
  case 0xe:
    param_4 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0x6e,
                           *(undefined4 *)(param_3 + 0x44),param_3,param_4);
    if (param_4 == 0) {
      return 0;
    }
    break;
  default:
    param_4 = FUN_004ca5a0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0,uVar2,
                           uVar1);
joined_r0x003ed9ac:
    if (param_4 == 0) {
      return 0;
    }
  }
  uVar1 = *(undefined4 *)(param_4 + 0x44);
  uVar5 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x10);
LAB_003ed924:
  lVar4 = FUN_004c0be0(uVar3,uVar5,0x72,uVar1,param_4);
  return lVar4;
}

