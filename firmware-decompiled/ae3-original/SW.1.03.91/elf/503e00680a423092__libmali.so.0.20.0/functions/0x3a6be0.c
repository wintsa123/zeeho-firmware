// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_003a6be0
// address: 0x3a6be0
// body: available
// range: 0x3a6be0-0x3a6f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003a6be0(long *param_1,ulong param_2,uint param_3,ulong param_4,ulong *param_5)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  ulong uVar16;
  long *plVar17;
  long *local_10;
  long *local_8;
  
  local_10 = (long *)0x0;
  if (param_3 < *(byte *)(param_1[0xc] + 0x10)) {
    param_3 = (uint)*(byte *)(param_1[0xc] + 0x10);
  }
  uVar16 = (ulong)param_3;
  uVar3 = 1L << (uVar16 & 0x3f);
  param_4 = uVar3 - 1 & param_4;
  uVar8 = param_2;
  if (((uint)param_1[3] >> 4 & 1) == 0) {
    uVar7 = param_1[0xd];
    uVar8 = uVar7;
    uVar10 = param_2;
    if ((uVar7 >> (uVar16 & 0x3f) == 0) && (uVar8 = uVar3, param_2 < 0x200)) {
      uVar10 = (param_2 - uVar7) + uVar3;
    }
    uVar8 = (param_4 - 1) + uVar10 + uVar8 & -uVar8;
  }
  if (uVar8 < 0x200) {
    uVar10 = (ulong)((int)(uVar8 >> 3) - 1);
    if (uVar8 >> 3 == 0) {
      uVar10 = 0;
    }
  }
  else {
    uVar10 = 0x55;
    if (uVar8 < 0x100000000) {
      uVar10 = (ulong)(0x75 - (int)LZCOUNT(uVar8));
    }
  }
  plVar15 = param_1 + (uVar10 + 7) * 2;
  lVar4 = plVar15[1];
  if (((lVar4 == 0) || (lVar4 == 0x10)) || (*(ulong *)(lVar4 + 0x18) < param_2)) {
    plVar15 = plVar15 + 2;
  }
  while (plVar15 < param_1 + 0xba) {
    plVar17 = plVar15 + 2;
    for (plVar13 = (long *)*plVar15;
        (plVar15 = plVar17, plVar13 != (long *)0x0 &&
        (plVar14 = plVar13 + -2, plVar14 != (long *)0x0)); plVar13 = (long *)*plVar13) {
      local_8 = (long *)plVar13[2];
      cVar1 = FUN_003a8000(&local_8,uVar16,param_4);
      if ((cVar1 != '\0') &&
         (((ulong)((long)local_8 - plVar13[2]) <= (ulong)plVar13[3] &&
          (param_2 <= (ulong)(plVar13[3] - ((long)local_8 - plVar13[2])))))) {
        local_10 = local_8;
        goto LAB_003a6d64;
      }
    }
  }
  if (((((uint)param_1[3] >> 0x1d & 1) == 0) || (lVar4 = *param_1, lVar4 == 0)) ||
     (*(long *)(*(long *)(lVar4 + 0x38) + 0x10) == *(long *)(lVar4 + 0x28))) {
LAB_003a6d24:
    lVar5 = FUN_003a65c0(param_1,(uVar3 - 1) + param_2);
    if (lVar5 == 0) goto LAB_003a6de0;
    plVar14 = *(long **)(lVar5 + 0x10);
    local_10 = (long *)plVar14[4];
    FUN_003a8000(&local_10,uVar16,param_4);
  }
  else {
    lVar9 = *(long *)(lVar4 + 0x18);
    local_8 = *(long **)(lVar9 + 0x20);
    if (*(long *)(lVar9 + 0x38) == 0) {
      local_8 = (long *)(*(long *)(lVar9 + 0x28) + (long)local_8);
    }
    cVar1 = FUN_003a8000(&local_8,uVar16,param_4);
    if ((cVar1 == '\0') || (uVar8 = (long)local_8 - *(long *)(lVar4 + 0x20), ~param_2 <= uVar8))
    goto LAB_003a6d24;
    uVar8 = param_2 + uVar8;
    if (*(ulong *)(*(long *)(lVar4 + 0x38) + 0x10) < uVar8) goto LAB_003a6d24;
    local_10 = local_8;
    lVar9 = 1L << ((ulong)*(byte *)(param_1 + 2) & 0x3f);
    if (uVar8 < (ulong)param_1[0xd]) {
      uVar8 = param_1[0xd];
    }
    lVar12 = *(long *)(lVar4 + 0x28);
    local_8 = (long *)(lVar9 + -1 + uVar8 & -lVar9);
    iVar2 = FUN_003aa360(param_1[0xc],*(long *)(lVar4 + 0x38),&local_8);
    if (iVar2 != 0) goto LAB_003a6d24;
    lVar9 = param_1[0xd];
    plVar15 = *(long **)(lVar4 + 0x18);
    *(ulong *)(lVar4 + 0x28) = -lVar9 & (ulong)local_8;
    lVar9 = (-lVar9 & (ulong)local_8) - lVar12;
    if (plVar15[7] == 0) {
      if (lVar9 != 0) {
        lVar11 = *(long *)(lVar4 + 0x20);
        local_8 = (long *)0x0;
        lVar6 = FUN_003a7460(*(long *)(lVar4 + 0x30) + 0x20,&local_8);
        plVar14 = local_8;
        if (lVar6 != 0) {
          lVar5 = 0;
          local_8[8] = lVar6;
          local_8[4] = lVar12 + lVar11;
          local_8[5] = lVar9;
          local_8[7] = 0;
          local_8[6] = lVar4;
          FUN_0053b0a0(lVar4 + 0x10,local_8,plVar15);
          goto LAB_003a6d68;
        }
      }
      goto LAB_003a6d24;
    }
    plVar15[5] = plVar15[5] + lVar9;
    plVar14 = plVar15;
LAB_003a6d64:
    lVar5 = 0;
  }
LAB_003a6d68:
  lVar4 = FUN_003a6920(plVar14,local_10,param_2,8);
  if (lVar4 != 0) {
    if (param_5 == (ulong *)0x0) {
      return lVar4;
    }
    *param_5 = (ulong)local_10;
    return lVar4;
  }
LAB_003a6de0:
  FUN_003a6840(lVar5);
  return 0;
}

