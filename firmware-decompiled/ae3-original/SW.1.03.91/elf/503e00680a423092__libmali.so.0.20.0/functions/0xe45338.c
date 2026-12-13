// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e45338
// address: 0xe45338
// body: available
// range: 0xe45338-0xe4589b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e45338(long param_1,long param_2)

{
  undefined8 *puVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  undefined8 *puVar13;
  long *plVar14;
  undefined1 auVar15 [16];
  undefined8 local_268 [3];
  long *local_250;
  uint local_248;
  undefined4 local_244;
  long local_240 [16];
  long *local_1c0;
  long *local_1b8;
  uint local_1b0;
  uint local_1ac;
  undefined4 local_1a8;
  long local_1a0 [16];
  undefined1 *local_120;
  undefined1 *local_118;
  uint local_110;
  uint local_10c;
  undefined4 local_108;
  undefined1 auStack_100 [256];
  
  local_120 = auStack_100;
  local_1c0 = local_1a0;
  local_250 = local_240;
  local_244 = 0x10;
  local_248 = 1;
  local_110 = 0x20;
  local_10c = 0;
  local_108 = 0;
  local_1b0 = 0x10;
  local_1ac = 0;
  local_1a8 = 0;
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    uVar3 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
    plVar9 = (long *)(param_1 + uVar3 * -0x18);
  }
  else {
    plVar9 = *(long **)(param_1 + -8);
    uVar3 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
  }
  plVar12 = plVar9 + uVar3 * 3;
  lVar11 = ((long)(uVar3 * 0x18) >> 3) * -0x5555555555555555 >> 2;
  local_240[0] = param_1;
  local_1b8 = local_1c0;
  local_118 = local_120;
  if (lVar11 == 0) {
LAB_00e45470:
    lVar11 = ((long)plVar12 - (long)plVar9 >> 3) * -0x5555555555555555;
    if (lVar11 == 2) {
LAB_00e456f0:
      if (*plVar9 != param_2) {
        plVar9 = plVar9 + 3;
LAB_00e45700:
        if (*plVar9 != param_2) goto LAB_00e4549c;
      }
      goto LAB_00e45534;
    }
    if (lVar11 == 3) {
      if (*plVar9 == param_2) goto LAB_00e45534;
      plVar9 = plVar9 + 3;
      goto LAB_00e456f0;
    }
    if (lVar11 == 1) goto LAB_00e45700;
  }
  else {
    if (param_2 != *plVar9) {
      if (plVar9[3] == param_2) {
        plVar9 = plVar9 + 3;
      }
      else if (param_2 == plVar9[6]) {
        plVar9 = plVar9 + 6;
      }
      else {
        if (param_2 != plVar9[9]) {
          plVar7 = plVar9 + lVar11 * 0xc;
          plVar10 = plVar9;
          while (plVar9 = plVar10 + 0xc, plVar7 != plVar9) {
            if (plVar10[0xc] == param_2) goto LAB_00e45534;
            if (plVar10[0xf] == param_2) {
              plVar9 = plVar10 + 0xf;
              goto LAB_00e45534;
            }
            if (plVar10[0x12] == param_2) {
              plVar9 = plVar10 + 0x12;
              goto LAB_00e45534;
            }
            if (plVar10[0x15] == param_2) {
              plVar9 = plVar10 + 0x15;
              goto LAB_00e45534;
            }
            plVar10 = plVar9;
          }
          goto LAB_00e45470;
        }
        plVar9 = plVar9 + 9;
      }
    }
LAB_00e45534:
    uVar3 = 1;
    if (plVar12 != plVar9) goto LAB_00e45540;
  }
LAB_00e4549c:
  uVar3 = 1;
  do {
    local_248 = (int)uVar3 - 1;
    lVar11 = local_250[uVar3 - 1];
    auVar15 = FUN_005deaf0(&local_120,lVar11);
    plVar9 = auVar15._0_8_;
    if (local_120 == local_118) {
      plVar12 = (long *)(local_120 + (ulong)local_10c * 8);
    }
    else {
      plVar12 = (long *)(local_118 + (ulong)local_110 * 8);
    }
    if (plVar9 != plVar12) {
      lVar4 = *plVar9;
      while ((lVar4 + 2U < 2 && (plVar9 = plVar9 + 1, plVar9 != plVar12))) {
        lVar4 = *plVar9;
      }
    }
    if (auVar15[8] != '\0') {
      uVar3 = auVar15._8_8_ & 0xff;
      lVar4 = *(long *)(lVar11 + 8);
      if (lVar4 != 0) {
        plVar12 = local_1b8;
        plVar9 = local_1c0;
        do {
          lVar5 = FUN_00f0b6b8(lVar4);
          if (plVar9 == plVar12) {
            plVar10 = plVar9 + local_1ac;
            plVar7 = plVar9;
            if (plVar9 == plVar10) {
              plVar10 = plVar9;
            }
            else {
              lVar8 = *plVar9;
              while (lVar5 != lVar8) {
                plVar7 = plVar7 + 1;
                if (plVar10 == plVar7) {
                  plVar7 = plVar10;
                  goto LAB_00e45760;
                }
                lVar8 = *plVar7;
              }
            }
LAB_00e45760:
            if (plVar10 != plVar7) {
              plVar14 = plVar9;
              plVar6 = plVar7;
              if (*plVar7 + 2U < 2) goto LAB_00e457c0;
LAB_00e45778:
              plVar6 = plVar7;
              if (plVar14 == plVar9) goto LAB_00e457e8;
LAB_00e45784:
              plVar7 = plVar6;
              plVar10 = plVar9 + local_1b0;
              plVar9 = plVar14;
            }
          }
          else {
            plVar6 = (long *)FUN_00ffdd34(&local_1c0,lVar5);
            plVar9 = local_1c0;
            plVar12 = local_1b8;
            if (lVar5 == *plVar6) {
              if (local_1c0 == local_1b8) {
                plVar7 = plVar6;
                plVar10 = local_1c0 + local_1ac;
                goto LAB_00e45760;
              }
              plVar7 = local_1b8 + local_1b0;
              plVar10 = plVar7;
              if (plVar7 == plVar6) goto LAB_00e4562c;
              plVar9 = local_1b8;
              plVar14 = local_1c0;
              if (1 < lVar5 + 2U) goto LAB_00e45784;
LAB_00e457c0:
              do {
                plVar7 = plVar6 + 1;
                if (plVar7 == plVar10) goto LAB_00e45778;
                plVar6 = plVar7;
              } while (*plVar7 + 2U < 2);
              if (plVar14 != plVar9) goto LAB_00e45784;
LAB_00e457e8:
              plVar10 = plVar14 + local_1ac;
              plVar9 = plVar14;
            }
            else {
              if (local_1c0 == local_1b8) {
                plVar7 = local_1c0 + local_1ac;
                plVar10 = local_1c0 + local_1ac;
                goto LAB_00e45760;
              }
              plVar7 = local_1b8 + local_1b0;
              plVar10 = plVar7;
            }
          }
LAB_00e4562c:
          if (plVar10 == plVar7) goto LAB_00e45510;
          lVar4 = *(long *)(lVar4 + 8);
        } while (lVar4 != 0);
      }
      if (param_2 == lVar11) goto LAB_00e45520;
      if (param_1 == lVar11) {
        lVar4 = param_1;
      }
      else {
        cVar2 = FUN_00e450a0(lVar11,0,0);
        if (cVar2 == '\0') goto LAB_00e45510;
        lVar4 = lVar11;
      }
      FUN_0077205c(local_268,&local_1c0,lVar11);
      if ((6 < (byte)(*(char *)(lVar11 + 0x10) - 0x11U)) && (lVar4 != 0)) {
        if ((*(byte *)(lVar4 + 0x17) >> 6 & 1) == 0) {
          uVar3 = (ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff;
          puVar13 = (undefined8 *)(lVar4 + uVar3 * -0x18);
        }
        else {
          puVar13 = *(undefined8 **)(lVar4 + -8);
          uVar3 = (ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff;
        }
        puVar1 = puVar13 + uVar3 * 3;
        for (; puVar13 != puVar1; puVar13 = puVar13 + 3) {
          local_268[0] = *puVar13;
          FUN_00d46018(&local_250,local_268);
        }
      }
    }
LAB_00e45510:
    uVar3 = (ulong)local_248;
  } while (local_248 != 0);
  uVar3 = 0;
LAB_00e45520:
  if (local_1b8 != local_1c0) {
    free(local_1b8);
  }
LAB_00e45540:
  if (local_120 != local_118) {
    free(local_118);
  }
  if (local_250 != local_240) {
    free(local_250);
  }
  return uVar3;
}

