// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00aedd28
// address: 0xaedd28
// body: available
// range: 0xaedd28-0xaee123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00aedd28(undefined8 *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  int iVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  undefined8 uVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong *local_120;
  ulong *local_118;
  uint local_110;
  uint local_10c;
  int local_108;
  ulong local_100 [32];
  
  local_110 = 0x20;
  puVar7 = local_100;
  puVar19 = (ulong *)*param_1;
  local_10c = 0;
  local_108 = 0;
  if ((ulong *)param_1[1] == puVar19) {
    return 0;
  }
  puVar18 = (ulong *)param_1[1] + -1;
  uVar17 = *puVar18;
  local_120 = puVar7;
  local_118 = puVar7;
  do {
    puVar20 = puVar7 + local_10c;
    if (puVar20 == puVar7) {
LAB_00aee0a0:
      if (local_110 <= local_10c) break;
      *puVar20 = uVar17;
      puVar4 = local_120 + local_10c;
      local_10c = local_10c + 1;
      goto LAB_00aedd98;
    }
    puVar4 = (ulong *)0x0;
    uVar8 = *puVar7;
    while (uVar17 != uVar8) {
      if (uVar8 == 0xfffffffffffffffe) {
        puVar4 = puVar7;
      }
      puVar7 = puVar7 + 1;
      if (puVar20 == puVar7) {
        if (puVar4 != (ulong *)0x0) {
          *puVar4 = uVar17;
          local_108 = local_108 + -1;
          goto LAB_00aedd98;
        }
        goto LAB_00aee0a0;
      }
      uVar8 = *puVar7;
    }
    puVar4 = puVar7;
LAB_00aeddac:
    if (puVar4 != puVar20) {
      uVar8 = *puVar4;
      while ((uVar8 + 2 < 2 && (puVar4 = puVar4 + 1, puVar4 != puVar20))) {
        uVar8 = *puVar4;
      }
    }
    puVar20 = *(ulong **)(uVar17 + 0x58);
    puVar15 = *(ulong **)(uVar17 + 0x60);
    puVar7 = local_120;
    puVar4 = local_118;
    if (puVar15 != puVar20) {
      do {
        uVar8 = *puVar20;
        if (puVar7 == puVar4) {
          puVar13 = puVar7 + local_10c;
          puVar6 = puVar7;
          if (puVar7 == puVar13) {
            puVar13 = puVar7;
          }
          else {
            uVar12 = *puVar7;
            while (uVar8 != uVar12) {
              puVar6 = puVar6 + 1;
              if (puVar13 == puVar6) {
                puVar6 = puVar13;
                goto LAB_00aedfa8;
              }
              uVar12 = *puVar6;
            }
          }
LAB_00aedfa8:
          if (puVar6 != puVar13) {
            puVar14 = puVar7;
            puVar5 = puVar6;
            if (*puVar6 + 2 < 2) goto LAB_00aee008;
LAB_00aedfc0:
            puVar5 = puVar6;
            if (puVar7 == puVar14) goto LAB_00aee030;
LAB_00aedfcc:
            puVar6 = puVar5;
            puVar13 = puVar14 + local_110;
          }
        }
        else {
          puVar5 = (ulong *)FUN_00ffdd34(&local_120,uVar8);
          puVar7 = local_120;
          puVar4 = local_118;
          if (uVar8 == *puVar5) {
            if (local_120 == local_118) {
              puVar6 = puVar5;
              puVar13 = local_120 + local_10c;
              goto LAB_00aedfa8;
            }
            puVar6 = local_118 + local_110;
            puVar13 = puVar6;
            if (puVar5 == puVar6) goto LAB_00aede1c;
            puVar14 = local_118;
            if (1 < uVar8 + 2) goto LAB_00aedfcc;
LAB_00aee008:
            do {
              puVar6 = puVar5 + 1;
              if (puVar6 == puVar13) goto LAB_00aedfc0;
              puVar5 = puVar6;
            } while (*puVar6 + 2 < 2);
            if (puVar7 != puVar14) goto LAB_00aedfcc;
LAB_00aee030:
            puVar13 = puVar7 + local_10c;
          }
          else {
            if (local_120 == local_118) {
              puVar6 = local_120 + local_10c;
              puVar13 = local_120 + local_10c;
              goto LAB_00aedfa8;
            }
            puVar6 = local_118 + local_110;
            puVar13 = puVar6;
          }
        }
LAB_00aede1c:
        if (puVar13 != puVar6) {
          lVar9 = *(long *)(param_2 + 0x70);
          if (*(int *)(param_2 + 0x80) != 0) {
            uVar2 = *(int *)(param_2 + 0x80) - 1;
            uVar12 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar2);
            lVar3 = uVar12 * 0x10;
            if (uVar17 != *(ulong *)(lVar9 + lVar3)) {
              if (*(ulong *)(lVar9 + lVar3) == 0xfffffffffffffff8) goto LAB_00aedf34;
              iVar11 = 1;
              while( true ) {
                uVar1 = (int)uVar12 + iVar11;
                iVar11 = iVar11 + 1;
                uVar12 = (ulong)(uVar1 & uVar2);
                lVar3 = uVar12 * 0x10;
                if (uVar17 == *(ulong *)(lVar9 + lVar3)) break;
                if (*(ulong *)(lVar9 + lVar3) == 0xfffffffffffffff8) goto LAB_00aedf34;
              }
            }
            plVar10 = *(long **)(lVar9 + lVar3 + 8);
            if (plVar10 != (long *)0x0) {
              while (uVar8 != *(ulong *)plVar10[4]) {
                plVar10 = (long *)*plVar10;
                if (plVar10 == (long *)0x0) goto LAB_00aedf34;
              }
              goto LAB_00aede70;
            }
          }
LAB_00aedf34:
          uVar16 = 1;
          goto LAB_00aedf38;
        }
LAB_00aede70:
        puVar20 = puVar20 + 1;
      } while (puVar15 != puVar20);
    }
    if (puVar19 == puVar18) {
      uVar16 = 0;
LAB_00aedf38:
      if (puVar7 != puVar4) {
        free(puVar4);
      }
      return uVar16;
    }
    puVar18 = puVar18 + -1;
    uVar17 = *puVar18;
  } while (puVar7 == puVar4);
  puVar4 = (ulong *)FUN_00ffdf30(&local_120,uVar17);
LAB_00aedd98:
  if (local_118 == local_120) {
    puVar20 = local_120 + local_10c;
  }
  else {
    puVar20 = local_118 + local_110;
  }
  goto LAB_00aeddac;
}

