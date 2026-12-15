// 功能：功能未能确认；函数体调用了 FUN_00ea40b4、FUN_00ea357c。
// rea decompile_all
// name: FUN_00ea3728
// address: 0xea3728
// body: available
// range: 0xea3728-0xea398f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xea376c to 0xea40b4 FUN_00ea40b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xea387c to 0xea357c FUN_00ea357c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xea3894 to 0xea3e78 FUN_00ea3e78 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ea3728(long param_1,byte *param_2)

{
  byte bVar1;
  long *plVar2;
  uint uVar3;
  byte *pbVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined1 auVar8 [12];
  
  do {
    if (param_2 == (byte *)0x0) {
      return;
    }
    bVar1 = *param_2;
    if (bVar1 - 0xb < 4) {
      FUN_00ea40b4(param_1,param_2);
      return;
    }
    if (bVar1 == 0x10) {
      FUN_00ea357c(param_1,param_2);
      return;
    }
    if (bVar1 == 0x11) {
      FUN_00ea3e78(param_1,param_2);
      return;
    }
    if (*(int *)(param_2 + 8) == 0) {
      return;
    }
    plVar2 = *(long **)(param_1 + 400);
    if (plVar2 == *(long **)(param_1 + 0x198)) {
      uVar3 = *(uint *)(param_1 + 0x1a4);
      plVar6 = plVar2 + uVar3;
      if (plVar2 == plVar6) {
LAB_00ea3950:
        if (*(uint *)(param_1 + 0x1a0) <= uVar3) goto LAB_00ea37b0;
        *(uint *)(param_1 + 0x1a4) = uVar3 + 1;
        *plVar6 = (long)param_2;
        uVar3 = 1;
        lVar7 = *(long *)(param_1 + 400);
        plVar5 = (long *)(lVar7 + (ulong)(*(int *)(param_1 + 0x1a4) - 1) * 8);
        goto LAB_00ea37c4;
      }
      plVar5 = (long *)0x0;
      pbVar4 = (byte *)*plVar2;
      while (param_2 != pbVar4) {
        if (pbVar4 == (byte *)0xfffffffffffffffe) {
          plVar5 = plVar2;
        }
        plVar2 = plVar2 + 1;
        if (plVar6 == plVar2) {
          if (plVar5 == (long *)0x0) goto LAB_00ea3950;
          *plVar5 = (long)param_2;
          uVar3 = 1;
          *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + -1;
          lVar7 = *(long *)(param_1 + 400);
          goto LAB_00ea37c4;
        }
        pbVar4 = (byte *)*plVar2;
      }
      uVar3 = 0;
    }
    else {
LAB_00ea37b0:
      auVar8 = FUN_00ffdf30(param_1 + 400,param_2);
      plVar5 = auVar8._0_8_;
      uVar3 = auVar8._8_4_ & 0xff;
      lVar7 = *(long *)(param_1 + 400);
LAB_00ea37c4:
      plVar2 = plVar5;
      if (*(long *)(param_1 + 0x198) == lVar7) {
        plVar6 = (long *)(lVar7 + (ulong)*(uint *)(param_1 + 0x1a4) * 8);
      }
      else {
        plVar6 = (long *)(*(long *)(param_1 + 0x198) + (ulong)*(uint *)(param_1 + 0x1a0) * 8);
      }
    }
    if (plVar6 != plVar2) {
      lVar7 = *plVar2;
      while ((lVar7 + 2U < 2 && (plVar2 = plVar2 + 1, plVar2 != plVar6))) {
        lVar7 = *plVar2;
      }
    }
    if (uVar3 == 0) {
      return;
    }
    uVar3 = *(uint *)(param_1 + 0x148);
    if (*(uint *)(param_1 + 0x14c) <= uVar3) {
      FUN_00ffe354(param_1 + 0x140,param_1 + 0x150,0,8);
      uVar3 = *(uint *)(param_1 + 0x148);
    }
    *(byte **)(*(long *)(param_1 + 0x140) + (ulong)uVar3 * 8) = param_2;
    *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + 1;
    bVar1 = *param_2;
    if (((byte)(bVar1 - 0x12) < 2) || (bVar1 == 0x14)) {
      param_2 = *(byte **)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 8);
    }
    else {
      if (bVar1 != 0x15) {
        return;
      }
      param_2 = *(byte **)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8);
    }
  } while( true );
}

