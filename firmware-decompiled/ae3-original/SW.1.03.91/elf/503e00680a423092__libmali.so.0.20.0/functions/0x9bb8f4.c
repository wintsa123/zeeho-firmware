// 功能：功能未能确认；可见对 SoftwareBreakpoint、free 的调用。
// rea decompile_all
// name: FUN_009bb8f4
// address: 0x9bb8f4
// body: available
// range: 0x9bb8f4-0x9bbd9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_009bb8f4(long param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  code *pcVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  int iVar11;
  long lVar12;
  undefined1 *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  undefined1 auVar20 [16];
  undefined1 *local_a0;
  undefined1 *local_98;
  uint local_90;
  uint local_8c;
  undefined4 local_88;
  undefined1 auStack_80 [128];
  
  lVar7 = FUN_00e7d0bc();
  if (*(char *)(lVar7 + 0x10) == '\x1a') {
    if ((*(uint *)(lVar7 + 0x14) & 0xfffffff) != 1) {
      return 0;
    }
    if (*(long *)(param_1 + 0x30) != lVar7 + 0x18) {
      for (plVar8 = *(long **)(lVar7 + 0x18); plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
        cVar5 = *(char *)(plVar8 + -1);
        if ((((cVar5 != 'O') || (lVar19 = plVar8[-6], lVar19 == 0)) ||
            (*(char *)(lVar19 + 0x10) != '\0')) || ((*(byte *)(lVar19 + 0x21) >> 5 & 1) == 0)) {
LAB_009bb97c:
          cVar4 = FUN_009b74d8(plVar8 + -3);
          if ((cVar4 == '\0') && (cVar5 != 'N')) {
            return 0;
          }
          goto LAB_009bb998;
        }
        if (3 < *(int *)(lVar19 + 0x24) - 0x22U) {
          cVar5 = FUN_009b74d8(plVar8 + -3);
          if (cVar5 == '\0') {
            return 0;
          }
          goto LAB_009bb998;
        }
        if ((long *)*(long *)(param_1 + 0x30) == plVar8) goto LAB_009bb97c;
      }
LAB_009bbc40:
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0x9bbc48);
      (*pcVar3)();
    }
LAB_009bb998:
    lVar7 = *(long *)(lVar7 + -0x18);
    if ((lVar7 == 0) || (param_1 != lVar7)) {
      auVar20 = FUN_00e7d928(param_1);
      lVar19 = auVar20._0_8_;
      if (lVar19 != auVar20._8_8_) {
        do {
          for (lVar17 = *(long *)(lVar19 + 8); lVar17 != 0; lVar17 = *(long *)(lVar17 + 8)) {
            lVar9 = FUN_00f0b6b8(lVar17);
            if (lVar7 != *(long *)(lVar9 + 0x28)) {
              return 0;
            }
            if (*(char *)(lVar9 + 0x10) != 'N') {
              return 0;
            }
            uVar2 = (ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff;
            iVar11 = (int)uVar2;
            if (iVar11 != 0) {
              lVar16 = lVar9 + uVar2 * -0x18;
              if ((*(byte *)(lVar9 + 0x17) >> 6 & 1) == 0) {
                lVar12 = 0;
                lVar14 = ((ulong)(iVar11 - 1) + 1) * 8;
                do {
                  while ((lVar15 = *(long *)(lVar16 + lVar12 * 3), *(byte *)(lVar15 + 0x10) < 0x18
                         || (param_1 != *(long *)(lVar15 + 0x28)))) {
                    lVar12 = lVar12 + 8;
                    if (lVar12 == lVar14) goto LAB_009bba74;
                  }
                  if (param_1 !=
                      *(long *)(lVar16 + lVar12 + (ulong)*(uint *)(lVar9 + 0x38) * 0x18 + 8)) {
                    return 0;
                  }
                  lVar12 = lVar12 + 8;
                } while (lVar12 != lVar14);
              }
              else {
                lVar16 = 0;
                do {
                  lVar12 = *(long *)(*(long *)(lVar9 + -8) + lVar16 * 3);
                  if (((0x17 < *(byte *)(lVar12 + 0x10)) && (param_1 == *(long *)(lVar12 + 0x28)))
                     && (param_1 !=
                         *(long *)(*(long *)(lVar9 + -8) + lVar16 +
                                  (ulong)*(uint *)(lVar9 + 0x38) * 0x18 + 8))) {
                    return 0;
                  }
                  lVar16 = lVar16 + 8;
                } while (lVar16 != ((ulong)(iVar11 - 1) + 1) * 8);
              }
            }
LAB_009bba74:
          }
          lVar17 = *(long *)(lVar19 + 0x20);
          if (lVar17 == 0) goto LAB_009bbc40;
          lVar19 = 0;
          if (*(char *)(lVar17 + -8) == 'N') {
            lVar19 = lVar17 + -0x18;
          }
        } while (auVar20._8_8_ != lVar19);
      }
      lVar19 = *(long *)(lVar7 + 0x30);
      if (lVar19 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0x9bbd54);
        (*pcVar3)();
      }
      if ((*(char *)(lVar19 + -8) == 'N') && (lVar19 + -0x18 != 0)) {
        lVar17 = *(long *)(param_1 + 0x30);
        local_a0 = auStack_80;
        local_90 = 0x10;
        local_8c = 0;
        local_88 = 0;
        local_98 = local_a0;
        if (lVar17 == 0) goto LAB_009bbc40;
        if ((*(char *)(lVar17 + -8) == 'N') && (lVar17 + -0x18 != 0)) {
          uVar6 = *(uint *)(lVar17 + -4) & 0xfffffff;
          if (uVar6 != 0) {
            lVar9 = 0;
            do {
              lVar16 = FUN_009b728c(lVar17 + -0x18);
              puVar1 = (undefined8 *)(lVar16 + lVar9);
              lVar9 = lVar9 + 8;
              uVar10 = FUN_005deaf0(&local_a0,*puVar1);
              FUN_009bb87c(&local_a0,uVar10);
            } while (lVar9 != ((ulong)(uVar6 - 1) + 1) * 8);
          }
        }
        else {
          lVar17 = *(long *)(param_1 + 8);
          if (lVar17 == 0) {
            lVar17 = 0;
          }
          else {
            do {
              lVar9 = FUN_00f0b6b8(lVar17);
              if ((byte)(*(char *)(lVar9 + 0x10) - 0x19U) < 10) break;
              lVar17 = *(long *)(lVar17 + 8);
            } while (lVar17 != 0);
          }
          FUN_009b8260(&local_a0,lVar17,0);
        }
        uVar6 = *(uint *)(lVar19 + -4) & 0xfffffff;
        if (uVar6 != 0) {
          lVar17 = 0;
          do {
            lVar9 = FUN_009b728c(lVar19 + -0x18);
            uVar18 = *(undefined8 *)(lVar9 + lVar17);
            uVar10 = FUN_009b6720(&local_a0,uVar18);
            lVar9 = FUN_009bb87c(&local_a0,uVar10);
            if (local_a0 == local_98) {
              puVar13 = local_a0 + (ulong)local_8c * 8;
            }
            else {
              puVar13 = local_98 + (ulong)local_90 * 8;
            }
            lVar16 = FUN_009bb87c(&local_a0,puVar13);
            if (lVar9 != lVar16) {
              auVar20 = FUN_00e7d928(lVar7);
              lVar9 = auVar20._0_8_;
              while (lVar9 != auVar20._8_8_) {
                lVar16 = FUN_009b72dc(lVar9,uVar18);
                lVar12 = FUN_009b72dc(lVar9,param_1);
                if ((*(char *)(lVar12 + 0x10) == 'N') && (param_1 == *(long *)(lVar12 + 0x28))) {
                  lVar12 = FUN_009b72dc(lVar12,uVar18);
                }
                if (lVar16 != lVar12) {
                  if (local_a0 == local_98) {
                    return 0;
                  }
                  free(local_98);
                  return 0;
                }
                if (lVar9 == 0) {
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(1000,0x9bbd00);
                  (*pcVar3)();
                }
                lVar16 = *(long *)(lVar9 + 0x20);
                if (lVar16 == 0) {
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(1000,0x9bbd24);
                  (*pcVar3)();
                }
                lVar9 = 0;
                if (*(char *)(lVar16 + -8) == 'N') {
                  lVar9 = lVar16 + -0x18;
                }
              }
            }
            lVar17 = lVar17 + 8;
          } while (lVar17 != ((ulong)(uVar6 - 1) + 1) * 8);
        }
        if (local_a0 != local_98) {
          free(local_98);
        }
      }
      return lVar7;
    }
  }
  return 0;
}

