// 功能：功能未能确认；可见对 std::__detail::_List_node_base::_M_hook 的调用。
// rea decompile_all
// name: FUN_00d8e670
// address: 0xd8e670
// body: available
// range: 0xd8e670-0xd8f663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d8e670(long param_1,long param_2)

{
  uint uVar1;
  uint *puVar2;
  ulong **ppuVar3;
  bool bVar4;
  code *pcVar5;
  char cVar6;
  byte bVar7;
  long *plVar8;
  long *plVar9;
  ulong *puVar10;
  ulong *puVar11;
  _List_node_base *p_Var12;
  ulong uVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  ulong uVar17;
  long *plVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong *puVar21;
  int iVar22;
  uint *puVar23;
  long lVar24;
  ulong uVar25;
  ulong *puVar26;
  ulong uVar27;
  uint uVar28;
  _List_node_base *p_Var29;
  long lVar30;
  long lVar31;
  undefined1 auVar32 [12];
  ulong local_288;
  ulong local_280;
  ulong *local_278 [2];
  char local_268;
  ulong *local_260;
  ulong *local_258;
  uint local_250;
  uint local_24c;
  int local_248;
  ulong local_240 [16];
  ulong *local_1c0;
  ulong *local_1b8;
  uint local_1b0;
  uint local_1ac;
  int local_1a8;
  ulong local_1a0 [16];
  ulong *local_120;
  ulong *local_118;
  uint local_110;
  uint local_10c;
  int local_108;
  ulong local_100 [32];
  
  local_110 = 0x20;
  lVar30 = *(long *)(param_2 + 0x20);
  local_120 = local_100;
  local_10c = 0;
  local_108 = 0;
  local_118 = local_120;
  if (lVar30 != param_2 + 0x18) {
    do {
      if (lVar30 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xd8e81c);
        (*pcVar5)();
      }
      lVar31 = lVar30 + -0x38;
      if ((((*(byte *)(lVar30 + -0x18) & 0xf) - 7 < 2) &&
          (*(char *)(*(long *)(lVar30 + -0x38) + 8) == '\x0f')) &&
         (cVar6 = FUN_00d8a660(param_1,lVar31,0), cVar6 == '\0')) {
        plVar8 = *(long **)(param_1 + 0x18);
        if (plVar8 == *(long **)(param_1 + 0x20)) {
          uVar28 = *(uint *)(param_1 + 0x2c);
          plVar18 = plVar8 + uVar28;
          if (plVar8 == plVar18) {
LAB_00d8f490:
            if (*(uint *)(param_1 + 0x28) <= uVar28) goto LAB_00d8e8f0;
            *(uint *)(param_1 + 0x2c) = uVar28 + 1;
            *plVar18 = lVar31;
            lVar24 = *(long *)(param_1 + 0x18);
            plVar9 = (long *)(lVar24 + (ulong)(*(int *)(param_1 + 0x2c) - 1) * 8);
            goto LAB_00d8e900;
          }
          plVar9 = (long *)0x0;
          lVar24 = *plVar8;
          while (lVar31 != lVar24) {
            if (lVar24 == -2) {
              plVar9 = plVar8;
            }
            plVar8 = plVar8 + 1;
            if (plVar18 == plVar8) {
              if (plVar9 == (long *)0x0) goto LAB_00d8f490;
              *plVar9 = lVar31;
              *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
              lVar24 = *(long *)(param_1 + 0x18);
              goto LAB_00d8e900;
            }
            lVar24 = *plVar8;
          }
        }
        else {
LAB_00d8e8f0:
          plVar9 = (long *)FUN_00ffdf30(param_1 + 0x18,lVar31);
          lVar24 = *(long *)(param_1 + 0x18);
LAB_00d8e900:
          plVar8 = plVar9;
          if (*(long *)(param_1 + 0x20) == lVar24) {
            plVar18 = (long *)(lVar24 + (ulong)*(uint *)(param_1 + 0x2c) * 8);
          }
          else {
            plVar18 = (long *)(*(long *)(param_1 + 0x20) + (ulong)*(uint *)(param_1 + 0x28) * 8);
          }
        }
        if (plVar18 != plVar8) {
          lVar24 = *plVar8;
          while ((lVar24 + 2U < 2 && (plVar8 = plVar8 + 1, plVar8 != plVar18))) {
            lVar24 = *plVar8;
          }
        }
        FUN_00d8b544(&local_1c0,&local_120,lVar31);
        p_Var29 = *(_List_node_base **)(param_1 + 0x120);
        p_Var12 = operator_new(0x40);
        *(undefined8 *)p_Var12 = 0;
        *(undefined8 *)(p_Var12 + 8) = 0;
        *(undefined8 *)(p_Var12 + 0x18) = 2;
        *(undefined8 *)(p_Var12 + 0x20) = 0;
        *(long *)(p_Var12 + 0x28) = lVar31;
        if ((lVar30 != 0x30) && (lVar30 != 0x28)) {
          FUN_00f0ea28();
        }
        *(undefined ***)(p_Var12 + 0x10) = &PTR_LAB_013ac1d0;
        *(long *)(p_Var12 + 0x30) = param_1;
        *(undefined8 *)(p_Var12 + 0x38) = 0;
        std::__detail::_List_node_base::_M_hook(p_Var12,p_Var29);
        *(long *)(*(long *)(param_1 + 0x120) + 0x38) = *(long *)(param_1 + 0x120);
        do {
          cVar6 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(0x13bc4f8,0x10);
          if (bVar4) {
            cVar6 = ExclusiveMonitorsStatus();
            DAT_013bc4f8 = DAT_013bc4f8 + 1;
          }
        } while (cVar6 != '\0');
        if (DAT_013bc4fc == '\0') {
          FUN_01002ae4(&PTR_s_globalsmodref_aa_013bc4e0);
        }
      }
      lVar30 = *(long *)(lVar30 + 8);
    } while (param_2 + 0x18 != lVar30);
  }
  lVar30 = *(long *)(param_2 + 0x10);
  local_1c0 = local_1a0;
  local_250 = 0x10;
  local_260 = local_240;
  local_24c = 0;
  local_248 = 0;
  local_1b0 = 0x10;
  local_1ac = 0;
  local_1a8 = 0;
  local_258 = local_260;
  local_1b8 = local_1c0;
  if (lVar30 != param_2 + 8) {
    do {
      if (lVar30 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xd8e814);
        (*pcVar5)();
      }
      uVar27 = lVar30 - 0x38;
      if ((*(byte *)(lVar30 + -0x18) & 0xf) - 7 < 2) {
        ppuVar3 = &local_1c0;
        if ((*(byte *)(lVar30 + 0x18) & 1) != 0) {
          ppuVar3 = (ulong **)0x0;
        }
        if ((*(char *)(*(long *)(lVar30 + -0x38) + 8) == '\x0f') &&
           (cVar6 = FUN_00d8b6b8(param_1,uVar27,&local_260,ppuVar3,0), cVar6 == '\0')) {
          puVar10 = *(ulong **)(param_1 + 0x18);
          if (puVar10 == *(ulong **)(param_1 + 0x20)) {
            uVar28 = *(uint *)(param_1 + 0x2c);
            puVar19 = puVar10 + uVar28;
            if (puVar10 == puVar19) {
LAB_00d8f4c0:
              if (*(uint *)(param_1 + 0x28) <= uVar28) goto LAB_00d8ea28;
              *(uint *)(param_1 + 0x2c) = uVar28 + 1;
              *puVar19 = uVar27;
              lVar31 = *(long *)(param_1 + 0x18);
              puVar11 = (ulong *)(lVar31 + (ulong)(*(int *)(param_1 + 0x2c) - 1) * 8);
              goto LAB_00d8ea38;
            }
            puVar11 = (ulong *)0x0;
            uVar17 = *puVar10;
            while (uVar27 != uVar17) {
              if (uVar17 == 0xfffffffffffffffe) {
                puVar11 = puVar10;
              }
              puVar10 = puVar10 + 1;
              if (puVar19 == puVar10) {
                if (puVar11 == (ulong *)0x0) goto LAB_00d8f4c0;
                *puVar11 = uVar27;
                *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
                lVar31 = *(long *)(param_1 + 0x18);
                goto LAB_00d8ea38;
              }
              uVar17 = *puVar10;
            }
          }
          else {
LAB_00d8ea28:
            puVar11 = (ulong *)FUN_00ffdf30(param_1 + 0x18,uVar27);
            lVar31 = *(long *)(param_1 + 0x18);
LAB_00d8ea38:
            puVar10 = puVar11;
            if (*(long *)(param_1 + 0x20) == lVar31) {
              puVar19 = (ulong *)(lVar31 + (ulong)*(uint *)(param_1 + 0x2c) * 8);
            }
            else {
              puVar19 = (ulong *)(*(long *)(param_1 + 0x20) + (ulong)*(uint *)(param_1 + 0x28) * 8);
            }
          }
          if (puVar19 != puVar10) {
            uVar17 = *puVar10;
            while ((uVar17 + 2 < 2 && (puVar10 = puVar10 + 1, puVar10 != puVar19))) {
              uVar17 = *puVar10;
            }
          }
          p_Var29 = *(_List_node_base **)(param_1 + 0x120);
          p_Var12 = operator_new(0x40);
          *(undefined8 *)p_Var12 = 0;
          *(undefined8 *)(p_Var12 + 8) = 0;
          *(undefined8 *)(p_Var12 + 0x18) = 2;
          *(undefined8 *)(p_Var12 + 0x20) = 0;
          *(ulong *)(p_Var12 + 0x28) = uVar27;
          if ((lVar30 != 0x30) && (lVar30 != 0x28)) {
            FUN_00f0ea28();
          }
          *(undefined ***)(p_Var12 + 0x10) = &PTR_LAB_013ac1d0;
          *(long *)(p_Var12 + 0x30) = param_1;
          *(undefined8 *)(p_Var12 + 0x38) = 0;
          std::__detail::_List_node_base::_M_hook(p_Var12,p_Var29);
          *(long *)(*(long *)(param_1 + 0x120) + 0x38) = *(long *)(param_1 + 0x120);
          if (local_258 == local_260) {
            puVar10 = local_258 + local_24c;
            puVar19 = puVar10;
            uVar28 = local_24c;
            if (local_258 != puVar10) goto LAB_00d8eae4;
LAB_00d8f400:
            puVar11 = puVar10;
            puVar19 = puVar10;
          }
          else {
            puVar10 = local_258 + local_250;
            puVar19 = puVar10;
            uVar28 = local_250;
            if (local_258 == puVar10) goto LAB_00d8f400;
LAB_00d8eae4:
            puVar10 = local_258;
            if (*local_258 + 2 < 2) {
              do {
                puVar10 = puVar10 + 1;
                if (puVar10 == puVar19) break;
              } while (*puVar10 + 2 < 2);
              if (local_258 == local_260) {
                uVar28 = local_24c;
              }
              else {
                uVar28 = local_250;
              }
            }
            else {
            }
            puVar11 = local_258 + uVar28;
          }
          uVar28 = (uint)(uVar27 >> 4) & 0xfffffff ^ (uint)uVar27 >> 9;
joined_r0x00d8eb0c:
          puVar21 = puVar10;
          if (puVar11 != puVar21) {
            uVar17 = *puVar21;
            if (local_120 == local_118) {
              puVar10 = local_120 + local_10c;
              if (local_120 == puVar10) {
LAB_00d8efdc:
                if (local_110 <= local_10c) goto LAB_00d8eb24;
                *puVar10 = uVar17;
                uVar16 = 1;
                puVar20 = local_120 + local_10c;
                local_10c = local_10c + 1;
                goto LAB_00d8eb38;
              }
              puVar20 = (ulong *)0x0;
              uVar13 = *local_120;
              puVar26 = local_120;
              while (uVar17 != uVar13) {
                if (uVar13 == 0xfffffffffffffffe) {
                  puVar20 = puVar26;
                }
                puVar26 = puVar26 + 1;
                if (puVar10 == puVar26) {
                  if (puVar20 == (ulong *)0x0) goto LAB_00d8efdc;
                  *puVar20 = uVar17;
                  uVar16 = 1;
                  local_108 = local_108 + -1;
                  goto LAB_00d8eb38;
                }
                uVar13 = *puVar26;
              }
              uVar16 = 0;
            }
            else {
LAB_00d8eb24:
              auVar32 = FUN_00ffdf30(&local_120,uVar17);
              puVar20 = auVar32._0_8_;
              uVar16 = auVar32._8_4_ & 0xff;
LAB_00d8eb38:
              puVar26 = puVar20;
              if (local_118 == local_120) {
                puVar10 = local_120 + local_10c;
              }
              else {
                puVar10 = local_118 + local_110;
              }
            }
            if ((puVar10 == puVar26) || (1 < *puVar26 + 2)) {
LAB_00d8eb64:
              if (uVar16 == 0) goto LAB_00d8eb68;
LAB_00d8ecd0:
              p_Var29 = *(_List_node_base **)(param_1 + 0x120);
              p_Var12 = operator_new(0x40);
              *(undefined8 *)p_Var12 = 0;
              *(undefined8 *)(p_Var12 + 8) = 0;
              *(undefined8 *)(p_Var12 + 0x18) = 2;
              *(undefined8 *)(p_Var12 + 0x20) = 0;
              *(ulong *)(p_Var12 + 0x28) = uVar17;
              if ((uVar17 != 0 && uVar17 != 0xfffffffffffffff8) && (uVar17 != 0xfffffffffffffff0)) {
                FUN_00f0ea28();
              }
              *(undefined ***)(p_Var12 + 0x10) = &PTR_LAB_013ac1d0;
              *(long *)(p_Var12 + 0x30) = param_1;
              *(undefined8 *)(p_Var12 + 0x38) = 0;
              std::__detail::_List_node_base::_M_hook(p_Var12,p_Var29);
              *(long *)(*(long *)(param_1 + 0x120) + 0x38) = *(long *)(param_1 + 0x120);
              uVar16 = *(uint *)(param_1 + 0x100);
              lVar31 = *(long *)(param_1 + 0xf0);
              if (uVar16 != 0) goto LAB_00d8eb7c;
LAB_00d8ed5c:
              uVar16 = uVar16 * 2;
LAB_00d8ed60:
              local_288 = uVar17;
              FUN_00d8da10(param_1 + 0xf0,uVar16);
              FUN_00d8ccd4(param_1 + 0xf0,&local_288,local_278);
              iVar22 = *(int *)(param_1 + 0xf8) + 1;
              puVar10 = local_278[0];
LAB_00d8ef30:
              *(int *)(param_1 + 0xf8) = iVar22;
              if (*puVar10 != 0xfffffffffffffff8) {
                *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + -1;
              }
              *puVar10 = local_288;
              puVar10[1] = 0;
LAB_00d8ef54:
              puVar14 = operator_new(0x108);
              puVar15 = puVar14 + 2;
              *(byte *)puVar14 = (byte)*puVar14 | 1;
              puVar14[1] = 0;
              uVar16 = *puVar14;
              *puVar14 = uVar16 & 1;
              if ((uVar16 & 1) == 0) {
                puVar23 = *(uint **)(puVar14 + 2);
                lVar31 = (ulong)puVar14[4] << 4;
              }
              else {
                lVar31 = 0x100;
                puVar23 = puVar15;
              }
              puVar2 = (uint *)((long)puVar23 + lVar31);
              for (; puVar23 != puVar2; puVar23 = puVar23 + 4) {
                if (puVar23 != (uint *)0x0) {
                  puVar23[0] = 0xfffffff8;
                  puVar23[1] = 0xffffffff;
                }
              }
              puVar10[1] = (ulong)puVar14 | puVar10[1] & 7;
            }
            else {
              do {
                puVar26 = puVar26 + 1;
                if (puVar26 == puVar10) goto LAB_00d8eb64;
              } while (*puVar26 + 2 < 2);
              if (uVar16 != 0) goto LAB_00d8ecd0;
LAB_00d8eb68:
              uVar16 = *(uint *)(param_1 + 0x100);
              lVar31 = *(long *)(param_1 + 0xf0);
              if (uVar16 == 0) goto LAB_00d8ed5c;
LAB_00d8eb7c:
              uVar13 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar16 - 1);
              puVar10 = (ulong *)(lVar31 + uVar13 * 0x10);
              uVar25 = *(ulong *)(lVar31 + uVar13 * 0x10);
              if (uVar17 != uVar25) {
                if (uVar25 != 0xfffffffffffffff8) {
                  iVar22 = 1;
                  puVar26 = (ulong *)0x0;
                  do {
                    if ((puVar26 == (ulong *)0x0) && (uVar25 == 0xfffffffffffffff0)) {
                      puVar26 = puVar10;
                    }
                    uVar1 = (int)uVar13 + iVar22;
                    iVar22 = iVar22 + 1;
                    uVar13 = (ulong)(uVar1 & uVar16 - 1);
                    puVar10 = (ulong *)(lVar31 + uVar13 * 0x10);
                    uVar25 = *(ulong *)(lVar31 + uVar13 * 0x10);
                    if (uVar17 == uVar25) goto LAB_00d8eba0;
                  } while (uVar25 != 0xfffffffffffffff8);
                  if (puVar26 != (ulong *)0x0) {
                    puVar10 = puVar26;
                  }
                }
                iVar22 = *(int *)(param_1 + 0xf8) + 1;
                if (uVar16 * 3 <= (uint)(iVar22 * 4)) goto LAB_00d8ed5c;
                local_288 = uVar17;
                if ((uVar16 - *(int *)(param_1 + 0xfc)) - iVar22 <= uVar16 >> 3) goto LAB_00d8ed60;
                goto LAB_00d8ef30;
              }
LAB_00d8eba0:
              puVar14 = (uint *)(puVar10[1] & 0xfffffffffffffff8);
              local_288 = uVar17;
              if (puVar14 == (uint *)0x0) goto LAB_00d8ef54;
              puVar15 = puVar14 + 2;
            }
            if ((*puVar14 & 1) == 0) {
              puVar23 = *(uint **)puVar15;
              if (puVar15[2] != 0) {
                uVar16 = puVar15[2] - 1;
                uVar17 = (ulong)(uVar16 & uVar28);
                puVar10 = (ulong *)(puVar23 + uVar17 * 4);
                uVar13 = *(ulong *)(puVar23 + uVar17 * 4);
                goto joined_r0x00d8eea0;
              }
              uVar17 = (ulong)*puVar14;
              uVar16 = 0;
              puVar10 = (ulong *)0x0;
              iVar22 = (*puVar14 >> 1) + 1;
LAB_00d8edb4:
              if ((uint)(iVar22 * 4) < uVar16 * 3) {
LAB_00d8edc8:
                local_280 = uVar27;
                if ((uVar16 - puVar14[1]) - iVar22 <= uVar16 >> 3) goto LAB_00d8eed0;
              }
              else {
LAB_00d8eecc:
                uVar16 = uVar16 * 2;
LAB_00d8eed0:
                local_280 = uVar27;
                FUN_00d8d65c(puVar14,uVar16);
                FUN_00d8cc14(puVar14,&local_280,local_278);
                uVar17 = (ulong)*puVar14;
                puVar10 = local_278[0];
              }
              *puVar14 = (uint)uVar17 & 1 | ((int)(uVar17 >> 1) + 1) * 2;
              if (*puVar10 != 0xfffffffffffffff8) {
                puVar14[1] = puVar14[1] - 1;
              }
              bVar7 = 5;
              *puVar10 = local_280;
              *(undefined1 *)(puVar10 + 1) = 0;
            }
            else {
              uVar16 = 0xf;
              uVar17 = (ulong)(uVar28 & 0xf);
              puVar10 = (ulong *)(puVar15 + uVar17 * 4);
              uVar13 = *(ulong *)(puVar15 + uVar17 * 4);
              puVar23 = puVar15;
joined_r0x00d8eea0:
              puVar26 = puVar10;
              if (uVar27 != uVar13) {
                if (uVar13 != 0xfffffffffffffff8) {
                  iVar22 = 1;
                  puVar10 = (ulong *)0x0;
                  do {
                    if ((puVar10 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
                      puVar10 = puVar26;
                    }
                    uVar1 = (int)uVar17 + iVar22;
                    iVar22 = iVar22 + 1;
                    uVar17 = (ulong)(uVar1 & uVar16);
                    puVar26 = (ulong *)(puVar23 + uVar17 * 4);
                    uVar13 = *(ulong *)(puVar23 + uVar17 * 4);
                    if (uVar27 == uVar13) goto LAB_00d8ebe0;
                  } while (uVar13 != 0xfffffffffffffff8);
                  if (puVar10 == (ulong *)0x0) {
                    puVar10 = puVar26;
                  }
                }
                uVar17 = (ulong)*puVar14;
                iVar22 = (*puVar14 >> 1) + 1;
                if ((*puVar14 & 1) == 0) {
                  uVar16 = puVar15[2];
                  goto LAB_00d8edb4;
                }
                uVar16 = 0x10;
                if ((uint)(iVar22 * 4) < 0x30) goto LAB_00d8edc8;
                goto LAB_00d8eecc;
              }
LAB_00d8ebe0:
              bVar7 = (byte)puVar26[1] | 5;
              puVar10 = puVar26;
              local_280 = uVar27;
            }
            *(byte *)(puVar10 + 1) = bVar7;
            do {
              puVar21 = puVar21 + 1;
              puVar10 = puVar19;
              if (puVar21 == puVar19) break;
              puVar10 = puVar21;
            } while (*puVar21 + 2 < 2);
            goto joined_r0x00d8eb0c;
          }
          if ((*(byte *)(lVar30 + 0x18) & 1) == 0) {
            puVar10 = local_1b8;
            if (local_1c0 == local_1b8) {
              puVar19 = local_1c0 + local_1ac;
              puVar10 = local_1c0;
              puVar11 = local_1c0;
              if (local_1c0 != puVar19) {
                puVar10 = local_1b8;
                if (*local_1c0 + 2 < 2) goto LAB_00d8f4f4;
                puVar11 = local_1c0 + local_1ac;
                puVar10 = local_1c0;
              }
            }
            else {
              puVar19 = local_1b8 + local_1b0;
              if (local_1b8 == puVar19) {
                puVar10 = puVar19;
                puVar11 = puVar19;
              }
              else if (*local_1b8 + 2 < 2) {
LAB_00d8f4f4:
                do {
                  puVar10 = puVar10 + 1;
                  if (puVar10 == puVar19) break;
                } while (*puVar10 + 2 < 2);
                if (local_1c0 == local_1b8) {
                  puVar11 = local_1c0 + local_1ac;
                }
                else {
                  puVar11 = local_1b8 + local_1b0;
                }
              }
              else {
                puVar11 = local_1b8 + local_1b0;
              }
            }
LAB_00d8f16c:
            if (puVar11 != puVar10) {
              uVar17 = *puVar10;
              FUN_00d8b544(local_278,&local_120,uVar17);
              if (local_268 == '\0') {
                local_288 = uVar17;
                lVar31 = FUN_00d8dbe4(param_1 + 0xf0,&local_288);
                uVar17 = *(ulong *)(lVar31 + 8);
              }
              else {
                p_Var29 = *(_List_node_base **)(param_1 + 0x120);
                p_Var12 = operator_new(0x40);
                *(undefined8 *)p_Var12 = 0;
                *(undefined8 *)(p_Var12 + 8) = 0;
                *(undefined8 *)(p_Var12 + 0x18) = 2;
                *(undefined8 *)(p_Var12 + 0x20) = 0;
                *(ulong *)(p_Var12 + 0x28) = uVar17;
                if ((uVar17 != 0 && uVar17 != 0xfffffffffffffff8) && (uVar17 != 0xfffffffffffffff0))
                {
                  FUN_00f0ea28();
                }
                *(undefined ***)(p_Var12 + 0x10) = &PTR_LAB_013ac1d0;
                *(long *)(p_Var12 + 0x30) = param_1;
                *(undefined8 *)(p_Var12 + 0x38) = 0;
                std::__detail::_List_node_base::_M_hook(p_Var12,p_Var29);
                *(long *)(*(long *)(param_1 + 0x120) + 0x38) = *(long *)(param_1 + 0x120);
                local_288 = uVar17;
                lVar31 = FUN_00d8dbe4(param_1 + 0xf0,&local_288);
                uVar17 = *(ulong *)(lVar31 + 8);
              }
              puVar15 = (uint *)(uVar17 & 0xfffffffffffffff8);
              puVar14 = puVar15 + 2;
              if (puVar15 == (uint *)0x0) {
                puVar15 = operator_new(0x108);
                puVar14 = puVar15 + 2;
                *(byte *)puVar15 = (byte)*puVar15 | 1;
                puVar15[1] = 0;
                uVar16 = *puVar15;
                *puVar15 = uVar16 & 1;
                if ((uVar16 & 1) == 0) {
                  puVar23 = *(uint **)(puVar15 + 2);
                  lVar24 = (ulong)puVar15[4] << 4;
                }
                else {
                  lVar24 = 0x100;
                  puVar23 = puVar14;
                }
                puVar2 = (uint *)((long)puVar23 + lVar24);
                for (; puVar2 != puVar23; puVar23 = puVar23 + 4) {
                  if (puVar23 != (uint *)0x0) {
                    puVar23[0] = 0xfffffff8;
                    puVar23[1] = 0xffffffff;
                  }
                }
                *(ulong *)(lVar31 + 8) = (ulong)puVar15 | *(ulong *)(lVar31 + 8) & 7;
              }
              if ((*puVar15 & 1) == 0) {
                puVar23 = *(uint **)puVar14;
                if (puVar14[2] != 0) {
                  uVar16 = puVar14[2] - 1;
                  uVar17 = (ulong)(uVar28 & uVar16);
                  puVar21 = (ulong *)(puVar23 + uVar17 * 4);
                  uVar13 = *(ulong *)(puVar23 + uVar17 * 4);
                  goto joined_r0x00d8f134;
                }
                uVar17 = (ulong)*puVar15;
                uVar16 = 0;
                puVar21 = (ulong *)0x0;
                iVar22 = (*puVar15 >> 1) + 1;
LAB_00d8f1e0:
                if ((uint)(iVar22 * 4) < uVar16 * 3) {
LAB_00d8f1f4:
                  local_280 = uVar27;
                  if ((uVar16 - puVar15[1]) - iVar22 <= uVar16 >> 3) goto LAB_00d8f39c;
                }
                else {
LAB_00d8f398:
                  uVar16 = uVar16 * 2;
LAB_00d8f39c:
                  local_280 = uVar27;
                  FUN_00d8d65c(puVar15,uVar16);
                  FUN_00d8cc14(puVar15,&local_280,local_278);
                  uVar17 = (ulong)*puVar15;
                  puVar21 = local_278[0];
                }
                *puVar15 = (uint)uVar17 & 1 | ((int)(uVar17 >> 1) + 1) * 2;
                if (*puVar21 != 0xfffffffffffffff8) {
                  puVar15[1] = puVar15[1] - 1;
                }
                bVar7 = 6;
                *puVar21 = local_280;
                *(undefined1 *)(puVar21 + 1) = 0;
              }
              else {
                uVar16 = 0xf;
                uVar17 = (ulong)(uVar28 & 0xf);
                puVar21 = (ulong *)(puVar14 + uVar17 * 4);
                uVar13 = *(ulong *)(puVar14 + uVar17 * 4);
                puVar23 = puVar14;
joined_r0x00d8f134:
                if (uVar27 != uVar13) {
                  if (uVar13 != 0xfffffffffffffff8) {
                    iVar22 = 1;
                    puVar26 = (ulong *)0x0;
                    do {
                      if ((puVar26 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
                        puVar26 = puVar21;
                      }
                      uVar1 = (int)uVar17 + iVar22;
                      iVar22 = iVar22 + 1;
                      uVar17 = (ulong)(uVar1 & uVar16);
                      puVar21 = (ulong *)(puVar23 + uVar17 * 4);
                      uVar13 = *(ulong *)(puVar23 + uVar17 * 4);
                      if (uVar27 == uVar13) goto LAB_00d8f138;
                    } while (uVar13 != 0xfffffffffffffff8);
                    if (puVar26 != (ulong *)0x0) {
                      puVar21 = puVar26;
                    }
                  }
                  uVar17 = (ulong)*puVar15;
                  iVar22 = (*puVar15 >> 1) + 1;
                  if ((*puVar15 & 1) == 0) {
                    uVar16 = puVar14[2];
                    goto LAB_00d8f1e0;
                  }
                  uVar16 = 0x10;
                  if ((uint)(iVar22 * 4) < 0x30) goto LAB_00d8f1f4;
                  goto LAB_00d8f398;
                }
LAB_00d8f138:
                bVar7 = (byte)puVar21[1] | 6;
                local_280 = uVar27;
              }
              *(byte *)(puVar21 + 1) = bVar7;
              do {
                puVar10 = puVar10 + 1;
                if (puVar19 == puVar10) break;
              } while (*puVar10 + 2 < 2);
              goto LAB_00d8f16c;
            }
          }
          do {
            cVar6 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(0x13bc518,0x10);
            if (bVar4) {
              cVar6 = ExclusiveMonitorsStatus();
              DAT_013bc518 = DAT_013bc518 + 1;
            }
          } while (cVar6 != '\0');
          if (DAT_013bc51c == '\0') {
            FUN_01002ae4();
          }
          if ((*(char *)(*(long *)(lVar30 + -0x20) + 8) == '\x0f') &&
             (cVar6 = FUN_00d8e1a8(param_1,uVar27), cVar6 != '\0')) {
            do {
              cVar6 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(0x13bc4d8,0x10);
              if (bVar4) {
                cVar6 = ExclusiveMonitorsStatus();
                DAT_013bc4d8 = DAT_013bc4d8 + 1;
              }
            } while (cVar6 != '\0');
            if (DAT_013bc4dc == '\0') {
              FUN_01002ae4();
            }
          }
        }
        if (local_260 == local_258) {
LAB_00d8e9ec:
          local_24c = 0;
          local_248 = 0;
        }
        else {
          if ((local_250 <= (local_24c - local_248) * 4) || (local_250 < 0x21)) {
            memset(local_258,-1,(ulong)local_250 << 3);
            goto LAB_00d8e9ec;
          }
          FUN_00ffdc60(&local_260);
        }
        if (local_1c0 != local_1b8) {
          if (((local_1ac - local_1a8) * 4 < local_1b0) && (0x20 < local_1b0)) {
            FUN_00ffdc60(&local_1c0);
            goto LAB_00d8e7a0;
          }
          memset(local_1b8,-1,(ulong)local_1b0 << 3);
        }
        local_1ac = 0;
        local_1a8 = 0;
      }
LAB_00d8e7a0:
      lVar30 = *(long *)(lVar30 + 8);
    } while (param_2 + 8 != lVar30);
    if (local_1c0 != local_1b8) {
      free(local_1b8);
    }
  }
  if (local_260 != local_258) {
    free(local_258);
  }
  if (local_120 != local_118) {
    free(local_118);
  }
  return;
}

