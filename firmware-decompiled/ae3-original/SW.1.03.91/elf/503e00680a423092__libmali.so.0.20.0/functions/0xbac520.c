// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00bac520
// address: 0xbac520
// body: available
// range: 0xbac520-0xbac92b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bac520(long *param_1,ulong *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  code *pcVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong *puVar14;
  int iVar15;
  ulong *puVar16;
  ulong *puVar17;
  
  uVar8 = *(uint *)(param_1 + 2);
  puVar17 = (ulong *)*param_1;
  if (uVar8 != 0) {
    uVar9 = *param_2;
    uVar1 = uVar8 - 1;
    uVar4 = ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar1;
    puVar12 = puVar17 + (ulong)uVar4 * 3;
    uVar10 = puVar17[(ulong)uVar4 * 3];
    if (uVar9 == uVar10) {
      return;
    }
    if (uVar10 != 0xfffffffffffffff8) {
      iVar7 = 1;
      puVar13 = (ulong *)0x0;
      puVar14 = puVar12;
      do {
        if ((puVar13 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
          puVar13 = puVar14;
        }
        uVar4 = uVar4 + iVar7;
        iVar7 = iVar7 + 1;
        uVar4 = uVar4 & uVar1;
        puVar14 = puVar17 + (ulong)uVar4 * 3;
        uVar10 = puVar17[(ulong)uVar4 * 3];
        if (uVar9 == uVar10) {
          return;
        }
      } while (uVar10 != 0xfffffffffffffff8);
      puVar12 = puVar13;
      if (puVar13 == (ulong *)0x0) {
        puVar12 = puVar14;
      }
    }
    iVar7 = (int)param_1[1] + 1;
    if ((uint)(iVar7 * 4) < uVar8 * 3) {
      if (uVar8 >> 3 < (uVar8 - *(int *)((long)param_1 + 0xc)) - iVar7) goto LAB_00bac5b4;
      uVar1 = uVar1 | uVar1 >> 1;
      uVar1 = uVar1 | uVar1 >> 2;
      uVar1 = uVar1 | uVar1 >> 4;
      uVar1 = uVar1 | uVar1 >> 8;
      uVar4 = (uVar1 | uVar1 >> 0x10) + 1;
      if (uVar4 < 0x40) {
        uVar4 = 0x40;
      }
      *(uint *)(param_1 + 2) = uVar4;
      puVar5 = operator_new((ulong)uVar4 * 0x18);
      *param_1 = (long)puVar5;
      if (puVar17 == (ulong *)0x0) {
        uVar8 = *(uint *)(param_1 + 2);
        *(undefined4 *)(param_1 + 1) = 0;
        *(undefined4 *)((long)param_1 + 0xc) = 0;
        puVar6 = puVar5 + (ulong)uVar8 * 3;
        if (puVar6 != puVar5) {
          do {
            if (puVar5 != (undefined8 *)0x0) {
              *puVar5 = 0xfffffffffffffff8;
            }
            puVar5 = puVar5 + 3;
          } while (puVar6 != puVar5);
          goto LAB_00bac754;
        }
        iVar7 = 1;
      }
      else {
        *(undefined4 *)(param_1 + 1) = 0;
        *(undefined4 *)((long)param_1 + 0xc) = 0;
        puVar6 = puVar5 + (ulong)*(uint *)(param_1 + 2) * 3;
        while( true ) {
          puVar12 = puVar17;
          uVar2 = uRam0000000000000000;
          if (puVar5 == puVar6) break;
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = 0xfffffffffffffff8;
          }
          puVar5 = puVar5 + 3;
        }
        for (; puVar12 != puVar17 + (ulong)uVar8 * 3; puVar12 = puVar12 + 3) {
          uRam0000000000000000 = *puVar12;
          if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
             (uRam0000000000000000 != 0xfffffffffffffff0)) {
            lVar11 = *param_1;
            if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1000,0xbac74c);
              (*pcVar3)();
            }
            uVar1 = (int)param_1[2] - 1;
            uVar4 = ((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^ (uint)uRam0000000000000000 >> 9
                    ) & uVar1;
            puVar14 = (ulong *)(lVar11 + (ulong)uVar4 * 0x18);
            uVar9 = *(ulong *)(lVar11 + (ulong)uVar4 * 0x18);
            puVar13 = puVar14;
            if ((uRam0000000000000000 != uVar9) && (uVar9 != 0xfffffffffffffff8)) {
              iVar7 = 1;
              puVar16 = (ulong *)0x0;
              do {
                if ((puVar16 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
                  puVar16 = puVar14;
                }
                uVar4 = uVar4 + iVar7;
                iVar7 = iVar7 + 1;
                uVar4 = uVar4 & uVar1;
                puVar14 = (ulong *)(lVar11 + (ulong)uVar4 * 0x18);
                uVar9 = *(ulong *)(lVar11 + (ulong)uVar4 * 0x18);
                puVar13 = puVar14;
                if (uRam0000000000000000 == uVar9) goto LAB_00bac6f4;
              } while (uVar9 != 0xfffffffffffffff8);
              puVar13 = puVar16;
              if (puVar16 == (ulong *)0x0) {
                puVar13 = puVar14;
              }
            }
LAB_00bac6f4:
            *puVar13 = uRam0000000000000000;
            uRam0000000000000000 = uVar2;
            uVar9 = puVar12[2];
            puVar13[1] = puVar12[1];
            puVar13[2] = uVar9;
            *(int *)(param_1 + 1) = (int)param_1[1] + 1;
            uVar2 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar2;
          uVar2 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar2;
        operator_delete(puVar17);
LAB_00bac754:
        puVar6 = (undefined8 *)*param_1;
        uVar8 = *(uint *)(param_1 + 2);
        iVar7 = (int)param_1[1] + 1;
      }
      if (uVar8 == 0) goto LAB_00bac7ec;
      uVar9 = *param_2;
      uVar4 = uVar8 - 1 & ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9);
      puVar17 = puVar6 + (ulong)uVar4 * 3;
      uVar10 = puVar6[(ulong)uVar4 * 3];
      puVar12 = puVar17;
      if ((uVar9 != uVar10) && (uVar10 != 0xfffffffffffffff8)) {
        iVar15 = 1;
        puVar14 = (ulong *)0x0;
        do {
          if ((puVar14 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
            puVar14 = puVar17;
          }
          uVar4 = uVar4 + iVar15;
          iVar15 = iVar15 + 1;
          uVar4 = uVar4 & uVar8 - 1;
          puVar17 = puVar6 + (ulong)uVar4 * 3;
          uVar10 = puVar6[(ulong)uVar4 * 3];
          puVar12 = puVar17;
          if (uVar9 == uVar10) goto LAB_00bac5b4;
        } while (uVar10 != 0xfffffffffffffff8);
        puVar12 = puVar14;
        if (puVar14 == (ulong *)0x0) {
          puVar12 = puVar17;
        }
      }
      goto LAB_00bac5b4;
    }
  }
  FUN_00bac354(param_1,uVar8 * 2);
  lVar11 = *param_1;
  if ((int)param_1[2] == 0) {
    iVar7 = (int)param_1[1] + 1;
LAB_00bac7ec:
    *(int *)(param_1 + 1) = iVar7;
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0xbac7fc);
    (*pcVar3)();
  }
  uVar9 = *param_2;
  uVar4 = (int)param_1[2] - 1;
  uVar8 = ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar4;
  puVar17 = (ulong *)(lVar11 + (ulong)uVar8 * 0x18);
  uVar10 = *(ulong *)(lVar11 + (ulong)uVar8 * 0x18);
  if ((uVar9 != uVar10) && (uVar10 != 0xfffffffffffffff8)) {
    iVar7 = 1;
    puVar12 = (ulong *)0x0;
    do {
      if ((puVar12 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
        puVar12 = puVar17;
      }
      uVar8 = uVar8 + iVar7;
      iVar7 = iVar7 + 1;
      uVar8 = uVar8 & uVar4;
      puVar17 = (ulong *)(lVar11 + (ulong)uVar8 * 0x18);
      uVar10 = *(ulong *)(lVar11 + (ulong)uVar8 * 0x18);
      if (uVar9 == uVar10) goto LAB_00bac634;
    } while (uVar10 != 0xfffffffffffffff8);
    if (puVar12 != (ulong *)0x0) {
      iVar7 = (int)param_1[1] + 1;
      goto LAB_00bac5b4;
    }
  }
LAB_00bac634:
  puVar12 = puVar17;
  iVar7 = (int)param_1[1] + 1;
LAB_00bac5b4:
  *(int *)(param_1 + 1) = iVar7;
  if (*puVar12 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar12 = *param_2;
  *(undefined1 *)(puVar12 + 1) = 0;
  puVar12[2] = 0;
  return;
}

