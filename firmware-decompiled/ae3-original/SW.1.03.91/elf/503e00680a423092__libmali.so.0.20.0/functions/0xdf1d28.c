// 功能：功能未能确认；可见将 0 写入 lVar20 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00df1d28
// address: 0xdf1d28
// body: available
// range: 0xdf1d28-0xdf251b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00df1d28(long *param_1,ulong *param_2,ulong *param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong *puVar5;
  int iVar6;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined8 uVar17;
  size_t __size;
  ulong uVar18;
  ulong *puVar19;
  long lVar20;
  ulong uVar21;
  ulong *puVar22;
  ulong *puVar23;
  int iVar24;
  ulong uVar25;
  int iVar26;
  undefined1 auVar27 [16];
  uint local_148;
  ulong *local_e8 [2];
  ulong local_d8;
  ulong *local_d0;
  ulong *local_c8;
  ulong *local_c0;
  int local_b8;
  int local_b4;
  uint local_b0;
  ulong *local_a8;
  int local_a0;
  int local_9c;
  uint local_98;
  ulong *local_90;
  uint local_88;
  uint local_84;
  ulong local_80 [16];
  
  uVar2 = *(uint *)(param_1 + 0x40);
  lVar20 = param_1[0x3e];
  if (uVar2 != 0) {
    uVar18 = (ulong)(uVar2 - 1 & ((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    lVar11 = uVar18 * 0x10;
    if (param_2 == *(ulong **)(lVar20 + lVar11)) {
LAB_00df1d80:
      if (lVar20 + lVar11 != lVar20 + (ulong)uVar2 * 0x10) {
        return *(undefined8 *)(lVar20 + lVar11 + 8);
      }
    }
    else if (*(ulong **)(lVar20 + lVar11) != (ulong *)&DAT_fffffffffffffff8) {
      iVar10 = 1;
      do {
        uVar1 = (int)uVar18 + iVar10;
        iVar10 = iVar10 + 1;
        uVar18 = (ulong)(uVar1 & uVar2 - 1);
        lVar11 = uVar18 * 0x10;
        if (param_2 == *(ulong **)(lVar20 + lVar11)) goto LAB_00df1d80;
      } while (*(ulong **)(lVar20 + lVar11) != (ulong *)&DAT_fffffffffffffff8);
    }
  }
  uVar18 = param_3[1];
  uVar25 = (ulong)DAT_013f6310;
  local_e8[0] = param_2;
  if ((uint)uVar18 < 0x41) {
    uVar18 = *param_3;
  }
  else {
    iVar10 = FUN_007c48c8(param_3);
    if (0x40 < (uint)uVar18 - iVar10) goto LAB_00df21f0;
    uVar18 = *(ulong *)*param_3;
  }
  if (uVar18 <= uVar25) {
    lVar20 = FUN_00df1ae4(param_1 + 0x3e,local_e8);
    FUN_00de03fc(&local_c0);
    uVar18 = **(ulong **)(param_4 + 0x20);
    lVar11 = FUN_00db1c5c(param_4);
    if (lVar11 == 0) {
      uVar14 = 0;
    }
    else {
      auVar27 = FUN_00e7d928(uVar18);
      puVar3 = auVar27._0_8_;
      while (auVar27._8_8_ != puVar3) {
        lVar12 = FUN_00de08ec(puVar3,lVar11);
        if (lVar12 != 0) {
          local_90 = puVar3;
          lVar13 = FUN_00df112c(&local_c0,&local_90);
          *(long *)(lVar13 + 8) = lVar12;
        }
        if (puVar3 == (ulong *)0x0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0xdf21e8);
          (*pcVar7)();
        }
        uVar25 = puVar3[4];
        if (uVar25 == 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0xdf21f0);
          (*pcVar7)();
        }
        puVar3 = (ulong *)0x0;
        if (*(char *)(uVar25 - 8) == 'N') {
          puVar3 = (ulong *)(uVar25 - 0x18);
        }
      }
      local_d0 = local_e8[0];
      cVar9 = FUN_00de6d40(&local_c0,&local_d0,&local_90);
      if (cVar9 == '\0') {
        uVar14 = 0;
        *(undefined8 *)(lVar20 + 8) = 0;
      }
      else {
        uVar14 = FUN_009b72dc(local_e8[0],lVar11);
        if ((uint)param_3[1] < 0x41) {
          iVar10 = (int)*param_3;
        }
        else {
          iVar10 = (int)*(undefined8 *)*param_3;
        }
        iVar26 = 0;
        uVar15 = FUN_00efe4a4(*(undefined8 *)(*param_1 + 0x28));
        if (iVar10 != 0) {
          do {
            local_98 = 0;
            local_a8 = (ulong *)0x0;
            local_a0 = 0;
            local_9c = 0;
            lVar12 = FUN_00df0ba4(uVar14,param_4,&local_c0,uVar15,param_1[2]);
            if (lVar12 == 0) {
              uVar14 = 0;
LAB_00df2484:
              operator_delete(local_a8);
              goto LAB_00df2230;
            }
            local_90 = local_e8[0];
            lVar13 = FUN_00df112c(&local_a8,&local_90);
            *(long *)(lVar13 + 8) = lVar12;
            local_90 = local_e8[0];
            lVar13 = FUN_00df112c(&local_c0,&local_90);
            local_84 = 8;
            bVar8 = *(long *)(lVar13 + 8) == lVar12;
            local_88 = 0;
            puVar3 = local_c0 + (ulong)local_b0 * 2;
            if ((local_b8 == 0) || (local_c0 == puVar3)) {
              puVar19 = puVar3;
            }
            else if ((*local_c0 == 0xfffffffffffffff8) ||
                    (puVar19 = local_c0, *local_c0 == 0xfffffffffffffff0)) {
              puVar22 = local_c0 + 2;
              do {
                puVar19 = puVar22;
                if (puVar3 == puVar19) break;
                puVar22 = puVar19 + 2;
              } while ((*puVar19 == 0xfffffffffffffff8) || (*puVar19 == 0xfffffffffffffff0));
            }
            uVar25 = 0;
            local_90 = local_80;
joined_r0x00df1fe4:
            if (puVar3 != puVar19) {
              puVar22 = (ulong *)*puVar19;
              if ((((char)puVar22[2] == 'N') && (puVar22 != local_e8[0])) && (uVar18 == puVar22[5]))
              {
                if ((uint)uVar25 < local_84) {
                  uVar25 = uVar25 & 0xffffffff;
                  lVar12 = uVar25 << 4;
                }
                else {
                  uVar16 = (ulong)local_84 + 2;
                  uVar21 = uVar16 | uVar16 >> 1;
                  uVar21 = uVar21 | uVar21 >> 2;
                  uVar21 = uVar21 | uVar21 >> 4;
                  uVar21 = uVar21 | uVar21 >> 8;
                  local_c8 = (ulong *)((uVar21 | uVar21 >> 0x10 | uVar16 >> 0x20) + 1);
                  if (local_c8 < (ulong *)0x100000000) {
                    __size = (long)local_c8 * 0x10;
                    local_148 = (uint)local_c8;
                  }
                  else {
                    local_c8 = (ulong *)0xffffffff;
                    local_148 = 0xffffffff;
                    __size = 0xffffffff0;
                  }
                  puVar23 = malloc(__size);
                  if (puVar23 == (ulong *)0x0) {
                    FUN_00fec3b8("Allocation failed",1);
                    uVar25 = (ulong)local_88;
                  }
                  uVar25 = uVar25 & 0xffffffff;
                  lVar12 = uVar25 * 0x10;
                  puVar4 = puVar23;
                  for (puVar5 = local_90; puVar5 != local_90 + uVar25 * 2; puVar5 = puVar5 + 2) {
                    if (puVar4 != (ulong *)0x0) {
                      uVar16 = puVar5[1];
                      *puVar4 = *puVar5;
                      puVar4[1] = uVar16;
                    }
                    puVar4 = puVar4 + 2;
                  }
                  if (local_90 != local_80) {
                    free(local_90);
                    uVar25 = (ulong)local_88;
                    lVar12 = uVar25 << 4;
                  }
                  local_90 = puVar23;
                  local_84 = local_148;
                }
                if ((undefined1 *)((long)local_90 + lVar12) != (undefined1 *)0x0) {
                  *(ulong **)((long)local_90 + lVar12) = puVar22;
                  *(ulong *)((undefined1 *)((long)local_90 + lVar12) + 8) = puVar19[1];
                  uVar25 = (ulong)local_88;
                }
                uVar25 = uVar25 + 1;
                local_88 = (uint)uVar25;
              }
              puVar22 = puVar19 + 2;
              do {
                puVar19 = puVar22;
                if (puVar3 == puVar19) break;
                puVar22 = puVar19 + 2;
              } while ((*puVar19 == 0xfffffffffffffff8) || (*puVar19 == 0xfffffffffffffff0));
              goto joined_r0x00df1fe4;
            }
            puVar3 = local_90 + (uVar25 & 0xffffffff) * 2;
            if (local_90 != puVar3) {
              puVar19 = local_90;
              do {
                while( true ) {
                  uVar25 = *puVar19;
                  local_d8 = uVar25;
                  if (local_98 != 0) break;
LAB_00df20a8:
                  uVar2 = local_98 * 2;
LAB_00df20ac:
                  FUN_00df0a08(&local_a8,uVar2);
                  FUN_00debe70(&local_a8,&local_d8,&local_c8);
                  puVar22 = local_c8;
                  iVar24 = local_a0 + 1;
LAB_00df20d4:
                  local_a0 = iVar24;
                  if (*puVar22 != 0xfffffffffffffff8) {
                    local_9c = local_9c + -1;
                  }
                  *puVar22 = local_d8;
                  puVar22[1] = 0;
LAB_00df20f8:
                  puVar23 = puVar19 + 2;
                  uVar17 = FUN_009b72dc(uVar25,lVar11);
                  uVar25 = FUN_00df0ba4(uVar17,param_4,&local_c0,uVar15,param_1[2]);
                  puVar22[1] = uVar25;
                  if (puVar19[1] != uVar25) {
                    bVar8 = false;
                  }
                  puVar19 = puVar23;
                  if (puVar3 == puVar23) goto LAB_00df2140;
                }
                uVar16 = (ulong)(((uint)(uVar25 >> 4) & 0xfffffff ^ (uint)uVar25 >> 9) &
                                local_98 - 1);
                puVar22 = local_a8 + uVar16 * 2;
                uVar21 = local_a8[uVar16 * 2];
                if (uVar25 != uVar21) {
                  if (uVar21 != 0xfffffffffffffff8) {
                    iVar24 = 1;
                    puVar23 = (ulong *)0x0;
                    do {
                      if ((puVar23 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                        puVar23 = puVar22;
                      }
                      uVar2 = (int)uVar16 + iVar24;
                      iVar24 = iVar24 + 1;
                      uVar16 = (ulong)(uVar2 & local_98 - 1);
                      puVar22 = local_a8 + uVar16 * 2;
                      uVar21 = local_a8[uVar16 * 2];
                      if (uVar25 == uVar21) goto LAB_00df2074;
                    } while (uVar21 != 0xfffffffffffffff8);
                    if (puVar23 != (ulong *)0x0) {
                      puVar22 = puVar23;
                    }
                  }
                  iVar24 = local_a0 + 1;
                  if (local_98 * 3 <= (uint)(iVar24 * 4)) goto LAB_00df20a8;
                  uVar2 = local_98;
                  if ((local_98 - local_9c) - iVar24 <= local_98 >> 3) goto LAB_00df20ac;
                  goto LAB_00df20d4;
                }
LAB_00df2074:
                if (puVar22[1] == 0) goto LAB_00df20f8;
                puVar23 = puVar19 + 1;
                puVar19 = puVar19 + 2;
                if (*puVar23 != puVar22[1]) {
                  bVar8 = false;
                }
              } while (puVar3 != puVar19);
            }
LAB_00df2140:
            uVar2 = local_98;
            iVar6 = local_b4;
            iVar24 = local_b8;
            puVar3 = local_c0;
            if (bVar8) {
              local_c8 = local_e8[0];
              lVar11 = FUN_00df112c(&local_c0);
              uVar14 = *(undefined8 *)(lVar11 + 8);
              *(undefined8 *)(lVar20 + 8) = uVar14;
              if (local_90 != local_80) {
                free(local_90);
              }
              goto LAB_00df2484;
            }
            local_98 = local_b0;
            local_c0 = local_a8;
            local_a8 = puVar3;
            local_b8 = local_a0;
            local_a0 = iVar24;
            local_b4 = local_9c;
            local_9c = iVar6;
            local_b0 = uVar2;
            if (local_90 != local_80) {
              free(local_90);
            }
            operator_delete(local_a8);
            iVar26 = iVar26 + 1;
          } while (iVar10 != iVar26);
        }
        local_90 = local_e8[0];
        lVar11 = FUN_00df112c(&local_c0,&local_90);
        uVar14 = *(undefined8 *)(lVar11 + 8);
        *(undefined8 *)(lVar20 + 8) = uVar14;
      }
    }
LAB_00df2230:
    operator_delete(local_c0);
    return uVar14;
  }
LAB_00df21f0:
  lVar20 = FUN_00df1ae4(param_1 + 0x3e,local_e8);
  *(undefined8 *)(lVar20 + 8) = 0;
  return 0;
}

