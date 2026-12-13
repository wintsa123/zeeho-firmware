// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00831388
// address: 0x831388
// body: available
// range: 0x831388-0x8316eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00831388(long param_1,long *param_2,long param_3)

{
  long lVar1;
  int iVar2;
  ushort uVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  
  if (*(code **)(*param_2 + 0x4f8) == (code *)&LAB_0062b218) {
    return;
  }
  cVar5 = (**(code **)(*param_2 + 0x4f8))(param_2);
  if (cVar5 == '\0') {
    return;
  }
  *(undefined4 *)(param_3 + 0xa0) = 0;
  FUN_008311c0(param_3 + 0x48);
  FUN_008311c0(param_3 + 0x60);
  iVar2 = *(int *)(param_3 + 0x80);
  if (iVar2 == 0) {
    if (*(int *)(param_3 + 0x84) != 0) {
      uVar6 = *(uint *)(param_3 + 0x88);
      uVar7 = (ulong)uVar6;
      if ((uVar6 == 0) || (uVar6 < 0x41)) goto LAB_008315f0;
      operator_delete(*(void **)(param_3 + 0x78));
      *(undefined4 *)(param_3 + 0x88) = 0;
      *(undefined8 *)(param_3 + 0x78) = 0;
      *(undefined4 *)(param_3 + 0x80) = 0;
      *(undefined4 *)(param_3 + 0x84) = 0;
    }
  }
  else {
    uVar6 = *(uint *)(param_3 + 0x88);
    uVar7 = (ulong)uVar6;
    if ((uVar6 <= (uint)(iVar2 * 4)) || (uVar6 < 0x41)) {
LAB_008315f0:
      puVar9 = *(undefined8 **)(param_3 + 0x78);
      puVar8 = puVar9 + uVar7 * 2;
      for (; puVar9 != puVar8; puVar9 = puVar9 + 2) {
        *puVar9 = 0xfffffffffffffffc;
      }
      *(undefined4 *)(param_3 + 0x80) = 0;
      *(undefined4 *)(param_3 + 0x84) = 0;
      *(undefined8 *)(param_3 + 0x90) = 0;
      uVar3 = *(ushort *)(param_1 + 0x12);
      goto joined_r0x00831624;
    }
    if ((iVar2 + -1 == 0) ||
       (uVar10 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar10 < 0x41)) {
      uVar10 = 0x40;
    }
    else if (uVar6 == uVar10) {
      puVar8 = *(undefined8 **)(param_3 + 0x78);
      *(undefined4 *)(param_3 + 0x80) = 0;
      puVar9 = puVar8 + uVar7 * 2;
      *(undefined4 *)(param_3 + 0x84) = 0;
      for (; puVar8 != puVar9; puVar8 = puVar8 + 2) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0xfffffffffffffffc;
        }
      }
      goto LAB_00831404;
    }
    operator_delete(*(void **)(param_3 + 0x78));
    uVar6 = (uVar10 << 2) / 3 + 1;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    lVar11 = (ulong)(uVar6 | uVar6 >> 0x10) + 1;
    *(int *)(param_3 + 0x88) = (int)lVar11;
    puVar8 = operator_new(lVar11 * 0x10);
    *(undefined4 *)(param_3 + 0x80) = 0;
    *(undefined8 **)(param_3 + 0x78) = puVar8;
    *(undefined4 *)(param_3 + 0x84) = 0;
    puVar9 = puVar8 + (ulong)*(uint *)(param_3 + 0x88) * 2;
    for (; puVar8 != puVar9; puVar8 = puVar8 + 2) {
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = 0xfffffffffffffffc;
      }
    }
  }
LAB_00831404:
  *(undefined8 *)(param_3 + 0x90) = 0;
  uVar3 = *(ushort *)(param_1 + 0x12);
joined_r0x00831624:
  if ((uVar3 & 1) == 0) {
    lVar11 = *(long *)(param_1 + 0x58);
    lVar12 = lVar11;
  }
  else {
    FUN_00ec527c(param_1);
    lVar11 = *(long *)(param_1 + 0x58);
    lVar12 = lVar11;
    if ((*(ushort *)(param_1 + 0x12) & 1) != 0) {
      FUN_00ec527c(param_1);
      lVar12 = *(long *)(param_1 + 0x58);
    }
  }
  lVar12 = lVar12 + *(long *)(param_1 + 0x60) * 0x28;
  for (; lVar11 != lVar12; lVar11 = lVar11 + 0x28) {
    while (cVar5 = FUN_00ec4d58(lVar11), cVar5 != '\0') {
      uVar6 = *(uint *)(param_3 + 0xa0);
      *(long *)(param_3 + 0x90) = lVar11;
      if (*(uint *)(param_3 + 0xa4) <= uVar6) {
        FUN_00ffe354(param_3 + 0x98,param_3 + 0xa8,0,8);
        uVar6 = *(uint *)(param_3 + 0xa0);
      }
      lVar1 = lVar11 + 0x28;
      *(long *)(*(long *)(param_3 + 0x98) + (ulong)uVar6 * 8) = lVar11;
      *(int *)(param_3 + 0xa0) = *(int *)(param_3 + 0xa0) + 1;
      lVar11 = lVar1;
      if (lVar1 == lVar12) goto LAB_0083148c;
    }
  }
LAB_0083148c:
  lVar11 = *(long *)(param_1 + 0x50);
  while( true ) {
    if (lVar11 == param_1 + 0x48) {
      return;
    }
    if (lVar11 == 0) break;
    for (lVar12 = *(long *)(lVar11 + 0x18); lVar11 + 0x10 != lVar12; lVar12 = *(long *)(lVar12 + 8))
    {
      if (lVar12 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0x8314f0);
        (*pcVar4)();
      }
      if ((*(char *)(lVar12 + -8) == '6') && ((*(ushort *)(lVar12 + -6) >> 6 & 1) != 0)) {
        uVar6 = *(uint *)(param_3 + 0xa0);
        if (*(uint *)(param_3 + 0xa4) <= uVar6) {
          FUN_00ffe354(param_3 + 0x98,param_3 + 0xa8,0,8);
          uVar6 = *(uint *)(param_3 + 0xa0);
        }
        *(long *)(*(long *)(param_3 + 0x98) + (ulong)uVar6 * 8) = lVar12 + -0x18;
        *(int *)(param_3 + 0xa0) = *(int *)(param_3 + 0xa0) + 1;
      }
    }
    lVar11 = *(long *)(lVar11 + 8);
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1000,0x8314e8);
  (*pcVar4)();
}

