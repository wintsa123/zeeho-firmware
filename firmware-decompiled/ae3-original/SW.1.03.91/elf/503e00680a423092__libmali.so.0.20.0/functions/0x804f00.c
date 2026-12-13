// 功能：功能未能确认；检查 uVar16 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00804f00
// address: 0x804f00
// body: available
// range: 0x804f00-0x8056ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00804f00(undefined8 *param_1,long param_2,ulong param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  long *plVar5;
  long *plVar6;
  code *pcVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  size_t sVar14;
  long *plVar15;
  ushort uVar16;
  undefined8 *puVar17;
  ulong *puVar18;
  int iVar19;
  ulong uVar20;
  ulong uVar21;
  ulong *puVar22;
  uint uVar23;
  long lVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 local_30;
  long local_18 [2];
  ulong local_8;
  
  param_3 = param_3 & 0xffffffff;
  local_18[0] = param_2;
  FUN_00ec7548(*param_1);
  iVar8 = FUN_00d89610();
  lVar10 = local_18[0];
joined_r0x00804f5c:
  local_18[0] = lVar10;
  if (local_18[0] != 0) {
    lVar9 = FUN_00e7d184();
    cVar4 = *(char *)(lVar9 + 0x10);
    uVar25 = (undefined4)param_3;
    if (cVar4 == 'Y') {
      lVar10 = FUN_00804cbc(param_1 + 6,local_18);
      uVar23 = *(uint *)(param_4 + 1);
      if (uVar23 < *(uint *)((long)param_4 + 0xc)) {
        plVar13 = (long *)*param_4;
        lVar9 = (ulong)uVar23 << 4;
      }
      else {
        uVar11 = (ulong)*(uint *)((long)param_4 + 0xc) + 2;
        uVar20 = uVar11 | uVar11 >> 1;
        uVar20 = uVar20 | uVar20 >> 2;
        uVar20 = uVar20 | uVar20 >> 4;
        uVar20 = uVar20 | uVar20 >> 8;
        local_8 = (uVar20 | uVar20 >> 0x10 | uVar11 >> 0x20) + 1;
        if (local_8 < 0x100000000) {
          sVar14 = local_8 * 0x10;
          uVar26 = (undefined4)local_8;
        }
        else {
          uVar26 = 0xffffffff;
          sVar14 = 0xffffffff0;
          local_8 = 0xffffffff;
        }
        plVar13 = malloc(sVar14);
        if (plVar13 == (long *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar23 = *(uint *)(param_4 + 1);
        }
        plVar15 = (long *)*param_4;
        lVar9 = (ulong)uVar23 * 0x10;
        plVar6 = plVar13;
        for (plVar5 = plVar15; plVar5 != plVar15 + (ulong)uVar23 * 2; plVar5 = plVar5 + 2) {
          if (plVar6 != (long *)0x0) {
            lVar24 = plVar5[1];
            *plVar6 = *plVar5;
            plVar6[1] = lVar24;
          }
          plVar6 = plVar6 + 2;
        }
        if (plVar15 != param_4 + 2) {
          free(plVar15);
          uVar23 = *(uint *)(param_4 + 1);
          lVar9 = (ulong)uVar23 << 4;
        }
        *param_4 = (long)plVar13;
        *(undefined4 *)((long)param_4 + 0xc) = uVar26;
      }
      if ((long)plVar13 + lVar9 != 0) {
        *(undefined8 *)((long)plVar13 + lVar9) = *(undefined8 *)(lVar10 + 8);
        *(undefined4 *)((long)plVar13 + lVar9 + 8) = uVar25;
        uVar23 = *(uint *)(param_4 + 1);
      }
      *(uint *)(param_4 + 1) = uVar23 + 1;
      return;
    }
    if (cVar4 != 'J') {
      lVar10 = local_18[0];
      if (cVar4 == '\"') {
        if ((*(byte *)(lVar9 + 0x17) >> 6 & 1) == 0) {
          uVar16 = *(ushort *)(lVar9 + 0x12);
          uVar11 = (ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff;
          lVar10 = uVar11 * 0x18;
          lVar24 = lVar9 + uVar11 * -0x18;
          puVar17 = (undefined8 *)(lVar24 + 0x30);
          if ((uVar16 & 1) == 0) {
            puVar17 = (undefined8 *)(lVar24 + 0x18);
          }
        }
        else {
          uVar16 = *(ushort *)(lVar9 + 0x12);
          lVar24 = *(long *)(lVar9 + -8);
          if ((uVar16 & 1) == 0) {
            puVar17 = (undefined8 *)(lVar24 + 0x18);
            lVar10 = ((ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff) * 0x18;
          }
          else {
            puVar17 = (undefined8 *)(lVar24 + 0x30);
            lVar10 = ((ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff) * 0x18;
          }
        }
        if (puVar17 != (undefined8 *)(lVar24 + lVar10)) {
          do {
            uVar11 = FUN_007ee4c0(*puVar17);
            uVar23 = *(uint *)(param_1 + 8);
            lVar12 = param_1[6];
            if (uVar23 == 0) {
LAB_00805390:
              FUN_006263a4(param_1 + 6,uVar23 * 2);
              lVar12 = param_1[6];
              if (*(int *)(param_1 + 8) == 0) {
LAB_00805478:
                *(int *)(param_1 + 7) = *(int *)(param_1 + 7) + 1;
                    /* WARNING: Does not return */
                pcVar7 = (code *)SoftwareBreakpoint(1000,0x805490);
                (*pcVar7)();
              }
              uVar23 = *(int *)(param_1 + 8) - 1;
              uVar20 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar23);
              puVar18 = (ulong *)(lVar12 + uVar20 * 0x10);
              uVar21 = *(ulong *)(lVar12 + uVar20 * 0x10);
              if ((uVar11 == uVar21) || (uVar21 == 0xfffffffffffffff8)) {
LAB_008053d4:
                iVar19 = *(int *)(param_1 + 7) + 1;
              }
              else {
                iVar19 = 1;
                puVar22 = (ulong *)0x0;
                do {
                  if ((puVar22 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                    puVar22 = puVar18;
                  }
                  uVar2 = (int)uVar20 + iVar19;
                  iVar19 = iVar19 + 1;
                  uVar20 = (ulong)(uVar2 & uVar23);
                  puVar18 = (ulong *)(lVar12 + uVar20 * 0x10);
                  uVar21 = *(ulong *)(lVar12 + uVar20 * 0x10);
                  if (uVar11 == uVar21) goto LAB_008053d4;
                } while (uVar21 != 0xfffffffffffffff8);
LAB_00805464:
                if (puVar22 == (ulong *)0x0) goto LAB_008053d4;
                iVar19 = *(int *)(param_1 + 7) + 1;
                puVar18 = puVar22;
              }
LAB_0080534c:
              *(int *)(param_1 + 7) = iVar19;
              if (*puVar18 != 0xfffffffffffffff8) {
                *(int *)((long)param_1 + 0x3c) = *(int *)((long)param_1 + 0x3c) + -1;
              }
              *puVar18 = uVar11;
              puVar18[1] = 0;
            }
            else {
              uVar2 = (uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9;
              uVar21 = (ulong)(uVar2 & uVar23 - 1);
              puVar18 = (ulong *)(lVar12 + uVar21 * 0x10);
              uVar20 = *(ulong *)(lVar12 + uVar21 * 0x10);
              if (uVar11 != uVar20) {
                if (uVar20 != 0xfffffffffffffff8) {
                  iVar19 = 1;
                  puVar22 = (ulong *)0x0;
                  do {
                    if ((puVar22 == (ulong *)0x0) && (uVar20 == 0xfffffffffffffff0)) {
                      puVar22 = puVar18;
                    }
                    uVar1 = (int)uVar21 + iVar19;
                    iVar19 = iVar19 + 1;
                    uVar21 = (ulong)(uVar1 & uVar23 - 1);
                    puVar18 = (ulong *)(lVar12 + uVar21 * 0x10);
                    uVar20 = *(ulong *)(lVar12 + uVar21 * 0x10);
                    if (uVar11 == uVar20) goto LAB_00805024;
                  } while (uVar20 != 0xfffffffffffffff8);
                  if (puVar22 != (ulong *)0x0) {
                    puVar18 = puVar22;
                  }
                }
                iVar19 = *(int *)(param_1 + 7) + 1;
                if (uVar23 * 3 <= (uint)(iVar19 * 4)) goto LAB_00805390;
                if (uVar23 >> 3 < (uVar23 - *(int *)((long)param_1 + 0x3c)) - iVar19)
                goto LAB_0080534c;
                FUN_006263a4(param_1 + 6);
                lVar12 = param_1[6];
                if (*(int *)(param_1 + 8) == 0) goto LAB_00805478;
                uVar23 = *(int *)(param_1 + 8) - 1;
                uVar20 = (ulong)(uVar2 & uVar23);
                puVar18 = (ulong *)(lVar12 + uVar20 * 0x10);
                uVar21 = *(ulong *)(lVar12 + uVar20 * 0x10);
                if ((uVar11 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
                  iVar19 = 1;
                  puVar22 = (ulong *)0x0;
                  do {
                    if ((puVar22 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                      puVar22 = puVar18;
                    }
                    uVar2 = (int)uVar20 + iVar19;
                    iVar19 = iVar19 + 1;
                    uVar20 = (ulong)(uVar2 & uVar23);
                    puVar18 = (ulong *)(lVar12 + uVar20 * 0x10);
                    uVar21 = *(ulong *)(lVar12 + uVar20 * 0x10);
                    if (uVar11 == uVar21) goto LAB_008053d4;
                  } while (uVar21 != 0xfffffffffffffff8);
                  goto LAB_00805464;
                }
                goto LAB_008053d4;
              }
            }
LAB_00805024:
            uVar23 = *(uint *)(param_4 + 1);
            if (uVar23 < *(uint *)((long)param_4 + 0xc)) {
              uVar11 = (ulong)uVar23;
              plVar13 = (long *)*param_4;
              lVar12 = uVar11 << 4;
            }
            else {
              uVar11 = (ulong)*(uint *)((long)param_4 + 0xc) + 2;
              uVar20 = uVar11 | uVar11 >> 1;
              uVar20 = uVar20 | uVar20 >> 2;
              uVar20 = uVar20 | uVar20 >> 4;
              uVar20 = uVar20 | uVar20 >> 8;
              local_8 = (uVar20 | uVar20 >> 0x10 | uVar11 >> 0x20) + 1;
              if (local_8 < 0x100000000) {
                sVar14 = local_8 * 0x10;
                local_30 = (undefined4)local_8;
              }
              else {
                local_8 = 0xffffffff;
                local_30 = 0xffffffff;
                sVar14 = 0xffffffff0;
              }
              plVar13 = malloc(sVar14);
              if (plVar13 == (long *)0x0) {
                FUN_00fec3b8("Allocation failed",1);
                uVar23 = *(uint *)(param_4 + 1);
              }
              plVar15 = (long *)*param_4;
              uVar11 = (ulong)uVar23;
              lVar12 = uVar11 * 0x10;
              plVar6 = plVar13;
              for (plVar5 = plVar15; plVar5 != plVar15 + uVar11 * 2; plVar5 = plVar5 + 2) {
                if (plVar6 != (long *)0x0) {
                  lVar3 = plVar5[1];
                  *plVar6 = *plVar5;
                  plVar6[1] = lVar3;
                }
                plVar6 = plVar6 + 2;
              }
              if (plVar15 != param_4 + 2) {
                free(plVar15);
                uVar11 = (ulong)*(uint *)(param_4 + 1);
                lVar12 = uVar11 << 4;
              }
              *(undefined4 *)((long)param_4 + 0xc) = local_30;
              *param_4 = (long)plVar13;
            }
            if ((long)plVar13 + lVar12 != 0) {
              *(ulong *)((long)plVar13 + lVar12) = puVar18[1];
              *(undefined4 *)((long)plVar13 + lVar12 + 8) = uVar25;
              uVar11 = (ulong)*(uint *)(param_4 + 1);
            }
            *(int *)(param_4 + 1) = (int)(uVar11 + 1);
            if (iVar8 - 9U < 2) {
              *(undefined1 *)
               (*(long *)(*param_4 + ((uVar11 + 1) * 0x10 & 0xffffffff0) + -0x10) + 0xb7) = 1;
            }
            if (1 < iVar8 - 7U) {
              *(undefined1 *)
               (*(long *)(*param_4 + (ulong)*(uint *)(param_4 + 1) * 0x10 + -0x10) + 0xb6) = 1;
            }
            puVar17 = puVar17 + 3;
          } while ((undefined8 *)(lVar24 + lVar10) != puVar17);
          uVar16 = *(ushort *)(lVar9 + 0x12);
        }
        if ((uVar16 & 1) != 0) {
          if ((*(byte *)(lVar9 + 0x17) >> 6 & 1) == 0) {
            lVar9 = lVar9 + ((ulong)*(uint *)(lVar9 + 0x14) & 0xfffffff) * -0x18;
          }
          else {
            lVar9 = *(long *)(lVar9 + -8);
          }
          lVar10 = *(long *)(lVar9 + 0x18);
          if (lVar10 != 0) {
            if (param_1[4] != 0) {
              uVar11 = FUN_00d5b2a0(param_1[4],local_18[0],lVar10);
              param_3 = (param_3 & 0xffffffff) * (uVar11 & 0xffffffff) + 0x40000000 >> 0x1f;
            }
            goto joined_r0x00804f5c;
          }
        }
        lVar10 = 0;
      }
      goto joined_r0x00804f5c;
    }
    lVar10 = FUN_00804cbc(param_1 + 6,local_18);
    uVar23 = *(uint *)(param_4 + 1);
    if (uVar23 < *(uint *)((long)param_4 + 0xc)) {
      uVar11 = (ulong)uVar23;
      plVar13 = (long *)*param_4;
      lVar9 = uVar11 << 4;
    }
    else {
      uVar11 = (ulong)*(uint *)((long)param_4 + 0xc) + 2;
      uVar20 = uVar11 | uVar11 >> 1;
      uVar20 = uVar20 | uVar20 >> 2;
      uVar20 = uVar20 | uVar20 >> 4;
      uVar20 = uVar20 | uVar20 >> 8;
      local_8 = (uVar20 | uVar20 >> 0x10 | uVar11 >> 0x20) + 1;
      if (local_8 < 0x100000000) {
        sVar14 = local_8 * 0x10;
        uVar26 = (undefined4)local_8;
      }
      else {
        uVar26 = 0xffffffff;
        sVar14 = 0xffffffff0;
        local_8 = 0xffffffff;
      }
      plVar13 = malloc(sVar14);
      if (plVar13 == (long *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar23 = *(uint *)(param_4 + 1);
      }
      plVar15 = (long *)*param_4;
      uVar11 = (ulong)uVar23;
      lVar9 = uVar11 * 0x10;
      plVar6 = plVar13;
      for (plVar5 = plVar15; plVar5 != plVar15 + uVar11 * 2; plVar5 = plVar5 + 2) {
        if (plVar6 != (long *)0x0) {
          lVar24 = plVar5[1];
          *plVar6 = *plVar5;
          plVar6[1] = lVar24;
        }
        plVar6 = plVar6 + 2;
      }
      if (plVar15 != param_4 + 2) {
        free(plVar15);
        uVar11 = (ulong)*(uint *)(param_4 + 1);
        lVar9 = uVar11 << 4;
      }
      *param_4 = (long)plVar13;
      *(undefined4 *)((long)param_4 + 0xc) = uVar26;
    }
    if ((long)plVar13 + lVar9 != 0) {
      *(undefined8 *)((long)plVar13 + lVar9) = *(undefined8 *)(lVar10 + 8);
      *(undefined4 *)((long)plVar13 + lVar9 + 8) = uVar25;
      plVar13 = (long *)*param_4;
      uVar11 = (ulong)*(uint *)(param_4 + 1);
    }
    *(int *)(param_4 + 1) = (int)(uVar11 + 1);
    *(undefined1 *)(*(long *)((long)plVar13 + (((uVar11 + 1) * 0x10 & 0xffffffff0) - 0x10)) + 0xb6)
         = 1;
    if (iVar8 != 0xc) {
      *(undefined1 *)(*(long *)(*param_4 + (ulong)*(uint *)(param_4 + 1) * 0x10 + -0x10) + 0xb7) = 1
      ;
      return;
    }
  }
  return;
}

