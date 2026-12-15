// 功能：功能未能确认；可见将 1 写入 lVar3 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00f658c8
// address: 0xf658c8
// body: available
// range: 0xf658c8-0xf65ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f658c8(undefined8 *param_1,undefined8 param_2,char *param_3)

{
  char cVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  
  param_1[0x11] = param_2;
  puVar4 = (undefined8 *)*param_1;
  if ((code *)puVar4[2] == (code *)&LAB_00f656e8) {
    cVar1 = *param_3;
  }
  else {
    cVar1 = (*(code *)puVar4[2])(param_1,param_3);
    puVar4 = (undefined8 *)*param_1;
  }
  *(char *)(param_1 + 1) = cVar1;
  if ((code *)*puVar4 == (code *)&LAB_00f656d8) {
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = '\0';
  }
  else {
    uVar9 = 0;
    cVar1 = (*(code *)*puVar4)(param_1,param_3);
    if (*(char *)(param_1 + 1) == '\0') {
      if (cVar1 == '\0') {
        return;
      }
      goto LAB_00f659dc;
    }
  }
  plVar5 = (long *)param_1[3];
  if (plVar5 == (long *)param_1[2]) {
    plVar7 = plVar5 + *(uint *)((long)param_1 + 0x24);
    plVar6 = plVar7;
    if (plVar5 == plVar7) goto LAB_00f65acc;
    plVar6 = plVar5;
    if (*plVar5 + 2U < 2) goto LAB_00f65a70;
LAB_00f65a98:
    plVar5 = plVar5 + *(uint *)((long)param_1 + 0x24);
  }
  else {
    plVar7 = plVar5 + *(uint *)(param_1 + 4);
    plVar6 = plVar7;
    if (plVar5 == plVar7) {
LAB_00f65acc:
      plVar7 = plVar6;
      plVar5 = plVar6;
    }
    else {
      plVar6 = plVar5;
      if (*plVar5 + 2U < 2) {
LAB_00f65a70:
        do {
          plVar6 = plVar6 + 1;
          if (plVar7 == plVar6) break;
        } while (*plVar6 + 2U < 2);
        if (plVar5 == (long *)param_1[2]) goto LAB_00f65a98;
      }
      else {
      }
      plVar5 = plVar5 + *(uint *)(param_1 + 4);
    }
  }
  uVar9 = 0;
joined_r0x00f65990:
  if (plVar6 != plVar5) {
    plVar8 = (long *)*plVar6;
    if ((*(code **)(*plVar8 + 0x18) != (code *)&UNK_00f656f0) &&
       (cVar2 = (**(code **)(*plVar8 + 0x18))(plVar8,param_3), cVar2 != '\0')) {
      uVar9 = uVar9 | plVar8[1];
    }
    do {
      plVar6 = plVar6 + 1;
      if (plVar7 == plVar6) break;
    } while (*plVar6 + 2U < 2);
    goto joined_r0x00f65990;
  }
  if ((uVar9 == 0) && (cVar1 == '\0')) {
    return;
  }
LAB_00f659dc:
  lVar3 = FUN_00f8d998(param_2);
  if (cVar1 != '\0') {
    *(undefined1 *)(lVar3 + 0x38) = 1;
  }
  *(ulong *)(lVar3 + 0x30) = *(ulong *)(lVar3 + 0x30) | uVar9;
  return;
}

