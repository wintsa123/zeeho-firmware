// 功能：功能未能确认；可见将 param_3 写入 lVar2 偏移 0x78 处的操作。
// rea decompile_all
// name: FUN_002b7da0
// address: 0x2b7da0
// body: available
// range: 0x2b7da0-0x2b805f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b7df4 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b7e38 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8014 to 0x2b6440 FUN_002b6440 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b8048 to 0x2b8dc0 FUN_002b8dc0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b7da0(long param_1,int param_2,undefined4 param_3,int param_4,undefined8 param_5)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  ulong uVar12;
  long lVar13;
  
  if (param_2 == 0x824a) {
    uVar11 = 0x10;
    uVar4 = *(uint *)(param_1 + 0x257c0);
  }
  else {
    if (param_2 != 0x8249) {
      FUN_002b8d80(param_1,1,0xf7);
      return;
    }
    uVar11 = 8;
    uVar4 = *(uint *)(param_1 + 0x257c0);
  }
  if (uVar4 < 0x3f) {
    uVar12 = (ulong)param_4;
    if (param_4 < 0) {
      uVar12 = FUN_0053e920(param_5,0x400);
    }
    if (uVar12 < 0x400) {
      lVar2 = param_1 + 0x13bb0;
      uVar4 = *(uint *)(param_1 + 0x257c0);
      lVar13 = (ulong)(uVar4 + 1) * 0x470;
      lVar5 = (ulong)uVar4 * 0x470;
      lVar9 = lVar2 + lVar13;
      puVar10 = (undefined8 *)(lVar2 + lVar13 + 0x10);
      puVar6 = (undefined8 *)(lVar2 + lVar5 + 0x10);
      lVar3 = lVar2 + lVar5;
      uVar7 = puVar6[1];
      *puVar10 = *puVar6;
      puVar10[1] = uVar7;
      uVar7 = puVar6[3];
      puVar10[2] = puVar6[2];
      puVar10[3] = uVar7;
      puVar10[4] = puVar6[4];
      uVar7 = *(undefined8 *)(lVar3 + 0x40);
      *(undefined8 *)(lVar9 + 0x38) = *(undefined8 *)(lVar3 + 0x38);
      *(undefined8 *)(lVar9 + 0x40) = uVar7;
      *(undefined8 *)(lVar9 + 0x48) = *(undefined8 *)(lVar3 + 0x48);
      *(undefined4 *)(lVar9 + 0x50) = *(undefined4 *)(lVar3 + 0x50);
      lVar9 = *(long *)(lVar2 + lVar5 + 0x58);
      if ((lVar9 != 0) && (puVar10 = (undefined8 *)(lVar9 + -0x10), puVar10 != (undefined8 *)0x0)) {
        do {
          puVar6 = (undefined8 *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),0x20);
          if (puVar6 == (undefined8 *)0x0) goto LAB_002b8028;
          uVar7 = puVar10[1];
          *puVar6 = *puVar10;
          puVar6[1] = uVar7;
          uVar7 = puVar10[3];
          puVar6[2] = puVar10[2];
          puVar6[3] = uVar7;
          FUN_0053b240(lVar2 + lVar13 + 0x58);
          plVar1 = puVar10 + 2;
          puVar10 = (undefined8 *)(*plVar1 + -0x10);
        } while ((*plVar1 != 0) && (puVar10 != (undefined8 *)0x0));
      }
      puVar10 = *(undefined8 **)(param_1 + 0x13bb0 + (ulong)uVar4 * 0x470 + 0x68);
      while( true ) {
        if ((puVar10 == (undefined8 *)0x0) || (puVar10 + -2 == (undefined8 *)0x0)) {
          uVar4 = *(int *)(param_1 + 0x257c0) + 1;
          *(uint *)(param_1 + 0x257c0) = uVar4;
          lVar9 = (ulong)uVar4 * 0x470;
          lVar2 = param_1 + 0x13bb0 + lVar9;
          *(undefined4 *)(lVar2 + 0x78) = param_3;
          *(undefined4 *)(lVar2 + 0x7c) = uVar11;
          FUN_0053e980(param_1 + 0x13bb0 + lVar9 + 0x80,0x400,param_5);
          FUN_002b6440(param_1,uVar11,0x80,param_3,8,uVar12 & 0xffffffff,param_5);
          return;
        }
        puVar6 = (undefined8 *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),0x20);
        if (puVar6 == (undefined8 *)0x0) break;
        uVar7 = puVar10[-1];
        *puVar6 = puVar10[-2];
        puVar6[1] = uVar7;
        uVar7 = puVar10[1];
        puVar6[2] = *puVar10;
        puVar6[3] = uVar7;
        FUN_0053b240(param_1 + 0x13bb0 + (ulong)(uVar4 + 1) * 0x470 + 0x68);
        puVar10 = (undefined8 *)*puVar10;
      }
LAB_002b8028:
      FUN_002b8dc0(param_1,2);
      return;
    }
    uVar8 = 0xfb;
    uVar7 = 2;
  }
  else {
    uVar8 = 0xfd;
    uVar7 = 4;
  }
  FUN_002b8d80(param_1,uVar7,uVar8);
  return;
}

