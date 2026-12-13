// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_0043cac0
// address: 0x43cac0
// body: available
// range: 0x43cac0-0x43ce87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43cd28 to 0x4c0c80 FUN_004c0c80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43cd74 to 0x52de40 FUN_0052de40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43cdc0 to 0x52dfc0 FUN_0052dfc0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043cac0(long param_1,undefined8 param_2,long param_3,long param_4,byte param_5)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  uVar3 = FUN_0050b440(2,9);
  bVar1 = *(byte *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 0x12);
  if (param_5 < bVar1) {
    cVar2 = FUN_004c0940(param_1);
    if (cVar2 != '\0') {
      lVar4 = 0;
      if ((*(int *)(param_1 + 0x90) == 1) &&
         (*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 0x14) == '\0')) {
        uVar7 = FUN_004c0160(*(undefined8 *)(param_4 + 0x38),"srt_index");
        lVar4 = FUN_004ca5a0(param_1,param_2,uVar7,1,2);
        if (lVar4 == 0) {
          return 0;
        }
      }
      lVar4 = FUN_004c09a0(param_1,param_2,5,lVar4);
      if (lVar4 == 0) {
        return 0;
      }
      uVar7 = FUN_0052de40(param_1,param_2,param_3,lVar4);
      return uVar7;
    }
    lVar4 = FUN_0050acc0(param_1,2);
    if (lVar4 == 0) {
      return 0;
    }
    lVar5 = thunk_FUN_004cc460(param_1,param_2,uVar3,lVar4);
    if (lVar5 == 0) {
      return 0;
    }
    lVar4 = thunk_FUN_004cc2a0(param_1,param_2,0x10202,lVar4);
    if (lVar4 == 0) {
      return 0;
    }
    if (param_3 != 0) {
      lVar6 = FUN_004ca5a0(param_1,param_2,4,1,2);
      if (lVar6 == 0) {
        return 0;
      }
      lVar6 = FUN_004c0c80(param_1,param_2,0xc,0x10202,param_3,lVar6);
      if (lVar6 == 0) {
        return 0;
      }
      lVar4 = FUN_004c0c80(param_1,param_2,0,0x10202,lVar4,lVar6);
      if (lVar4 == 0) {
        return 0;
      }
    }
  }
  else {
    cVar2 = FUN_004c0960();
    if (cVar2 != '\0') {
      lVar4 = 0;
      if ((*(int *)(param_1 + 0x90) == 1) &&
         (*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 0x14) == '\0')) {
        uVar7 = FUN_004c0160(*(undefined8 *)(param_4 + 0x38),"srt_index");
        lVar4 = FUN_004ca5a0(param_1,param_2,uVar7,1,2);
        if (lVar4 == 0) {
          return 0;
        }
      }
      lVar4 = FUN_004c09a0(param_1,param_2,5,lVar4);
      if (lVar4 == 0) {
        return 0;
      }
      uVar7 = FUN_0052dfc0(param_1,param_2,param_3,lVar4);
      return uVar7;
    }
    lVar4 = FUN_0050acc0(param_1,1);
    if (lVar4 == 0) {
      return 0;
    }
    lVar5 = thunk_FUN_004cc460(param_1,param_2,uVar3,lVar4);
    if (lVar5 == 0) {
      return 0;
    }
    lVar4 = thunk_FUN_004cc2a0(param_1,param_2,0x10202,lVar4);
    if (lVar4 == 0) {
      return 0;
    }
    if (param_3 != 0) {
      uVar7 = 8;
      if (bVar1 == 0) {
        uVar7 = 0x10;
      }
      lVar6 = FUN_004ca5a0(param_1,param_2,uVar7,1,2);
      if (lVar6 == 0) {
        return 0;
      }
      lVar6 = FUN_004c0c80(param_1,param_2,0xc,0x10202,param_3,lVar6);
      if (lVar6 == 0) {
        return 0;
      }
      lVar4 = FUN_004c0c80(param_1,param_2,0,0x10202,lVar4,lVar6);
      if (lVar4 == 0) {
        return 0;
      }
    }
    if (param_5 != 0) {
      uVar3 = 0x7010303;
      goto LAB_0043cd14;
    }
    lVar6 = FUN_004ca5a0(param_1,param_2,8,1,2);
    if (lVar6 == 0) {
      return 0;
    }
    lVar4 = FUN_004c0c80(param_1,param_2,0,uVar3,lVar4,lVar6);
    if (lVar4 == 0) {
      return 0;
    }
  }
  uVar3 = 0x10202;
LAB_0043cd14:
  uVar7 = FUN_004c0c80(param_1,param_2,0xfa,uVar3,lVar5,lVar4);
  return uVar7;
}

