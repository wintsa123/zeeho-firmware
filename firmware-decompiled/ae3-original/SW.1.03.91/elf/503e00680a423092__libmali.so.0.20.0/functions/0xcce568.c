// 功能：功能未能确认；检查 local_98 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00cce568
// address: 0xcce568
// body: available
// range: 0xcce568-0xcced4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cce610) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_00cce568(long param_1,long param_2,long *param_3,long param_4)

{
  long lVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  undefined8 ******ppppppuVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 *******pppppppuVar12;
  undefined1 *__ptr;
  long lVar13;
  undefined8 *******pppppppuVar14;
  long lVar15;
  long *plVar16;
  undefined8 *******pppppppuVar17;
  long *plVar18;
  long *plVar19;
  undefined8 *******pppppppuVar20;
  undefined8 *****pppppuVar21;
  undefined8 *****pppppuVar22;
  undefined8 ******ppppppuVar23;
  undefined8 ******local_148;
  undefined8 *******local_140;
  long *local_138;
  uint local_130;
  undefined4 local_12c;
  long local_128 [8];
  undefined1 *local_e8;
  uint local_e0;
  uint uStack_dc;
  undefined1 local_d8 [64];
  uint local_98;
  int local_94;
  undefined8 *******local_90;
  uint local_88;
  undefined8 ******local_50;
  uint local_48;
  uint local_44;
  undefined8 *****local_40 [8];
  
  local_138 = local_128;
  local_130 = 0;
  local_12c = 8;
  FUN_00db173c(param_1,&local_138);
  cVar3 = '\0';
  if (local_130 != 0) {
    local_94 = 0;
    local_98 = (uint)((byte)local_98 | 1);
    local_98 = local_98 & 1;
    for (pppppppuVar12 = &local_90; &local_50 != pppppppuVar12; pppppppuVar12 = pppppppuVar12 + 1) {
      if (pppppppuVar12 != (undefined8 *******)0x0) {
        *pppppppuVar12 = (undefined8 ******)0xfffffffffffffff8;
      }
    }
    plVar18 = local_138 + local_130;
    local_48 = 0;
    local_50 = local_40;
    local_44 = 8;
    local_e0 = 0;
    uStack_dc = 8;
    local_e8 = local_d8;
    if (local_138 == plVar18) {
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
      plVar7 = local_138;
      do {
        local_140 = (undefined8 *******)*plVar7;
        if (uStack_dc <= (uint)uVar5) {
          FUN_00ffe354(&local_e8,local_d8,0,8);
          uVar5 = (ulong)local_e0;
        }
        plVar7 = plVar7 + 1;
        *(undefined8 ********)(local_e8 + (uVar5 & 0xffffffff) * 8) = local_140;
        uVar5 = (ulong)local_e0 + 1;
        local_e0 = (uint)uVar5;
      } while (plVar18 != plVar7);
    }
    __ptr = local_e8;
LAB_00cce714:
    if ((int)uVar5 != 0) {
      while( true ) {
        uVar9 = uVar5 & 0xffffffff;
        uVar5 = uVar9 - 1;
        uVar9 = *(ulong *)(__ptr + uVar9 * 8 + -8);
        local_e0 = (uint)uVar5;
        if (**(ulong **)(param_1 + 0x20) == uVar9) break;
        uVar10 = *(uint *)(param_2 + 0x28);
        lVar13 = *(long *)(param_2 + 0x18);
        if (uVar10 == 0) {
LAB_00cce9f4:
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0xccea00);
          (*pcVar2)();
        }
        uVar5 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar10 - 1);
        lVar15 = uVar5 * 0x10;
        if (uVar9 != *(ulong *)(lVar13 + lVar15)) {
          if (*(ulong *)(lVar13 + lVar15) == 0xfffffffffffffff8) goto LAB_00cce9f4;
          iVar4 = 1;
          while( true ) {
            uVar11 = (int)uVar5 + iVar4;
            iVar4 = iVar4 + 1;
            uVar5 = (ulong)(uVar11 & uVar10 - 1);
            lVar15 = uVar5 * 0x10;
            if (uVar9 == *(ulong *)(lVar13 + lVar15)) break;
            if (*(ulong *)(lVar13 + lVar15) == 0xfffffffffffffff8) goto LAB_00cce9f4;
          }
        }
        if (lVar13 + lVar15 == lVar13 + (ulong)uVar10 * 0x10) goto LAB_00cce9f4;
        plVar18 = *(long **)(param_1 + 0x38);
        ppppppuVar23 = (undefined8 ******)**(undefined8 **)(*(long *)(lVar13 + lVar15 + 8) + 8);
        local_148 = ppppppuVar23;
        if (plVar18 == *(long **)(param_1 + 0x40)) {
          plVar16 = plVar18 + *(uint *)(param_1 + 0x4c);
          plVar7 = plVar18;
          if (plVar18 == plVar16) {
            plVar16 = plVar18;
          }
          else {
            ppppppuVar8 = (undefined8 ******)*plVar18;
            while (ppppppuVar23 != ppppppuVar8) {
              plVar7 = plVar7 + 1;
              if (plVar16 == plVar7) {
                plVar7 = plVar16;
                goto LAB_00ccea7c;
              }
              ppppppuVar8 = (undefined8 ******)*plVar7;
            }
          }
LAB_00ccea7c:
          if (plVar7 == plVar16) goto LAB_00cce7d4;
          plVar19 = plVar18;
          plVar6 = plVar7;
          if (*plVar7 + 2U < 2) goto LAB_00cceae4;
LAB_00ccea94:
          plVar6 = plVar7;
          if (plVar19 == plVar18) goto LAB_00cceb0c;
LAB_00ccea9c:
          if (plVar18 + *(uint *)(param_1 + 0x48) == plVar6) goto LAB_00cceaac;
        }
        else {
          plVar6 = (long *)FUN_00ffdd34(param_1 + 0x38,ppppppuVar23);
          plVar19 = *(long **)(param_1 + 0x38);
          if (ppppppuVar23 == (undefined8 ******)*plVar6) {
            plVar18 = *(long **)(param_1 + 0x40);
            if (plVar19 == plVar18) {
              plVar7 = plVar6;
              plVar16 = plVar19 + *(uint *)(param_1 + 0x4c);
              plVar18 = plVar19;
              goto LAB_00ccea7c;
            }
            plVar7 = plVar18 + *(uint *)(param_1 + 0x48);
            plVar16 = plVar7;
            if (plVar6 == plVar7) goto LAB_00cce7d4;
            if (1 < (long)ppppppuVar23 + 2U) goto LAB_00ccea9c;
LAB_00cceae4:
            do {
              plVar7 = plVar6 + 1;
              if (plVar16 == plVar7) goto LAB_00ccea94;
              plVar6 = plVar7;
            } while (*plVar7 + 2U < 2);
            if (plVar19 != plVar18) goto LAB_00ccea9c;
LAB_00cceb0c:
            plVar16 = plVar19 + *(uint *)(param_1 + 0x4c);
          }
          else {
            if (plVar19 == *(long **)(param_1 + 0x40)) {
              plVar7 = plVar19 + *(uint *)(param_1 + 0x4c);
              plVar16 = plVar19 + *(uint *)(param_1 + 0x4c);
              plVar18 = plVar19;
              goto LAB_00ccea7c;
            }
            plVar7 = *(long **)(param_1 + 0x40) + *(uint *)(param_1 + 0x48);
            plVar16 = plVar7;
          }
LAB_00cce7d4:
          if (plVar16 == plVar7) {
LAB_00cceaac:
            uVar5 = (ulong)local_e0;
            __ptr = local_e8;
            break;
          }
        }
        if ((local_98 & 1) == 0) {
          if (local_88 != 0) {
            uVar10 = local_88 - 1;
            pppppppuVar12 = local_90;
            goto LAB_00ccea08;
          }
          pppppppuVar14 = (undefined8 *******)0x0;
          iVar4 = (local_98 >> 1) + 1;
          uVar10 = 0;
LAB_00cce808:
          uVar11 = uVar10 * 3;
LAB_00cce814:
          if ((uint)(iVar4 * 4) < uVar11) {
            if ((uVar10 - local_94) - iVar4 <= uVar10 >> 3) goto LAB_00ccec68;
          }
          else {
            uVar10 = uVar10 * 2;
LAB_00ccec68:
            FUN_009c69b0(&local_98,uVar10);
            FUN_009c0a58(&local_98,&local_148,&local_140);
            iVar4 = (local_98 >> 1) + 1;
            pppppppuVar14 = local_140;
          }
          local_98 = local_98 & 1 | iVar4 << 1;
          if (*pppppppuVar14 != (undefined8 ******)0xfffffffffffffff8) {
            local_94 = local_94 + -1;
          }
          *pppppppuVar14 = local_148;
          if (local_44 <= local_48) {
            FUN_00ffe354(&local_50,local_40,0,8);
          }
          local_50[local_48] = local_148;
          local_48 = local_48 + 1;
          if (uStack_dc <= local_e0) {
            FUN_00ffe354(&local_e8,local_d8,0,8);
          }
          *(undefined8 *******)(local_e8 + (ulong)local_e0 * 8) = local_148;
          uVar5 = (ulong)local_e0 + 1;
          local_e0 = (uint)uVar5;
        }
        else {
          uVar10 = 7;
          pppppppuVar12 = &local_90;
LAB_00ccea08:
          uVar5 = (ulong)(uVar10 & ((uint)((ulong)local_148 >> 4) & 0xfffffff ^ (uint)local_148 >> 9
                                   ));
          pppppppuVar14 = pppppppuVar12 + uVar5;
          ppppppuVar23 = pppppppuVar12[uVar5];
          if (local_148 != ppppppuVar23) {
            if (ppppppuVar23 != (undefined8 ******)0xfffffffffffffff8) {
              iVar4 = 1;
              pppppppuVar20 = (undefined8 *******)0x0;
              pppppppuVar17 = pppppppuVar14;
              do {
                if ((pppppppuVar20 == (undefined8 *******)0x0) &&
                   (ppppppuVar23 == (undefined8 ******)0xfffffffffffffff0)) {
                  pppppppuVar20 = pppppppuVar17;
                }
                uVar11 = (int)uVar5 + iVar4;
                iVar4 = iVar4 + 1;
                uVar5 = (ulong)(uVar11 & uVar10);
                pppppppuVar17 = pppppppuVar12 + uVar5;
                ppppppuVar23 = pppppppuVar12[uVar5];
                if (local_148 == ppppppuVar23) goto LAB_00ccea2c;
              } while (ppppppuVar23 != (undefined8 ******)0xfffffffffffffff8);
              pppppppuVar14 = pppppppuVar20;
              if (pppppppuVar20 == (undefined8 *******)0x0) {
                pppppppuVar14 = pppppppuVar17;
              }
            }
            iVar4 = (local_98 >> 1) + 1;
            if ((local_98 & 1) == 0) {
              uVar10 = local_88;
              goto LAB_00cce808;
            }
            uVar11 = 0x18;
            uVar10 = 8;
            goto LAB_00cce814;
          }
LAB_00ccea2c:
          uVar5 = (ulong)local_e0;
        }
        __ptr = local_e8;
        if ((int)uVar5 == 0) goto LAB_00cce8b8;
      }
      goto LAB_00cce714;
    }
LAB_00cce8b8:
    if (__ptr != local_d8) {
      free(__ptr);
    }
    ppppppuVar8 = local_50 + local_48;
    local_e0 = 0;
    uStack_dc = 8;
    local_e8 = local_d8;
    for (ppppppuVar23 = local_50; ppppppuVar23 != ppppppuVar8; ppppppuVar23 = ppppppuVar23 + 1) {
      lVar13 = 0;
      pppppuVar21 = *ppppppuVar23;
      lVar15 = *param_3;
      if ((int)param_3[2] != 0) {
        uVar10 = (int)param_3[2] - 1;
        uVar5 = (ulong)(((uint)((ulong)pppppuVar21 >> 4) & 0xfffffff ^ (uint)pppppuVar21 >> 9) &
                       uVar10);
        lVar1 = uVar5 * 0x10;
        if (pppppuVar21 == *(undefined8 ******)(lVar15 + lVar1)) {
LAB_00cce93c:
          lVar13 = *(long *)(lVar15 + lVar1 + 8);
        }
        else if (*(undefined8 ******)(lVar15 + lVar1) != (undefined8 *****)0xfffffffffffffff8) {
          iVar4 = 1;
          do {
            uVar11 = (int)uVar5 + iVar4;
            iVar4 = iVar4 + 1;
            uVar5 = (ulong)(uVar11 & uVar10);
            lVar1 = uVar5 * 0x10;
            if (pppppuVar21 == *(undefined8 ******)(lVar15 + lVar1)) goto LAB_00cce93c;
          } while (*(undefined8 ******)(lVar15 + lVar1) != (undefined8 *****)0xfffffffffffffff8);
          lVar13 = 0;
        }
      }
      if (param_1 == lVar13) {
        for (pppppuVar22 = (undefined8 *****)pppppuVar21[6]; pppppuVar21 + 5 != pppppuVar22;
            pppppuVar22 = (undefined8 *****)pppppuVar22[1]) {
          if (pppppuVar22 == (undefined8 *****)0x0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1000,0xccebf8);
            (*pcVar2)();
          }
          if (((pppppuVar22[-2] != (undefined8 ****)0x0) &&
              (((pppppuVar22[-2][1] != (undefined8 ***)0x0 ||
                (lVar13 = FUN_00f0b6b8(), pppppuVar21 != *(undefined8 ******)(lVar13 + 0x28))) ||
               (*(char *)(lVar13 + 0x10) == 'N')))) && (*(char *)(pppppuVar22[-3] + 1) != '\n')) {
            local_140 = (undefined8 *******)(pppppuVar22 + -3);
            if (uStack_dc <= local_e0) {
              FUN_00ffe354(&local_e8,local_d8,0,8);
            }
            *(undefined8 ********)(local_e8 + (ulong)local_e0 * 8) = local_140;
            local_e0 = local_e0 + 1;
          }
        }
      }
    }
    cVar3 = FUN_00ccc71c(&local_e8,param_2,param_3);
    if ((cVar3 != '\0') && (param_4 != 0)) {
      FUN_00decf50(param_4,param_1);
    }
    if (local_e8 != local_d8) {
      free(local_e8);
    }
    if (local_50 != local_40) {
      free(local_50);
    }
    if ((local_98 & 1) == 0) {
      operator_delete(local_90);
    }
  }
  if (local_138 != local_128) {
    free(local_138);
  }
  return cVar3;
}

