// 功能：功能未能确认；可见对 SoftwareBreakpoint、free 的调用。
// rea decompile_all
// name: FUN_00d0f5b0
// address: 0xd0f5b0
// body: available
// range: 0xd0f5b0-0xd0fbf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d0f5b0(long param_1)

{
  uint *puVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  long *plVar15;
  undefined8 uVar16;
  long lVar17;
  byte bVar18;
  long *plVar19;
  long *plVar20;
  uint *puVar21;
  undefined8 uVar22;
  long lVar23;
  undefined1 auVar24 [16];
  long *local_38;
  long *local_30;
  long local_28;
  ulong local_20;
  long *local_18;
  int local_10;
  int local_c;
  uint local_8;
  
  lVar23 = *(long *)(param_1 + 0x28);
  local_8 = 0;
  uVar9 = (ulong)((*(uint *)(param_1 + 0x14) >> 1 & 0x7ffffff) - 1);
  local_18 = (long *)0x0;
  local_10 = 0;
  local_c = 0;
  local_20 = 0;
  local_28 = param_1;
  if (uVar9 == 0) {
    plVar20 = (long *)0x0;
    uVar22 = 0;
    plVar15 = (long *)0x0;
    plVar19 = local_18;
  }
  else {
    uVar22 = 0;
    do {
      lVar10 = FUN_009b73f4(local_28,((int)local_20 + 1) * 2);
      uVar11 = FUN_00cd280c(&local_28);
      auVar24 = FUN_00e7d928();
      lVar12 = auVar24._0_8_;
      if (auVar24._8_8_ != lVar12) {
        do {
          uVar3 = (ulong)*(uint *)(lVar12 + 0x14) & 0xfffffff;
          uVar8 = (uint)uVar3;
          if (uVar8 == 0) {
            lVar14 = 0x17ffffffe8;
          }
          else {
            lVar14 = (ulong)*(uint *)(lVar12 + 0x38) * 0x18;
            if ((*(byte *)(lVar12 + 0x17) & 0x40) == 0) {
              uVar7 = 0;
              lVar14 = lVar12 + lVar14 + uVar3 * -0x18;
              do {
                if (lVar23 == *(long *)(lVar14 + 8)) {
                  lVar14 = (ulong)uVar7 * 0x18;
                  goto LAB_00d0f6b4;
                }
                uVar7 = uVar7 + 1;
                lVar14 = lVar14 + 8;
              } while (uVar8 != uVar7);
            }
            else {
              uVar7 = 0;
              lVar14 = *(long *)(lVar12 + -8) + lVar14;
              do {
                if (lVar23 == *(long *)(lVar14 + 8)) {
                  lVar14 = (ulong)uVar7 * 0x18;
                  goto LAB_00d0f6b4;
                }
                uVar7 = uVar7 + 1;
                lVar14 = lVar14 + 8;
              } while (uVar8 != uVar7);
            }
            lVar14 = 0x17ffffffe8;
          }
LAB_00d0f6b4:
          bVar18 = *(byte *)(lVar12 + 0x17) & 0x40;
          if (bVar18 == 0) {
            if (lVar10 == *(long *)(lVar12 + lVar14 + uVar3 * -0x18)) {
              lVar17 = lVar12 + uVar3 * -0x18;
              goto LAB_00d0f740;
            }
LAB_00d0f6c8:
            lVar14 = *(long *)(lVar12 + 0x20);
          }
          else {
            lVar17 = *(long *)(lVar12 + -8);
            if (lVar10 != *(long *)(lVar17 + lVar14)) goto LAB_00d0f6c8;
LAB_00d0f740:
            plVar19 = (long *)(lVar17 + (ulong)*(uint *)(lVar12 + 0x38) * 0x18 + 8);
            if (plVar19 + uVar3 == plVar19) goto LAB_00d0f6c8;
            lVar17 = 0;
            plVar20 = plVar19;
            do {
              plVar15 = plVar20 + 1;
              if (lVar23 == *plVar20) {
                lVar17 = lVar17 + 1;
              }
              plVar20 = plVar15;
            } while (plVar19 + uVar3 != plVar15);
            if (lVar17 != 1) goto LAB_00d0f6c8;
            if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
              uVar16 = *(undefined8 *)
                        (param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
              if (bVar18 == 0) goto LAB_00d0f78c;
LAB_00d0f80c:
              lVar17 = *(long *)(lVar12 + -8);
            }
            else {
              uVar16 = **(undefined8 **)(param_1 + -8);
              if (bVar18 != 0) goto LAB_00d0f80c;
LAB_00d0f78c:
              lVar17 = lVar12 + uVar3 * -0x18;
            }
            uVar22 = 1;
            FUN_00780f44(lVar17 + lVar14,uVar16);
            lVar14 = *(long *)(lVar12 + 0x20);
          }
          if (lVar14 == 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xd0f7b4);
            (*pcVar5)();
          }
          lVar12 = 0;
          if (*(char *)(lVar14 + -8) == 'N') {
            lVar12 = lVar14 + -0x18;
          }
        } while (auVar24._8_8_ != lVar12);
      }
      lVar12 = FUN_00e7d1c8(uVar11);
      lVar14 = FUN_00e7d0bc(uVar11);
      if (lVar12 == lVar14) {
        lVar12 = FUN_00e7d574(uVar11);
        if (lVar12 != 0) {
          lVar12 = FUN_00e7d0bc(uVar11);
          if ((*(char *)(lVar12 + 0x10) == '\x1a') && ((*(uint *)(lVar12 + 0x14) & 0xfffffff) == 1))
          {
            auVar24 = FUN_00e7d928(*(undefined8 *)(lVar12 + -0x18));
            plVar19 = auVar24._0_8_;
            while (local_30 = plVar19, plVar19 != (long *)auVar24._8_8_) {
              uVar8 = FUN_00d035cc(plVar19,uVar11);
              if ((*(byte *)((long)plVar19 + 0x17) >> 6 & 1) == 0) {
                lVar12 = plVar19[((ulong)*(uint *)((long)plVar19 + 0x14) & 0xfffffff) * -3 +
                                 (ulong)uVar8 * 3];
              }
              else {
                lVar12 = *(long *)(plVar19[-1] + (ulong)uVar8 * 0x18);
              }
              if (lVar10 == lVar12) {
                local_38 = plVar19;
                cVar6 = FUN_00d0ba48(&local_18,&local_38,&local_30);
                plVar19 = local_30;
                if (cVar6 == '\0') {
                  iVar2 = local_10 + 1;
                  if ((uint)(iVar2 * 4) < local_8 * 3) {
                    uVar7 = local_8;
                    if ((local_8 - local_c) - iVar2 <= local_8 >> 3) goto LAB_00d0fb74;
                    local_10 = iVar2;
                    if (*local_30 != -8) goto LAB_00d0fb38;
LAB_00d0fbac:
                    *local_30 = (long)local_38;
                  }
                  else {
                    uVar7 = local_8 * 2;
LAB_00d0fb74:
                    FUN_00d0f30c(&local_18,uVar7);
                    FUN_00d0ba48(&local_18,&local_38,&local_30);
                    local_10 = local_10 + 1;
                    if (*local_30 == -8) goto LAB_00d0fbac;
LAB_00d0fb38:
                    local_c = local_c + -1;
                    *local_30 = (long)local_38;
                  }
                  uVar7 = 0;
                  local_30[1] = (long)(local_30 + 3);
                  *(undefined4 *)(local_30 + 2) = 0;
                  *(undefined4 *)((long)local_30 + 0x14) = 4;
                  plVar19 = local_30;
                }
                else {
                  uVar7 = *(uint *)(local_30 + 2);
                  if (*(uint *)((long)local_30 + 0x14) <= uVar7) {
                    FUN_00ffe354(local_30 + 1,local_30 + 3,0,4);
                    uVar7 = *(uint *)(plVar19 + 2);
                  }
                }
                *(uint *)(plVar19[1] + (ulong)uVar7 * 4) = uVar8;
                *(int *)(plVar19 + 2) = (int)plVar19[2] + 1;
                break;
              }
              FUN_009b8328(&local_30);
              plVar19 = local_30;
            }
          }
        }
      }
      local_20 = local_20 + 1;
    } while (uVar9 != local_20);
    plVar20 = local_18 + (ulong)local_8 * 5;
    plVar15 = plVar20;
    plVar19 = local_18;
    if (((local_10 != 0) && (local_18 != plVar20)) &&
       ((*local_18 == -8 || (plVar15 = local_18, *local_18 == -0x10)))) {
      plVar4 = local_18 + 5;
      do {
        plVar15 = plVar4;
        if (plVar15 == plVar20) break;
        plVar4 = plVar15 + 5;
      } while ((*plVar15 == -8) || (*plVar15 == -0x10));
    }
  }
joined_r0x00d0f9a0:
  local_18 = plVar19;
  if (plVar15 != plVar20) {
    lVar23 = *plVar15;
    if (1 < *(uint *)(plVar15 + 2)) {
      puVar21 = (uint *)plVar15[1];
      puVar1 = puVar21 + *(uint *)(plVar15 + 2);
      for (; puVar21 != puVar1; puVar21 = puVar21 + 1) {
        while( true ) {
          uVar8 = *puVar21;
          if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
            bVar18 = *(byte *)(lVar23 + 0x17);
            uVar22 = *(undefined8 *)
                      (param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
          }
          else {
            bVar18 = *(byte *)(lVar23 + 0x17);
            uVar22 = **(undefined8 **)(param_1 + -8);
          }
          if ((bVar18 >> 6 & 1) == 0) break;
          puVar21 = puVar21 + 1;
          FUN_00780f44(*(long *)(lVar23 + -8) + (ulong)uVar8 * 0x18,uVar22);
          if (puVar1 == puVar21) goto LAB_00d0fa44;
        }
        FUN_00780f44(lVar23 + ((ulong)*(uint *)(lVar23 + 0x14) & 0xfffffff) * -0x18 +
                     (ulong)uVar8 * 0x18,uVar22);
      }
LAB_00d0fa44:
      uVar22 = 1;
    }
    plVar4 = plVar15 + 5;
    do {
      plVar13 = plVar4;
      plVar15 = plVar20;
      plVar19 = local_18;
      if (plVar13 == plVar20) break;
      plVar4 = plVar13 + 5;
    } while ((*plVar13 == -8) || (plVar15 = plVar13, *plVar13 == -0x10));
    goto joined_r0x00d0f9a0;
  }
  if (local_8 != 0) {
    plVar20 = plVar19 + (ulong)local_8 * 5;
    if (plVar19 == plVar20) goto LAB_00d0facc;
    do {
      if (((*plVar19 != -8) && (*plVar19 != -0x10)) && ((long *)plVar19[1] != plVar19 + 3)) {
        free((long *)plVar19[1]);
      }
      plVar19 = plVar19 + 5;
    } while (plVar20 != plVar19);
  }
  plVar20 = local_18;
LAB_00d0facc:
  operator_delete(plVar20);
  return uVar22;
}

