// 功能：功能未能确认；可见对 std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_009a3280
// address: 0x9a3280
// body: available
// range: 0x9a3280-0x9a496f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x009a40f8) */
/* WARNING: Removing unreachable block (ram,0x009a34e8) */
/* WARNING: Removing unreachable block (ram,0x009a40e8) */

undefined8 **** FUN_009a3280(long param_1,ulong param_2,long *param_3,long param_4)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined8 ****ppppuVar4;
  _Rb_tree_node_base *p_Var5;
  char *pcVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  undefined8 ***pppuVar10;
  undefined8 *******pppppppuVar11;
  long lVar12;
  undefined8 ******ppppppuVar13;
  undefined8 ******ppppppuVar14;
  undefined8 ****ppppuVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  undefined8 *puVar19;
  undefined8 *******pppppppuVar20;
  undefined8 ******ppppppuVar21;
  uint uVar22;
  undefined8 *******pppppppuVar23;
  undefined8 *******pppppppuVar24;
  uint uVar25;
  undefined8 *puVar26;
  undefined8 ****ppppuVar27;
  undefined8 ****ppppuVar28;
  undefined8 *****pppppuVar29;
  undefined8 ***pppuVar30;
  undefined8 *local_260;
  undefined8 ***local_220;
  undefined8 ***local_218;
  uint local_210;
  uint local_20c;
  undefined8 **local_208 [2];
  uint local_1f8;
  int local_1f4;
  undefined8 *******local_1f0;
  uint local_1e8;
  uint local_1b0;
  int local_1ac;
  undefined8 *******local_1a8;
  uint local_1a0;
  undefined8 local_168;
  undefined8 *******local_160;
  uint local_158;
  undefined8 ******local_120;
  uint local_118;
  uint local_114;
  undefined8 *****local_110 [8];
  undefined8 ****local_d0;
  uint local_c8;
  uint local_c4;
  undefined8 ***local_c0 [8];
  undefined8 local_80;
  ulong local_78;
  _Rb_tree_node_base *local_70;
  _Rb_tree_node_base *local_68;
  _Rb_tree_node_base *local_60;
  undefined8 local_58;
  undefined8 *local_50;
  ulong local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  iVar3 = *(int *)(*(long *)(param_1 + 0xd8) + 0x178);
  lVar9 = *(long *)(*(long *)(param_1 + 0xd8) + 0x168);
  uVar25 = (uint)param_2;
  if (iVar3 == 0) {
LAB_009a3428:
    ppppuVar27 = (undefined8 ****)0x0;
    local_80 = 0;
    local_78 = 0;
    local_70 = (_Rb_tree_node_base *)0x0;
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    local_58 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_68 = (_Rb_tree_node_base *)&local_78;
    local_60 = (_Rb_tree_node_base *)&local_78;
    local_10 = 0;
    uStack_8 = 0;
    local_50 = &local_40;
    local_48 = 0x800000000;
  }
  else {
    uVar8 = iVar3 - 1;
    uVar2 = ((uint)(param_2 >> 4) & 0xfffffff ^ uVar25 >> 9) & uVar8;
    lVar12 = (ulong)uVar2 * 0x88;
    if (param_2 != *(ulong *)(lVar9 + lVar12)) {
      if (*(ulong *)(lVar9 + lVar12) != 0xfffffffffffffff8) {
        iVar3 = 1;
        do {
          uVar2 = uVar2 + iVar3;
          iVar3 = iVar3 + 1;
          uVar2 = uVar2 & uVar8;
          lVar12 = (ulong)uVar2 * 0x88;
          if (param_2 == *(ulong *)(lVar9 + lVar12)) goto LAB_009a32e4;
        } while (*(ulong *)(lVar9 + lVar12) != 0xfffffffffffffff8);
      }
      goto LAB_009a3428;
    }
LAB_009a32e4:
    lVar9 = lVar9 + lVar12;
    local_58 = 0;
    local_68 = (_Rb_tree_node_base *)&local_78;
    local_60 = (_Rb_tree_node_base *)&local_78;
    local_78 = local_78 & 0xffffffff00000000;
    local_70 = (_Rb_tree_node_base *)0x0;
    if (*(long *)(lVar9 + 0x18) == 0) {
      local_50 = &local_40;
      local_48 = 0x800000000;
      if (*(int *)(lVar9 + 0x40) != 0) goto LAB_009a4530;
      ppppuVar27 = (undefined8 ****)0x0;
    }
    else {
      local_70 = (_Rb_tree_node_base *)FUN_009a23ec();
      for (local_68 = local_70;
          *(_Rb_tree_node_base **)(local_68 + 0x10) != (_Rb_tree_node_base *)0x0;
          local_68 = *(_Rb_tree_node_base **)(local_68 + 0x10)) {
      }
      for (local_60 = local_70;
          *(_Rb_tree_node_base **)(local_60 + 0x18) != (_Rb_tree_node_base *)0x0;
          local_60 = *(_Rb_tree_node_base **)(local_60 + 0x18)) {
      }
      local_58 = *(undefined8 *)(lVar9 + 0x30);
      local_50 = &local_40;
      local_48 = 0x800000000;
      if (*(int *)(lVar9 + 0x40) != 0) {
LAB_009a4530:
        local_48 = 0x800000000;
        FUN_009a2244(&local_50,lVar9 + 0x38);
      }
      ppppuVar27 = (undefined8 ****)0x0;
      if (local_68 != (_Rb_tree_node_base *)&local_78) {
        p_Var5 = local_68;
        do {
          lVar9 = *(long *)(p_Var5 + 0x28);
          ppppuVar4 = (undefined8 ****)FUN_009a0b84(param_1,lVar9,*(undefined1 *)(param_2 + 0x18));
          *(undefined8 *****)(lVar9 + 0x18) = ppppuVar4;
          if (((*(uint *)(*(long *)(lVar9 + 8) + 0x24) >> 10 & 1) == 0) &&
             (lVar9 = FUN_00966884(lVar9), (*(uint *)(lVar9 + 0x1c) >> 10 & 1) == 0)) {
            uVar2 = *(uint *)(param_3 + 1);
            local_d0 = ppppuVar4;
            if (*(uint *)((long)param_3 + 0xc) <= uVar2) goto LAB_009a424c;
          }
          else {
            uVar2 = *(uint *)(param_3 + 1);
            ppppuVar27 = ppppuVar4;
            local_d0 = ppppuVar4;
            if (*(uint *)((long)param_3 + 0xc) <= uVar2) {
LAB_009a424c:
              local_d0 = ppppuVar4;
              FUN_00ffe354(param_3,param_3 + 2,0,8);
              uVar2 = *(uint *)(param_3 + 1);
            }
          }
          *(undefined8 *****)(*param_3 + (ulong)uVar2 * 8) = local_d0;
          *(int *)(param_3 + 1) = (int)param_3[1] + 1;
          p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var5);
        } while (p_Var5 != (_Rb_tree_node_base *)&local_78);
      }
    }
  }
  local_260 = &local_80;
  local_1f8 = (uint)((byte)local_1f8 | 1);
  local_120 = local_110;
  local_118 = 0;
  local_114 = 8;
  local_d0 = local_c0;
  local_c8 = 0;
  local_c4 = 8;
  local_1f8 = local_1f8 & 1;
  local_1f4 = 0;
  for (pppppppuVar23 = &local_1f0; (undefined8 *******)&local_1b0 != pppppppuVar23;
      pppppppuVar23 = pppppppuVar23 + 2) {
    if (pppppppuVar23 != (undefined8 *******)0x0) {
      *pppppppuVar23 = (undefined8 ******)0xfffffffffffffff8;
    }
  }
  local_1ac = 0;
  local_1b0 = (uint)((byte)local_1b0 | 1);
  local_1b0 = local_1b0 & 1;
  for (pppppppuVar23 = &local_1a8; (undefined8 *******)&local_168 != pppppppuVar23;
      pppppppuVar23 = pppppppuVar23 + 1) {
    if (pppppppuVar23 != (undefined8 *******)0x0) {
      *pppppppuVar23 = (undefined8 ******)0xfffffffffffffff8;
    }
  }
  local_168._0_4_ = (uint)((byte)local_168 | 1);
  local_168 = (undefined8 ******)(ulong)((uint)local_168 & 1);
  puVar19 = local_50;
  for (pppppppuVar23 = &local_160; local_50 = puVar19, &local_120 != pppppppuVar23;
      pppppppuVar23 = pppppppuVar23 + 1) {
    if (pppppppuVar23 != (undefined8 *******)0x0) {
      *pppppppuVar23 = (undefined8 ******)0xfffffffffffffff8;
    }
    puVar19 = local_50;
  }
  for (puVar26 = puVar19 + (local_48 & 0xffffffff); puVar19 != puVar26; puVar26 = puVar26 + -1) {
    ppppppuVar14 = (undefined8 ******)puVar26[-1];
    ppppppuVar21 = (undefined8 ******)ppppppuVar14[1];
    uVar2 = (uint)ppppppuVar21;
    if ((local_1f8 & 1) == 0) {
      if (local_1e8 != 0) {
        uVar8 = local_1e8 - 1;
        pppppppuVar23 = local_1f0;
        goto LAB_009a369c;
      }
      uVar8 = 0;
      pppppppuVar11 = (undefined8 *******)0x0;
      iVar3 = (local_1f8 >> 1) + 1;
LAB_009a35ec:
      if ((uint)(iVar3 * 4) < uVar8 * 3) {
LAB_009a3600:
        if ((uVar8 - local_1f4) - iVar3 <= uVar8 >> 3) {
          FUN_009a2978(&local_1f8);
          if ((local_1f8 & 1) == 0) {
            if (local_1e8 == 0) {
LAB_009a3dac:
              local_1f8 = local_1f8 & 1 | ((local_1f8 >> 1) + 1) * 2;
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(1000,0x9a3dcc);
              (*pcVar1)();
            }
            uVar8 = local_1e8 - 1;
            pppppppuVar23 = local_1f0;
          }
          else {
            uVar8 = 3;
            pppppppuVar23 = &local_1f0;
          }
          uVar7 = (ulong)(uVar8 & (uVar2 >> 4 ^ uVar2 >> 9));
          pppppppuVar20 = pppppppuVar23 + uVar7 * 2;
          ppppppuVar13 = pppppppuVar23[uVar7 * 2];
          if ((ppppppuVar21 != ppppppuVar13) &&
             (ppppppuVar13 != (undefined8 ******)0xfffffffffffffff8)) {
            iVar3 = 1;
            pppppppuVar11 = (undefined8 *******)0x0;
            do {
              if ((pppppppuVar11 == (undefined8 *******)0x0) &&
                 (ppppppuVar13 == (undefined8 ******)0xfffffffffffffff0)) {
                pppppppuVar11 = pppppppuVar20;
              }
              uVar2 = (int)uVar7 + iVar3;
              iVar3 = iVar3 + 1;
              uVar7 = (ulong)(uVar2 & uVar8);
              pppppppuVar20 = pppppppuVar23 + uVar7 * 2;
              ppppppuVar13 = pppppppuVar23[uVar7 * 2];
              if (ppppppuVar21 == ppppppuVar13) goto LAB_009a3720;
            } while (ppppppuVar13 != (undefined8 ******)0xfffffffffffffff8);
            goto LAB_009a4210;
          }
          goto LAB_009a3720;
        }
      }
      else {
LAB_009a36e4:
        FUN_009a2978(&local_1f8,uVar8 * 2);
        if ((local_1f8 & 1) == 0) {
          if (local_1e8 == 0) goto LAB_009a3dac;
          uVar8 = local_1e8 - 1;
          pppppppuVar23 = local_1f0;
        }
        else {
          uVar8 = 3;
          pppppppuVar23 = &local_1f0;
        }
        uVar7 = (ulong)(uVar8 & (uVar2 >> 4 ^ uVar2 >> 9));
        pppppppuVar20 = pppppppuVar23 + uVar7 * 2;
        ppppppuVar13 = pppppppuVar23[uVar7 * 2];
        if ((ppppppuVar21 != ppppppuVar13) &&
           (ppppppuVar13 != (undefined8 ******)0xfffffffffffffff8)) {
          iVar3 = 1;
          pppppppuVar11 = (undefined8 *******)0x0;
          do {
            if ((pppppppuVar11 == (undefined8 *******)0x0) &&
               (ppppppuVar13 == (undefined8 ******)0xfffffffffffffff0)) {
              pppppppuVar11 = pppppppuVar20;
            }
            uVar2 = (int)uVar7 + iVar3;
            iVar3 = iVar3 + 1;
            uVar7 = (ulong)(uVar2 & uVar8);
            pppppppuVar20 = pppppppuVar23 + uVar7 * 2;
            ppppppuVar13 = pppppppuVar23[uVar7 * 2];
            if (ppppppuVar21 == ppppppuVar13) goto LAB_009a3720;
          } while (ppppppuVar13 != (undefined8 ******)0xfffffffffffffff8);
LAB_009a4210:
          if (pppppppuVar11 != (undefined8 *******)0x0) {
            iVar3 = (local_1f8 >> 1) + 1;
            goto LAB_009a3618;
          }
        }
LAB_009a3720:
        iVar3 = (local_1f8 >> 1) + 1;
        pppppppuVar11 = pppppppuVar20;
      }
LAB_009a3618:
      local_1f8 = local_1f8 & 1 | iVar3 << 1;
      if (*pppppppuVar11 != (undefined8 ******)0xfffffffffffffff8) {
        local_1f4 = local_1f4 + -1;
      }
      *pppppppuVar11 = ppppppuVar21;
      pppppppuVar11[1] = ppppppuVar14;
    }
    else {
      uVar8 = 3;
      pppppppuVar23 = &local_1f0;
LAB_009a369c:
      uVar7 = (ulong)(uVar8 & ((uint)((ulong)ppppppuVar21 >> 4) & 0xfffffff ^ uVar2 >> 9));
      pppppppuVar11 = pppppppuVar23 + uVar7 * 2;
      ppppppuVar13 = pppppppuVar23[uVar7 * 2];
      if (ppppppuVar21 != ppppppuVar13) {
        if (ppppppuVar13 != (undefined8 ******)0xfffffffffffffff8) {
          iVar3 = 1;
          pppppppuVar24 = (undefined8 *******)0x0;
          pppppppuVar20 = pppppppuVar11;
          do {
            if ((pppppppuVar24 == (undefined8 *******)0x0) &&
               (ppppppuVar13 == (undefined8 ******)0xfffffffffffffff0)) {
              pppppppuVar24 = pppppppuVar20;
            }
            uVar17 = (int)uVar7 + iVar3;
            iVar3 = iVar3 + 1;
            uVar7 = (ulong)(uVar17 & uVar8);
            pppppppuVar20 = pppppppuVar23 + uVar7 * 2;
            ppppppuVar13 = pppppppuVar23[uVar7 * 2];
            if (ppppppuVar21 == ppppppuVar13) goto LAB_009a3644;
          } while (ppppppuVar13 != (undefined8 ******)0xfffffffffffffff8);
          pppppppuVar11 = pppppppuVar24;
          if (pppppppuVar24 == (undefined8 *******)0x0) {
            pppppppuVar11 = pppppppuVar20;
          }
        }
        iVar3 = (local_1f8 >> 1) + 1;
        if ((local_1f8 & 1) == 0) {
          uVar8 = local_1e8;
          goto LAB_009a35ec;
        }
        uVar8 = 4;
        if ((uint)(iVar3 * 4) < 0xc) goto LAB_009a3600;
        goto LAB_009a36e4;
      }
    }
LAB_009a3644:
    local_218 = (undefined8 ***)((ulong)ppppppuVar14 & 0xfffffffffffffffb);
    if (local_c4 <= local_c8) {
      FUN_00ffe354(&local_d0,local_c0,0,8);
    }
    local_d0[local_c8] = local_218;
    local_c8 = local_c8 + 1;
  }
LAB_009a3774:
  if (local_c8 != 0) {
    while( true ) {
      pppuVar10 = local_d0[(ulong)local_c8 - 1];
      local_c8 = local_c8 - 1;
      ppppppuVar14 = (undefined8 ******)((ulong)pppuVar10 & 0xfffffffffffffff8);
      if (ppppppuVar14 == (undefined8 ******)0x0) break;
      uVar2 = (uint)ppppppuVar14;
      if ((local_1b0 & 1) == 0) {
        if (local_1a0 != 0) {
          uVar8 = local_1a0 - 1;
          pppppppuVar23 = local_1a8;
          goto LAB_009a39ec;
        }
        if (((uint)pppuVar10 >> 2 & 1) != 0) goto LAB_009a3a48;
LAB_009a37bc:
        bVar16 = (byte)local_168 & 1;
        if (((ulong)local_168 & 1) == 0) {
          if (local_158 == 0) {
            pppppppuVar11 = (undefined8 *******)0x0;
            iVar3 = ((uint)local_168 >> 1) + 1;
            uVar8 = 0;
            goto LAB_009a37e8;
          }
          uVar8 = local_158 - 1;
          pppppppuVar23 = local_160;
        }
        else {
          uVar8 = 7;
          pppppppuVar23 = &local_160;
        }
        uVar7 = (ulong)(uVar8 & ((uint)((ulong)pppuVar10 >> 4) & 0xfffffff ^ uVar2 >> 9));
        pppppppuVar11 = pppppppuVar23 + uVar7;
        ppppppuVar21 = pppppppuVar23[uVar7];
        if (ppppppuVar14 == ppppppuVar21) goto LAB_009a3aec;
        if (ppppppuVar21 == (undefined8 ******)0xfffffffffffffff8) goto LAB_009a3e1c;
        iVar3 = 1;
        pppppppuVar20 = (undefined8 *******)0x0;
        goto LAB_009a48d0;
      }
      uVar8 = 7;
      pppppppuVar23 = &local_1a8;
LAB_009a39ec:
      uVar22 = (uint)((ulong)pppuVar10 >> 9) & 0x7fffff;
      uVar18 = (uint)((ulong)pppuVar10 >> 4) & 0xfffffff;
      uVar17 = uVar8 & (uVar22 ^ uVar18);
      if (ppppppuVar14 == pppppppuVar23[uVar17]) break;
      if (pppppppuVar23[uVar17] != (undefined8 ******)0xfffffffffffffff8) {
        iVar3 = 1;
        do {
          uVar17 = uVar17 + iVar3;
          iVar3 = iVar3 + 1;
          uVar17 = uVar17 & uVar8;
          if (ppppppuVar14 == pppppppuVar23[uVar17]) goto LAB_009a3774;
        } while (pppppppuVar23[uVar17] != (undefined8 ******)0xfffffffffffffff8);
      }
      if (((uint)pppuVar10 >> 2 & 1) == 0) goto LAB_009a37bc;
      if ((local_1b0 & 1) == 0) {
LAB_009a3a48:
        if (local_1a0 != 0) {
          uVar8 = local_1a0 - 1;
          uVar22 = uVar2 >> 9;
          uVar18 = uVar2 >> 4;
          pppppppuVar23 = local_1a8;
          goto LAB_009a3e80;
        }
        pppppppuVar11 = (undefined8 *******)0x0;
        iVar3 = (local_1b0 >> 1) + 1;
        uVar8 = 0;
LAB_009a3a60:
        uVar17 = uVar8 * 3;
LAB_009a3a6c:
        if ((uint)(iVar3 * 4) < uVar17) {
          if ((uVar8 - local_1ac) - iVar3 <= uVar8 >> 3) {
            FUN_009a2dd0(&local_1b0);
            if ((local_1b0 & 1) == 0) {
              if (local_1a0 == 0) goto LAB_009a4394;
              uVar8 = local_1a0 - 1;
              pppppppuVar23 = local_1a8;
            }
            else {
              uVar8 = 7;
              pppppppuVar23 = &local_1a8;
            }
            uVar7 = (ulong)(uVar8 & ((uint)((ulong)pppuVar10 >> 4) & 0xfffffff ^ uVar2 >> 9));
            pppppppuVar11 = pppppppuVar23 + uVar7;
            ppppppuVar21 = pppppppuVar23[uVar7];
            if ((ppppppuVar14 != ppppppuVar21) &&
               (ppppppuVar21 != (undefined8 ******)0xfffffffffffffff8)) {
              iVar3 = 1;
              pppppppuVar20 = (undefined8 *******)0x0;
              do {
                if ((pppppppuVar20 == (undefined8 *******)0x0) &&
                   (ppppppuVar21 == (undefined8 ******)0xfffffffffffffff0)) {
                  pppppppuVar20 = pppppppuVar11;
                }
                uVar2 = (int)uVar7 + iVar3;
                iVar3 = iVar3 + 1;
                uVar7 = (ulong)(uVar2 & uVar8);
                pppppppuVar11 = pppppppuVar23 + uVar7;
                ppppppuVar21 = pppppppuVar23[uVar7];
                if (ppppppuVar14 == ppppppuVar21) goto LAB_009a462c;
              } while (ppppppuVar21 != (undefined8 ******)0xfffffffffffffff8);
              goto LAB_009a4518;
            }
            goto LAB_009a462c;
          }
        }
        else {
          FUN_009a2dd0(&local_1b0,uVar8 * 2);
          if ((local_1b0 & 1) == 0) {
            if (local_1a0 == 0) {
LAB_009a4394:
              local_1b0 = local_1b0 & 1 | ((local_1b0 >> 1) + 1) * 2;
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(1000,0x9a43b4);
              (*pcVar1)();
            }
            uVar8 = local_1a0 - 1;
            pppppppuVar23 = local_1a8;
          }
          else {
            uVar8 = 7;
            pppppppuVar23 = &local_1a8;
          }
          uVar7 = (ulong)(uVar8 & ((uint)((ulong)pppuVar10 >> 4) & 0xfffffff ^ uVar2 >> 9));
          pppppppuVar11 = pppppppuVar23 + uVar7;
          ppppppuVar21 = pppppppuVar23[uVar7];
          if ((ppppppuVar14 != ppppppuVar21) &&
             (ppppppuVar21 != (undefined8 ******)0xfffffffffffffff8)) {
            iVar3 = 1;
            pppppppuVar20 = (undefined8 *******)0x0;
            do {
              if ((pppppppuVar20 == (undefined8 *******)0x0) &&
                 (ppppppuVar21 == (undefined8 ******)0xfffffffffffffff0)) {
                pppppppuVar20 = pppppppuVar11;
              }
              uVar2 = (int)uVar7 + iVar3;
              iVar3 = iVar3 + 1;
              uVar7 = (ulong)(uVar2 & uVar8);
              pppppppuVar11 = pppppppuVar23 + uVar7;
              ppppppuVar21 = pppppppuVar23[uVar7];
              if (ppppppuVar14 == ppppppuVar21) goto LAB_009a462c;
            } while (ppppppuVar21 != (undefined8 ******)0xfffffffffffffff8);
LAB_009a4518:
            if (pppppppuVar20 != (undefined8 *******)0x0) {
              iVar3 = (local_1b0 >> 1) + 1;
              pppppppuVar11 = pppppppuVar20;
              goto LAB_009a3a8c;
            }
          }
LAB_009a462c:
          iVar3 = (local_1b0 >> 1) + 1;
        }
LAB_009a3a8c:
        local_1b0 = local_1b0 & 1 | iVar3 << 1;
        if (*pppppppuVar11 != (undefined8 ******)0xfffffffffffffff8) {
          local_1ac = local_1ac + -1;
        }
        *pppppppuVar11 = ppppppuVar14;
      }
      else {
        uVar8 = 7;
        pppppppuVar23 = &local_1a8;
LAB_009a3e80:
        uVar7 = (ulong)(uVar8 & (uVar22 ^ uVar18));
        pppppppuVar11 = pppppppuVar23 + uVar7;
        ppppppuVar21 = pppppppuVar23[uVar7];
        if (ppppppuVar14 != ppppppuVar21) {
          if (ppppppuVar21 != (undefined8 ******)0xfffffffffffffff8) {
            iVar3 = 1;
            pppppppuVar20 = (undefined8 *******)0x0;
            do {
              if ((pppppppuVar20 == (undefined8 *******)0x0) &&
                 (ppppppuVar21 == (undefined8 ******)0xfffffffffffffff0)) {
                pppppppuVar20 = pppppppuVar11;
              }
              uVar17 = (int)uVar7 + iVar3;
              iVar3 = iVar3 + 1;
              uVar7 = (ulong)(uVar17 & uVar8);
              pppppppuVar11 = pppppppuVar23 + uVar7;
              ppppppuVar21 = pppppppuVar23[uVar7];
              if (ppppppuVar14 == ppppppuVar21) goto LAB_009a3ab4;
            } while (ppppppuVar21 != (undefined8 ******)0xfffffffffffffff8);
            if (pppppppuVar20 != (undefined8 *******)0x0) {
              pppppppuVar11 = pppppppuVar20;
            }
          }
          iVar3 = (local_1b0 >> 1) + 1;
          if ((local_1b0 & 1) == 0) {
            uVar8 = local_1a0;
            goto LAB_009a3a60;
          }
          uVar17 = 0x18;
          uVar8 = 8;
          goto LAB_009a3a6c;
        }
      }
LAB_009a3ab4:
      if (local_114 <= local_118) {
        FUN_00ffe354(&local_120,local_110,0,8);
      }
      local_120[local_118] = ppppppuVar14;
      local_118 = local_118 + 1;
      if (local_c8 == 0) goto LAB_009a3ae4;
    }
    goto LAB_009a3774;
  }
LAB_009a3ae4:
  bVar16 = (byte)local_168 & 1;
LAB_009a3aec:
  if (bVar16 == 0) {
    operator_delete(local_160);
  }
  if ((local_1b0 & 1) == 0) {
    operator_delete(local_1a8);
  }
  if ((local_1f8 & 1) == 0) {
    operator_delete(local_1f0);
  }
  if (local_d0 != local_c0) {
    free(local_d0);
  }
  ppppppuVar14 = local_120 + local_118;
  if (local_120 != ppppppuVar14) {
    ppppppuVar21 = local_120;
    do {
      pppppuVar29 = *ppppppuVar21;
      ppppuVar4 = (undefined8 ****)FUN_009a0b84(param_1,pppppuVar29,*(undefined1 *)(param_2 + 0x18))
      ;
      pppppuVar29[3] = ppppuVar4;
      if (((*(uint *)((long)pppppuVar29[1] + 0x24) >> 10 & 1) == 0) &&
         (lVar9 = FUN_00966884(pppppuVar29), (*(uint *)(lVar9 + 0x1c) >> 10 & 1) == 0)) {
        uVar2 = *(uint *)(param_3 + 1);
        local_d0 = ppppuVar4;
        if (*(uint *)((long)param_3 + 0xc) <= uVar2) goto LAB_009a3e5c;
      }
      else {
        uVar2 = *(uint *)(param_3 + 1);
        ppppuVar27 = ppppuVar4;
        local_d0 = ppppuVar4;
        if (*(uint *)((long)param_3 + 0xc) <= uVar2) {
LAB_009a3e5c:
          local_d0 = ppppuVar4;
          FUN_00ffe354(param_3,param_3 + 2,0,8);
          uVar2 = *(uint *)(param_3 + 1);
        }
      }
      ppppppuVar21 = ppppppuVar21 + 1;
      *(undefined8 *****)(*param_3 + (ulong)uVar2 * 8) = local_d0;
      *(int *)(param_3 + 1) = (int)param_3[1] + 1;
    } while (ppppppuVar14 != ppppppuVar21);
  }
  if ((*(int *)(*(long *)(param_1 + 0x50) + 0x24) == 2) ||
     ((*(char *)(*(long *)(param_1 + 0xd0) + 0xedd) != '\0' && (*(long *)(param_1 + 0x158) == 0))))
  goto LAB_009a3f20;
  local_168 = *(undefined8 *******)(param_2 + 8);
  uVar2 = *(uint *)(param_1 + 0x180);
  lVar9 = *(long *)(param_1 + 0x170);
  if (uVar2 == 0) {
LAB_009a4778:
    uVar2 = uVar2 * 2;
LAB_009a477c:
    FUN_0096f984(param_1 + 0x170,uVar2);
    FUN_0096d274(param_1 + 0x170,&local_168,&local_d0);
    iVar3 = *(int *)(param_1 + 0x178) + 1;
    ppppuVar15 = local_d0;
LAB_009a46a0:
    *(int *)(param_1 + 0x178) = iVar3;
    if (*ppppuVar15 != (undefined8 ***)0xfffffffffffffff8) {
      *(int *)(param_1 + 0x17c) = *(int *)(param_1 + 0x17c) + -1;
    }
    ppppuVar28 = ppppuVar15 + 3;
    *ppppuVar15 = local_168;
    lVar9 = 0;
    ppppuVar15[1] = ppppuVar28;
    *(undefined4 *)(ppppuVar15 + 2) = 0;
    *(undefined4 *)((long)ppppuVar15 + 0x14) = 8;
  }
  else {
    uVar8 = ((uint)((ulong)local_168 >> 4) & 0xfffffff ^ (uint)local_168 >> 9) & uVar2 - 1;
    ppppuVar4 = (undefined8 ****)(lVar9 + (ulong)uVar8 * 0x58);
    ppppppuVar14 = *(undefined8 *******)(lVar9 + (ulong)uVar8 * 0x58);
    if (local_168 != ppppppuVar14) {
      if (ppppppuVar14 == (undefined8 ******)0xfffffffffffffff8) {
LAB_009a466c:
        ppppuVar15 = ppppuVar4;
      }
      else {
        iVar3 = 1;
        ppppuVar15 = (undefined8 ****)0x0;
        do {
          if ((ppppuVar15 == (undefined8 ****)0x0) &&
             (ppppppuVar14 == (undefined8 ******)0xfffffffffffffff0)) {
            ppppuVar15 = ppppuVar4;
          }
          uVar8 = uVar8 + iVar3;
          iVar3 = iVar3 + 1;
          uVar8 = uVar8 & uVar2 - 1;
          ppppuVar4 = (undefined8 ****)(lVar9 + (ulong)uVar8 * 0x58);
          ppppppuVar14 = *(undefined8 *******)(lVar9 + (ulong)uVar8 * 0x58);
          if (local_168 == ppppppuVar14) goto LAB_009a3bf4;
        } while (ppppppuVar14 != (undefined8 ******)0xfffffffffffffff8);
        if (ppppuVar15 == (undefined8 ****)0x0) goto LAB_009a466c;
      }
      iVar3 = *(int *)(param_1 + 0x178) + 1;
      if (uVar2 * 3 <= (uint)(iVar3 * 4)) goto LAB_009a4778;
      if ((uVar2 - *(int *)(param_1 + 0x17c)) - iVar3 <= uVar2 >> 3) goto LAB_009a477c;
      goto LAB_009a46a0;
    }
LAB_009a3bf4:
    ppppuVar28 = (undefined8 ****)ppppuVar4[1];
    lVar9 = (ulong)*(uint *)(ppppuVar4 + 2) << 3;
  }
  ppppuVar4 = (undefined8 ****)((long)ppppuVar28 + lVar9);
  if (ppppuVar4 != ppppuVar28) {
    do {
      local_d0 = (undefined8 ****)FUN_009a0920(param_1,*ppppuVar28);
      uVar2 = *(uint *)(param_3 + 1);
      if (*(uint *)((long)param_3 + 0xc) <= uVar2) {
        FUN_00ffe354(param_3,param_3 + 2,0,8);
        uVar2 = *(uint *)(param_3 + 1);
      }
      ppppuVar28 = ppppuVar28 + 1;
      *(undefined8 *****)(*param_3 + (ulong)uVar2 * 8) = local_d0;
      *(int *)(param_3 + 1) = (int)param_3[1] + 1;
    } while (ppppuVar4 != ppppuVar28);
  }
LAB_009a3f20:
  if (param_4 != 0) {
    *(bool *)param_4 = (int)param_3[1] != 0;
  }
  iVar3 = *(int *)(*(long *)(param_1 + 0xd8) + 400);
  lVar9 = *(long *)(*(long *)(param_1 + 0xd8) + 0x180);
  if (iVar3 != 0) {
    uVar2 = iVar3 - 1;
    uVar25 = (uVar25 >> 4 ^ uVar25 >> 9) & uVar2;
    lVar12 = (ulong)uVar25 * 0x38;
    if (param_2 == *(ulong *)(lVar9 + lVar12)) {
LAB_009a3f74:
      local_d0 = local_c0;
      local_c8 = 0;
      local_c4 = 4;
      if (*(int *)(lVar9 + lVar12 + 0x10) != 0) {
        FUN_009a2318(&local_d0,lVar9 + lVar12 + 8);
        ppppuVar4 = local_d0 + local_c8;
        if (ppppuVar4 != local_d0) {
          ppppuVar15 = local_d0;
          do {
            local_168 = (undefined8 ******)FUN_009a02fc(param_1,*ppppuVar15,param_2);
            uVar25 = *(uint *)(param_3 + 1);
            if (*(uint *)((long)param_3 + 0xc) <= uVar25) {
              FUN_00ffe354(param_3,param_3 + 2,0,8);
              uVar25 = *(uint *)(param_3 + 1);
            }
            ppppuVar15 = ppppuVar15 + 1;
            *(undefined8 *******)(*param_3 + (ulong)uVar25 * 8) = local_168;
            *(int *)(param_3 + 1) = (int)param_3[1] + 1;
          } while (ppppuVar4 != ppppuVar15);
          ppppuVar4 = local_d0;
        }
        if (ppppuVar4 != local_c0) {
          free(ppppuVar4);
        }
      }
    }
    else if (*(ulong *)(lVar9 + lVar12) != 0xfffffffffffffff8) {
      iVar3 = 1;
      do {
        uVar25 = uVar25 + iVar3;
        iVar3 = iVar3 + 1;
        uVar25 = uVar25 & uVar2;
        lVar12 = (ulong)uVar25 * 0x38;
        if (param_2 == *(ulong *)(lVar9 + lVar12)) goto LAB_009a3f74;
      } while (*(ulong *)(lVar9 + lVar12) != 0xfffffffffffffff8);
    }
  }
  puVar26 = *(undefined8 **)(param_2 + 0x20);
  puVar19 = puVar26 + *(uint *)(param_2 + 0x28);
  for (; puVar26 != puVar19; puVar26 = puVar26 + 1) {
    FUN_009a4970(param_1,*puVar26,param_3);
  }
  if (local_120 != local_110) {
    free(local_120);
  }
  if (local_50 != &local_40) {
    free(local_50);
  }
  FUN_0096c37c(local_260,local_70);
  return ppppuVar27;
  while (ppppppuVar21 != (undefined8 ******)0xfffffffffffffff8) {
LAB_009a48d0:
    if ((pppppppuVar20 == (undefined8 *******)0x0) &&
       (ppppppuVar21 == (undefined8 ******)0xfffffffffffffff0)) {
      pppppppuVar20 = pppppppuVar11;
    }
    uVar17 = (int)uVar7 + iVar3;
    iVar3 = iVar3 + 1;
    uVar7 = (ulong)(uVar17 & uVar8);
    pppppppuVar11 = pppppppuVar23 + uVar7;
    ppppppuVar21 = pppppppuVar23[uVar7];
    if (ppppppuVar14 == ppppppuVar21) goto LAB_009a3aec;
  }
  if (pppppppuVar20 != (undefined8 *******)0x0) {
    pppppppuVar11 = pppppppuVar20;
  }
LAB_009a3e1c:
  iVar3 = ((uint)local_168 >> 1) + 1;
  if (((ulong)local_168 & 1) == 0) {
    uVar8 = local_158;
LAB_009a37e8:
    uVar17 = uVar8 * 3;
  }
  else {
    uVar17 = 0x18;
    uVar8 = 8;
  }
  if ((uint)(iVar3 * 4) < uVar17) {
    if (uVar8 >> 3 < (uVar8 - local_168._4_4_) - iVar3) goto LAB_009a3814;
    FUN_009a2dd0(&local_168);
    if (((ulong)local_168 & 1) == 0) {
      if (local_158 == 0) goto LAB_009a43dc;
      uVar8 = local_158 - 1;
      pppppppuVar23 = local_160;
    }
    else {
      uVar8 = 7;
      pppppppuVar23 = &local_160;
    }
    uVar7 = (ulong)(uVar8 & ((uint)((ulong)pppuVar10 >> 4) & 0xfffffff ^ uVar2 >> 9));
    pppppppuVar11 = pppppppuVar23 + uVar7;
    ppppppuVar21 = pppppppuVar23[uVar7];
    if ((ppppppuVar14 != ppppppuVar21) && (ppppppuVar21 != (undefined8 ******)0xfffffffffffffff8)) {
      iVar3 = 1;
      pppppppuVar20 = (undefined8 *******)0x0;
      do {
        if ((pppppppuVar20 == (undefined8 *******)0x0) &&
           (ppppppuVar21 == (undefined8 ******)0xfffffffffffffff0)) {
          pppppppuVar20 = pppppppuVar11;
        }
        uVar2 = (int)uVar7 + iVar3;
        iVar3 = iVar3 + 1;
        uVar7 = (ulong)(uVar2 & uVar8);
        pppppppuVar11 = pppppppuVar23 + uVar7;
        ppppppuVar21 = pppppppuVar23[uVar7];
        if (ppppppuVar14 == ppppppuVar21) goto LAB_009a45f4;
      } while (ppppppuVar21 != (undefined8 ******)0xfffffffffffffff8);
      goto LAB_009a4480;
    }
  }
  else {
    FUN_009a2dd0(&local_168,uVar8 * 2);
    if (((ulong)local_168 & 1) == 0) {
      if (local_158 == 0) {
LAB_009a43dc:
        local_168 = (undefined8 ******)
                    CONCAT44(local_168._4_4_,(uint)local_168 & 1 | (((uint)local_168 >> 1) + 1) * 2)
        ;
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x9a43fc);
        (*pcVar1)();
      }
      uVar8 = local_158 - 1;
      pppppppuVar23 = local_160;
    }
    else {
      uVar8 = 7;
      pppppppuVar23 = &local_160;
    }
    uVar7 = (ulong)(uVar8 & ((uint)((ulong)pppuVar10 >> 4) & 0xfffffff ^ uVar2 >> 9));
    pppppppuVar11 = pppppppuVar23 + uVar7;
    ppppppuVar21 = pppppppuVar23[uVar7];
    if ((ppppppuVar14 != ppppppuVar21) && (ppppppuVar21 != (undefined8 ******)0xfffffffffffffff8)) {
      iVar3 = 1;
      pppppppuVar20 = (undefined8 *******)0x0;
      do {
        if ((pppppppuVar20 == (undefined8 *******)0x0) &&
           (ppppppuVar21 == (undefined8 ******)0xfffffffffffffff0)) {
          pppppppuVar20 = pppppppuVar11;
        }
        uVar2 = (int)uVar7 + iVar3;
        iVar3 = iVar3 + 1;
        uVar7 = (ulong)(uVar2 & uVar8);
        pppppppuVar11 = pppppppuVar23 + uVar7;
        ppppppuVar21 = pppppppuVar23[uVar7];
        if (ppppppuVar14 == ppppppuVar21) goto LAB_009a45f4;
      } while (ppppppuVar21 != (undefined8 ******)0xfffffffffffffff8);
LAB_009a4480:
      if (pppppppuVar20 != (undefined8 *******)0x0) {
        iVar3 = ((uint)local_168 >> 1) + 1;
        pppppppuVar11 = pppppppuVar20;
        goto LAB_009a3814;
      }
    }
  }
LAB_009a45f4:
  iVar3 = ((uint)local_168 >> 1) + 1;
LAB_009a3814:
  if (*pppppppuVar11 != (undefined8 ******)0xfffffffffffffff8) {
    local_168._4_4_ = local_168._4_4_ + -1;
  }
  local_168 = (undefined8 ******)CONCAT44(local_168._4_4_,(uint)local_168 & 1 | iVar3 << 1);
  *pppppppuVar11 = ppppppuVar14;
  local_218 = (undefined8 ***)((ulong)ppppppuVar14 | 4);
  if (local_c4 <= local_c8) {
    FUN_00ffe354(&local_d0,local_c0,0,8);
  }
  local_d0[local_c8] = local_218;
  local_210 = 0;
  local_c8 = local_c8 + 1;
  local_20c = 2;
  local_218 = local_208;
  pcVar6 = (char *)FUN_00966884(ppppppuVar14);
  uVar2 = local_210;
  if ((((*pcVar6 == '\r') && (*(short *)(pcVar6 + 2) == 1)) &&
      (puVar19 = *(undefined8 **)(pcVar6 + (ulong)*(uint *)(pcVar6 + 8) * -8 + 0x20),
      puVar19 != (undefined8 *)0x0)) &&
     (puVar26 = puVar19 + -(ulong)*(uint *)(puVar19 + 1), puVar19 != puVar26)) {
    do {
      pcVar6 = (char *)*puVar26;
      if (*pcVar6 == '\t') {
        pcVar6 = *(char **)(pcVar6 + (ulong)*(uint *)(pcVar6 + 8) * -8);
        if (*pcVar6 == '\x01') {
          uVar7 = *(ulong *)(pcVar6 + 0x80);
        }
        else {
          if (1 < (byte)(*pcVar6 - 0x18U)) goto LAB_009a3ca8;
          uVar7 = (ulong)pcVar6 | 4;
        }
        if (((uint)uVar7 >> 2 & 1) != 0) {
          if ((undefined8 **)(uVar7 & 0xfffffffffffffff8) != (undefined8 **)0x0) {
            if (local_20c <= uVar2) {
              FUN_00ffe354(&local_218,local_208,0,8);
              uVar2 = local_210;
            }
            local_218[uVar2] = (undefined8 **)(uVar7 & 0xfffffffffffffff8);
            local_210 = local_210 + 1;
            uVar2 = local_210;
          }
        }
      }
LAB_009a3ca8:
      puVar26 = puVar26 + 1;
    } while (puVar19 != puVar26);
  }
  pppuVar10 = local_218 + uVar2;
  if (local_218 != pppuVar10) {
    pppuVar30 = local_218;
    do {
      ppppppuVar14 = (undefined8 ******)*pppuVar30;
      if ((ppppppuVar14 != (undefined8 ******)0x0) && (*(char *)ppppppuVar14 != '\x19')) {
        ppppppuVar14 = (undefined8 ******)0x0;
      }
      uVar2 = (uint)ppppppuVar14;
      if ((local_1f8 & 1) == 0) {
        if (local_1e8 == 0) {
          uVar8 = 0;
          pppppppuVar23 = (undefined8 *******)0x0;
          iVar3 = (local_1f8 >> 1) + 1;
LAB_009a38d0:
          if (uVar8 * 3 <= (uint)(iVar3 * 4)) goto LAB_009a3d84;
LAB_009a38e4:
          if (uVar8 >> 3 < (uVar8 - local_1f4) - iVar3) goto LAB_009a38fc;
          FUN_009a2978(&local_1f8);
          if ((local_1f8 & 1) == 0) {
            if (local_1e8 == 0) goto LAB_009a3dac;
            uVar8 = local_1e8 - 1;
            pppppppuVar11 = local_1f0;
          }
          else {
            uVar8 = 3;
            pppppppuVar11 = &local_1f0;
          }
          uVar7 = (ulong)(uVar8 & ((uint)((ulong)ppppppuVar14 >> 4) & 0xfffffff ^ uVar2 >> 9));
          pppppppuVar20 = pppppppuVar11 + uVar7 * 2;
          ppppppuVar21 = pppppppuVar11[uVar7 * 2];
          if ((ppppppuVar14 != ppppppuVar21) &&
             (ppppppuVar21 != (undefined8 ******)&DAT_fffffffffffffff8)) {
            iVar3 = 1;
            pppppppuVar23 = (undefined8 *******)0x0;
            do {
              if ((pppppppuVar23 == (undefined8 *******)0x0) &&
                 (ppppppuVar21 == (undefined8 ******)&DAT_fffffffffffffff0)) {
                pppppppuVar23 = pppppppuVar20;
              }
              uVar2 = (int)uVar7 + iVar3;
              iVar3 = iVar3 + 1;
              uVar7 = (ulong)(uVar2 & uVar8);
              pppppppuVar20 = pppppppuVar11 + uVar7 * 2;
              ppppppuVar21 = pppppppuVar11[uVar7 * 2];
              if (ppppppuVar14 == ppppppuVar21) goto LAB_009a4048;
            } while (ppppppuVar21 != (undefined8 ******)&DAT_fffffffffffffff8);
            goto LAB_009a40c4;
          }
          goto LAB_009a4048;
        }
        uVar8 = local_1e8 - 1;
        uVar7 = (ulong)(uVar8 & (uVar2 >> 4 ^ uVar2 >> 9));
        pppppppuVar11 = local_1f0 + uVar7 * 2;
        ppppppuVar21 = local_1f0[uVar7 * 2];
        pppppppuVar23 = pppppppuVar11;
        pppppppuVar20 = local_1f0;
        if (ppppppuVar14 != ppppppuVar21) goto LAB_009a3d5c;
LAB_009a39ac:
        local_220 = (undefined8 ***)((ulong)pppppppuVar11[1] & 0xfffffffffffffffb);
        if (local_c4 <= local_c8) {
LAB_009a39c8:
          FUN_00ffe354(&local_d0,local_c0,0,8);
        }
      }
      else {
        uVar8 = 3;
        uVar7 = (ulong)(((uint)((ulong)ppppppuVar14 >> 4) & 0xfffffff ^ uVar2 >> 9) & 3);
        pppppppuVar11 = &local_1f0 + uVar7 * 2;
        ppppppuVar21 = (&local_1f0)[uVar7 * 2];
        pppppppuVar23 = pppppppuVar11;
        pppppppuVar20 = &local_1f0;
        if (ppppppuVar14 == ppppppuVar21) goto LAB_009a39ac;
LAB_009a3d5c:
        if (ppppppuVar21 != (undefined8 ******)&DAT_fffffffffffffff8) {
          iVar3 = 1;
          pppppppuVar24 = (undefined8 *******)0x0;
          pppppppuVar11 = pppppppuVar23;
          do {
            if ((pppppppuVar24 == (undefined8 *******)0x0) &&
               (ppppppuVar21 == (undefined8 ******)&DAT_fffffffffffffff0)) {
              pppppppuVar24 = pppppppuVar11;
            }
            uVar17 = (int)uVar7 + iVar3;
            iVar3 = iVar3 + 1;
            uVar7 = (ulong)(uVar17 & uVar8);
            pppppppuVar11 = pppppppuVar20 + uVar7 * 2;
            ppppppuVar21 = pppppppuVar20[uVar7 * 2];
            if (ppppppuVar14 == ppppppuVar21) goto LAB_009a39ac;
          } while (ppppppuVar21 != (undefined8 ******)&DAT_fffffffffffffff8);
          pppppppuVar23 = pppppppuVar24;
          if (pppppppuVar24 == (undefined8 *******)0x0) {
            pppppppuVar23 = pppppppuVar11;
          }
        }
        iVar3 = (local_1f8 >> 1) + 1;
        if ((local_1f8 & 1) == 0) {
          uVar8 = local_1e8;
          goto LAB_009a38d0;
        }
        uVar8 = 4;
        if ((uint)(iVar3 * 4) < 0xc) goto LAB_009a38e4;
LAB_009a3d84:
        FUN_009a2978(&local_1f8,uVar8 * 2);
        if ((local_1f8 & 1) == 0) {
          if (local_1e8 == 0) goto LAB_009a3dac;
          uVar8 = local_1e8 - 1;
          pppppppuVar11 = local_1f0;
        }
        else {
          uVar8 = 3;
          pppppppuVar11 = &local_1f0;
        }
        uVar7 = (ulong)(uVar8 & ((uint)((ulong)ppppppuVar14 >> 4) & 0xfffffff ^ uVar2 >> 9));
        pppppppuVar20 = pppppppuVar11 + uVar7 * 2;
        ppppppuVar21 = pppppppuVar11[uVar7 * 2];
        if ((ppppppuVar14 == ppppppuVar21) ||
           (ppppppuVar21 == (undefined8 ******)&DAT_fffffffffffffff8)) {
LAB_009a4048:
          iVar3 = (local_1f8 >> 1) + 1;
          pppppppuVar23 = pppppppuVar20;
        }
        else {
          iVar3 = 1;
          pppppppuVar23 = (undefined8 *******)0x0;
          do {
            if ((pppppppuVar23 == (undefined8 *******)0x0) &&
               (ppppppuVar21 == (undefined8 ******)&DAT_fffffffffffffff0)) {
              pppppppuVar23 = pppppppuVar20;
            }
            uVar2 = (int)uVar7 + iVar3;
            iVar3 = iVar3 + 1;
            uVar7 = (ulong)(uVar2 & uVar8);
            pppppppuVar20 = pppppppuVar11 + uVar7 * 2;
            ppppppuVar21 = pppppppuVar11[uVar7 * 2];
            if (ppppppuVar14 == ppppppuVar21) goto LAB_009a4048;
          } while (ppppppuVar21 != (undefined8 ******)&DAT_fffffffffffffff8);
LAB_009a40c4:
          if (pppppppuVar23 == (undefined8 *******)0x0) goto LAB_009a4048;
          iVar3 = (local_1f8 >> 1) + 1;
        }
LAB_009a38fc:
        local_1f8 = local_1f8 & 1 | iVar3 << 1;
        if (*pppppppuVar23 != (undefined8 ******)0xfffffffffffffff8) {
          local_1f4 = local_1f4 + -1;
        }
        *pppppppuVar23 = ppppppuVar14;
        pppppppuVar23[1] = (undefined8 ******)0x0;
        local_220 = (undefined8 ***)0x0;
        if (local_c4 <= local_c8) goto LAB_009a39c8;
      }
      pppuVar30 = pppuVar30 + 1;
      local_d0[local_c8] = local_220;
      local_c8 = local_c8 + 1;
    } while (pppuVar10 != pppuVar30);
  }
  if (local_218 != local_208) {
    free(local_218);
  }
  goto LAB_009a3774;
}

