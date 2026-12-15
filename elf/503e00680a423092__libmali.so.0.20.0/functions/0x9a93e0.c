// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_009a93e0
// address: 0x9a93e0
// body: available
// range: 0x9a93e0-0x9a9abb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009a93e0(long *param_1,undefined4 param_2,ulong param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  ushort uVar3;
  uint uVar4;
  undefined8 uVar5;
  code *pcVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  int iVar13;
  ulong *puVar14;
  uint uVar15;
  ulong *puVar16;
  ulong uVar17;
  long lVar18;
  int iVar19;
  ulong *puVar20;
  ulong *puVar21;
  ulong *puVar22;
  ulong *local_90;
  uint local_88;
  uint local_84;
  ulong local_80 [16];
  
  local_88 = 1;
  local_84 = 0x10;
  local_80[0] = param_3;
  local_90 = local_80;
  puVar16 = local_80;
joined_r0x009a943c:
  do {
    if (local_88 == 0) {
      if (puVar16 != local_80) {
        free(puVar16);
      }
      return;
    }
    uVar10 = (ulong)local_88;
    local_88 = local_88 - 1;
    uVar10 = puVar16[uVar10 - 1];
  } while ((param_3 != uVar10) && (*(char *)(uVar10 + 0xb4) != '\0'));
  uVar15 = *(uint *)(param_1 + 2);
  puVar14 = (ulong *)*param_1;
  uVar9 = (uint)uVar10;
  if (uVar15 != 0) goto code_r0x009a9474;
  goto LAB_009a9640;
code_r0x009a9474:
  uVar4 = uVar15 - 1;
  uVar8 = (uint)(uVar10 >> 4) & 0xfffffff ^ uVar9 >> 9;
  uVar17 = (ulong)(uVar8 & uVar4);
  puVar22 = puVar14 + uVar17 * 2;
  uVar11 = puVar14[uVar17 * 2];
  if (uVar10 == uVar11) goto joined_r0x009a943c;
  if (uVar11 != 0xfffffffffffffff8) {
    iVar13 = 1;
    puVar20 = (ulong *)0x0;
    puVar21 = puVar22;
    do {
      if ((puVar20 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
        puVar20 = puVar21;
      }
      uVar1 = (int)uVar17 + iVar13;
      iVar13 = iVar13 + 1;
      uVar17 = (ulong)(uVar1 & uVar4);
      puVar21 = puVar14 + uVar17 * 2;
      uVar11 = puVar14[uVar17 * 2];
      if (uVar10 == uVar11) goto joined_r0x009a943c;
    } while (uVar11 != 0xfffffffffffffff8);
    puVar22 = puVar20;
    if (puVar20 == (ulong *)0x0) {
      puVar22 = puVar21;
    }
  }
  iVar13 = (int)param_1[1] + 1;
  if ((uint)(iVar13 * 4) < uVar15 * 3) {
    if ((uVar15 - *(int *)((long)param_1 + 0xc)) - iVar13 <= uVar15 >> 3) {
      uVar4 = uVar4 | uVar4 >> 1;
      uVar4 = uVar4 | uVar4 >> 2;
      uVar4 = uVar4 | uVar4 >> 4;
      uVar4 = uVar4 | uVar4 >> 8;
      uVar9 = (uVar4 | uVar4 >> 0x10) + 1;
      if (uVar9 < 0x40) {
        uVar9 = 0x40;
      }
      *(uint *)(param_1 + 2) = uVar9;
      puVar12 = operator_new((ulong)uVar9 << 4);
      *param_1 = (long)puVar12;
      if (puVar14 == (ulong *)0x0) {
        uVar15 = *(uint *)(param_1 + 2);
        *(undefined4 *)(param_1 + 1) = 0;
        *(undefined4 *)((long)param_1 + 0xc) = 0;
        puVar2 = puVar12 + (ulong)uVar15 * 2;
        if (puVar12 != puVar2) {
          do {
            if (puVar12 != (undefined8 *)0x0) {
              *puVar12 = 0xfffffffffffffff8;
            }
            puVar12 = puVar12 + 2;
          } while (puVar2 != puVar12);
          goto LAB_009a98dc;
        }
        iVar13 = 1;
      }
      else {
        *(undefined4 *)(param_1 + 1) = 0;
        *(undefined4 *)((long)param_1 + 0xc) = 0;
        puVar2 = puVar12 + (ulong)*(uint *)(param_1 + 2) * 2;
        while( true ) {
          puVar16 = puVar14;
          uVar5 = uRam0000000000000000;
          if (puVar12 == puVar2) break;
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = 0xfffffffffffffff8;
          }
          puVar12 = puVar12 + 2;
        }
        for (; puVar14 + (ulong)uVar15 * 2 != puVar16; puVar16 = puVar16 + 2) {
          uRam0000000000000000 = *puVar16;
          if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
             (uRam0000000000000000 != 0xfffffffffffffff0)) {
            lVar18 = *param_1;
            if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1000,0x9a9834);
              (*pcVar6)();
            }
            uVar9 = (int)param_1[2] - 1;
            uVar11 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                             (uint)uRam0000000000000000 >> 9) & uVar9);
            puVar22 = (ulong *)(lVar18 + uVar11 * 0x10);
            uVar17 = *(ulong *)(lVar18 + uVar11 * 0x10);
            if ((uRam0000000000000000 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
              iVar13 = 1;
              puVar21 = (ulong *)0x0;
              do {
                if ((puVar21 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                  puVar21 = puVar22;
                }
                uVar4 = (int)uVar11 + iVar13;
                iVar13 = iVar13 + 1;
                uVar11 = (ulong)(uVar4 & uVar9);
                puVar22 = (ulong *)(lVar18 + uVar11 * 0x10);
                uVar17 = *(ulong *)(lVar18 + uVar11 * 0x10);
                if (uRam0000000000000000 == uVar17) goto LAB_009a97e4;
              } while (uVar17 != 0xfffffffffffffff8);
              if (puVar21 != (ulong *)0x0) {
                puVar22 = puVar21;
              }
            }
LAB_009a97e4:
            *puVar22 = uRam0000000000000000;
            uRam0000000000000000 = uVar5;
            *(int *)(puVar22 + 1) = (int)puVar16[1];
            *(int *)(param_1 + 1) = (int)param_1[1] + 1;
            uVar5 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar5;
          uVar5 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar5;
        operator_delete(puVar14);
LAB_009a98dc:
        puVar12 = (undefined8 *)*param_1;
        uVar15 = *(uint *)(param_1 + 2);
        iVar13 = (int)param_1[1] + 1;
      }
      if (uVar15 == 0) goto LAB_009a98c4;
      uVar17 = (ulong)(uVar15 - 1 & uVar8);
      puVar22 = puVar12 + uVar17 * 2;
      uVar11 = puVar12[uVar17 * 2];
      if ((uVar10 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
        iVar19 = 1;
        puVar16 = (ulong *)0x0;
        do {
          if ((puVar16 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
            puVar16 = puVar22;
          }
          uVar9 = (int)uVar17 + iVar19;
          iVar19 = iVar19 + 1;
          uVar17 = (ulong)(uVar9 & uVar15 - 1);
          puVar22 = puVar12 + uVar17 * 2;
          uVar11 = puVar12[uVar17 * 2];
          if (uVar10 == uVar11) goto LAB_009a9508;
        } while (uVar11 != 0xfffffffffffffff8);
        if (puVar16 != (ulong *)0x0) {
          puVar22 = puVar16;
        }
      }
    }
  }
  else {
LAB_009a9640:
    uVar8 = uVar15 * 2 - 1;
    uVar8 = uVar8 | uVar8 >> 1;
    uVar8 = uVar8 | uVar8 >> 2;
    uVar8 = uVar8 | uVar8 >> 4;
    uVar8 = uVar8 | uVar8 >> 8;
    uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
    if (uVar8 < 0x40) {
      uVar8 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar8;
    puVar12 = operator_new((ulong)uVar8 << 4);
    *param_1 = (long)puVar12;
    if (puVar14 == (ulong *)0x0) {
      uVar15 = *(uint *)(param_1 + 2);
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar2 = puVar12 + (ulong)uVar15 * 2;
      if (puVar12 != puVar2) {
        do {
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = 0xfffffffffffffff8;
          }
          puVar12 = puVar12 + 2;
        } while (puVar2 != puVar12);
        goto LAB_009a983c;
      }
      iVar13 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar2 = puVar12 + (ulong)*(uint *)(param_1 + 2) * 2;
      while( true ) {
        puVar16 = puVar14;
        uVar5 = uRam0000000000000000;
        if (puVar12 == puVar2) break;
        if (puVar12 != (undefined8 *)0x0) {
          *puVar12 = 0xfffffffffffffff8;
        }
        puVar12 = puVar12 + 2;
      }
      for (; puVar16 != puVar14 + (ulong)uVar15 * 2; puVar16 = puVar16 + 2) {
        uRam0000000000000000 = *puVar16;
        if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
           (uRam0000000000000000 != 0xfffffffffffffff0)) {
          lVar18 = *param_1;
          if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1000,0x9a973c);
            (*pcVar6)();
          }
          uVar8 = (int)param_1[2] - 1;
          uVar11 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                           (uint)uRam0000000000000000 >> 9) & uVar8);
          puVar22 = (ulong *)(lVar18 + uVar11 * 0x10);
          uVar17 = *(ulong *)(lVar18 + uVar11 * 0x10);
          if ((uRam0000000000000000 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
            iVar13 = 1;
            puVar21 = (ulong *)0x0;
            do {
              if ((puVar21 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
                puVar21 = puVar22;
              }
              uVar4 = (int)uVar11 + iVar13;
              iVar13 = iVar13 + 1;
              uVar11 = (ulong)(uVar4 & uVar8);
              puVar22 = (ulong *)(lVar18 + uVar11 * 0x10);
              uVar17 = *(ulong *)(lVar18 + uVar11 * 0x10);
              if (uRam0000000000000000 == uVar17) goto LAB_009a96ec;
            } while (uVar17 != 0xfffffffffffffff8);
            if (puVar21 != (ulong *)0x0) {
              puVar22 = puVar21;
            }
          }
LAB_009a96ec:
          *puVar22 = uRam0000000000000000;
          uRam0000000000000000 = uVar5;
          *(int *)(puVar22 + 1) = (int)puVar16[1];
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          uVar5 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar5;
        uVar5 = uRam0000000000000000;
      }
      uRam0000000000000000 = uVar5;
      operator_delete(puVar14);
LAB_009a983c:
      puVar12 = (undefined8 *)*param_1;
      uVar15 = *(uint *)(param_1 + 2);
      iVar13 = (int)param_1[1] + 1;
    }
    if (uVar15 == 0) {
LAB_009a98c4:
      *(int *)(param_1 + 1) = iVar13;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0x9a98d4);
      (*pcVar6)();
    }
    uVar11 = (ulong)(uVar15 - 1 & (uVar9 >> 4 ^ uVar9 >> 9));
    puVar22 = puVar12 + uVar11 * 2;
    uVar17 = puVar12[uVar11 * 2];
    if ((uVar10 != uVar17) && (uVar17 != 0xfffffffffffffff8)) {
      iVar19 = 1;
      puVar16 = (ulong *)0x0;
      do {
        if ((puVar16 == (ulong *)0x0) && (uVar17 == 0xfffffffffffffff0)) {
          puVar16 = puVar22;
        }
        uVar9 = (int)uVar11 + iVar19;
        iVar19 = iVar19 + 1;
        uVar11 = (ulong)(uVar9 & uVar15 - 1);
        puVar22 = puVar12 + uVar11 * 2;
        uVar17 = puVar12[uVar11 * 2];
        if (uVar10 == uVar17) goto LAB_009a9508;
      } while (uVar17 != 0xfffffffffffffff8);
      if (puVar16 != (ulong *)0x0) {
        puVar22 = puVar16;
      }
    }
  }
LAB_009a9508:
  *(int *)(param_1 + 1) = iVar13;
  if (*puVar22 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar22 = uVar10;
  *(undefined4 *)(puVar22 + 1) = param_2;
  puVar14 = (ulong *)(*(ulong *)(uVar10 + 0x18) & 0xfffffffffffffff8);
  if (puVar14 == (ulong *)(uVar10 + 0x18)) goto LAB_009a9588;
  if (puVar14 == (ulong *)0x0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1000,0x9a9640);
    (*pcVar6)();
  }
  uVar11 = *puVar14;
  if (((uint)uVar11 >> 2 & 1) == 0) {
    uVar3 = *(ushort *)((long)puVar14 + 0x36);
    if ((uVar3 >> 2 & 1) != 0) {
      while( true ) {
        puVar14 = (ulong *)(uVar11 & 0xfffffffffffffff8);
        uVar3 = *(ushort *)((long)puVar14 + 0x36);
        if ((uVar3 >> 2 & 1) == 0) break;
        uVar11 = *puVar14;
      }
    }
    if ((uVar3 & 0xc) == 0) goto LAB_009a961c;
  }
  else if (((*(ushort *)((long)puVar14 + 0x36) & 0xc) == 0) ||
          ((*(ushort *)((long)puVar14 + 0x36) & 4) != 0)) {
LAB_009a961c:
    puVar16 = local_90;
    if ((*(ulong *)(puVar14[3] + 8) >> 4 & 1) != 0) goto joined_r0x009a943c;
    goto LAB_009a9588;
  }
  cVar7 = FUN_00a59d64(puVar14,0x10,1);
  puVar16 = local_90;
  if (cVar7 != '\0') goto joined_r0x009a943c;
LAB_009a9588:
  puVar22 = *(ulong **)(uVar10 + 0x60);
  for (puVar14 = *(ulong **)(uVar10 + 0x58); puVar16 = local_90, puVar14 != puVar22;
      puVar14 = puVar14 + 1) {
    uVar10 = *puVar14;
    if (local_84 <= local_88) {
      FUN_00ffe354(&local_90,local_80,0,8);
    }
    local_90[local_88] = uVar10;
    local_88 = local_88 + 1;
  }
  goto joined_r0x009a943c;
}

