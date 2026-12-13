// 功能：功能未能确认；可见对 pow、ilogb 的调用。
// rea decompile_all
// name: FUN_002cc960
// address: 0x2cc960
// body: available
// range: 0x2cc960-0x2cce57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002cc960(int param_1,int param_2,int param_3,long *param_4,long *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  double dVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  double dVar20;
  double dVar21;
  long local_50;
  long local_48;
  int local_20;
  int local_1c;
  int local_18;
  
  iVar3 = *(int *)((long)param_5 + 0xc);
  iVar2 = (int)param_5[1];
  iVar4 = *(int *)((long)param_4 + 0xc);
  iVar14 = (int)param_4[1];
  iVar1 = iVar3 + 7;
  if (-1 < iVar3) {
    iVar1 = iVar3;
  }
  iVar3 = iVar2 + 7;
  if (-1 < iVar2) {
    iVar3 = iVar2;
  }
  iVar2 = iVar4 + 7;
  if (-1 < iVar4) {
    iVar2 = iVar4;
  }
  lVar6 = param_5[2];
  iVar4 = iVar14 + 7;
  if (-1 < iVar14) {
    iVar4 = iVar14;
  }
  lVar7 = param_4[2];
  if (0 < param_3) {
    local_1c = 0;
    local_20 = 0;
    local_18 = 0;
    do {
      if (0 < param_2) {
        iVar14 = 0;
        local_50 = (long)local_20;
        local_48 = (long)local_1c;
        do {
          if (0 < param_1) {
            iVar11 = 0;
            lVar12 = local_50;
            lVar13 = local_48;
            do {
              if ((int)param_5[1] == 0x60) {
                lVar10 = *param_5 + lVar13;
                fVar18 = *(float *)(*param_5 + lVar13);
                fVar16 = *(float *)(lVar10 + 4);
                fVar17 = *(float *)(lVar10 + 8);
LAB_002ccc78:
                if (fVar18 <= 0.0) {
                  if (0.0 < fVar16) {
                    fVar18 = 0.0;
                    goto LAB_002ccc94;
                  }
                  goto LAB_002cca8c;
                }
                if (65408.0 < fVar18) {
                  fVar18 = 65408.0;
                }
                if (fVar16 <= 0.0) {
                  fVar16 = 0.0;
                }
                else {
LAB_002ccc94:
                  if (65408.0 < fVar16) {
                    fVar16 = 65408.0;
                  }
                }
                fVar19 = fVar16;
                if (fVar16 <= fVar18) {
                  fVar19 = fVar18;
                }
              }
              else {
                fVar17 = 0.0;
                if ((int)param_5[1] == 0x30) {
                  lVar10 = *param_5;
                  uVar5 = *(ushort *)(lVar10 + lVar13);
                  if ((uVar5 >> 10 & 0x1f) == 0) {
                    fVar18 = 0.0;
                    if ((uVar5 & 0x3ff) != 0) {
                      fVar18 = (float)(uVar5 & 0x3ff) * 5.9604645e-08;
                    }
                  }
                  else if ((uVar5 >> 10 & 0x1f) == 0x1f) {
                    if ((uVar5 & 0x3ff) == 0) {
                      dVar20 = pow(-1.0,(double)(uVar5 >> 0xf));
                      lVar10 = *param_5;
                      fVar18 = (float)(dVar20 * INFINITY);
                    }
                    else {
                      fVar18 = NAN;
                    }
                  }
                  else {
                    fVar18 = (float)((uVar5 & 0xffff8000) << 0x10 | (uVar5 & 0x3ff) << 0xd |
                                    ((uVar5 & 0x7c00) + 0x1c000) * 0x2000);
                  }
                  lVar10 = lVar10 + lVar13;
                  uVar5 = *(ushort *)(lVar10 + 2);
                  if ((uVar5 >> 10 & 0x1f) == 0) {
                    fVar16 = 0.0;
                    if ((uVar5 & 0x3ff) != 0) {
                      fVar16 = (float)(uVar5 & 0x3ff) * 5.9604645e-08;
                    }
                  }
                  else if ((uVar5 >> 10 & 0x1f) == 0x1f) {
                    if ((uVar5 & 0x3ff) == 0) {
                      dVar20 = pow(-1.0,(double)(uVar5 >> 0xf));
                      lVar10 = *param_5 + lVar13;
                      fVar16 = (float)(dVar20 * INFINITY);
                    }
                    else {
                      fVar16 = NAN;
                    }
                  }
                  else {
                    fVar16 = (float)((uVar5 & 0xffff8000) << 0x10 | (uVar5 & 0x3ff) << 0xd |
                                    ((uVar5 & 0x7c00) + 0x1c000) * 0x2000);
                  }
                  uVar5 = *(ushort *)(lVar10 + 4);
                  if ((uVar5 >> 10 & 0x1f) == 0) {
                    fVar17 = 0.0;
                    if ((uVar5 & 0x3ff) != 0) {
                      fVar17 = (float)(uVar5 & 0x3ff) * 5.9604645e-08;
                    }
                  }
                  else if ((uVar5 >> 10 & 0x1f) == 0x1f) {
                    fVar17 = NAN;
                    if ((uVar5 & 0x3ff) == 0) {
                      dVar20 = pow(-1.0,(double)(uVar5 >> 0xf));
                      fVar17 = (float)(dVar20 * INFINITY);
                    }
                  }
                  else {
                    fVar17 = (float)((uVar5 & 0xffff8000) << 0x10 | (uVar5 & 0x3ff) << 0xd |
                                    ((uVar5 & 0x7c00) + 0x1c000) * 0x2000);
                  }
                  goto LAB_002ccc78;
                }
LAB_002cca8c:
                fVar16 = 0.0;
                fVar18 = 0.0;
                fVar19 = 0.0;
              }
              if (fVar17 <= 0.0) {
                fVar17 = 0.0;
                if (0.0 <= fVar19) goto LAB_002ccae4;
LAB_002ccc58:
                *(undefined4 *)(*param_4 + lVar12) = 0;
              }
              else {
                if (fVar17 <= 65408.0) {
                  if (fVar17 <= fVar19) goto LAB_002ccae4;
                  fVar19 = fVar17;
LAB_002ccaec:
                  dVar20 = (double)fVar19;
                  iVar9 = ilogb(dVar20);
                  if (-0x10 < iVar9) goto LAB_002ccac0;
                  dVar21 = -24.0;
                  iVar9 = 0;
                }
                else {
                  fVar17 = 65408.0;
                  if (65408.0 <= fVar19) {
LAB_002ccae4:
                    if (fVar19 == 0.0) goto LAB_002ccc58;
                    goto LAB_002ccaec;
                  }
                  dVar20 = 65408.0;
LAB_002ccac0:
                  iVar8 = ilogb(dVar20);
                  iVar9 = iVar8 + 0x10;
                  dVar21 = (double)(iVar8 + -8);
                }
                dVar15 = pow(2.0,dVar21);
                if ((int)(dVar20 / dVar15 + 0.5) == 0x200) {
                  iVar8 = iVar9 + -0x17;
                  iVar9 = iVar9 + 1;
                  dVar21 = (double)iVar8;
                }
                dVar20 = pow(2.0,dVar21);
                dVar15 = pow(2.0,dVar21);
                dVar21 = pow(2.0,dVar21);
                *(int *)(*param_4 + lVar12) =
                     (int)((double)fVar18 / dVar20 + 0.5) | iVar9 << 0x1b |
                     (int)((double)fVar17 / dVar21 + 0.5) << 0x12 |
                     (int)((double)fVar16 / dVar15 + 0.5) << 9;
              }
              iVar11 = iVar11 + 1;
              lVar12 = lVar12 + (iVar4 >> 3);
              lVar13 = lVar13 + (iVar3 >> 3);
            } while (iVar11 != param_1);
          }
          iVar14 = iVar14 + 1;
          local_50 = local_50 + (iVar2 >> 3);
          local_48 = local_48 + (iVar1 >> 3);
        } while (iVar14 != param_2);
      }
      local_20 = local_20 + (int)lVar7;
      local_18 = local_18 + 1;
      local_1c = local_1c + (int)lVar6;
    } while (local_18 != param_3);
  }
  return;
}

