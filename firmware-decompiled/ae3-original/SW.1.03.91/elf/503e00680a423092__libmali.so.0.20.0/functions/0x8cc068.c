// 功能：功能未能确认；函数体调用了 FUN_008ca778、FUN_008cbd68。
// rea decompile_all
// name: FUN_008cc068
// address: 0x8cc068
// body: available
// range: 0x8cc068-0x8cc40b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_008cc068(long *param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong *puVar11;
  int iVar12;
  ulong *puVar13;
  ulong *local_8;
  
  uVar2 = *(uint *)(param_1 + 2);
  lVar10 = *param_1;
  if (uVar2 != 0) {
    uVar5 = *param_2;
    local_8 = (ulong *)&DAT_fffffffffffffff0;
    uVar6 = uVar5 >> 2 & 1;
    uVar3 = uVar2 - 1;
    iVar12 = 1;
    uVar9 = (ulong)(uVar3 & (int)uVar5 * 0x25);
    puVar13 = (ulong *)0x0;
    if (uVar6 == 0) {
      while( true ) {
        puVar11 = (ulong *)(lVar10 + uVar9 * 0x10);
        uVar7 = *(ulong *)(lVar10 + uVar9 * 0x10);
        uVar6 = uVar7 >> 2 & 1 ^ 1;
        if (((int)uVar6 == 1) && ((uVar5 & 0xfffffffffffffff8) == (uVar7 & 0xfffffffffffffff8))) {
          return puVar11;
        }
        if ((uVar6 != 0) && ((uVar7 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
        cVar4 = FUN_008ca778(puVar11,&local_8);
        if ((cVar4 != '\0') && (puVar13 == (ulong *)0x0)) {
          puVar13 = puVar11;
        }
        uVar1 = iVar12 + (int)uVar9;
        iVar12 = iVar12 + 1;
        uVar9 = (ulong)(uVar1 & uVar3);
      }
    }
    else {
      while( true ) {
        puVar11 = (ulong *)(lVar10 + uVar9 * 0x10);
        uVar8 = *(ulong *)(lVar10 + uVar9 * 0x10);
        uVar7 = uVar8 >> 2 & 1 ^ 1;
        if ((((uint)uVar6 ^ 1) == (uint)uVar7) &&
           ((uVar5 & 0xfffffffffffffff8) == (uVar8 & 0xfffffffffffffff8))) {
          return puVar11;
        }
        if ((uVar7 != 0) && ((uVar8 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
        cVar4 = FUN_008ca778(puVar11,&local_8);
        if ((cVar4 != '\0') && (puVar13 == (ulong *)0x0)) {
          puVar13 = puVar11;
        }
        uVar9 = (ulong)(iVar12 + (int)uVar9 & uVar3);
        iVar12 = iVar12 + 1;
      }
    }
    iVar12 = (int)param_1[1] + 1;
    if (puVar13 == (ulong *)0x0) {
      puVar13 = puVar11;
    }
    if ((uint)(iVar12 * 4) < uVar2 * 3) {
      if ((uVar2 - *(int *)((long)param_1 + 0xc)) - iVar12 <= uVar2 >> 3) {
        FUN_008cbd68(param_1,uVar2);
        FUN_008ca7b4(param_1,param_2,&local_8);
        iVar12 = (int)param_1[1] + 1;
        puVar13 = local_8;
      }
      goto LAB_008cc278;
    }
  }
  puVar13 = (ulong *)0x0;
  FUN_008cbd68(param_1,uVar2 * 2);
  lVar10 = *param_1;
  if ((int)param_1[2] != 0) {
    uVar5 = *param_2;
    local_8 = (ulong *)0xfffffffffffffff0;
    uVar6 = uVar5 >> 2 & 1;
    uVar2 = (int)param_1[2] - 1;
    uVar9 = (ulong)(uVar2 & (int)uVar5 * 0x25);
    if (uVar6 == 0) {
      iVar12 = 1;
      puVar11 = (ulong *)0x0;
      while( true ) {
        puVar13 = (ulong *)(lVar10 + uVar9 * 0x10);
        uVar7 = *(ulong *)(lVar10 + uVar9 * 0x10);
        uVar6 = uVar7 >> 2 & 1 ^ 1;
        if (((int)uVar6 == 1) && ((uVar5 & 0xfffffffffffffff8) == (uVar7 & 0xfffffffffffffff8)))
        goto LAB_008cc270;
        if ((uVar6 != 0) && ((uVar7 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
        cVar4 = FUN_008ca778(puVar13,&local_8);
        if ((cVar4 != '\0') && (puVar11 == (ulong *)0x0)) {
          puVar11 = puVar13;
        }
        uVar3 = iVar12 + (int)uVar9;
        iVar12 = iVar12 + 1;
        uVar9 = (ulong)(uVar3 & uVar2);
      }
    }
    else {
      iVar12 = 1;
      puVar11 = (ulong *)0x0;
      while( true ) {
        puVar13 = (ulong *)(lVar10 + uVar9 * 0x10);
        uVar8 = *(ulong *)(lVar10 + uVar9 * 0x10);
        uVar7 = uVar8 >> 2 & 1 ^ 1;
        if ((((uint)uVar6 ^ 1) == (uint)uVar7) &&
           ((uVar5 & 0xfffffffffffffff8) == (uVar8 & 0xfffffffffffffff8))) goto LAB_008cc270;
        if ((uVar7 != 0) && ((uVar8 & 0xfffffffffffffff8) == 0xfffffffffffffff8)) break;
        cVar4 = FUN_008ca778(puVar13,&local_8);
        if ((cVar4 != '\0') && (puVar11 == (ulong *)0x0)) {
          puVar11 = puVar13;
        }
        uVar9 = (ulong)((int)uVar9 + iVar12 & uVar2);
        iVar12 = iVar12 + 1;
      }
    }
    if (puVar11 != (ulong *)0x0) {
      puVar13 = puVar11;
    }
  }
LAB_008cc270:
  iVar12 = (int)param_1[1] + 1;
LAB_008cc278:
  *(int *)(param_1 + 1) = iVar12;
  if (((*puVar13 >> 2 & 1) != 0) || ((*puVar13 & 0xfffffffffffffff8) != 0xfffffffffffffff8)) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar13 = *param_2;
  puVar13[1] = 0;
  return puVar13;
}

