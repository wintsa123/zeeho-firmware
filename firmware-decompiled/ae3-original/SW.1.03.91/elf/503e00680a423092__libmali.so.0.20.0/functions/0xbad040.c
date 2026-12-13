// 功能：功能未能确认；可见将 0 写入 puVar13 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00bad040
// address: 0xbad040
// body: available
// range: 0xbad040-0xbad44b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00bad040(long *param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  long lVar4;
  ulong *puVar5;
  uint uVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong *puVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  ulong *puVar13;
  ulong *puVar14;
  uint uVar15;
  ulong uVar16;
  ulong *puVar17;
  
  uVar6 = *(uint *)(param_1 + 2);
  uVar16 = *param_2;
  lVar4 = *param_1;
  uVar15 = (uint)uVar16;
  if (uVar6 != 0) {
    uVar2 = (uint)(uVar16 >> 4) & 0xfffffff ^ uVar15 >> 9;
    uVar11 = (ulong)(uVar2 & uVar6 - 1);
    puVar13 = (ulong *)(lVar4 + uVar11 * 0x10);
    uVar8 = *(ulong *)(lVar4 + uVar11 * 0x10);
    puVar5 = puVar13;
    if (uVar16 == uVar8) {
LAB_00bad090:
      uVar6 = (uint)puVar5[1];
      goto LAB_00bad094;
    }
    if (uVar8 != 0xfffffffffffffff8) {
      iVar10 = 1;
      puVar13 = (ulong *)0x0;
      do {
        if ((puVar13 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
          puVar13 = puVar5;
        }
        uVar1 = (int)uVar11 + iVar10;
        iVar10 = iVar10 + 1;
        uVar11 = (ulong)(uVar1 & uVar6 - 1);
        puVar5 = (ulong *)(lVar4 + uVar11 * 0x10);
        uVar8 = *(ulong *)(lVar4 + uVar11 * 0x10);
        if (uVar16 == uVar8) goto LAB_00bad090;
      } while (uVar8 != 0xfffffffffffffff8);
      if (puVar13 == (ulong *)0x0) {
        puVar13 = puVar5;
      }
    }
    iVar10 = (int)param_1[1] + 1;
    if (uVar6 * 3 <= (uint)(iVar10 * 4)) goto LAB_00bad18c;
    if (uVar6 >> 3 < (uVar6 - *(int *)((long)param_1 + 0xc)) - iVar10) goto LAB_00bad0f8;
    FUN_00b5447c(param_1);
    lVar4 = *param_1;
    if ((int)param_1[2] == 0) goto LAB_00bad25c;
    uVar6 = (int)param_1[2] - 1;
    uVar11 = (ulong)(uVar2 & uVar6);
    puVar13 = (ulong *)(lVar4 + uVar11 * 0x10);
    uVar8 = *(ulong *)(lVar4 + uVar11 * 0x10);
    if ((uVar16 != uVar8) && (uVar8 != 0xfffffffffffffff8)) {
      iVar10 = 1;
      puVar5 = (ulong *)0x0;
      do {
        if ((puVar5 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
          puVar5 = puVar13;
        }
        uVar15 = (int)uVar11 + iVar10;
        iVar10 = iVar10 + 1;
        uVar11 = (ulong)(uVar15 & uVar6);
        puVar13 = (ulong *)(lVar4 + uVar11 * 0x10);
        uVar8 = *(ulong *)(lVar4 + uVar11 * 0x10);
        if (uVar16 == uVar8) goto LAB_00bad1c8;
      } while (uVar8 != 0xfffffffffffffff8);
      goto LAB_00bad248;
    }
    goto LAB_00bad1c8;
  }
LAB_00bad18c:
  FUN_00b5447c(param_1,uVar6 * 2);
  lVar4 = *param_1;
  if ((int)param_1[2] == 0) {
LAB_00bad25c:
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0xbad274);
    (*pcVar3)();
  }
  uVar6 = (int)param_1[2] - 1;
  uVar8 = (ulong)((uVar15 >> 4 ^ uVar15 >> 9) & uVar6);
  puVar13 = (ulong *)(lVar4 + uVar8 * 0x10);
  uVar11 = *(ulong *)(lVar4 + uVar8 * 0x10);
  if ((uVar16 == uVar11) || (uVar11 == 0xfffffffffffffff8)) {
LAB_00bad1c8:
    iVar10 = (int)param_1[1] + 1;
  }
  else {
    iVar10 = 1;
    puVar5 = (ulong *)0x0;
    do {
      if ((puVar5 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
        puVar5 = puVar13;
      }
      uVar15 = (int)uVar8 + iVar10;
      iVar10 = iVar10 + 1;
      uVar8 = (ulong)(uVar15 & uVar6);
      puVar13 = (ulong *)(lVar4 + uVar8 * 0x10);
      uVar11 = *(ulong *)(lVar4 + uVar8 * 0x10);
      if (uVar16 == uVar11) goto LAB_00bad1c8;
    } while (uVar11 != 0xfffffffffffffff8);
LAB_00bad248:
    if (puVar5 == (ulong *)0x0) goto LAB_00bad1c8;
    iVar10 = (int)param_1[1] + 1;
    puVar13 = puVar5;
  }
LAB_00bad0f8:
  *(int *)(param_1 + 1) = iVar10;
  if (*puVar13 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar13 = uVar16;
  *(undefined4 *)(puVar13 + 1) = 0;
  puVar5 = (ulong *)param_1[4];
  uVar16 = *param_2;
  if (puVar5 == (ulong *)param_1[5]) {
    puVar7 = (ulong *)param_1[3];
    lVar12 = (long)puVar5 - (long)puVar7;
    lVar4 = lVar12 >> 4;
    if (lVar4 * -0x5555555555555555 == 0) {
      uVar8 = 0x30;
LAB_00bad2a0:
      puVar17 = operator_new(uVar8);
      puVar7 = (ulong *)param_1[3];
      puVar5 = (ulong *)param_1[4];
      puVar14 = puVar17 + 6;
      lVar12 = (long)puVar5 - (long)puVar7;
    }
    else {
      uVar11 = lVar4 * 0x5555555555555556;
      uVar8 = 0xfffffffffffffff0;
      if ((uVar11 < (ulong)(lVar4 * -0x5555555555555555)) || (0x555555555555555 < uVar11))
      goto LAB_00bad2a0;
      puVar14 = (ulong *)&DAT_00000030;
      puVar17 = (ulong *)0x0;
      uVar8 = lVar4 * 0x20;
      if (uVar11 != 0) goto LAB_00bad2a0;
    }
    lVar4 = (long)puVar17 + lVar12;
    if (lVar4 != 0) {
      *(ulong *)((long)puVar17 + lVar12) = uVar16;
      *(undefined1 *)(lVar4 + 8) = 0;
      *(undefined1 *)(lVar4 + 9) = 0;
      *(undefined1 *)(lVar4 + 10) = 0;
      *(undefined1 *)(lVar4 + 0xb) = 0;
      *(undefined8 *)(lVar4 + 0x10) = 0;
      *(undefined8 *)(lVar4 + 0x18) = 0;
      *(undefined8 *)(lVar4 + 0x20) = 0;
      *(undefined4 *)(lVar4 + 0x28) = 0;
      puVar5 = (ulong *)param_1[4];
      puVar7 = (ulong *)param_1[3];
    }
    if (puVar7 != puVar5) {
      puVar9 = puVar17;
      puVar14 = puVar7;
      do {
        if (puVar9 != (ulong *)0x0) {
          uVar16 = puVar14[1];
          *puVar9 = *puVar14;
          puVar9[1] = uVar16;
          uVar16 = puVar14[3];
          puVar9[2] = puVar14[2];
          puVar9[3] = uVar16;
          uVar16 = puVar14[5];
          puVar9[4] = puVar14[4];
          puVar9[5] = uVar16;
        }
        puVar14 = puVar14 + 6;
        puVar9 = puVar9 + 6;
      } while (puVar14 != puVar5);
      uVar16 = (long)puVar5 - (long)(puVar7 + 6);
      puVar5 = (ulong *)param_1[3];
      puVar14 = puVar17 + (((uVar16 >> 4) * 0xaaaaaaaaaaaaaab & 0xfffffffffffffff) + 1) * 6 + 6;
    }
    if (puVar5 != (ulong *)0x0) {
      operator_delete(puVar5);
    }
    param_1[3] = (long)puVar17;
    param_1[4] = (long)puVar14;
    param_1[5] = (long)puVar17 + uVar8;
  }
  else {
    lVar4 = 0;
    if (puVar5 != (ulong *)0x0) {
      *puVar5 = uVar16;
      *(undefined1 *)(puVar5 + 1) = 0;
      *(undefined1 *)((long)puVar5 + 9) = 0;
      *(undefined1 *)((long)puVar5 + 10) = 0;
      *(undefined1 *)((long)puVar5 + 0xb) = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[4] = 0;
      *(undefined4 *)(puVar5 + 5) = 0;
      lVar4 = param_1[4];
    }
    puVar14 = (ulong *)(lVar4 + 0x30);
    param_1[4] = (long)puVar14;
    puVar17 = (ulong *)param_1[3];
  }
  uVar6 = (int)((long)puVar14 - (long)puVar17 >> 4) * -0x55555555 - 1;
  *(uint *)(puVar13 + 1) = uVar6;
LAB_00bad094:
  return param_1[3] + (ulong)uVar6 * 0x30 + 8;
}

