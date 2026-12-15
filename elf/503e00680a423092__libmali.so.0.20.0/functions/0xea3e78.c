// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00ea3e78
// address: 0xea3e78
// body: available
// range: 0xea3e78-0xea40b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ea3e78(long param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  char *pcVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined1 auVar9 [12];
  
  if (param_2 == 0) {
    return;
  }
  plVar1 = *(long **)(param_1 + 400);
  if (plVar1 == *(long **)(param_1 + 0x198)) {
    uVar2 = *(uint *)(param_1 + 0x1a4);
    plVar6 = plVar1 + uVar2;
    if (plVar1 != plVar6) {
      plVar4 = (long *)0x0;
      lVar5 = *plVar1;
      while (param_2 != lVar5) {
        if (lVar5 == -2) {
          plVar4 = plVar1;
        }
        plVar1 = plVar1 + 1;
        if (plVar6 == plVar1) {
          if (plVar4 == (long *)0x0) goto LAB_00ea4074;
          *plVar4 = param_2;
          uVar2 = 1;
          *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + -1;
          lVar5 = *(long *)(param_1 + 400);
          goto LAB_00ea3eb8;
        }
        lVar5 = *plVar1;
      }
      uVar2 = 0;
      goto LAB_00ea3ecc;
    }
LAB_00ea4074:
    if (*(uint *)(param_1 + 0x1a0) <= uVar2) goto LAB_00ea3ea4;
    *(uint *)(param_1 + 0x1a4) = uVar2 + 1;
    *plVar6 = param_2;
    uVar2 = 1;
    lVar5 = *(long *)(param_1 + 400);
    plVar4 = (long *)(lVar5 + (ulong)(*(int *)(param_1 + 0x1a4) - 1) * 8);
  }
  else {
LAB_00ea3ea4:
    auVar9 = FUN_00ffdf30(param_1 + 400,param_2);
    plVar4 = auVar9._0_8_;
    uVar2 = auVar9._8_4_ & 0xff;
    lVar5 = *(long *)(param_1 + 400);
  }
LAB_00ea3eb8:
  plVar1 = plVar4;
  if (*(long *)(param_1 + 0x198) == lVar5) {
    plVar6 = (long *)(lVar5 + (ulong)*(uint *)(param_1 + 0x1a4) * 8);
  }
  else {
    plVar6 = (long *)(*(long *)(param_1 + 0x198) + (ulong)*(uint *)(param_1 + 0x1a0) * 8);
  }
LAB_00ea3ecc:
  if (plVar6 != plVar1) {
    lVar5 = *plVar1;
    while ((lVar5 + 2U < 2 && (plVar1 = plVar1 + 1, plVar1 != plVar6))) {
      lVar5 = *plVar1;
    }
  }
  if (uVar2 != 0) {
    uVar2 = *(uint *)(param_1 + 0x58);
    if (*(uint *)(param_1 + 0x5c) <= uVar2) {
      FUN_00ffe354(param_1 + 0x50,param_1 + 0x60,0,8);
      uVar2 = *(uint *)(param_1 + 0x58);
    }
    *(long *)(*(long *)(param_1 + 0x50) + (ulong)uVar2 * 8) = param_2;
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    FUN_00ea3728(param_1,*(undefined8 *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 8));
    FUN_00ea3990(param_1,*(undefined8 *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x28));
    FUN_00ea40b4(param_1,*(undefined8 *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x20));
    if ((9 < *(uint *)(param_2 + 8)) &&
       (puVar8 = *(undefined8 **)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x48),
       puVar8 != (undefined8 *)0x0)) {
      for (puVar7 = puVar8 + -(ulong)*(uint *)(puVar8 + 1); puVar8 != puVar7; puVar7 = puVar7 + 1) {
        pcVar3 = (char *)*puVar7;
        if ((*pcVar3 == '\x16') || (*pcVar3 == '\x17')) {
          FUN_00ea40b4(param_1,*(undefined8 *)(pcVar3 + (ulong)*(uint *)(pcVar3 + 8) * -8 + 8));
        }
      }
    }
  }
  return;
}

