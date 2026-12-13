// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: FUN_00a38bd4
// address: 0xa38bd4
// body: available
// range: 0xa38bd4-0xa390cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00a38bd4(long param_1,long param_2,long *param_3,long param_4,long param_5)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  undefined1 uVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  uint uVar17;
  long *plVar18;
  long lVar19;
  int local_dc;
  long local_b0;
  long local_a8 [2];
  char local_98;
  long *local_90;
  long *local_88;
  uint local_80;
  uint local_7c;
  int local_78;
  long local_70 [2];
  undefined1 *local_60;
  undefined1 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 auStack_40 [64];
  
  plVar15 = *(long **)(param_2 + 0x58);
  plVar16 = *(long **)(param_2 + 0x60);
  if ((int)((long)plVar16 - (long)plVar15 >> 3) != 2) {
    return 0;
  }
  if ((int)param_3[1] != 2) {
    return 0;
  }
  local_90 = local_70;
  local_7c = 0;
  local_78 = 0;
  local_80 = 2;
  local_88 = local_90;
  if (plVar15 == plVar16) {
    uVar17 = 2;
  }
  else {
    do {
      lVar19 = *plVar15;
      if (local_90 == local_88) {
        plVar18 = local_90 + local_7c;
        if (plVar18 == local_90) {
LAB_00a39064:
          if (local_80 <= local_7c) goto LAB_00a38c74;
          *plVar18 = lVar19;
          plVar14 = local_90 + local_7c;
          local_7c = local_7c + 1;
          goto LAB_00a38c80;
        }
        plVar14 = (long *)0x0;
        lVar13 = *local_90;
        plVar8 = local_90;
        while (lVar19 != lVar13) {
          if (lVar13 == -2) {
            plVar14 = plVar8;
          }
          plVar8 = plVar8 + 1;
          if (plVar18 == plVar8) {
            if (plVar14 == (long *)0x0) goto LAB_00a39064;
            *plVar14 = lVar19;
            local_78 = local_78 + -1;
            goto LAB_00a38c80;
          }
          lVar13 = *plVar8;
        }
      }
      else {
LAB_00a38c74:
        plVar14 = (long *)FUN_00ffdf30(&local_90);
LAB_00a38c80:
        plVar8 = plVar14;
        if (local_88 == local_90) {
          plVar18 = local_90 + local_7c;
        }
        else {
          plVar18 = local_88 + local_80;
        }
      }
      if (plVar18 != plVar8) {
        lVar19 = *plVar8;
        while ((lVar19 + 2U < 2 && (plVar8 = plVar8 + 1, plVar8 != plVar18))) {
          lVar19 = *plVar8;
        }
      }
      plVar15 = plVar15 + 1;
    } while (plVar16 != plVar15);
    uVar17 = *(uint *)(param_3 + 1);
  }
  param_3 = (long *)*param_3;
  local_60 = auStack_40;
  plVar15 = param_3 + uVar17;
  local_50 = 8;
  local_4c = 0;
  local_48 = 0;
  local_58 = local_60;
  if (param_3 == plVar15) {
    uVar12 = 1;
  }
  else {
    do {
      lVar19 = *param_3;
      plVar16 = *(long **)(lVar19 + 0x40);
      plVar18 = *(long **)(lVar19 + 0x48);
      if (plVar16 == plVar18) {
LAB_00a38ec4:
        uVar12 = 0;
        goto LAB_00a38ed0;
      }
      local_dc = 0;
      do {
        lVar13 = *plVar16;
        iVar2 = FUN_00a37f78(&local_90,lVar13);
        if (iVar2 == 0) {
          local_a8[0] = lVar13;
          lVar5 = FUN_00a37270(param_1 + 0x2f8,local_a8);
          lVar5 = *(long *)(lVar5 + 8);
          if (lVar13 != param_2) {
            if (param_5 != 0) {
              local_b0 = lVar13;
              cVar1 = FUN_00a38b18(param_5,&local_b0,local_a8);
              if (cVar1 == '\0') goto LAB_00a38e1c;
            }
            if (lVar5 != param_4) {
              local_a8[0] = lVar19;
              lVar6 = FUN_00a37270(param_1 + 0x2f8,local_a8);
              if (lVar5 != *(long *)(lVar6 + 8)) {
                local_dc = local_dc + 1;
                FUN_00a38830(local_a8,&local_60,lVar13);
                if (local_98 != '\0') {
                  cVar1 = FUN_00a380f4(lVar13,&local_90);
                  uVar12 = 0;
                  if (cVar1 == '\0') goto LAB_00a38ed0;
                }
              }
            }
          }
        }
        else {
          plVar8 = *(long **)(lVar13 + 0x58);
          plVar14 = *(long **)(lVar13 + 0x60);
          if (plVar14 != plVar8) {
            plVar9 = local_90;
            plVar10 = local_88;
            do {
              lVar13 = *plVar8;
              if (plVar9 == plVar10) {
                plVar7 = plVar9 + local_7c;
                plVar4 = plVar9;
                if (plVar9 == plVar7) {
                  plVar7 = plVar9;
                }
                else {
                  lVar5 = *plVar9;
                  while (lVar13 != lVar5) {
                    plVar4 = plVar4 + 1;
                    if (plVar7 == plVar4) {
                      plVar4 = plVar7;
                      goto LAB_00a38e94;
                    }
                    lVar5 = *plVar4;
                  }
                }
LAB_00a38e94:
                if (plVar4 == plVar7) goto LAB_00a38e08;
                plVar11 = plVar9;
                plVar3 = plVar4;
                if (*plVar4 + 2U < 2) goto LAB_00a38f44;
LAB_00a38eac:
                plVar3 = plVar4;
                if (plVar9 == plVar11) goto LAB_00a38f6c;
LAB_00a38eb8:
                if (plVar11 + local_80 == plVar3) goto LAB_00a38ec4;
              }
              else {
                plVar3 = (long *)FUN_00ffdd34(&local_90,lVar13);
                plVar9 = local_90;
                plVar10 = local_88;
                if (lVar13 == *plVar3) {
                  if (local_90 == local_88) {
                    plVar4 = plVar3;
                    plVar7 = local_90 + local_7c;
                    goto LAB_00a38e94;
                  }
                  plVar4 = local_88 + local_80;
                  plVar7 = plVar4;
                  if (plVar3 == plVar4) goto LAB_00a38e08;
                  plVar11 = local_88;
                  if (1 < lVar13 + 2U) goto LAB_00a38eb8;
LAB_00a38f44:
                  do {
                    plVar4 = plVar3 + 1;
                    if (plVar4 == plVar7) goto LAB_00a38eac;
                    plVar3 = plVar4;
                  } while (*plVar4 + 2U < 2);
                  if (plVar9 != plVar11) goto LAB_00a38eb8;
LAB_00a38f6c:
                  plVar7 = plVar9 + local_7c;
                }
                else {
                  if (local_90 == local_88) {
                    plVar4 = local_90 + local_7c;
                    plVar7 = local_90 + local_7c;
                    goto LAB_00a38e94;
                  }
                  plVar4 = local_88 + local_80;
                  plVar7 = plVar4;
                }
LAB_00a38e08:
                if (plVar7 == plVar4) goto LAB_00a38ec4;
              }
              plVar8 = plVar8 + 1;
            } while (plVar14 != plVar8);
          }
        }
LAB_00a38e1c:
        plVar16 = plVar16 + 1;
      } while (plVar18 != plVar16);
      if (local_dc == 0) goto LAB_00a38ec4;
      param_3 = param_3 + 1;
    } while (plVar15 != param_3);
    uVar12 = 1;
LAB_00a38ed0:
    if (local_60 != local_58) {
      free(local_58);
    }
  }
  if (local_90 == local_88) {
    return uVar12;
  }
  free(local_88);
  return uVar12;
}

