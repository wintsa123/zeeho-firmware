// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00d85330
// address: 0xd85330
// body: available
// range: 0xd85330-0xd85753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d85330(undefined8 *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  ulong *puVar5;
  long lVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  int iVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong *puVar14;
  undefined8 uVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong *puVar18;
  int iVar19;
  ulong *local_120;
  ulong *local_118;
  uint local_110;
  uint local_10c;
  int local_108;
  ulong local_100 [32];
  
  local_120 = local_100;
  local_110 = 0x20;
  puVar18 = (ulong *)*param_1;
  local_10c = 0;
  local_108 = 0;
  if ((ulong *)param_1[1] == puVar18) {
    return 0;
  }
  puVar17 = (ulong *)param_1[1] + -1;
  uVar16 = *puVar17;
  local_118 = local_120;
  do {
    puVar7 = local_120 + local_10c;
    if (puVar7 == local_120) {
LAB_00d856dc:
      if (local_110 <= local_10c) break;
      *puVar7 = uVar16;
      puVar5 = local_120 + local_10c;
      local_10c = local_10c + 1;
      goto LAB_00d853a0;
    }
    puVar5 = (ulong *)0x0;
    uVar8 = *local_120;
    puVar13 = local_120;
    while (uVar16 != uVar8) {
      if (uVar8 == 0xfffffffffffffffe) {
        puVar5 = puVar13;
      }
      puVar13 = puVar13 + 1;
      if (puVar7 == puVar13) {
        if (puVar5 != (ulong *)0x0) {
          *puVar5 = uVar16;
          local_108 = local_108 + -1;
          goto LAB_00d853a0;
        }
        goto LAB_00d856dc;
      }
      uVar8 = *puVar13;
    }
    puVar5 = puVar13;
LAB_00d853b4:
    if (puVar5 != puVar7) {
      uVar8 = *puVar5;
      while ((uVar8 + 2 < 2 && (puVar5 = puVar5 + 1, puVar5 != puVar7))) {
        uVar8 = *puVar5;
      }
    }
    lVar6 = FUN_00e7d0bc(uVar16);
    if ((lVar6 != 0) && (iVar4 = FUN_00ecef9c(), iVar4 != 0)) {
      iVar19 = 0;
      do {
        uVar8 = FUN_00ecf01c(lVar6,iVar19);
        if (local_120 == local_118) {
          puVar13 = local_120 + local_10c;
          puVar7 = local_120;
          if (local_120 == puVar13) {
            puVar13 = local_120;
          }
          else {
            uVar12 = *local_120;
            while (uVar8 != uVar12) {
              puVar7 = puVar7 + 1;
              if (puVar13 == puVar7) {
                puVar7 = puVar13;
                goto LAB_00d855d8;
              }
              uVar12 = *puVar7;
            }
          }
LAB_00d855d8:
          if (puVar7 != puVar13) {
            puVar14 = local_120;
            puVar5 = puVar7;
            if (*puVar7 + 2 < 2) goto LAB_00d85638;
LAB_00d855f0:
            puVar5 = puVar7;
            if (local_120 == puVar14) goto LAB_00d85660;
LAB_00d855fc:
            puVar7 = puVar5;
            puVar13 = puVar14 + local_110;
          }
        }
        else {
          puVar5 = (ulong *)FUN_00ffdd34(&local_120,uVar8);
          if (uVar8 == *puVar5) {
            if (local_120 == local_118) {
              puVar7 = puVar5;
              puVar13 = local_120 + local_10c;
              goto LAB_00d855d8;
            }
            puVar7 = local_118 + local_110;
            puVar13 = puVar7;
            if (puVar5 == puVar7) goto LAB_00d8544c;
            puVar14 = local_118;
            if (1 < uVar8 + 2) goto LAB_00d855fc;
LAB_00d85638:
            do {
              puVar7 = puVar5 + 1;
              if (puVar7 == puVar13) goto LAB_00d855f0;
              puVar5 = puVar7;
            } while (*puVar7 + 2 < 2);
            if (local_120 != puVar14) goto LAB_00d855fc;
LAB_00d85660:
            puVar13 = local_120 + local_10c;
          }
          else {
            if (local_120 == local_118) {
              puVar7 = local_120 + local_10c;
              puVar13 = local_120 + local_10c;
              goto LAB_00d855d8;
            }
            puVar7 = local_118 + local_110;
            puVar13 = puVar7;
          }
        }
LAB_00d8544c:
        if (puVar13 != puVar7) {
          lVar9 = *param_2;
          if ((int)param_2[2] != 0) {
            uVar2 = (int)param_2[2] - 1;
            uVar12 = (ulong)(((uint)(uVar16 >> 4) & 0xfffffff ^ (uint)uVar16 >> 9) & uVar2);
            lVar3 = uVar12 * 0x10;
            if (uVar16 != *(ulong *)(lVar9 + lVar3)) {
              if (*(ulong *)(lVar9 + lVar3) == 0xfffffffffffffff8) goto LAB_00d85560;
              iVar11 = 1;
              while( true ) {
                uVar1 = (int)uVar12 + iVar11;
                iVar11 = iVar11 + 1;
                uVar12 = (ulong)(uVar1 & uVar2);
                lVar3 = uVar12 * 0x10;
                if (uVar16 == *(ulong *)(lVar9 + lVar3)) break;
                if (*(ulong *)(lVar9 + lVar3) == 0xfffffffffffffff8) goto LAB_00d85560;
              }
            }
            plVar10 = *(long **)(lVar9 + lVar3 + 8);
            if (plVar10 != (long *)0x0) {
              while (uVar8 != *(ulong *)plVar10[4]) {
                plVar10 = (long *)*plVar10;
                if (plVar10 == (long *)0x0) goto LAB_00d85560;
              }
              goto LAB_00d854a0;
            }
          }
LAB_00d85560:
          uVar15 = 1;
          goto LAB_00d85564;
        }
LAB_00d854a0:
        iVar19 = iVar19 + 1;
      } while (iVar19 != iVar4);
    }
    if (puVar18 == puVar17) {
      uVar15 = 0;
LAB_00d85564:
      if (local_120 != local_118) {
        free(local_118);
      }
      return uVar15;
    }
    puVar17 = puVar17 + -1;
    uVar16 = *puVar17;
  } while (local_120 == local_118);
  puVar5 = (ulong *)FUN_00ffdf30(&local_120,uVar16);
LAB_00d853a0:
  if (local_118 == local_120) {
    puVar7 = local_120 + local_10c;
  }
  else {
    puVar7 = local_118 + local_110;
  }
  goto LAB_00d853b4;
}

