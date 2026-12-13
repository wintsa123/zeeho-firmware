// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00a37270
// address: 0xa37270
// body: available
// range: 0xa37270-0xa375d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a37270(long *param_1,ulong *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  code *pcVar3;
  uint uVar4;
  ulong *puVar5;
  undefined8 *puVar6;
  ulong *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  ulong *puVar15;
  int iVar16;
  ulong *puVar17;
  ulong *puVar18;
  ulong *local_8;
  
  uVar12 = *(uint *)(param_1 + 2);
  puVar18 = (ulong *)*param_1;
  if (uVar12 != 0) {
    uVar11 = *param_2;
    uVar4 = uVar12 - 1;
    uVar8 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar4);
    puVar5 = puVar18 + uVar8 * 2;
    uVar13 = puVar18[uVar8 * 2];
    if (uVar11 == uVar13) {
      return;
    }
    if (uVar13 != 0xfffffffffffffff8) {
      iVar10 = 1;
      puVar15 = (ulong *)0x0;
      puVar7 = puVar5;
      do {
        if ((puVar15 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
          puVar15 = puVar7;
        }
        uVar1 = (int)uVar8 + iVar10;
        iVar10 = iVar10 + 1;
        uVar8 = (ulong)(uVar1 & uVar4);
        puVar7 = puVar18 + uVar8 * 2;
        uVar13 = puVar18[uVar8 * 2];
        if (uVar11 == uVar13) {
          return;
        }
      } while (uVar13 != 0xfffffffffffffff8);
      puVar5 = puVar15;
      if (puVar15 == (ulong *)0x0) {
        puVar5 = puVar7;
      }
    }
    iVar10 = (int)param_1[1] + 1;
    if ((uint)(iVar10 * 4) < uVar12 * 3) {
      local_8 = puVar5;
      if (uVar12 >> 3 < (uVar12 - *(int *)((long)param_1 + 0xc)) - iVar10) goto LAB_00a37300;
      uVar4 = uVar4 | uVar4 >> 1;
      uVar4 = uVar4 | uVar4 >> 2;
      uVar4 = uVar4 | uVar4 >> 4;
      uVar4 = uVar4 | uVar4 >> 8;
      uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
      if (uVar4 < 0x40) {
        uVar4 = 0x40;
      }
      *(uint *)(param_1 + 2) = uVar4;
      puVar6 = operator_new((ulong)uVar4 << 4);
      *param_1 = (long)puVar6;
      if (puVar18 == (ulong *)0x0) {
        uVar12 = *(uint *)(param_1 + 2);
        *(undefined4 *)(param_1 + 1) = 0;
        *(undefined4 *)((long)param_1 + 0xc) = 0;
        puVar9 = puVar6 + (ulong)uVar12 * 2;
        if (puVar9 != puVar6) {
          do {
            if (puVar6 != (undefined8 *)0x0) {
              *puVar6 = 0xfffffffffffffff8;
            }
            puVar6 = puVar6 + 2;
          } while (puVar9 != puVar6);
          goto LAB_00a37464;
        }
        iVar10 = 1;
      }
      else {
        *(undefined4 *)(param_1 + 1) = 0;
        *(undefined4 *)((long)param_1 + 0xc) = 0;
        puVar9 = puVar6 + (ulong)*(uint *)(param_1 + 2) * 2;
        while( true ) {
          puVar5 = puVar18;
          uVar2 = uRam0000000000000000;
          if (puVar6 == puVar9) break;
          if (puVar6 != (undefined8 *)0x0) {
            *puVar6 = 0xfffffffffffffff8;
          }
          puVar6 = puVar6 + 2;
        }
        for (; puVar5 != puVar18 + (ulong)uVar12 * 2; puVar5 = puVar5 + 2) {
          uRam0000000000000000 = *puVar5;
          if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
             (uRam0000000000000000 != 0xfffffffffffffff0)) {
            lVar14 = *param_1;
            if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1000,0xa3745c);
              (*pcVar3)();
            }
            uVar4 = (int)param_1[2] - 1;
            uVar8 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                            (uint)uRam0000000000000000 >> 9) & uVar4);
            puVar7 = (ulong *)(lVar14 + uVar8 * 0x10);
            uVar11 = *(ulong *)(lVar14 + uVar8 * 0x10);
            puVar15 = puVar7;
            if ((uRam0000000000000000 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
              iVar10 = 1;
              puVar17 = (ulong *)0x0;
              do {
                if ((puVar17 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
                  puVar17 = puVar7;
                }
                uVar1 = (int)uVar8 + iVar10;
                iVar10 = iVar10 + 1;
                uVar8 = (ulong)(uVar1 & uVar4);
                puVar7 = (ulong *)(lVar14 + uVar8 * 0x10);
                uVar11 = *(ulong *)(lVar14 + uVar8 * 0x10);
                puVar15 = puVar7;
                if (uRam0000000000000000 == uVar11) goto LAB_00a3740c;
              } while (uVar11 != 0xfffffffffffffff8);
              puVar15 = puVar17;
              if (puVar17 == (ulong *)0x0) {
                puVar15 = puVar7;
              }
            }
LAB_00a3740c:
            *puVar15 = uRam0000000000000000;
            uRam0000000000000000 = uVar2;
            puVar15[1] = puVar5[1];
            *(int *)(param_1 + 1) = (int)param_1[1] + 1;
            uVar2 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar2;
          uVar2 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar2;
        operator_delete(puVar18);
LAB_00a37464:
        puVar9 = (undefined8 *)*param_1;
        uVar12 = *(uint *)(param_1 + 2);
        iVar10 = (int)param_1[1] + 1;
      }
      if (uVar12 == 0) {
        *(int *)(param_1 + 1) = iVar10;
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xa37500);
        (*pcVar3)();
      }
      uVar11 = *param_2;
      uVar8 = (ulong)(uVar12 - 1 & ((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9));
      local_8 = puVar9 + uVar8 * 2;
      uVar13 = puVar9[uVar8 * 2];
      if ((uVar11 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
        iVar16 = 1;
        puVar18 = (ulong *)0x0;
        do {
          if ((puVar18 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
            puVar18 = local_8;
          }
          uVar4 = (int)uVar8 + iVar16;
          iVar16 = iVar16 + 1;
          uVar8 = (ulong)(uVar4 & uVar12 - 1);
          local_8 = puVar9 + uVar8 * 2;
          uVar13 = puVar9[uVar8 * 2];
          if (uVar11 == uVar13) goto LAB_00a37300;
        } while (uVar13 != 0xfffffffffffffff8);
        if (puVar18 != (ulong *)0x0) {
          local_8 = puVar18;
        }
      }
      goto LAB_00a37300;
    }
  }
  FUN_00a361c4(param_1,uVar12 * 2);
  FUN_00a33fa8(param_1,param_2,&local_8);
  iVar10 = (int)param_1[1] + 1;
LAB_00a37300:
  *(int *)(param_1 + 1) = iVar10;
  if (*local_8 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *local_8 = *param_2;
  local_8[1] = 0;
  return;
}

