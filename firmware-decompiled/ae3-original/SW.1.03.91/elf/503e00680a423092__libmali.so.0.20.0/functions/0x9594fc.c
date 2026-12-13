// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_009594fc
// address: 0x9594fc
// body: available
// range: 0x9594fc-0x959993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009594fc(long *param_1,ulong *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  code *pcVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  long lVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  int iVar16;
  ulong *puVar17;
  
  uVar8 = *(uint *)(param_1 + 2);
  puVar17 = (ulong *)*param_1;
  if (uVar8 != 0) {
    uVar9 = *param_2;
    uVar2 = uVar8 - 1;
    uVar5 = ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar2;
    puVar14 = puVar17 + (ulong)uVar5 * 9;
    uVar11 = puVar17[(ulong)uVar5 * 9];
    if (uVar9 == uVar11) {
      return;
    }
    if (uVar11 != 0xfffffffffffffff8) {
      iVar7 = 1;
      puVar15 = (ulong *)0x0;
      do {
        if ((puVar15 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
          puVar15 = puVar14;
        }
        uVar5 = uVar5 + iVar7;
        iVar7 = iVar7 + 1;
        uVar5 = uVar5 & uVar2;
        puVar14 = puVar17 + (ulong)uVar5 * 9;
        uVar11 = puVar17[(ulong)uVar5 * 9];
        if (uVar9 == uVar11) {
          return;
        }
      } while (uVar11 != 0xfffffffffffffff8);
      if (puVar15 != (ulong *)0x0) {
        puVar14 = puVar15;
      }
    }
    iVar7 = (int)param_1[1] + 1;
    if ((uint)(iVar7 * 4) < uVar8 * 3) {
      if (uVar8 >> 3 < (uVar8 - *(int *)((long)param_1 + 0xc)) - iVar7) goto LAB_00959598;
      uVar2 = uVar2 | uVar2 >> 1;
      uVar2 = uVar2 | uVar2 >> 2;
      uVar2 = uVar2 | uVar2 >> 4;
      uVar2 = uVar2 | uVar2 >> 8;
      uVar5 = (uVar2 | uVar2 >> 0x10) + 1;
      if (uVar5 < 0x40) {
        uVar5 = 0x40;
      }
      *(uint *)(param_1 + 2) = uVar5;
      puVar6 = operator_new((ulong)uVar5 * 0x48);
      *param_1 = (long)puVar6;
      if (puVar17 == (ulong *)0x0) {
        uVar8 = *(uint *)(param_1 + 2);
        *(undefined4 *)(param_1 + 1) = 0;
        *(undefined4 *)((long)param_1 + 0xc) = 0;
        puVar1 = puVar6 + (ulong)uVar8 * 9;
        if (puVar6 != puVar1) {
          do {
            if (puVar6 != (undefined8 *)0x0) {
              *puVar6 = 0xfffffffffffffff8;
            }
            puVar6 = puVar6 + 9;
          } while (puVar1 != puVar6);
          goto LAB_009597ac;
        }
        iVar7 = 1;
      }
      else {
        *(undefined4 *)(param_1 + 1) = 0;
        *(undefined4 *)((long)param_1 + 0xc) = 0;
        puVar1 = puVar6 + (ulong)*(uint *)(param_1 + 2) * 9;
        while( true ) {
          puVar14 = puVar17;
          uVar3 = uRam0000000000000000;
          if (puVar6 == puVar1) break;
          if (puVar6 != (undefined8 *)0x0) {
            *puVar6 = 0xfffffffffffffff8;
          }
          puVar6 = puVar6 + 9;
        }
        for (; puVar14 != puVar17 + (ulong)uVar8 * 9; puVar14 = puVar14 + 9) {
          uRam0000000000000000 = *puVar14;
          if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
             (uRam0000000000000000 != 0xfffffffffffffff0)) {
            lVar12 = *param_1;
            if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0x9597a4);
              (*pcVar4)();
            }
            uVar2 = (int)param_1[2] - 1;
            uVar5 = ((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^ (uint)uRam0000000000000000 >> 9
                    ) & uVar2;
            puVar15 = (ulong *)(lVar12 + (ulong)uVar5 * 0x48);
            uVar9 = *(ulong *)(lVar12 + (ulong)uVar5 * 0x48);
            puVar10 = puVar15;
            if ((uRam0000000000000000 != uVar9) && (uVar9 != 0xfffffffffffffff8)) {
              iVar7 = 1;
              puVar13 = (ulong *)0x0;
              do {
                if ((puVar13 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
                  puVar13 = puVar15;
                }
                uVar5 = uVar5 + iVar7;
                iVar7 = iVar7 + 1;
                uVar5 = uVar5 & uVar2;
                puVar15 = (ulong *)(lVar12 + (ulong)uVar5 * 0x48);
                uVar9 = *(ulong *)(lVar12 + (ulong)uVar5 * 0x48);
                puVar10 = puVar15;
                if (uRam0000000000000000 == uVar9) goto LAB_00959700;
              } while (uVar9 != 0xfffffffffffffff8);
              puVar10 = puVar13;
              if (puVar13 == (ulong *)0x0) {
                puVar10 = puVar15;
              }
            }
LAB_00959700:
            *puVar10 = uRam0000000000000000;
            uRam0000000000000000 = uVar3;
            *(int *)(puVar10 + 1) = (int)puVar14[1];
            *(undefined4 *)((long)puVar10 + 0xc) = *(undefined4 *)((long)puVar14 + 0xc);
            *(int *)(puVar10 + 2) = (int)puVar14[2];
            puVar10[3] = puVar14[3];
            puVar10[4] = puVar14[4];
            puVar10[5] = (ulong)(puVar10 + 7);
            *(undefined4 *)(puVar10 + 6) = 0;
            *(undefined4 *)((long)puVar10 + 0x34) = 2;
            if ((int)puVar14[6] != 0) {
              FUN_0095347c(puVar10 + 5,puVar14 + 5);
            }
            *(int *)(param_1 + 1) = (int)param_1[1] + 1;
            uVar3 = uRam0000000000000000;
            if ((ulong *)puVar14[5] != puVar14 + 7) {
              free((ulong *)puVar14[5]);
              uVar3 = uRam0000000000000000;
            }
          }
          uRam0000000000000000 = uVar3;
          uVar3 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar3;
        operator_delete(puVar17);
LAB_009597ac:
        puVar6 = (undefined8 *)*param_1;
        uVar8 = *(uint *)(param_1 + 2);
        iVar7 = (int)param_1[1] + 1;
      }
      if (uVar8 == 0) goto LAB_00959844;
      uVar9 = *param_2;
      uVar5 = uVar8 - 1 & ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9);
      puVar17 = puVar6 + (ulong)uVar5 * 9;
      uVar11 = puVar6[(ulong)uVar5 * 9];
      puVar14 = puVar17;
      if ((uVar9 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
        iVar16 = 1;
        puVar15 = (ulong *)0x0;
        do {
          if ((puVar15 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
            puVar15 = puVar17;
          }
          uVar5 = uVar5 + iVar16;
          iVar16 = iVar16 + 1;
          uVar5 = uVar5 & uVar8 - 1;
          puVar17 = puVar6 + (ulong)uVar5 * 9;
          uVar11 = puVar6[(ulong)uVar5 * 9];
          puVar14 = puVar17;
          if (uVar9 == uVar11) goto LAB_00959598;
        } while (uVar11 != 0xfffffffffffffff8);
        puVar14 = puVar15;
        if (puVar15 == (ulong *)0x0) {
          puVar14 = puVar17;
        }
      }
      goto LAB_00959598;
    }
  }
  FUN_00958ef8(param_1,uVar8 * 2);
  lVar12 = *param_1;
  if ((int)param_1[2] == 0) {
    iVar7 = (int)param_1[1] + 1;
LAB_00959844:
    *(int *)(param_1 + 1) = iVar7;
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0x959854);
    (*pcVar4)();
  }
  uVar9 = *param_2;
  uVar5 = (int)param_1[2] - 1;
  uVar8 = ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar5;
  puVar17 = (ulong *)(lVar12 + (ulong)uVar8 * 0x48);
  uVar11 = *(ulong *)(lVar12 + (ulong)uVar8 * 0x48);
  if ((uVar9 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
    iVar7 = 1;
    puVar14 = (ulong *)0x0;
    do {
      if ((puVar14 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
        puVar14 = puVar17;
      }
      uVar8 = uVar8 + iVar7;
      iVar7 = iVar7 + 1;
      uVar8 = uVar8 & uVar5;
      puVar17 = (ulong *)(lVar12 + (ulong)uVar8 * 0x48);
      uVar11 = *(ulong *)(lVar12 + (ulong)uVar8 * 0x48);
      if (uVar9 == uVar11) goto LAB_0095963c;
    } while (uVar11 != 0xfffffffffffffff8);
    if (puVar14 != (ulong *)0x0) {
      iVar7 = (int)param_1[1] + 1;
      goto LAB_00959598;
    }
  }
LAB_0095963c:
  puVar14 = puVar17;
  iVar7 = (int)param_1[1] + 1;
LAB_00959598:
  *(int *)(param_1 + 1) = iVar7;
  if (*puVar14 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar14 = *param_2;
  puVar14[1] = 0;
  puVar14[2] = 0;
  puVar14[3] = 0;
  puVar14[4] = 0;
  puVar14[7] = 0;
  puVar14[8] = 0;
  puVar14[5] = (ulong)(puVar14 + 7);
  *(undefined4 *)(puVar14 + 6) = 0;
  *(undefined4 *)((long)puVar14 + 0x34) = 2;
  return;
}

