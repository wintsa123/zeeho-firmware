// 功能：功能未能确认；检查 *puVar5 与掩码 4 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00d8d3d4
// address: 0xd8d3d4
// body: available
// range: 0xd8d3d4-0xd8d65b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00d8d3d4(long param_1,long param_2,undefined8 *param_3)

{
  char cVar1;
  byte bVar2;
  long lVar3;
  long *plVar4;
  ulong *puVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  byte bVar10;
  long lVar11;
  byte *pbVar12;
  long local_10;
  byte *local_8;
  
  lVar3 = FUN_00e4323c(*param_3,*(undefined8 *)(param_1 + 8),6);
  if (3 < *(byte *)(lVar3 + 0x10)) {
    return 7;
  }
  if (1 < (*(byte *)(lVar3 + 0x20) & 0xf) - 7) {
    return 7;
  }
  lVar11 = *(long *)(param_2 + -0x18);
  if (lVar11 == 0) {
    return 7;
  }
  if (*(char *)(lVar11 + 0x10) != '\0') {
    return 7;
  }
  plVar8 = *(long **)(param_1 + 0x18);
  if (plVar8 == *(long **)(param_1 + 0x20)) {
    plVar7 = plVar8 + *(uint *)(param_1 + 0x2c);
    plVar4 = plVar8;
    if (plVar8 == plVar7) {
      plVar7 = plVar8;
    }
    else {
      lVar6 = *plVar8;
      while (lVar3 != lVar6) {
        plVar4 = plVar4 + 1;
        if (plVar7 == plVar4) {
          plVar4 = plVar7;
          goto LAB_00d8d570;
        }
        lVar6 = *plVar4;
      }
    }
LAB_00d8d570:
    if (plVar7 == plVar4) goto LAB_00d8d488;
    lVar6 = *plVar4;
    plVar9 = plVar8;
    while (lVar6 + 2U < 2) {
LAB_00d8d5e0:
      plVar4 = plVar4 + 1;
      if (plVar4 == plVar7) break;
      lVar6 = *plVar4;
    }
    if (plVar8 == plVar9) {
      plVar7 = plVar8 + *(uint *)(param_1 + 0x2c);
      goto LAB_00d8d488;
    }
  }
  else {
    plVar4 = (long *)FUN_00ffdd34(param_1 + 0x18,lVar3);
    plVar8 = *(long **)(param_1 + 0x18);
    if (lVar3 != *plVar4) {
      if (plVar8 != *(long **)(param_1 + 0x20)) {
        plVar4 = *(long **)(param_1 + 0x20) + *(uint *)(param_1 + 0x28);
        plVar7 = plVar4;
        goto LAB_00d8d488;
      }
      plVar4 = plVar8 + *(uint *)(param_1 + 0x2c);
      plVar7 = plVar8 + *(uint *)(param_1 + 0x2c);
      goto LAB_00d8d570;
    }
    plVar9 = *(long **)(param_1 + 0x20);
    if (plVar8 == plVar9) {
      plVar7 = plVar8 + *(uint *)(param_1 + 0x2c);
      goto LAB_00d8d570;
    }
    plVar7 = plVar9 + *(uint *)(param_1 + 0x28);
    if (plVar4 == plVar7) {
      plVar7 = plVar4;
      goto LAB_00d8d488;
    }
    if (lVar3 + 2U < 2) goto LAB_00d8d5e0;
  }
  plVar7 = plVar9 + *(uint *)(param_1 + 0x28);
LAB_00d8d488:
  if ((plVar7 == plVar4) || (puVar5 = (ulong *)FUN_00d8b0c4(param_1,lVar11), puVar5 == (ulong *)0x0)
     ) {
    return 7;
  }
  bVar10 = 5;
  if ((*puVar5 & 4) == 0) {
    bVar10 = 4;
  }
  pbVar12 = (byte *)(*puVar5 & 0xfffffffffffffff8);
  if (pbVar12 != (byte *)0x0) {
    local_10 = lVar3;
    cVar1 = FUN_00d8cc14(pbVar12,&local_10,&local_8);
    if (cVar1 == '\0') {
      local_8 = (byte *)FUN_00d8b440(pbVar12);
    }
    if ((*pbVar12 & 1) == 0) {
      pbVar12 = (byte *)(*(long *)(pbVar12 + 8) + (ulong)*(uint *)(pbVar12 + 0x10) * 0x10);
    }
    else {
      pbVar12 = pbVar12 + 0x108;
    }
    if (pbVar12 != local_8) {
      bVar10 = local_8[8] | bVar10;
    }
  }
  bVar2 = FUN_00d8cecc(param_1,param_2,lVar3);
  if (((bVar2 | bVar10) & 3) == 0) {
    return 4;
  }
  return (bVar2 | bVar10) & 7;
}

