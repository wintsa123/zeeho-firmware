// 功能：功能未能确认；可见对 _M_erase 的调用。
// rea decompile_all
// name: FUN_00b9663c
// address: 0xb9663c
// body: available
// range: 0xb9663c-0xb970b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b9663c(long param_1,long param_2,long *param_3)

{
  uint uVar1;
  char *pcVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  ushort uVar7;
  short sVar8;
  ushort uVar9;
  uint *puVar10;
  _Rb_tree_node *p_Var11;
  code *pcVar12;
  char cVar13;
  undefined4 uVar14;
  ulong uVar15;
  _Rb_tree_node *p_Var16;
  uint uVar17;
  ulong uVar18;
  uint *puVar19;
  long lVar20;
  uint *puVar21;
  long lVar22;
  _Rb_tree_node *p_Var23;
  ulong uVar24;
  long *plVar25;
  short *psVar26;
  ulong uVar27;
  long lVar28;
  uint uVar29;
  uint *puVar30;
  short *psVar31;
  ushort *puVar32;
  int iVar33;
  long lVar34;
  ushort *puVar35;
  char *pcVar36;
  uint uVar37;
  ushort *local_90;
  uint local_88;
  uint local_84;
  ushort local_80 [16];
  uint *local_60;
  uint local_58;
  uint local_54;
  uint local_50 [8];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_30 [8];
  undefined4 local_28 [2];
  _Rb_tree_node *local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  long local_8;
  
  local_58 = 0;
  uVar37 = *(uint *)(param_2 + 0x30);
  local_18 = local_28;
  puVar30 = *(uint **)(param_2 + 0x28);
  puVar10 = puVar30 + (ulong)uVar37 * 8;
  local_54 = 8;
  local_28[0] = 0;
  local_20 = (_Rb_tree_node *)0x0;
  local_8 = 0;
  local_60 = local_50;
  local_10 = local_18;
  if (puVar30 != puVar10) {
    do {
      while ((char)*puVar30 != '\0') {
LAB_00b966b8:
        puVar30 = puVar30 + 8;
        if (puVar10 == puVar30) goto LAB_00b96784;
      }
      uVar37 = puVar30[1];
      local_90 = (ushort *)CONCAT44(local_90._4_4_,uVar37);
      if ((-1 < (int)uVar37) ||
         ((((*(byte *)((long)puVar30 + 3) >> 6 & 1) == 0 &&
           (((*(byte *)((long)puVar30 + 3) & 1) != 0 || ((*puVar30 & 0xf00000) == 0)))) &&
          (((*puVar30 >> 8 & 0xfff) == 0 ||
           (cVar13 = FUN_00a5a550(param_2,uVar37,0), cVar13 == '\0')))))) goto LAB_00b966b8;
      if (local_8 == 0) {
        uVar15 = (ulong)local_58;
        puVar19 = local_60 + uVar15;
        if (local_60 == puVar19) {
LAB_00b9673c:
          if (7 < local_58) {
            do {
              std::
              _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
              ::_M_insert_unique<unsigned_int_const&>
                        (a_Stack_30,local_60 + ((uVar15 & 0xffffffff) - 1));
              uVar15 = (ulong)local_58 - 1;
              local_58 = (uint)uVar15;
            } while (local_58 != 0);
            goto LAB_00b9676c;
          }
          if (local_54 <= local_58) {
            FUN_00ffe354(&local_60,local_50,0,4);
            puVar19 = local_60 + local_58;
          }
          *puVar19 = (uint)local_90;
          local_58 = local_58 + 1;
        }
        else if (*local_60 != (uint)local_90) {
          puVar21 = local_60;
          do {
            puVar21 = puVar21 + 1;
            if (puVar19 == puVar21) goto LAB_00b9673c;
          } while (*puVar21 != (uint)local_90);
        }
        goto LAB_00b966b8;
      }
LAB_00b9676c:
      puVar30 = puVar30 + 8;
      std::
      _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
      ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,(uint *)&local_90);
    } while (puVar10 != puVar30);
LAB_00b96784:
    uVar37 = *(uint *)(param_2 + 0x30);
    pcVar36 = *(char **)(param_2 + 0x28);
    pcVar2 = pcVar36 + (ulong)uVar37 * 0x20;
    if (pcVar36 != pcVar2) {
      do {
        if (((*pcVar36 == '\0') && ((pcVar36[3] & 1U) != 0)) &&
           (uVar37 = *(uint *)(pcVar36 + 4), 0 < (int)uVar37)) {
          lVar34 = *(long *)(param_1 + 0x80);
          if (lVar34 == 0) {
LAB_00b96e94:
                    /* WARNING: Does not return */
            pcVar12 = (code *)SoftwareBreakpoint(1000,0xb96e9c);
            (*pcVar12)();
          }
          plVar25 = (long *)(lVar34 + 8);
          uVar29 = *(uint *)(*plVar25 + (ulong)(ushort)uVar37 * 0x18 + 0x10);
          lVar20 = (ulong)(uVar29 >> 4) * 2;
          puVar35 = (ushort *)(*(long *)(lVar34 + 0x38) + lVar20 + 2);
          uVar29 = (uint)*(ushort *)(*(long *)(lVar34 + 0x38) + lVar20) +
                   (uVar37 & 0xffff) * (uVar29 & 0xf);
          uVar7 = (ushort)uVar29;
          uVar29 = uVar29 & 0xffff;
          if (puVar35 != (ushort *)0x0) {
            uVar15 = (ulong)uVar7;
            lVar34 = *(long *)(param_1 + 0x3c0);
            local_90 = (ushort *)CONCAT62(local_90._2_6_,uVar7);
            uVar17 = *(uint *)(param_1 + 0x3a8);
            bVar6 = *(byte *)(lVar34 + uVar15);
            if (uVar17 <= bVar6) goto LAB_00b96ddc;
            do {
              uVar18 = (ulong)bVar6;
              lVar20 = *(long *)(param_1 + 0x3a0);
              while (uVar29 != *(ushort *)(lVar20 + uVar18 * 2)) {
                uVar1 = (int)uVar18 + 0x100;
                uVar18 = (ulong)uVar1;
                if (uVar17 <= uVar1) goto LAB_00b96ddc;
              }
              if (lVar20 + uVar18 * 2 == lVar20 + (ulong)uVar17 * 2) goto LAB_00b96ddc;
              while( true ) {
                uVar1 = *puVar35 + uVar29;
                uVar29 = uVar1 & 0xffff;
                if ((*puVar35 == 0) || (puVar35 = puVar35 + 1, puVar35 == (ushort *)0x0)) {
                  lVar34 = *(long *)(param_1 + 0x80);
                  if (lVar34 == 0) goto LAB_00b96e94;
                  plVar25 = (long *)(lVar34 + 8);
                  goto LAB_00b96888;
                }
                uVar7 = (ushort)uVar1;
                uVar15 = (ulong)uVar7;
                lVar34 = *(long *)(param_1 + 0x3c0);
                local_90 = (ushort *)CONCAT62(local_90._2_6_,uVar7);
                bVar6 = *(byte *)(lVar34 + uVar15);
                if (bVar6 < uVar17) break;
LAB_00b96ddc:
                *(char *)(lVar34 + uVar15) = (char)uVar17;
                uVar17 = *(uint *)(param_1 + 0x3a8);
                if (*(uint *)(param_1 + 0x3ac) <= uVar17) {
                  FUN_00ffe354(param_1 + 0x3a0,param_1 + 0x3b0,0,2);
                  uVar17 = *(uint *)(param_1 + 0x3a8);
                }
                *(undefined2 *)(*(long *)(param_1 + 0x3a0) + (ulong)uVar17 * 2) = local_90._0_2_;
                uVar17 = *(int *)(param_1 + 0x3a8) + 1;
                *(uint *)(param_1 + 0x3a8) = uVar17;
              }
            } while( true );
          }
LAB_00b96888:
          lVar28 = *(long *)(lVar34 + 8);
          uVar18 = 0;
          lVar22 = plVar25[6];
          uVar15 = 0;
          uVar29 = *(uint *)(lVar28 + (ulong)uVar37 * 0x18 + 0x10);
          lVar20 = (ulong)(uVar29 >> 4) * 2;
          psVar26 = (short *)(lVar22 + lVar20);
          uVar24 = (ulong)(ushort)(*(short *)(lVar22 + lVar20) +
                                  (ushort)uVar37 * ((ushort)uVar29 & 0xf));
          do {
            psVar26 = psVar26 + 1;
            if (psVar26 == (short *)0x0) goto LAB_00b96fdc;
            uVar9 = *(ushort *)(plVar25[5] + uVar24 * 4);
            uVar7 = *(ushort *)(plVar25[5] + uVar24 * 4 + 2);
            uVar15 = (ulong)uVar7;
            if (uVar9 != 0) {
              psVar31 = (short *)(lVar22 + (ulong)*(uint *)(lVar28 + (ulong)(uint)uVar9 * 0x18 + 8)
                                           * 2);
              uVar18 = (ulong)uVar9;
              if (psVar31 != (short *)0x0) goto LAB_00b968f8;
              if (uVar7 != 0) {
                psVar31 = (short *)(lVar22 + (ulong)*(uint *)(lVar28 + (ulong)(uint)uVar7 * 0x18 + 8
                                                             ) * 2);
                uVar18 = uVar15;
                if (psVar31 != (short *)0x0) {
                  uVar15 = 0;
                  goto LAB_00b968f8;
                }
              }
              uVar15 = 0;
            }
            uVar24 = (ulong)(ushort)(*psVar26 + (short)uVar24);
          } while (*psVar26 != 0);
          psVar26 = (short *)0x0;
LAB_00b96fdc:
          psVar31 = (short *)0x0;
LAB_00b968f8:
          uVar27 = uVar15;
          if (psVar26 != (short *)0x0) {
            if (local_8 == 0) {
              puVar30 = local_60 + local_58;
              if (local_60 != puVar30) {
                uVar37 = *local_60;
                puVar10 = local_60;
                while (uVar37 != *(uint *)(*(long *)(param_1 + 0x228) + uVar18 * 4)) {
                  puVar10 = puVar10 + 1;
                  if (puVar30 == puVar10) goto LAB_00b96950;
                  uVar37 = *puVar10;
                }
                if (puVar30 != puVar10) goto LAB_00b96e54;
              }
            }
            else if (local_20 != (_Rb_tree_node *)0x0) {
              uVar37 = *(uint *)(*(long *)(param_1 + 0x228) + uVar18 * 4);
              p_Var11 = local_20;
              p_Var23 = (_Rb_tree_node *)local_28;
              do {
                while (p_Var16 = p_Var11, uVar37 <= *(uint *)(p_Var16 + 0x20)) {
                  p_Var11 = *(_Rb_tree_node **)(p_Var16 + 0x10);
                  p_Var23 = p_Var16;
                  if (*(_Rb_tree_node **)(p_Var16 + 0x10) == (_Rb_tree_node *)0x0)
                  goto LAB_00b96934;
                }
                p_Var11 = *(_Rb_tree_node **)(p_Var16 + 0x18);
              } while (*(_Rb_tree_node **)(p_Var16 + 0x18) != (_Rb_tree_node *)0x0);
LAB_00b96934:
              if ((p_Var23 != (_Rb_tree_node *)local_28) && (*(uint *)(p_Var23 + 0x20) <= uVar37)) {
LAB_00b96e54:
                FUN_00b94bc0(param_1,param_2,uVar18,1);
              }
            }
LAB_00b96950:
            sVar8 = *psVar31;
            if (sVar8 != 0) goto LAB_00b96d48;
            if ((int)uVar27 != 0) goto LAB_00b96d54;
            goto LAB_00b96964;
          }
        }
LAB_00b96974:
        pcVar36 = pcVar36 + 0x20;
      } while (pcVar2 != pcVar36);
      uVar37 = *(uint *)(param_2 + 0x30);
    }
  }
  local_88 = 0;
  lVar34 = 0;
  local_84 = 8;
  uVar29 = 0;
  local_90 = local_80;
  if (uVar37 != 0) {
LAB_00b969c0:
    do {
      puVar30 = (uint *)(*(long *)(param_2 + 0x28) + lVar34);
      if ((*(char *)(*(long *)(param_2 + 0x28) + lVar34) == '\0') &&
         (uVar17 = puVar30[1], (int)uVar17 < 0)) {
        if ((*puVar30 & 0x1000000) == 0) {
          if ((*puVar30 & 0xf00000) != 0) {
            uVar1 = uVar29 + 1;
            lVar20 = FUN_00b95400(param_1,param_2,uVar29,uVar17,0);
            lVar34 = lVar34 + 0x20;
            FUN_00b93784(param_1 + 0x80,param_2,puVar30,*(undefined2 *)(lVar20 + 0xc));
            uVar29 = uVar1;
            if (uVar1 == uVar37) break;
            goto LAB_00b969c0;
          }
        }
        else if (((*puVar30 >> 8 & 0xfff) != 0) &&
                (cVar13 = FUN_00a5a550(param_2,uVar17,0), cVar13 != '\0')) {
          lVar20 = FUN_00b95400(param_1,param_2,uVar29,uVar17,0);
          uVar7 = *(ushort *)(lVar20 + 0xc);
          if (local_84 <= local_88) {
            FUN_00ffe354(&local_90,local_80,0,4);
          }
          *(uint *)(local_90 + (ulong)local_88 * 2) = (uint)uVar7;
          local_88 = local_88 + 1;
        }
      }
      uVar29 = uVar29 + 1;
      lVar34 = lVar34 + 0x20;
    } while (uVar29 != uVar37);
    iVar4 = *(int *)(param_2 + 0x30);
    if (iVar4 != 0) {
      lVar34 = 0;
      iVar33 = 0;
LAB_00b96a58:
      do {
        lVar20 = *(long *)(param_2 + 0x28) + lVar34;
        if (((*(char *)(*(long *)(param_2 + 0x28) + lVar34) == '\0') &&
            (iVar5 = *(int *)(lVar20 + 4), iVar5 < 0)) && ((*(byte *)(lVar20 + 3) >> 6 & 1) != 0)) {
          uVar14 = FUN_00b95824(param_1,param_2,iVar33,iVar5,0);
          cVar13 = FUN_00b93784(param_1 + 0x80,param_2,*(long *)(param_2 + 0x28) + lVar34,uVar14);
          if (cVar13 != '\0') {
            uVar37 = *(uint *)(param_3 + 1);
            if (*(uint *)((long)param_3 + 0xc) <= uVar37) {
              FUN_00ffe354(param_3,param_3 + 2,0,4);
              uVar37 = *(uint *)(param_3 + 1);
            }
            iVar33 = iVar33 + 1;
            lVar34 = lVar34 + 0x20;
            *(int *)(*param_3 + (ulong)uVar37 * 4) = iVar5;
            *(int *)(param_3 + 1) = (int)param_3[1] + 1;
            if (iVar33 == iVar4) break;
            goto LAB_00b96a58;
          }
        }
        iVar33 = iVar33 + 1;
        lVar34 = lVar34 + 0x20;
      } while (iVar33 != iVar4);
    }
  }
  *(undefined4 *)(param_1 + 0x3a8) = 0;
  pcVar36 = *(char **)(param_2 + 0x28);
  pcVar2 = pcVar36 + (ulong)*(uint *)(param_2 + 0x30) * 0x20;
  puVar35 = local_90;
  for (; local_90 = puVar35, pcVar36 != pcVar2; pcVar36 = pcVar36 + 0x20) {
    if (((*pcVar36 == '\0') && (((pcVar36[3] & 1U) == 0 || (((byte)pcVar36[3] >> 6 & 1) != 0)))) &&
       (uVar37 = *(uint *)(pcVar36 + 4), 0 < (int)uVar37)) {
      lVar34 = *(long *)(param_1 + 0x80);
      if (lVar34 == 0) {
                    /* WARNING: Does not return */
        pcVar12 = (code *)SoftwareBreakpoint(1000,0xb96f0c);
        (*pcVar12)();
      }
      uVar29 = *(uint *)(*(long *)(lVar34 + 8) + (ulong)(ushort)uVar37 * 0x18 + 0x10);
      lVar20 = (ulong)(uVar29 >> 4) * 2;
      puVar35 = (ushort *)(*(long *)(lVar34 + 0x38) + lVar20 + 2);
      uVar37 = (uint)*(ushort *)(*(long *)(lVar34 + 0x38) + lVar20) +
               (uVar37 & 0xffff) * (uVar29 & 0xf);
      if (puVar35 != (ushort *)0x0) {
        uVar29 = *(uint *)(param_1 + 0x3a8);
        do {
          uVar7 = (ushort)uVar37;
          bVar6 = *(byte *)(*(long *)(param_1 + 0x3c0) + (ulong)uVar7);
          uVar17 = (uint)bVar6;
          if (bVar6 < uVar29) {
            lVar34 = *(long *)(param_1 + 0x3a0);
            do {
              if ((uVar37 & 0xffff) == (uint)*(ushort *)(lVar34 + (ulong)uVar17 * 2)) {
                if (lVar34 + (ulong)uVar17 * 2 != lVar34 + (ulong)uVar29 * 2) goto LAB_00b96bd0;
                break;
              }
              uVar17 = uVar17 + 0x100;
            } while (uVar17 < uVar29);
          }
          *(char *)(*(long *)(param_1 + 0x3c0) + (ulong)uVar7) = (char)uVar29;
          uVar29 = *(uint *)(param_1 + 0x3a8);
          if (*(uint *)(param_1 + 0x3ac) <= uVar29) {
            FUN_00ffe354(param_1 + 0x3a0,param_1 + 0x3b0,0,2);
            uVar29 = *(uint *)(param_1 + 0x3a8);
          }
          *(ushort *)(*(long *)(param_1 + 0x3a0) + (ulong)uVar29 * 2) = uVar7;
          uVar29 = *(int *)(param_1 + 0x3a8) + 1;
          *(uint *)(param_1 + 0x3a8) = uVar29;
LAB_00b96bd0:
          uVar37 = (uint)*puVar35 + (uVar37 & 0xffff);
        } while ((*puVar35 != 0) && (puVar35 = puVar35 + 1, puVar35 != (ushort *)0x0));
      }
    }
    puVar35 = local_90;
  }
  puVar3 = puVar35 + (ulong)local_88 * 2;
  if (puVar35 != puVar3) {
    do {
      lVar34 = *(long *)(param_1 + 0x80);
      if (lVar34 == 0) {
                    /* WARNING: Does not return */
        pcVar12 = (code *)SoftwareBreakpoint(1000,0xb96ed4);
        (*pcVar12)();
      }
      uVar37 = *(uint *)(*(long *)(lVar34 + 8) + (ulong)*puVar35 * 0x18 + 0x10);
      lVar20 = (ulong)(uVar37 >> 4) * 2;
      puVar32 = (ushort *)(*(long *)(lVar34 + 0x38) + lVar20 + 2);
      uVar37 = (uint)*(ushort *)(*(long *)(lVar34 + 0x38) + lVar20) +
               (uint)*puVar35 * (uVar37 & 0xf);
      if (puVar32 != (ushort *)0x0) {
        uVar29 = *(uint *)(param_1 + 0x3a8);
        do {
          uVar7 = (ushort)uVar37;
          bVar6 = *(byte *)(*(long *)(param_1 + 0x3c0) + (ulong)uVar7);
          uVar17 = (uint)bVar6;
          if (bVar6 < uVar29) {
            lVar34 = *(long *)(param_1 + 0x3a0);
            do {
              if ((uVar37 & 0xffff) == (uint)*(ushort *)(lVar34 + (ulong)uVar17 * 2)) {
                if (lVar34 + (ulong)uVar17 * 2 != lVar34 + (ulong)uVar29 * 2) goto LAB_00b96cb0;
                break;
              }
              uVar17 = uVar17 + 0x100;
            } while (uVar17 < uVar29);
          }
          *(char *)(*(long *)(param_1 + 0x3c0) + (ulong)uVar7) = (char)uVar29;
          uVar29 = *(uint *)(param_1 + 0x3a8);
          if (*(uint *)(param_1 + 0x3ac) <= uVar29) {
            FUN_00ffe354(param_1 + 0x3a0,param_1 + 0x3b0,0,2);
            uVar29 = *(uint *)(param_1 + 0x3a8);
          }
          *(ushort *)(*(long *)(param_1 + 0x3a0) + (ulong)uVar29 * 2) = uVar7;
          uVar29 = *(int *)(param_1 + 0x3a8) + 1;
          *(uint *)(param_1 + 0x3a8) = uVar29;
LAB_00b96cb0:
          uVar37 = (uint)*puVar32 + (uVar37 & 0xffff);
        } while ((*puVar32 != 0) && (puVar32 = puVar32 + 1, puVar32 != (ushort *)0x0));
      }
      puVar35 = puVar35 + 2;
    } while (puVar3 != puVar35);
  }
  if (local_90 != local_80) {
    free(local_90);
  }
  std::
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  ::_M_erase(a_Stack_30,local_20);
  if (local_60 != local_50) {
    free(local_60);
  }
  return;
LAB_00b96d48:
  psVar31 = psVar31 + 1;
  uVar15 = uVar27;
  uVar18 = (ulong)(ushort)(sVar8 + (short)uVar18);
  if (psVar31 == (short *)0x0) {
    if ((int)uVar27 == 0) {
LAB_00b96964:
      uVar24 = (ulong)(ushort)(*psVar26 + (short)uVar24);
      if ((*psVar26 == 0) || (psVar26 = psVar26 + 1, psVar26 == (short *)0x0)) goto LAB_00b96974;
      uVar18 = (ulong)*(ushort *)(plVar25[5] + uVar24 * 4);
      psVar31 = (short *)(plVar25[6] +
                         (ulong)*(uint *)(*(long *)(lVar34 + 8) + uVar18 * 0x18 + 8) * 2);
      uVar15 = (ulong)*(ushort *)(plVar25[5] + uVar24 * 4 + 2);
    }
    else {
LAB_00b96d54:
      psVar31 = (short *)(plVar25[6] +
                         (ulong)*(uint *)(*(long *)(lVar34 + 8) + uVar27 * 0x18 + 8) * 2);
      uVar15 = 0;
      uVar18 = uVar27;
    }
  }
  goto LAB_00b968f8;
}

