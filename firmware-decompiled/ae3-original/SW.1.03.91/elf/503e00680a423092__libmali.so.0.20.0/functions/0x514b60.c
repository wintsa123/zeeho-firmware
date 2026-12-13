// 功能：功能未能确认；检查条件 *param_5 != 0。
// rea decompile_all
// name: FUN_00514b60
// address: 0x514b60
// body: available
// range: 0x514b60-0x514e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x514d0c to 0x4c0c80 FUN_004c0c80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x514e7c to 0x430b80 FUN_00430b80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00514b60(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long *param_5,
            int param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  uVar2 = FUN_003e3720(*(undefined8 *)(param_3 + 8));
  cVar1 = FUN_004c0960(param_1);
  if (cVar1 == '\0') {
    lVar4 = FUN_0050acc0(param_1,5);
    if (lVar4 == 0) {
      return 0;
    }
    uVar3 = FUN_0050b440(2,9);
    lVar5 = thunk_FUN_004cc460(param_1,param_2,uVar3,lVar4);
    if (lVar5 == 0) {
      return 0;
    }
    lVar4 = thunk_FUN_004cc2a0(param_1,param_2,0x10202,lVar4);
    if (lVar4 == 0) {
      return 0;
    }
    lVar6 = FUN_004ca5a0(param_1,param_2,*(long *)(param_4 + 0x48) << 3,1,2);
    if (lVar6 == 0) {
      return 0;
    }
    lVar4 = FUN_004c0c80(param_1,param_2,0,0x10202,lVar4,lVar6);
    if (lVar4 == 0) {
      return 0;
    }
    lVar4 = FUN_004c0c80(param_1,param_2,0xfa,0x7010303,lVar5,lVar4);
  }
  else {
    lVar4 = FUN_004c09a0(param_1,param_2,0xd,0);
    if (lVar4 == 0) {
      return 0;
    }
    lVar5 = FUN_004ca5a0(param_1,param_2,*(undefined8 *)(param_4 + 0x48),1,2);
    if (lVar5 == 0) {
      return 0;
    }
    lVar4 = FUN_0052e160(param_1,param_2,0x7010303,lVar5,lVar4);
  }
  if ((lVar4 != 0) &&
     (lVar5 = FUN_004ca5a0(param_1,param_2,*(undefined4 *)(param_4 + 0x50),1,3), lVar5 != 0)) {
    if (*param_5 != 0) {
      lVar6 = FUN_004c0be0(param_1,param_2,0x3c,0x10302);
      *param_5 = lVar6;
      if (lVar6 == 0) {
        return 0;
      }
      lVar5 = FUN_004d1720(param_1,param_2,0,0x10302,lVar5,lVar6);
      if (lVar5 == 0) {
        return 0;
      }
      *param_5 = 0;
    }
    lVar4 = FUN_004c0c80(param_1,param_2,0,0x7010303,lVar4,lVar5);
    if (lVar4 != 0) {
      if (param_6 == 0xea) {
        uVar7 = FUN_00430b80(param_1,param_2,uVar2,0xea,lVar4);
        return uVar7;
      }
      if (param_6 == 0xe9) {
        lVar4 = FUN_00430b80(param_1,param_2,uVar2,0xe9,lVar4);
        if (lVar4 != 0) {
          uVar3 = FUN_0050b460(uVar2);
          lVar5 = FUN_004ca5a0(param_1,param_2,0xffffffffffffffff,1,uVar3);
          if (lVar5 != 0) {
            param_6 = 0;
            goto LAB_00514cec;
          }
        }
      }
      else {
        uVar3 = FUN_0050b460(uVar2);
        lVar5 = FUN_004ca5a0(param_1,param_2,0,1,uVar3);
        if (lVar5 != 0) {
LAB_00514cec:
          uVar7 = FUN_004c0c80(param_1,param_2,param_6,uVar2,lVar4,lVar5);
          return uVar7;
        }
      }
    }
  }
  return 0;
}

