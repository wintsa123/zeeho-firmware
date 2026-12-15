// 功能：功能未能确认；检查条件 param_4 < 0。
// rea decompile_all
// name: FUN_002b81a0
// address: 0x2b81a0
// body: available
// range: 0x2b81a0-0x2b84e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b8284 to 0x28f4e0 FUN_0028f4e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b82a4 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b82f4 to 0x2e5c20 FUN_002e5c20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8348 to 0x2e3860 FUN_002e3860 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8388 to 0x2a0320 FUN_002a0320 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b83b0 to 0x280360 FUN_00280360 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b83d8 to 0x29e160 FUN_0029e160 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8400 to 0x29b400 FUN_0029b400 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8428 to 0x25d260 FUN_0025d260 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8450 to 0x3a4640 FUN_003a4640 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8478 to 0x28f400 FUN_0028f400 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b84a0 to 0x2cfd40 FUN_002cfd40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not esta
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_002b81a0(long param_1,uint param_2,undefined4 param_3,int param_4,long param_5)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  
  if (param_4 < 0) {
    if (param_5 != 0) {
      lVar3 = FUN_0053e920(param_5,0x100);
      uVar2 = lVar3 + 1;
      goto LAB_002b81cc;
    }
  }
  else {
    uVar2 = (ulong)(param_4 + 1);
LAB_002b81cc:
    if (0x100 < uVar2) {
      FUN_002b8d80(param_1,2,0xfc);
      return;
    }
    iVar1 = (int)uVar2;
    if ((0 < iVar1) && (param_5 != 0)) {
      lVar3 = FUN_003a45c0(*(undefined8 *)(param_1 + 8),(long)iVar1);
      if (lVar3 == 0) {
        lVar3 = 0;
        FUN_002b8d80(param_1,6,1);
      }
      else {
        FUN_0053e980(lVar3,(long)(iVar1 + -1),param_5);
        *(undefined1 *)(lVar3 + iVar1 + -1) = 0;
      }
      goto LAB_002b8228;
    }
  }
  lVar3 = 0;
LAB_002b8228:
  if (param_2 == 0x82e3) {
    FUN_0029b400(param_1,param_3,lVar3,FUN_002b61a0);
    return;
  }
  if (param_2 < 0x82e4) {
    if (param_2 == 0x82e0) {
      FUN_0025d260(param_1,param_3,lVar3,FUN_002b61a0);
      return;
    }
    if (param_2 < 0x82e1) {
      if (param_2 == 0x1702) {
        FUN_002cfd40(param_1,param_3,lVar3,FUN_002b61a0);
        return;
      }
      if (param_2 == 0x8074) {
        FUN_002e3860(param_1,param_3,lVar3,FUN_002b61a0);
        return;
      }
    }
    else {
      if (param_2 == 0x82e1) {
        FUN_0028f400(param_1,param_3,lVar3,FUN_002b61a0);
        return;
      }
      if (param_2 == 0x82e2) {
        FUN_0028f4e0(param_1,param_3,lVar3,FUN_002b61a0);
        return;
      }
    }
  }
  else {
    if (param_2 == 0x8d40) {
      FUN_00280360(param_1,param_3,lVar3,FUN_002b61a0);
      return;
    }
    if (param_2 < 0x8d41) {
      if (param_2 == 0x82e4) {
        FUN_00290e80(param_1,param_3,lVar3,FUN_002b61a0);
        return;
      }
      if (param_2 == 0x82e6) {
        FUN_002a0320(param_1,param_3,lVar3,FUN_002b61a0);
        return;
      }
    }
    else {
      if (param_2 == 0x8d41) {
        FUN_0029e160(param_1,param_3,lVar3,FUN_002b61a0);
        return;
      }
      if (param_2 == 0x8e22) {
        FUN_002e5c20(param_1,param_3,lVar3,FUN_002b61a0);
        return;
      }
    }
  }
  FUN_002b8d80(param_1,1,0xf6);
  FUN_003a4640(lVar3);
  return;
}

