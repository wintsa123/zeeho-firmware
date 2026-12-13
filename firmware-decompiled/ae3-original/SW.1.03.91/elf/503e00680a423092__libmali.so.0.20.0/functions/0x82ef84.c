// 功能：功能未能确认；检查条件 *param_5 == 0。
// rea decompile_all
// name: FUN_0082ef84
// address: 0x82ef84
// body: available
// range: 0x82ef84-0x82f297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0082ef84(long param_1,long param_2,long *param_3,long param_4,long *param_5)

{
  long *plVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong uVar10;
  long *plVar11;
  code *pcVar12;
  long lVar13;
  long local_50;
  long local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (*(code **)(*param_3 + 0x4f8) == (code *)&LAB_0062b218) {
    return;
  }
  cVar3 = (**(code **)(*param_3 + 0x4f8))(param_3);
  if (cVar3 == '\0') {
    return;
  }
  if (*(int *)(param_1 + 0xa0) == 0) {
    return;
  }
  uVar6 = FUN_00a4f330(*(undefined8 *)(param_1 + 8));
  pcVar12 = *(code **)(*param_3 + 0x130);
  iVar4 = FUN_00e9f3a8(uVar6,0);
  uVar2 = iVar4 * 8;
  if (uVar2 == 0x10) {
    lVar7 = 4;
    uVar6 = 4;
    goto LAB_0082f060;
  }
  if (uVar2 < 0x11) {
    if (uVar2 == 1) {
      lVar7 = 2;
      uVar6 = 2;
      goto LAB_0082f060;
    }
    if (uVar2 == 8) {
      lVar7 = 3;
      uVar6 = 3;
      goto LAB_0082f060;
    }
  }
  else {
    if (uVar2 == 0x40) {
      lVar7 = 6;
      uVar6 = 6;
      goto LAB_0082f060;
    }
    if (uVar2 == 0x80) {
      lVar7 = 7;
      uVar6 = 7;
      goto LAB_0082f060;
    }
    if (uVar2 == 0x20) {
      lVar7 = 5;
      uVar6 = 5;
      goto LAB_0082f060;
    }
  }
  lVar7 = 0;
  uVar6 = 0;
LAB_0082f060:
  if (pcVar12 == (code *)&LAB_00620a30) {
    local_50 = param_3[lVar7 + 0xe];
  }
  else {
    local_50 = (*pcVar12)(param_3,uVar6);
  }
  plVar11 = *(long **)(param_1 + 0x98);
  plVar1 = plVar11 + *(uint *)(param_1 + 0xa0);
  if (plVar11 == plVar1) {
    return;
  }
  do {
    lVar7 = *plVar11;
    if ((lVar7 != *(long *)(param_1 + 0x90)) || (*(long *)(param_1 + 0x90) == 0)) {
      uVar5 = FUN_00a828cc(*(undefined8 *)(*(long *)(param_1 + 8) + 0x28),local_50,"",0);
      lVar13 = *(long *)(param_1 + 0x298);
      puVar8 = (ulong *)FUN_00a24180(lVar13);
      if (*param_5 == 0) {
        local_28 = 0;
      }
      else {
        local_28 = *(long *)(*param_5 + 0x30);
        if (local_28 != 0) {
          FUN_00ef4498(&local_28,local_28,2);
        }
      }
      uVar6 = *(undefined8 *)(lVar13 + 0x38);
      puVar9 = (ulong *)FUN_00a510d4(uVar6,*(long *)(param_4 + 8) + 0x240,&local_28,0);
      FUN_00a240d8(lVar13 + 0x10,puVar9);
      uVar10 = *puVar8;
      puVar9[1] = (ulong)puVar8;
      *puVar9 = *puVar9 & 7 | uVar10 & 0xfffffffffffffff8;
      *(ulong **)((uVar10 & 0xfffffffffffffff8) + 8) = puVar9;
      *puVar8 = (ulong)puVar9 | *puVar8 & 7;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      local_20 = 0x1000000;
      local_1c = uVar5;
      FUN_00a5f49c(puVar9,uVar6,&local_20);
      if (local_28 != 0) {
        FUN_00ef1b74(&local_28);
      }
      if (param_2 != 0) {
        puVar8 = (ulong *)(**(ulong **)(param_1 + 0x2a0) & 0xfffffffffffffff8);
        if ((puVar8 == (ulong *)0x0) || (((uint)*puVar8 >> 2 & 1) == 0)) {
          while ((*(ushort *)((long)puVar8 + 0x36) >> 2 & 1) != 0) {
            puVar8 = (ulong *)(*puVar8 & 0xfffffffffffffff8);
          }
        }
        *(ulong **)(param_2 + 0x90) = puVar8;
        *(ulong **)(param_2 + 0x88) = puVar8;
      }
      FUN_008ce3b8(param_1,*(undefined8 *)(param_1 + 0x298),lVar7,uVar5);
    }
    plVar11 = plVar11 + 1;
  } while (plVar1 != plVar11);
  return;
}

