// 功能：功能未能确认；函数体调用了 FUN_0096da78、FUN_0096dc24。
// rea decompile_all
// name: FUN_0096dc24
// address: 0x96dc24
// body: available
// range: 0x96dc24-0x96e2cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096dc24(ulong *param_1,ulong *param_2,ulong *param_3,long param_4,long param_5,
                 ulong *param_6,long param_7,long param_8)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  ulong *puVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  ulong *puVar17;
  ulong *puVar18;
  ulong *puVar19;
  ulong *local_18;
  long local_10;
  long local_8;
  
  local_18 = param_2;
  if ((param_7 < param_4) || (param_5 < param_4)) {
    puVar4 = param_1;
    if (param_7 < param_5) {
      do {
        if (param_5 < param_4) {
          lVar16 = param_4 / 2;
          lVar11 = (long)param_3 - (long)param_2 >> 4;
          puVar19 = puVar4 + lVar16 * 2;
          local_18 = param_2;
          if (lVar11 < 1) {
            lVar11 = 0;
          }
          else {
            do {
              lVar10 = lVar11 >> 1;
              uVar5 = local_18[lVar10 * 2];
              if (uVar5 == 0) {
                uVar5 = *puVar19;
                if (uVar5 != 0) {
                  lVar6 = *(long *)(*(long *)(param_8 + 8) + 0x88);
                  iVar12 = *(int *)(lVar6 + 0x60);
                  lVar6 = *(long *)(lVar6 + 0x50);
                  if (iVar12 != 0) {
                    uVar8 = iVar12 - 1;
                    uVar9 = 0;
                    uVar7 = (ulong)(((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & uVar8);
                    lVar14 = lVar6 + uVar7 * 0x10;
                    uVar13 = *(ulong *)(lVar6 + uVar7 * 0x10);
                    if (uVar5 != uVar13) {
LAB_0096dd88:
                      if (uVar13 != 0xfffffffffffffff8) {
                        iVar12 = 1;
                        do {
                          uVar1 = (int)uVar7 + iVar12;
                          iVar12 = iVar12 + 1;
                          uVar7 = (ulong)(uVar1 & uVar8);
                          lVar14 = lVar6 + uVar7 * 0x10;
                          uVar13 = *(ulong *)(lVar6 + uVar7 * 0x10);
                          if (uVar5 == uVar13) goto LAB_0096dd04;
                        } while (uVar13 != 0xfffffffffffffff8);
                      }
                      goto joined_r0x0096dd90;
                    }
LAB_0096dd04:
                    if ((uVar9 != 0) &&
                       ((*(uint *)(lVar14 + 8) == 0 || (uVar9 < *(uint *)(lVar14 + 8))))) {
LAB_0096dd18:
                      local_18 = local_18 + lVar10 * 2 + 2;
                      lVar10 = (lVar11 - lVar10) + -1;
                    }
                  }
                }
              }
              else {
                lVar6 = *(long *)(*(long *)(param_8 + 8) + 0x88);
                iVar12 = *(int *)(lVar6 + 0x60);
                lVar6 = *(long *)(lVar6 + 0x50);
                if (iVar12 != 0) {
                  uVar8 = iVar12 - 1;
                  uVar7 = (ulong)(((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & uVar8);
                  lVar14 = uVar7 * 0x10;
                  if (uVar5 == *(ulong *)(lVar6 + lVar14)) {
LAB_0096dcd8:
                    uVar5 = *puVar19;
                    uVar9 = *(uint *)(lVar6 + lVar14 + 8);
                    if (uVar5 != 0) {
LAB_0096dce4:
                      uVar7 = (ulong)(((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & uVar8);
                      lVar14 = lVar6 + uVar7 * 0x10;
                      uVar13 = *(ulong *)(lVar6 + uVar7 * 0x10);
                      if (uVar5 != uVar13) goto LAB_0096dd88;
                      goto LAB_0096dd04;
                    }
joined_r0x0096dd90:
                    if (uVar9 != 0) goto LAB_0096dd18;
                  }
                  else {
                    if (*(ulong *)(lVar6 + lVar14) != 0xfffffffffffffff8) {
                      iVar12 = 1;
                      do {
                        uVar9 = (int)uVar7 + iVar12;
                        iVar12 = iVar12 + 1;
                        uVar7 = (ulong)(uVar9 & uVar8);
                        lVar14 = uVar7 * 0x10;
                        if (uVar5 == *(ulong *)(lVar6 + lVar14)) goto LAB_0096dcd8;
                      } while (*(ulong *)(lVar6 + lVar14) != 0xfffffffffffffff8);
                    }
                    uVar9 = 0;
                    uVar5 = *puVar19;
                    if (uVar5 != 0) goto LAB_0096dce4;
                  }
                }
              }
              lVar11 = lVar10;
            } while (0 < lVar11);
            lVar11 = (long)local_18 - (long)param_2 >> 4;
          }
        }
        else {
          lVar16 = (long)param_2 - (long)puVar4 >> 4;
          lVar11 = param_5 / 2;
          local_18 = param_2 + lVar11 * 2;
          puVar19 = puVar4;
          if (lVar16 < 1) {
            lVar16 = 0;
          }
          else {
            uVar5 = param_2[lVar11 * 2];
            do {
              lVar10 = lVar16 >> 1;
              puVar17 = puVar19 + lVar10 * 2;
              if (uVar5 == 0) {
                uVar7 = puVar19[lVar10 * 2];
                if (uVar7 != 0) {
                  lVar6 = *(long *)(*(long *)(param_8 + 8) + 0x88);
                  iVar12 = *(int *)(lVar6 + 0x60);
                  lVar6 = *(long *)(lVar6 + 0x50);
                  if (iVar12 != 0) {
                    uVar9 = iVar12 - 1;
                    uVar8 = 0;
                    uVar13 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar9);
                    lVar14 = lVar6 + uVar13 * 0x10;
                    uVar15 = *(ulong *)(lVar6 + uVar13 * 0x10);
                    if (uVar7 == uVar15) goto LAB_0096de48;
LAB_0096df54:
                    if (uVar15 == 0xfffffffffffffff8) goto LAB_0096df5c;
                    iVar12 = 1;
                    do {
                      uVar1 = (int)uVar13 + iVar12;
                      iVar12 = iVar12 + 1;
                      uVar13 = (ulong)(uVar1 & uVar9);
                      lVar14 = lVar6 + uVar13 * 0x10;
                      uVar15 = *(ulong *)(lVar6 + uVar13 * 0x10);
                      if (uVar7 == uVar15) goto LAB_0096de48;
                    } while (uVar15 != 0xfffffffffffffff8);
                    if (uVar8 == 0) goto LAB_0096df60;
                    goto LAB_0096de60;
                  }
                }
LAB_0096df00:
                puVar19 = puVar17 + 2;
                lVar10 = (lVar16 - lVar10) + -1;
              }
              else {
                lVar6 = *(long *)(*(long *)(param_8 + 8) + 0x88);
                iVar12 = *(int *)(lVar6 + 0x60);
                lVar6 = *(long *)(lVar6 + 0x50);
                if (iVar12 == 0) goto LAB_0096df00;
                uVar9 = iVar12 - 1;
                uVar7 = (ulong)(((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & uVar9);
                lVar14 = uVar7 * 0x10;
                if (*(ulong *)(lVar6 + lVar14) != uVar5) {
                  if (*(ulong *)(lVar6 + lVar14) != 0xfffffffffffffff8) {
                    iVar12 = 1;
                    do {
                      uVar8 = (int)uVar7 + iVar12;
                      iVar12 = iVar12 + 1;
                      uVar7 = (ulong)(uVar8 & uVar9);
                      lVar14 = uVar7 * 0x10;
                      if (*(ulong *)(lVar6 + lVar14) == uVar5) goto LAB_0096de1c;
                    } while (*(ulong *)(lVar6 + lVar14) != 0xfffffffffffffff8);
                  }
                  uVar8 = 0;
                  uVar7 = *puVar17;
                  if (uVar7 != 0) goto LAB_0096de28;
                  goto LAB_0096df00;
                }
LAB_0096de1c:
                uVar7 = *puVar17;
                uVar8 = *(uint *)(lVar6 + lVar14 + 8);
                if (uVar7 == 0) {
LAB_0096df5c:
                  if (uVar8 == 0) {
LAB_0096df60:
                    puVar19 = puVar17 + 2;
                    lVar10 = (lVar16 - lVar10) + -1;
                  }
                }
                else {
LAB_0096de28:
                  uVar13 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar9);
                  lVar14 = lVar6 + uVar13 * 0x10;
                  uVar15 = *(ulong *)(lVar6 + uVar13 * 0x10);
                  if (uVar7 != uVar15) goto LAB_0096df54;
LAB_0096de48:
                  if ((uVar8 == 0) ||
                     ((*(uint *)(lVar14 + 8) != 0 && (*(uint *)(lVar14 + 8) <= uVar8))))
                  goto LAB_0096df00;
                }
              }
LAB_0096de60:
              lVar16 = lVar10;
            } while (0 < lVar10);
            lVar16 = (long)puVar19 - (long)puVar4 >> 4;
          }
        }
        param_4 = param_4 - lVar16;
        param_5 = param_5 - lVar11;
        param_1 = (ulong *)FUN_0096da78(puVar19,param_2,local_18,param_4,lVar11,param_6,param_7);
        FUN_0096dc24(puVar4,puVar19,param_1,lVar16,lVar11,param_6,param_7,param_8);
        if ((param_4 <= param_7) && (param_4 <= param_5)) goto LAB_0096e09c;
        if (param_5 <= param_7) break;
        param_2 = local_18;
        puVar4 = param_1;
      } while( true );
    }
    lVar16 = (long)param_3 - (long)local_18;
    if (0 < lVar16 >> 4) {
      puVar4 = local_18;
      puVar19 = param_6;
      do {
        puVar17 = puVar4 + 2;
        uVar5 = puVar4[1];
        *puVar19 = *puVar4;
        puVar19[1] = uVar5;
        puVar4 = puVar17;
        puVar19 = puVar19 + 2;
      } while (puVar17 != (ulong *)((long)local_18 + lVar16));
      puVar4 = (ulong *)((long)param_6 + lVar16 + -0x10);
      if (param_1 == local_18) {
        if (0 < lVar16 >> 4) {
          puVar19 = (ulong *)((long)param_3 - lVar16);
          puVar4 = (ulong *)((long)param_6 + lVar16);
          do {
            uVar5 = puVar4[-1];
            param_3[-2] = puVar4[-2];
            param_3[-1] = uVar5;
            param_3 = param_3 + -2;
            puVar4 = puVar4 + -2;
          } while (param_3 != puVar19);
        }
      }
      else if (param_6 != (ulong *)((long)param_6 + lVar16)) {
        local_18 = local_18 + -2;
        param_3 = param_3 + -2;
        local_8 = param_8;
        cVar3 = FUN_00964424(&local_8,*puVar4,local_18);
        if (cVar3 == '\0') goto LAB_0096e04c;
        while( true ) {
          bVar2 = param_1 == local_18;
          uVar5 = local_18[1];
          *param_3 = *local_18;
          param_3[1] = uVar5;
          local_18 = local_18 + -2;
          if (bVar2) break;
          while( true ) {
            param_3 = param_3 + -2;
            cVar3 = FUN_00964424(&local_8,*puVar4,local_18);
            if (cVar3 != '\0') break;
LAB_0096e04c:
            uVar5 = *puVar4;
            uVar7 = puVar4[1];
            bVar2 = param_6 == puVar4;
            puVar4 = puVar4 + -2;
            *param_3 = uVar5;
            param_3[1] = uVar7;
            if (bVar2) {
              return;
            }
          }
        }
        lVar16 = (long)(puVar4 + 2) - (long)param_6;
        if (0xf < lVar16) {
          puVar19 = param_3;
          puVar4 = puVar4 + 2;
          do {
            uVar5 = puVar4[-1];
            puVar17 = puVar19 + -2;
            *puVar17 = puVar4[-2];
            puVar19[-1] = uVar5;
            puVar19 = puVar17;
            puVar4 = puVar4 + -2;
          } while (puVar17 != (ulong *)((long)param_3 - lVar16));
          return;
        }
      }
    }
  }
  else {
LAB_0096e09c:
    lVar16 = (long)local_18 - (long)param_1;
    if (0xf < lVar16) {
      puVar4 = param_1;
      puVar19 = param_6;
      do {
        puVar17 = puVar4 + 2;
        uVar5 = puVar4[1];
        *puVar19 = *puVar4;
        puVar19[1] = uVar5;
        puVar4 = puVar17;
        puVar19 = puVar19 + 2;
      } while (puVar17 != (ulong *)((long)param_1 + lVar16));
      puVar4 = (ulong *)((long)param_6 + lVar16);
      if ((param_6 != puVar4) && (param_3 != local_18)) {
        puVar19 = param_1;
        local_10 = param_8;
        do {
          cVar3 = FUN_00964424(&local_10,*local_18,param_6);
          if (cVar3 == '\0') {
            uVar5 = param_6[1];
            *puVar19 = *param_6;
            puVar19[1] = uVar5;
            param_6 = param_6 + 2;
          }
          else {
            uVar5 = local_18[1];
            *puVar19 = *local_18;
            puVar19[1] = uVar5;
            local_18 = local_18 + 2;
          }
          param_1 = puVar19 + 2;
          if (param_3 == local_18) break;
          param_1 = puVar19 + 2;
          puVar19 = param_1;
        } while (param_6 != puVar4);
      }
      if ((param_6 != puVar4) && (0xf < (long)puVar4 - (long)param_6)) {
        puVar19 = param_6;
        puVar17 = param_1;
        do {
          uVar5 = puVar19[1];
          puVar18 = puVar17 + 2;
          *puVar17 = *puVar19;
          puVar17[1] = uVar5;
          puVar19 = puVar19 + 2;
          puVar17 = puVar18;
        } while (puVar18 != (ulong *)((long)param_1 + ((long)puVar4 - (long)param_6)));
        return;
      }
    }
  }
  return;
}

