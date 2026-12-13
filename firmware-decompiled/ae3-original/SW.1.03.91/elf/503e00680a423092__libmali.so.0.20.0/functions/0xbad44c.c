// 功能：功能未能确认；可见将 0 写入 puVar17 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00bad44c
// address: 0xbad44c
// body: available
// range: 0xbad44c-0xbadbeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bad44c(long param_1,ulong param_2)

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  code *pcVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  undefined8 *puVar9;
  char *pcVar10;
  uint uVar11;
  long *plVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong *puVar17;
  ulong *puVar18;
  int iVar19;
  ulong *puVar20;
  char *pcVar21;
  uint uVar22;
  ulong *puVar23;
  int iVar24;
  undefined8 local_28;
  undefined8 local_20;
  int local_18;
  int local_8;
  
  uVar11 = *(uint *)(param_1 + 0x58);
  puVar23 = *(ulong **)(param_1 + 0x48);
  if (uVar11 == 0) {
LAB_00bad6b4:
    FUN_00bac354(param_1 + 0x48,uVar11 * 2);
    lVar6 = *(long *)(param_1 + 0x48);
    if (*(int *)(param_1 + 0x58) == 0) {
      iVar24 = *(int *)(param_1 + 0x50) + 1;
LAB_00bad9cc:
      *(int *)(param_1 + 0x50) = iVar24;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0xbad9dc);
      (*pcVar4)();
    }
    uVar22 = *(int *)(param_1 + 0x58) - 1;
    uVar11 = uVar22 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9);
    puVar23 = (ulong *)(lVar6 + (ulong)uVar11 * 0x18);
    uVar14 = *(ulong *)(lVar6 + (ulong)uVar11 * 0x18);
    if ((param_2 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
      iVar24 = 1;
      puVar17 = (ulong *)0x0;
      do {
        if ((puVar17 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
          puVar17 = puVar23;
        }
        uVar11 = uVar11 + iVar24;
        iVar24 = iVar24 + 1;
        uVar11 = uVar11 & uVar22;
        puVar23 = (ulong *)(lVar6 + (ulong)uVar11 * 0x18);
        uVar14 = *(ulong *)(lVar6 + (ulong)uVar11 * 0x18);
        if (param_2 == uVar14) goto LAB_00bad6f8;
      } while (uVar14 != 0xfffffffffffffff8);
      if (puVar17 != (ulong *)0x0) {
        iVar24 = *(int *)(param_1 + 0x50) + 1;
        goto LAB_00bad504;
      }
    }
LAB_00bad6f8:
    puVar17 = puVar23;
    iVar24 = *(int *)(param_1 + 0x50) + 1;
LAB_00bad504:
    *(int *)(param_1 + 0x50) = iVar24;
    if (*puVar17 != 0xfffffffffffffff8) {
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
    }
    *puVar17 = param_2;
    *(undefined1 *)(puVar17 + 1) = 0;
    puVar17[2] = 0;
  }
  else {
    uVar5 = uVar11 - 1;
    uVar22 = (uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9;
    uVar16 = (ulong)(uVar5 & uVar22);
    puVar17 = puVar23 + uVar16 * 3;
    uVar14 = puVar23[uVar16 * 3];
    if (param_2 != uVar14) {
      if (uVar14 != 0xfffffffffffffff8) {
        iVar24 = 1;
        puVar18 = (ulong *)0x0;
        do {
          if ((puVar18 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
            puVar18 = puVar17;
          }
          uVar2 = (int)uVar16 + iVar24;
          iVar24 = iVar24 + 1;
          uVar16 = (ulong)(uVar2 & uVar5);
          puVar17 = puVar23 + uVar16 * 3;
          uVar14 = puVar23[uVar16 * 3];
          if (param_2 == uVar14) goto LAB_00bad4a0;
        } while (uVar14 != 0xfffffffffffffff8);
        if (puVar18 != (ulong *)0x0) {
          puVar17 = puVar18;
        }
      }
      iVar24 = *(int *)(param_1 + 0x50) + 1;
      if (uVar11 * 3 <= (uint)(iVar24 * 4)) goto LAB_00bad6b4;
      if ((uVar11 - *(int *)(param_1 + 0x54)) - iVar24 <= uVar11 >> 3) {
        uVar5 = uVar5 | uVar5 >> 1;
        uVar5 = uVar5 | uVar5 >> 2;
        uVar5 = uVar5 | uVar5 >> 4;
        uVar5 = uVar5 | uVar5 >> 8;
        uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
        if (uVar5 < 0x40) {
          uVar5 = 0x40;
        }
        *(uint *)(param_1 + 0x58) = uVar5;
        puVar9 = operator_new((ulong)uVar5 * 0x18);
        *(undefined8 **)(param_1 + 0x48) = puVar9;
        if (puVar23 == (ulong *)0x0) {
          uVar11 = *(uint *)(param_1 + 0x58);
          *(undefined4 *)(param_1 + 0x50) = 0;
          *(undefined4 *)(param_1 + 0x54) = 0;
          puVar13 = puVar9 + (ulong)uVar11 * 3;
          if (puVar13 == puVar9) {
            iVar24 = 1;
          }
          else {
            do {
              if (puVar9 != (undefined8 *)0x0) {
                *puVar9 = 0xfffffffffffffff8;
              }
              puVar9 = puVar9 + 3;
            } while (puVar13 != puVar9);
            puVar13 = *(undefined8 **)(param_1 + 0x48);
            uVar11 = *(uint *)(param_1 + 0x58);
            iVar24 = *(int *)(param_1 + 0x50) + 1;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x50) = 0;
          *(undefined4 *)(param_1 + 0x54) = 0;
          puVar13 = puVar9 + (ulong)*(uint *)(param_1 + 0x58) * 3;
          while( true ) {
            puVar17 = puVar23;
            uVar3 = uRam0000000000000000;
            if (puVar9 == puVar13) break;
            if (puVar9 != (undefined8 *)0x0) {
              *puVar9 = 0xfffffffffffffff8;
            }
            puVar9 = puVar9 + 3;
          }
          for (; puVar17 != puVar23 + (ulong)uVar11 * 3; puVar17 = puVar17 + 3) {
            uRam0000000000000000 = *puVar17;
            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
               (uRam0000000000000000 != 0xfffffffffffffff0)) {
              lVar6 = *(long *)(param_1 + 0x48);
              if (*(int *)(param_1 + 0x58) == 0) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1000,0xbad814);
                (*pcVar4)();
              }
              uVar2 = *(int *)(param_1 + 0x58) - 1;
              uVar5 = ((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                      (uint)uRam0000000000000000 >> 9) & uVar2;
              puVar18 = (ulong *)(lVar6 + (ulong)uVar5 * 0x18);
              uVar14 = *(ulong *)(lVar6 + (ulong)uVar5 * 0x18);
              if ((uRam0000000000000000 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
                iVar24 = 1;
                puVar20 = (ulong *)0x0;
                do {
                  if ((puVar20 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                    puVar20 = puVar18;
                  }
                  uVar5 = uVar5 + iVar24;
                  iVar24 = iVar24 + 1;
                  uVar5 = uVar5 & uVar2;
                  puVar18 = (ulong *)(lVar6 + (ulong)uVar5 * 0x18);
                  uVar14 = *(ulong *)(lVar6 + (ulong)uVar5 * 0x18);
                  if (uRam0000000000000000 == uVar14) goto LAB_00bad7bc;
                } while (uVar14 != 0xfffffffffffffff8);
                if (puVar20 != (ulong *)0x0) {
                  puVar18 = puVar20;
                }
              }
LAB_00bad7bc:
              *puVar18 = uRam0000000000000000;
              uRam0000000000000000 = uVar3;
              uVar14 = puVar17[2];
              puVar18[1] = puVar17[1];
              puVar18[2] = uVar14;
              *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
              uVar3 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar3;
            uVar3 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar3;
          operator_delete(puVar23);
          puVar13 = *(undefined8 **)(param_1 + 0x48);
          uVar11 = *(uint *)(param_1 + 0x58);
          iVar24 = *(int *)(param_1 + 0x50) + 1;
        }
        if (uVar11 == 0) goto LAB_00bad9cc;
        uVar22 = uVar11 - 1 & uVar22;
        puVar23 = puVar13 + (ulong)uVar22 * 3;
        uVar14 = puVar13[(ulong)uVar22 * 3];
        if ((param_2 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
          iVar19 = 1;
          puVar17 = (ulong *)0x0;
          do {
            if ((puVar17 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
              puVar17 = puVar23;
            }
            uVar22 = uVar22 + iVar19;
            iVar19 = iVar19 + 1;
            uVar22 = uVar22 & uVar11 - 1;
            puVar23 = puVar13 + (ulong)uVar22 * 3;
            uVar14 = puVar13[(ulong)uVar22 * 3];
            if (param_2 == uVar14) goto LAB_00bad968;
          } while (uVar14 != 0xfffffffffffffff8);
          if (puVar17 != (ulong *)0x0) goto LAB_00bad504;
        }
LAB_00bad968:
        puVar17 = puVar23;
      }
      goto LAB_00bad504;
    }
LAB_00bad4a0:
    if ((char)puVar17[1] != '\0') {
      return;
    }
  }
  *(undefined1 *)(puVar17 + 1) = 1;
  uVar11 = *(uint *)(param_1 + 0x68);
  if (*(uint *)(param_1 + 0x6c) <= uVar11) {
    FUN_00ffe354(param_1 + 0x60,param_1 + 0x70,0,8);
    uVar11 = *(uint *)(param_1 + 0x68);
  }
  *(ulong *)(*(long *)(param_1 + 0x60) + (ulong)uVar11 * 8) = param_2;
  *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
  lVar6 = FUN_00eb16b4(param_2 + 0x30);
  if (lVar6 != 0) {
    FUN_00bac92c(param_1,lVar6);
  }
  pcVar21 = (char *)puVar17[2];
  if (((param_2 == *(ulong *)(pcVar21 + 0x18)) &&
      (FUN_009b661c(param_1 + 0x590,*(undefined8 *)(pcVar21 + 0x10)), pcVar21[1] == '\0')) &&
     (FUN_00bacc00(&local_20,*(undefined8 *)(param_2 + 0x28)), local_8 != local_18)) {
    iVar24 = local_18;
    do {
      local_28 = FUN_00ecf01c(local_20,iVar24);
      pcVar10 = (char *)FUN_00bad040(param_1 + 0x18,&local_28);
      if (*pcVar10 == '\0') {
        *pcVar10 = '\x01';
        if (pcVar10[3] == '\0') {
          pcVar10[3] = '\x01';
          lVar6 = *(long *)(pcVar10 + 0x10);
          plVar7 = *(long **)(param_1 + 0x630);
          if (plVar7 == *(long **)(param_1 + 0x638)) {
            uVar11 = *(uint *)(param_1 + 0x644);
            plVar12 = plVar7 + uVar11;
            if (plVar7 == plVar12) {
LAB_00badba8:
              if (*(uint *)(param_1 + 0x640) <= uVar11) goto LAB_00bad8c8;
              *(uint *)(param_1 + 0x644) = uVar11 + 1;
              *plVar12 = lVar6;
              plVar8 = (long *)(*(long *)(param_1 + 0x630) +
                               (ulong)(*(int *)(param_1 + 0x644) - 1) * 8);
              goto LAB_00bad8d0;
            }
            plVar8 = (long *)0x0;
            lVar15 = *plVar7;
            while (lVar6 != lVar15) {
              if (lVar15 == -2) {
                plVar8 = plVar7;
              }
              plVar7 = plVar7 + 1;
              if (plVar12 == plVar7) {
                if (plVar8 == (long *)0x0) goto LAB_00badba8;
                *plVar8 = lVar6;
                *(int *)(param_1 + 0x648) = *(int *)(param_1 + 0x648) + -1;
                goto LAB_00bad8d0;
              }
              lVar15 = *plVar7;
            }
          }
          else {
LAB_00bad8c8:
            plVar8 = (long *)FUN_00ffdf30(param_1 + 0x630);
LAB_00bad8d0:
            plVar7 = plVar8;
            if (*(long *)(param_1 + 0x630) == *(long *)(param_1 + 0x638)) {
              plVar12 = (long *)(*(long *)(param_1 + 0x630) + (ulong)*(uint *)(param_1 + 0x644) * 8)
              ;
            }
            else {
              plVar12 = (long *)(*(long *)(param_1 + 0x638) + (ulong)*(uint *)(param_1 + 0x640) * 8)
              ;
            }
          }
          if (plVar12 != plVar7) {
            lVar6 = *plVar7;
            while ((lVar6 + 2U < 2 && (plVar7 = plVar7 + 1, plVar7 != plVar12))) {
              lVar6 = *plVar7;
            }
          }
        }
        if (pcVar10[1] != '\0') {
          FUN_00bad44c(param_1,*(undefined8 *)(pcVar10 + 0x18));
        }
      }
      iVar24 = iVar24 + 1;
    } while (local_8 != iVar24);
  }
  if (*pcVar21 != '\0') {
    return;
  }
  *pcVar21 = '\x01';
  if (pcVar21[3] == '\0') {
    pcVar21[3] = '\x01';
    lVar6 = *(long *)(pcVar21 + 0x10);
    plVar7 = *(long **)(param_1 + 0x630);
    if (plVar7 == *(long **)(param_1 + 0x638)) {
      uVar11 = *(uint *)(param_1 + 0x644);
      plVar12 = plVar7 + uVar11;
      if (plVar7 == plVar12) {
LAB_00badb2c:
        if (*(uint *)(param_1 + 0x640) <= uVar11) goto LAB_00bad5d4;
        *(uint *)(param_1 + 0x644) = uVar11 + 1;
        *plVar12 = lVar6;
        plVar8 = (long *)(*(long *)(param_1 + 0x630) + (ulong)(*(int *)(param_1 + 0x644) - 1) * 8);
        goto LAB_00bad5dc;
      }
      plVar8 = (long *)0x0;
      lVar15 = *plVar7;
      while (lVar6 != lVar15) {
        if (lVar15 == -2) {
          plVar8 = plVar7;
        }
        plVar7 = plVar7 + 1;
        if (plVar12 == plVar7) {
          if (plVar8 == (long *)0x0) goto LAB_00badb2c;
          *plVar8 = lVar6;
          *(int *)(param_1 + 0x648) = *(int *)(param_1 + 0x648) + -1;
          goto LAB_00bad5dc;
        }
        lVar15 = *plVar7;
      }
    }
    else {
LAB_00bad5d4:
      plVar8 = (long *)FUN_00ffdf30(param_1 + 0x630);
LAB_00bad5dc:
      plVar7 = plVar8;
      if (*(long *)(param_1 + 0x630) == *(long *)(param_1 + 0x638)) {
        plVar12 = (long *)(*(long *)(param_1 + 0x630) + (ulong)*(uint *)(param_1 + 0x644) * 8);
      }
      else {
        plVar12 = (long *)(*(long *)(param_1 + 0x638) + (ulong)*(uint *)(param_1 + 0x640) * 8);
      }
    }
    if ((plVar12 != plVar7) && (*plVar7 + 2U < 2)) {
      do {
        plVar7 = plVar7 + 1;
        if (plVar7 == plVar12) goto LAB_00bad5a0;
      } while (*plVar7 + 2U < 2);
      cVar1 = pcVar21[1];
      goto joined_r0x00bad630;
    }
  }
LAB_00bad5a0:
  cVar1 = pcVar21[1];
joined_r0x00bad630:
  if (cVar1 != '\0') {
    FUN_00bad44c(param_1,*(undefined8 *)(pcVar21 + 0x18));
  }
  return;
}

