// 功能：功能未能确认；可见将 1 写入 puVar10 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00e17520
// address: 0xe17520
// body: available
// range: 0xe17520-0xe1772b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e17520(undefined8 *param_1,long param_2)

{
  char cVar1;
  uint uVar2;
  long *plVar3;
  undefined8 uVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined1 auVar11 [12];
  long local_8;
  
  plVar3 = (long *)param_1[0xb];
  local_8 = param_2;
  if (plVar3 == (long *)param_1[0xc]) {
    uVar5 = *(uint *)((long)param_1 + 0x6c);
    plVar7 = plVar3 + uVar5;
    if (plVar3 == plVar7) {
LAB_00e176ec:
      if (*(uint *)(param_1 + 0xd) <= uVar5) goto LAB_00e17544;
      *(uint *)((long)param_1 + 0x6c) = uVar5 + 1;
      *plVar7 = param_2;
      uVar5 = 1;
      lVar8 = param_1[0xb];
      plVar9 = (long *)(lVar8 + (ulong)(*(int *)((long)param_1 + 0x6c) - 1) * 8);
      goto LAB_00e17554;
    }
    plVar9 = (long *)0x0;
    lVar8 = *plVar3;
    while (param_2 != lVar8) {
      if (lVar8 == -2) {
        plVar9 = plVar3;
      }
      plVar3 = plVar3 + 1;
      if (plVar7 == plVar3) {
        if (plVar9 == (long *)0x0) goto LAB_00e176ec;
        *plVar9 = param_2;
        uVar5 = 1;
        *(int *)(param_1 + 0xe) = *(int *)(param_1 + 0xe) + -1;
        lVar8 = param_1[0xb];
        goto LAB_00e17554;
      }
      lVar8 = *plVar3;
    }
    uVar5 = 0;
  }
  else {
LAB_00e17544:
    auVar11 = FUN_00ffdf30(param_1 + 0xb);
    plVar9 = auVar11._0_8_;
    uVar5 = auVar11._8_4_ & 0xff;
    lVar8 = param_1[0xb];
LAB_00e17554:
    plVar3 = plVar9;
    if (param_1[0xc] == lVar8) {
      plVar7 = (long *)(lVar8 + (ulong)*(uint *)((long)param_1 + 0x6c) * 8);
    }
    else {
      plVar7 = (long *)(param_1[0xc] + (ulong)*(uint *)(param_1 + 0xd) * 8);
    }
  }
  lVar8 = local_8;
  if (plVar7 != plVar3) {
    lVar6 = *plVar3;
    while ((lVar6 + 2U < 2 && (plVar3 = plVar3 + 1, plVar3 != plVar7))) {
      lVar6 = *plVar3;
    }
  }
  if (uVar5 == 0) {
    return;
  }
  puVar10 = (undefined8 *)*param_1;
  if (*(short *)(local_8 + 0x18) == 6) {
    if (*(short *)(*(long *)(local_8 + 0x28) + 0x18) == 0) {
      lVar8 = *(long *)(*(long *)(local_8 + 0x28) + 0x20);
      uVar5 = *(uint *)(lVar8 + 0x20);
      if (uVar5 < 0x41) {
        if (*(long *)(lVar8 + 0x18) != 0) {
LAB_00e176b8:
          FUN_00be1d30(param_1 + 1,&local_8);
          return;
        }
      }
      else {
        uVar2 = FUN_00fd9f6c(lVar8 + 0x18);
        if (uVar5 != uVar2) goto LAB_00e176b8;
      }
    }
  }
  else if (((*(short *)(local_8 + 0x18) != 7) ||
           (uVar4 = FUN_00bd4350(local_8,*puVar10), *(long *)(lVar8 + 0x28) == 2)) ||
          (cVar1 = FUN_00df3804(*puVar10,uVar4,**(undefined8 **)(*(long *)(lVar8 + 0x30) + 0x20)),
          cVar1 != '\0')) goto LAB_00e176b8;
  *(undefined1 *)(puVar10 + 1) = 1;
  return;
}

