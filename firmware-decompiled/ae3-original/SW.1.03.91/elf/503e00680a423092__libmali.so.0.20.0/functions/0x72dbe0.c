// 功能：功能未能确认；函数体调用了 FUN_00ffdf30、FUN_0073f444。
// rea decompile_all
// name: FUN_0072dbe0
// address: 0x72dbe0
// body: available
// range: 0x72dbe0-0x72e0ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0072dbe0(long *param_1,long param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  byte bVar4;
  uint uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  byte extraout_w1;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  uint uVar14;
  undefined8 *puVar15;
  undefined1 auVar16 [12];
  
  plVar6 = (long *)*param_1;
  if (plVar6 == (long *)param_1[1]) {
    uVar14 = *(uint *)((long)param_1 + 0x14);
    plVar10 = plVar6 + uVar14;
    if (plVar6 == plVar10) {
LAB_0072e05c:
      if (*(uint *)(param_1 + 2) <= uVar14) goto LAB_0072dc08;
      *(uint *)((long)param_1 + 0x14) = uVar14 + 1;
      *plVar10 = param_2;
      uVar14 = 1;
      lVar11 = *param_1;
      plVar7 = (long *)(lVar11 + (ulong)(*(int *)((long)param_1 + 0x14) - 1) * 8);
      goto LAB_0072dc1c;
    }
    plVar7 = (long *)0x0;
    lVar11 = *plVar6;
    while (param_2 != lVar11) {
      if (lVar11 == -2) {
        plVar7 = plVar6;
      }
      plVar6 = plVar6 + 1;
      if (plVar10 == plVar6) {
        if (plVar7 == (long *)0x0) goto LAB_0072e05c;
        *plVar7 = param_2;
        uVar14 = 1;
        lVar11 = *param_1;
        *(int *)(param_1 + 3) = (int)param_1[3] + -1;
        goto LAB_0072dc1c;
      }
      lVar11 = *plVar6;
    }
    uVar14 = 0;
  }
  else {
LAB_0072dc08:
    auVar16 = FUN_00ffdf30(param_1,param_2);
    plVar7 = auVar16._0_8_;
    uVar14 = auVar16._8_4_ & 0xff;
    lVar11 = *param_1;
LAB_0072dc1c:
    plVar6 = plVar7;
    if (param_1[1] == lVar11) {
      plVar10 = (long *)(lVar11 + (ulong)*(uint *)((long)param_1 + 0x14) * 8);
    }
    else {
      plVar10 = (long *)(param_1[1] + (ulong)*(uint *)(param_1 + 2) * 8);
    }
  }
  if (plVar10 != plVar6) {
    lVar11 = *plVar6;
    while ((lVar11 + 2U < 2 && (plVar6 = plVar6 + 1, plVar6 != plVar10))) {
      lVar11 = *plVar6;
    }
  }
  if (uVar14 != 0) {
    bVar4 = *(byte *)(param_2 + 0x10);
    if (bVar4 == 0x4f) {
      lVar11 = *(long *)(param_2 + -0x18);
      if (((lVar11 == 0) || (*(char *)(lVar11 + 0x10) != '\0')) ||
         ((*(byte *)(lVar11 + 0x21) >> 5 & 1) == 0)) goto LAB_0072dd0c;
      uVar5 = *(uint *)(lVar11 + 0x24);
      if (uVar5 < 0x5a5) {
        if (uVar5 < 0x5a2) goto LAB_0072dd0c;
      }
      else if (3 < uVar5 - 0x604) goto LAB_0072dd0c;
      if (uVar5 != 0x5a4) {
        if (uVar5 < 0x5a5) {
          if (uVar5 != 0x5a2) goto LAB_0072dd0c;
        }
        else if (1 < uVar5 - 0x606) goto LAB_0072dd0c;
      }
      if ((*(char *)(*(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18) +
                    0x10) != '\r') || (uVar5 = FUN_0073f444(param_2), uVar5 < 0x80)) {
        return uVar14;
      }
      bVar4 = *(byte *)(param_2 + 0x10);
    }
    if (0x17 < bVar4) {
LAB_0072dd0c:
      if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
        uVar3 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
        plVar6 = (long *)(param_2 + uVar3 * -0x18);
      }
      else {
        plVar6 = *(long **)(param_2 + -8);
        uVar3 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
      }
      plVar10 = plVar6 + uVar3 * 3;
      if (plVar6 != plVar10) {
        plVar7 = (long *)*param_1;
        lVar11 = *plVar6;
        if (plVar7 == (long *)param_1[1]) goto LAB_0072ddc4;
LAB_0072dd4c:
        plVar8 = (long *)FUN_00ffdf30(param_1,lVar11);
        lVar13 = *param_1;
        uVar5 = (uint)extraout_w1;
LAB_0072dd60:
        if (param_1[1] == lVar13) {
          plVar12 = (long *)(lVar13 + (ulong)*(uint *)((long)param_1 + 0x14) * 8);
        }
        else {
          plVar12 = (long *)(param_1[1] + (ulong)*(uint *)(param_1 + 2) * 8);
        }
        do {
          if (plVar12 != plVar8) {
            lVar13 = *plVar8;
            while ((lVar13 + 2U < 2 && (plVar8 = plVar8 + 1, plVar8 != plVar12))) {
              lVar13 = *plVar8;
            }
          }
          if (uVar5 != 0) {
            bVar4 = *(byte *)(lVar11 + 0x10);
            if (bVar4 == 0x4f) {
              lVar13 = *(long *)(lVar11 + -0x18);
              if (((lVar13 != 0) && (*(char *)(lVar13 + 0x10) == '\0')) &&
                 ((*(byte *)(lVar13 + 0x21) >> 5 & 1) != 0)) {
                uVar5 = *(uint *)(lVar13 + 0x24);
                if (uVar5 < 0x5a5) {
                  if (0x5a1 < uVar5) {
LAB_0072df98:
                    if (uVar5 == 0x5a4) {
LAB_0072dfac:
                      if (*(char *)(*(long *)(lVar11 + ((ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff)
                                                       * -0x18) + 0x10) != '\r') {
                        return uVar14;
                      }
                      uVar5 = FUN_0073f444(lVar11);
                      if (uVar5 < 0x80) {
                        return uVar14;
                      }
                      bVar4 = *(byte *)(lVar11 + 0x10);
                      goto LAB_0072dd9c;
                    }
                    if (uVar5 < 0x5a5) {
                      if (uVar5 == 0x5a2) goto LAB_0072dfac;
                    }
                    else if (uVar5 - 0x606 < 2) goto LAB_0072dfac;
                  }
                }
                else if (uVar5 - 0x604 < 4) goto LAB_0072df98;
              }
            }
            else {
LAB_0072dd9c:
              if (bVar4 < 0x18) goto LAB_0072dda4;
            }
            if ((*(byte *)(lVar11 + 0x17) >> 6 & 1) == 0) {
              uVar3 = (ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff;
              puVar15 = (undefined8 *)(lVar11 + uVar3 * -0x18);
            }
            else {
              puVar15 = *(undefined8 **)(lVar11 + -8);
              uVar3 = (ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff;
            }
            puVar1 = puVar15 + uVar3 * 3;
            while (puVar15 != puVar1) {
              uVar9 = *puVar15;
              puVar15 = puVar15 + 3;
              bVar4 = FUN_0072dbe0(param_1,uVar9);
              if (bVar4 != 0) {
                return (uint)bVar4;
              }
            }
          }
LAB_0072dda4:
          plVar6 = plVar6 + 3;
          if (plVar10 == plVar6) {
            return 0;
          }
          plVar7 = (long *)*param_1;
          lVar11 = *plVar6;
          if (plVar7 != (long *)param_1[1]) goto LAB_0072dd4c;
LAB_0072ddc4:
          uVar2 = *(uint *)((long)param_1 + 0x14);
          plVar12 = plVar7 + uVar2;
          uVar5 = uVar14;
          if (plVar7 == plVar12) goto LAB_0072e028;
          plVar8 = (long *)0x0;
          lVar13 = *plVar7;
          while (lVar11 != lVar13) {
            if (lVar13 == -2) {
              plVar8 = plVar7;
            }
            plVar7 = plVar7 + 1;
            if (plVar12 == plVar7) {
              if (plVar8 == (long *)0x0) goto LAB_0072e028;
              *plVar8 = lVar11;
              lVar13 = *param_1;
              *(int *)(param_1 + 3) = (int)param_1[3] + -1;
              goto LAB_0072dd60;
            }
            lVar13 = *plVar7;
          }
          uVar5 = 0;
          plVar8 = plVar7;
        } while( true );
      }
    }
  }
  return 0;
LAB_0072e028:
  if (*(uint *)(param_1 + 2) <= uVar2) goto LAB_0072dd4c;
  *(uint *)((long)param_1 + 0x14) = uVar2 + 1;
  *plVar12 = lVar11;
  lVar13 = *param_1;
  plVar8 = (long *)(lVar13 + (ulong)(*(int *)((long)param_1 + 0x14) - 1) * 8);
  goto LAB_0072dd60;
}

