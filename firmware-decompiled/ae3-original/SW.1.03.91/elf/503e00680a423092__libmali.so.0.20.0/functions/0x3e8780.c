// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_003e8780
// address: 0x3e8780
// body: available
// range: 0x3e8780-0x3e8ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3e8844 to 0x4c0c80 FUN_004c0c80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3e8988 to 0x4c0c80 FUN_004c0c80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3e89bc to 0x4c0c80 FUN_004c0c80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3e89f0 to 0x4c0c80 FUN_004c0c80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3e8a24 to 0x4c0c80 FUN_004c0c80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3e8ab4 to 0x3ed560 FUN_003ed560 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003e8780(long param_1,int param_2,int param_3,int param_4,int param_5,int param_6,long param_7,
            long param_8,undefined8 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  uVar1 = FUN_0050b4a0(*(undefined4 *)(param_7 + 0x44));
  uVar2 = FUN_0050b460(*(undefined4 *)(param_7 + 0x44));
  if (param_3 == 0 && param_5 == 0) {
    if (param_2 - 3U < 2) {
LAB_003e885c:
      lVar5 = 0;
    }
    else {
      lVar5 = 0;
      if (param_4 == 0 && param_6 == 0) {
        uVar3 = FUN_003ed560(0,param_1,uVar1,uVar2);
        return uVar3;
      }
    }
joined_r0x003e8864:
    lVar4 = param_7;
    if (param_4 == 0) {
      lVar4 = FUN_003ed560(0,param_1,uVar1,uVar2);
      goto joined_r0x003e8910;
    }
  }
  else {
    if (param_3 == 0) {
      if ((param_5 != 0) || (lVar5 = 0, param_4 != param_6)) {
        if (param_5 != 0) {
          lVar4 = 0;
          goto LAB_003e8a58;
        }
        goto LAB_003e885c;
      }
      goto joined_r0x003e8864;
    }
    lVar4 = FUN_003e7d60(param_1,param_3,param_4,param_7,param_8,param_9);
    if (lVar4 == 0) {
      return 0;
    }
    if ((param_3 != param_5) || (lVar5 = lVar4, param_4 != param_6)) {
      if (param_5 == 0) {
        lVar5 = 0;
      }
      else {
LAB_003e8a58:
        lVar5 = FUN_003e7d60(param_1,param_5,param_6,param_7,param_8,param_9);
        if (lVar5 == 0) {
          return 0;
        }
        if (param_3 == 0) goto joined_r0x003e8864;
      }
    }
    lVar4 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),5,
                         *(undefined4 *)(lVar4 + 0x44),param_7,lVar4);
joined_r0x003e8910:
    if (lVar4 == 0) {
      return 0;
    }
  }
  if (param_5 == 0) {
    lVar5 = param_8;
    if (param_6 != 0) goto code_r0x003e8940;
    lVar5 = FUN_003ed560(0,param_1,uVar1,uVar2);
  }
  else {
    lVar5 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),5,
                         *(undefined4 *)(lVar5 + 0x44),param_8,lVar5);
  }
  if (lVar5 == 0) {
    return 0;
  }
code_r0x003e8940:
  switch(param_2) {
  case 0:
    uVar3 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),1,
                         *(undefined4 *)(lVar5 + 0x44),lVar4,lVar5);
    return uVar3;
  case 1:
    uVar3 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),10,
                         *(undefined4 *)(lVar5 + 0x44),lVar4,lVar5);
    return uVar3;
  case 2:
    uVar3 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),10,
                         *(undefined4 *)(lVar5 + 0x44),lVar5,lVar4);
    return uVar3;
  case 3:
    uVar3 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0xa1,
                         *(undefined4 *)(param_7 + 0x44),param_7,param_8);
    return uVar3;
  default:
    uVar3 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x20),0x9f,
                         *(undefined4 *)(param_7 + 0x44),param_7,param_8);
    return uVar3;
  }
}

