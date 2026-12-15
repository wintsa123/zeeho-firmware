// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00ea30a4
// address: 0xea30a4
// body: available
// range: 0xea30a4-0xea337b inclusive
// range: 0xea352c-0xea3547 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00ea30a4(long param_1,long param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  
  uVar2 = (uint)(1 << (ulong)(*(uint *)(param_2 + 0x20) >> 0xf & 0x1f)) >> 1;
  if (uVar2 == 0) {
    lVar11 = *(long *)(param_2 + 0x18);
    uVar2 = FUN_00e9f714(param_1,lVar11,0);
    if (uVar2 != 0) goto switchD_00ea3200_caseD_8;
    cVar1 = FUN_00ec8d54(param_2);
    if (cVar1 != '\0') {
      return 0xffffffff;
    }
    do {
      lVar12 = 1;
LAB_00ea3138:
      switch(*(undefined1 *)(lVar11 + 8)) {
      case 1:
        uVar6 = 0x10;
        goto LAB_00ea3208;
      case 2:
        uVar6 = 0x20;
        goto LAB_00ea3208;
      case 3:
      case 9:
        uVar6 = 0x40;
        goto LAB_00ea3208;
      case 4:
        uVar6 = 0x50;
        goto LAB_00ea3208;
      case 5:
      case 6:
        uVar6 = 0x80;
        goto LAB_00ea3208;
      case 7:
        lVar10 = *(long *)(param_1 + 200);
        lVar8 = (ulong)*(uint *)(param_1 + 0xd0) * 0x14;
        for (lVar11 = (lVar8 >> 2) * -0x3333333333333333; lVar11 != 0; lVar11 = lVar11 >> 1) {
        }
        if ((lVar8 == 0) || (*(int *)(lVar10 + 0xc) != 0)) goto LAB_00ea3344;
        goto LAB_00ea3350;
      case 0xb:
        uVar6 = (ulong)(*(uint *)(lVar11 + 8) >> 8);
        goto LAB_00ea3208;
      case 0xd:
        plVar7 = (long *)FUN_00ea0920(param_1,lVar11);
        uVar6 = *plVar7 << 3;
        goto LAB_00ea3208;
      case 0xe:
                    /* WARNING: Could not emulate address calculation at 0x00ea32b0 */
                    /* WARNING: Treating indirect jump as call */
        uVar6 = (*(code *)((long)*(short *)(&DAT_012b8ad4 +
                                           (ulong)(*(byte *)(*(long *)(lVar11 + 0x18) + 8) - 1) * 2)
                           * 4 + 0xea32c0))();
        return uVar6;
      case 0xf:
        lVar10 = *(long *)(param_1 + 200);
        lVar8 = (ulong)*(uint *)(param_1 + 0xd0) * 0x14;
        uVar3 = *(uint *)(lVar11 + 8) >> 8;
        lVar11 = lVar10 + lVar8;
        lVar8 = (lVar8 >> 2) * -0x3333333333333333;
        goto LAB_00ea324c;
      case 0x10:
        goto switchD_00ea3200_caseD_10;
      }
switchD_00ea3200_caseD_8:
      cVar1 = FUN_00ec8d54(param_2);
      if (cVar1 != '\0') goto LAB_00ea30e0;
      if (0xf < uVar2) {
        return (ulong)(0x1f - (int)LZCOUNT(uVar2));
      }
    } while( true );
  }
  if ((*(uint *)(param_2 + 0x20) >> 0x15 & 1) != 0) goto LAB_00ea30e0;
  uVar13 = *(undefined8 *)(param_2 + 0x18);
  uVar3 = FUN_00e9f714(param_1,uVar13,0);
  if (uVar3 <= uVar2) {
    FUN_00ec8d54(param_2);
    goto LAB_00ea30e0;
  }
  uVar3 = FUN_00e9f714(param_1,uVar13,1);
  if (uVar2 < uVar3) {
    uVar2 = uVar3;
  }
  FUN_00ec8d54(param_2);
LAB_00ea31ac:
  if (uVar2 == 0) {
    return 0xffffffff;
  }
LAB_00ea30e0:
  return (ulong)(0x1f - (int)LZCOUNT(uVar2));
switchD_00ea3200_caseD_10:
  plVar7 = (long *)(lVar11 + 0x20);
  lVar11 = *(long *)(lVar11 + 0x18);
  lVar12 = lVar12 * *plVar7;
  goto LAB_00ea3138;
LAB_00ea324c:
  if (lVar8 < 1) goto LAB_00ea352c;
  lVar4 = lVar8 >> 1;
  lVar9 = lVar10 + lVar4 * 0x14;
  lVar5 = lVar4;
  if (uVar3 <= *(uint *)(lVar9 + 0xc)) {
    while( true ) {
      if (lVar5 == 0) goto LAB_00ea352c;
      lVar4 = lVar5 >> 1;
      lVar9 = lVar10 + lVar4 * 0x14;
      lVar8 = lVar5;
      if (*(uint *)(lVar9 + 0xc) < uVar3) break;
      lVar5 = lVar4;
    }
  }
  lVar10 = lVar9 + 0x14;
  lVar8 = (lVar8 - lVar4) + -1;
  goto LAB_00ea324c;
LAB_00ea352c:
  if ((lVar11 == lVar10) || (uVar3 != *(uint *)(lVar10 + 0xc))) {
LAB_00ea3344:
    lVar10 = FUN_00e9e334(param_1,0);
  }
LAB_00ea3350:
  uVar6 = ((ulong)*(uint *)(lVar10 + 8) & 0x1fffffff) << 3;
LAB_00ea3208:
  if (0x80 < lVar12 * uVar6) {
    return 4;
  }
  goto LAB_00ea31ac;
}

