// 功能：功能未能确认；可见对 memmove、erase 的调用。
// rea decompile_all
// name: FUN_009b0a44
// address: 0x9b0a44
// body: available
// range: 0x9b0a44-0x9b1c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_009b0a44(long param_1,long param_2)

{
  uint *puVar1;
  int iVar2;
  byte bVar3;
  short sVar4;
  ushort uVar5;
  uint *puVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  char cVar10;
  ulong uVar11;
  long lVar12;
  _Rb_tree_node *p_Var13;
  long lVar14;
  ushort *puVar15;
  char *pcVar16;
  ulong uVar17;
  _Rb_tree_node *p_Var18;
  size_t sVar19;
  _Rb_tree_node *p_Var20;
  ulong *puVar21;
  code *pcVar22;
  long lVar23;
  uint uVar24;
  long *plVar25;
  long lVar26;
  uint uVar27;
  ulong *puVar28;
  uint uVar29;
  ulong *puVar30;
  char *pcVar31;
  ulong *puVar32;
  short *psVar33;
  ulong *local_248;
  char local_230;
  undefined1 local_21d;
  uint local_21c;
  long local_218;
  long local_210;
  undefined8 local_208;
  undefined1 *local_200;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined1 auStack_1f0 [16];
  void *local_1e0;
  undefined4 local_1d8;
  uint *local_1d0;
  uint local_1c8;
  undefined4 local_1c4;
  uint local_1c0 [4];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_1b0 [8];
  undefined4 local_1a8 [2];
  _Rb_tree_node *local_1a0;
  undefined4 *local_198;
  undefined4 *local_190;
  long local_188;
  uint *local_180;
  uint local_178;
  undefined4 local_174;
  uint local_170 [4];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_160 [8];
  undefined4 local_158 [2];
  _Rb_tree_node *local_150;
  undefined4 *local_148;
  undefined4 *local_140;
  long local_138;
  uint *local_130;
  uint local_128;
  undefined4 local_124;
  uint local_120 [4];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_110 [8];
  undefined4 local_108 [2];
  _Rb_tree_node *local_100;
  undefined4 *local_f8;
  undefined4 *local_f0;
  long local_e8;
  uint *local_e0;
  uint local_d8;
  undefined4 local_d4;
  uint local_d0 [4];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_c0 [8];
  undefined4 local_b8 [2];
  _Rb_tree_node *local_b0;
  undefined4 *local_a8;
  undefined4 *local_a0;
  long local_98;
  undefined1 *local_90;
  int local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  local_90 = auStack_80;
  local_218 = 0;
  local_84 = 4;
  local_210 = 0;
  local_88 = 0;
  pcVar22 = *(code **)(**(long **)(param_1 + 0x80) + 0xe8);
  if (pcVar22 == (code *)&LAB_00661620) {
    return '\0';
  }
  cVar9 = (*pcVar22)(*(long **)(param_1 + 0x80),param_2,&local_218,&local_210,&local_90,1);
  if (((cVar9 == '\0') && (local_218 != 0)) && (local_88 != 0)) {
    if (local_210 != 0) {
LAB_009b0b2c:
      cVar9 = '\0';
      local_230 = '\0';
      if (((uint)(*(long *)(local_218 + 0x48) - *(long *)(local_218 + 0x40) >> 3) < 2) &&
         ((uint)(*(long *)(local_210 + 0x48) - *(long *)(local_210 + 0x40) >> 3) < 2)) {
        local_198 = local_1a8;
        plVar25 = *(long **)(param_1 + 0x80);
        local_1d0 = local_1c0;
        local_148 = local_158;
        local_180 = local_170;
        local_1c4 = 4;
        local_174 = 4;
        local_1c8 = 0;
        local_1a8[0] = 0;
        local_1a0 = (_Rb_tree_node *)0x0;
        local_188 = 0;
        local_178 = 0;
        local_158[0] = 0;
        local_150 = (_Rb_tree_node *)0x0;
        local_138 = 0;
        lVar26 = *(long *)(param_1 + 0x90);
        local_190 = local_198;
        local_140 = local_148;
        local_248 = (ulong *)FUN_00a243c4(param_2);
        cVar10 = (**(code **)(*plVar25 + 0x278))(plVar25,local_248);
        local_230 = cVar9;
        if (cVar10 != '\0') {
          pcVar31 = (char *)local_248[5];
          pcVar16 = pcVar31 + (ulong)(uint)local_248[6] * 0x20;
          for (; pcVar31 != pcVar16; pcVar31 = pcVar31 + 0x20) {
            if ((*pcVar31 == '\0') && (iVar2 = *(int *)(pcVar31 + 4), iVar2 != 0)) {
              bVar3 = pcVar31[3];
              if ((bVar3 & 1) == 0) {
                FUN_009b06a8(iVar2,lVar26,&local_1d0);
              }
              else {
                if ((bVar3 & bVar3 >> 2 & 1) == 0) goto LAB_009b0d04;
                FUN_009b06a8(iVar2,lVar26,&local_180);
              }
            }
          }
          if ((local_1c8 != 0) || (local_188 != 0)) {
            if (local_248 != *(ulong **)(param_2 + 0x20)) {
              puVar28 = (ulong *)(*local_248 & 0xfffffffffffffff8);
              if ((puVar28 == (ulong *)0x0) || (((uint)*puVar28 >> 2 & 1) == 0)) {
                while ((*(ushort *)((long)puVar28 + 0x36) >> 2 & 1) != 0) {
                  puVar28 = (ulong *)(*puVar28 & 0xfffffffffffffff8);
                }
              }
              while ((*(ulong **)(param_2 + 0x20) != puVar28 &&
                     ((ushort)(*(short *)puVar28[3] - 0xcU) < 2))) {
                puVar28 = (ulong *)(*puVar28 & 0xfffffffffffffff8);
                if ((puVar28 == (ulong *)0x0) || (((uint)*puVar28 >> 2 & 1) == 0)) {
                  while ((*(ushort *)((long)puVar28 + 0x36) >> 2 & 1) != 0) {
                    puVar28 = (ulong *)(*puVar28 & 0xfffffffffffffff8);
                  }
                }
              }
              pcVar31 = (char *)puVar28[5];
              pcVar16 = pcVar31 + (ulong)(uint)puVar28[6] * 0x20;
              if (pcVar31 != pcVar16) {
                cVar9 = *pcVar31;
                if (cVar9 != '\f') {
                  puVar1 = local_1d0 + local_1c8;
LAB_009b10cc:
                  if (((cVar9 != '\0') || ((pcVar31[3] & 1U) == 0)) ||
                     (uVar24 = *(uint *)(pcVar31 + 4), uVar24 == 0)) goto LAB_009b10e0;
                  if (local_188 != 0) {
                    if (local_1a0 != (_Rb_tree_node *)0x0) {
                      p_Var20 = (_Rb_tree_node *)local_1a8;
                      p_Var13 = local_1a0;
                      do {
                        if (*(uint *)(p_Var13 + 0x20) < uVar24) {
                          p_Var18 = *(_Rb_tree_node **)(p_Var13 + 0x18);
                        }
                        else {
                          p_Var18 = *(_Rb_tree_node **)(p_Var13 + 0x10);
                          p_Var20 = p_Var13;
                        }
                        p_Var13 = p_Var18;
                      } while (p_Var18 != (_Rb_tree_node *)0x0);
                      if (p_Var20 != (_Rb_tree_node *)local_1a8) {
                        bVar8 = *(uint *)(p_Var20 + 0x20) <= uVar24;
                        goto LAB_009b113c;
                      }
                    }
                    goto LAB_009b10e0;
                  }
                  if (local_1d0 == puVar1) goto LAB_009b10e0;
                  uVar27 = *local_1d0;
                  puVar6 = local_1d0;
                  while (uVar24 != uVar27) {
                    puVar6 = puVar6 + 1;
                    if (puVar1 == puVar6) goto LAB_009b10e0;
                    uVar27 = *puVar6;
                  }
                  bVar8 = puVar1 != puVar6;
LAB_009b113c:
                  if (!bVar8) goto LAB_009b10e0;
                  uVar11 = (ulong)local_208 >> 8;
                  local_208 = CONCAT71((int7)uVar11,1);
                  cVar9 = FUN_00a5bf68(puVar28,0,&local_208);
                  if ((cVar9 != '\0') &&
                     (cVar9 = (**(code **)(*plVar25 + 0x270))(plVar25,puVar28), cVar9 == '\0')) {
                    pcVar31 = (char *)puVar28[5];
                    pcVar16 = pcVar31 + (ulong)(uint)puVar28[6] * 0x20;
                    if (pcVar31 != pcVar16) {
                      do {
                        if (*pcVar31 == '\0') {
                          uVar24 = *(uint *)(pcVar31 + 4);
                          uVar11 = (ulong)uVar24;
                          local_130 = (uint *)CONCAT44(local_130._4_4_,uVar24);
                          if (uVar24 != 0) {
                            if ((pcVar31[3] & 1U) == 0) {
                              FUN_009b06a8(uVar11,lVar26,&local_1d0);
                            }
                            else {
                              if (local_188 == 0) {
                                for (puVar1 = local_1d0; puVar1 != local_1d0 + local_1c8;
                                    puVar1 = puVar1 + 1) {
                                  if (uVar24 == *puVar1) {
                                    sVar19 = (long)(local_1d0 + local_1c8) - (long)(puVar1 + 1);
                                    if ((long)sVar19 >> 2 != 0) {
                                      memmove(puVar1,puVar1 + 1,sVar19);
                                      uVar11 = (ulong)local_130 & 0xffffffff;
                                    }
                                    local_1c8 = local_1c8 - 1;
                                    goto LAB_009b1244;
                                  }
                                }
                              }
                              else {
                                lVar12 = std::
                                         _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                         ::erase(a_Stack_1b0,(uint *)&local_130);
                                if (lVar12 == 0) {
LAB_009b1408:
                                  uVar11 = (ulong)local_130 & 0xffffffff;
                                }
                                else {
                                  uVar11 = (ulong)local_130 & 0xffffffff;
LAB_009b1244:
                                  if (0 < (int)uVar11) {
                                    if (lVar26 == 0) {
                    /* WARNING: Does not return */
                                      pcVar22 = (code *)SoftwareBreakpoint(1000,0x9b1424);
                                      (*pcVar22)();
                                    }
                                    lVar12 = (ulong)*(uint *)(*(long *)(lVar26 + 8) + uVar11 * 0x18
                                                             + 4) * 2;
                                    puVar15 = (ushort *)(*(long *)(lVar26 + 0x38) + lVar12 + 2);
                                    uVar24 = (uint)*(ushort *)(*(long *)(lVar26 + 0x38) + lVar12);
                                    if (uVar24 == 0) {
                                      puVar15 = (ushort *)0x0;
                                    }
                                    uVar24 = uVar24 + (int)uVar11 & 0xffff;
                                    do {
                                      do {
                                        if (puVar15 == (ushort *)0x0) goto LAB_009b1408;
                                        local_e0 = (uint *)CONCAT44(local_e0._4_4_,uVar24);
                                        if (local_188 == 0) {
                                          for (puVar1 = local_1d0; puVar1 != local_1d0 + local_1c8;
                                              puVar1 = puVar1 + 1) {
                                            if (uVar24 == *puVar1) {
                                              sVar19 = (long)(local_1d0 + local_1c8) -
                                                       (long)(puVar1 + 1);
                                              if ((long)sVar19 >> 2 != 0) {
                                                memmove(puVar1,puVar1 + 1,sVar19);
                                              }
                                              local_1c8 = local_1c8 - 1;
                                              break;
                                            }
                                          }
                                        }
                                        else {
                                          std::
                                          _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                          ::erase(a_Stack_1b0,(uint *)&local_e0);
                                        }
                                        uVar5 = *puVar15;
                                        uVar24 = uVar5 + uVar24 & 0xffff;
                                        puVar15 = puVar15 + 1;
                                      } while (uVar5 != 0);
                                      puVar15 = (ushort *)0x0;
                                    } while( true );
                                  }
                                }
                              }
                              FUN_009b06a8(uVar11,lVar26,&local_180);
                            }
                          }
                        }
                        pcVar31 = pcVar31 + 0x20;
                      } while (pcVar16 != pcVar31);
                    }
                    local_248 = puVar28;
                    goto LAB_009b0d60;
                  }
                  goto LAB_009b0d04;
                }
              }
            }
          }
LAB_009b0d60:
          if (local_248 != (ulong *)(param_2 + 0x18U)) {
            local_f8 = local_108;
            local_124 = 4;
            local_d4 = 4;
            local_a8 = local_b8;
            local_130 = local_120;
            puVar28 = (ulong *)(local_218 + 0x18);
            local_e0 = local_d0;
            local_128 = 0;
            local_108[0] = 0;
            local_100 = (_Rb_tree_node *)0x0;
            local_e8 = 0;
            local_d8 = 0;
            local_b8[0] = 0;
            local_b0 = (_Rb_tree_node *)0x0;
            local_98 = 0;
            puVar30 = *(ulong **)(local_218 + 0x20);
            puVar21 = (ulong *)(local_210 + 0x18);
            puVar32 = *(ulong **)(local_210 + 0x20);
            local_f0 = local_f8;
            local_a0 = local_a8;
            local_230 = '\0';
            if ((puVar30 != puVar28) && (bVar8 = false, puVar32 != puVar21)) {
              while( true ) {
                while ((puVar28 != puVar30 && ((ushort)(*(short *)puVar30[3] - 0xcU) < 2))) {
                  if (((uint)*puVar30 >> 2 & 1) == 0) {
                    while ((*(ushort *)((long)puVar30 + 0x36) >> 3 & 1) != 0) {
                      puVar30 = (ulong *)puVar30[1];
                    }
                  }
                  puVar30 = (ulong *)puVar30[1];
                }
                while( true ) {
                  if (puVar21 == puVar32) goto joined_r0x009b1564;
                  if (1 < (ushort)(*(short *)puVar32[3] - 0xcU)) break;
                  if (((uint)*puVar32 >> 2 & 1) == 0) {
                    while ((*(ushort *)((long)puVar32 + 0x36) >> 3 & 1) != 0) {
                      puVar32 = (ulong *)puVar32[1];
                    }
                  }
                  puVar32 = (ulong *)puVar32[1];
                }
                if ((puVar28 == puVar30) || (cVar9 = FUN_00a59df0(puVar30,puVar32,1), cVar9 == '\0')
                   ) break;
                pcVar22 = *(code **)(**(long **)(param_1 + 0x80) + 0x270);
                if ((pcVar22 != (code *)&LAB_00661724) &&
                   (cVar9 = (*pcVar22)(*(long **)(param_1 + 0x80),puVar30), cVar9 != '\0')) break;
                pcVar16 = (char *)puVar30[5];
                pcVar31 = pcVar16 + (ulong)(uint)puVar30[6] * 0x20;
                if (pcVar16 != pcVar31) {
                  cVar9 = *pcVar16;
                  if (cVar9 != '\f') {
                    do {
                      if ((cVar9 == '\0') && (uVar24 = *(uint *)(pcVar16 + 4), uVar24 != 0)) {
                        bVar3 = pcVar16[3];
                        if ((bVar3 & 1) == 0) {
                          if (local_e8 == 0) {
                            for (puVar1 = local_130; puVar1 != local_130 + local_128;
                                puVar1 = puVar1 + 1) {
                              if (uVar24 == *puVar1) {
                                bVar7 = local_130 + local_128 != puVar1;
                                goto LAB_009b15c0;
                              }
                            }
                          }
                          else if (local_100 != (_Rb_tree_node *)0x0) {
                            p_Var20 = (_Rb_tree_node *)local_108;
                            p_Var13 = local_100;
                            do {
                              if (*(uint *)(p_Var13 + 0x20) < uVar24) {
                                p_Var18 = *(_Rb_tree_node **)(p_Var13 + 0x18);
                              }
                              else {
                                p_Var18 = *(_Rb_tree_node **)(p_Var13 + 0x10);
                                p_Var20 = p_Var13;
                              }
                              p_Var13 = p_Var18;
                            } while (p_Var18 != (_Rb_tree_node *)0x0);
                            if (p_Var20 != (_Rb_tree_node *)local_108) {
                              bVar7 = *(uint *)(p_Var20 + 0x20) <= uVar24;
LAB_009b15c0:
                              if (bVar7) goto joined_r0x009b166c;
                            }
                          }
                          if (local_138 == 0) {
                            for (puVar1 = local_180; puVar1 != local_180 + local_178;
                                puVar1 = puVar1 + 1) {
                              if (uVar24 == *puVar1) {
                                if (local_180 + local_178 != puVar1) goto joined_r0x009b1564;
                                break;
                              }
                            }
                          }
                          else if (local_150 != (_Rb_tree_node *)0x0) {
                            p_Var20 = (_Rb_tree_node *)local_158;
                            p_Var13 = local_150;
                            do {
                              if (*(uint *)(p_Var13 + 0x20) < uVar24) {
                                p_Var18 = *(_Rb_tree_node **)(p_Var13 + 0x18);
                              }
                              else {
                                p_Var18 = *(_Rb_tree_node **)(p_Var13 + 0x10);
                                p_Var20 = p_Var13;
                              }
                              p_Var13 = p_Var18;
                            } while (p_Var18 != (_Rb_tree_node *)0x0);
                            if ((p_Var20 != (_Rb_tree_node *)local_158) &&
                               (*(uint *)(p_Var20 + 0x20) <= uVar24)) break;
                          }
                          if ((bVar3 >> 2 & 1) != 0) {
                            if (local_188 == 0) {
                              for (puVar1 = local_1d0; puVar1 != local_1d0 + local_1c8;
                                  puVar1 = puVar1 + 1) {
                                if (uVar24 == *puVar1) {
                                  bVar7 = local_1d0 + local_1c8 != puVar1;
                                  goto LAB_009b1654;
                                }
                              }
                            }
                            else if (local_1a0 != (_Rb_tree_node *)0x0) {
                              p_Var20 = (_Rb_tree_node *)local_1a8;
                              p_Var13 = local_1a0;
                              do {
                                if (*(uint *)(p_Var13 + 0x20) < uVar24) {
                                  p_Var18 = *(_Rb_tree_node **)(p_Var13 + 0x18);
                                }
                                else {
                                  p_Var18 = *(_Rb_tree_node **)(p_Var13 + 0x10);
                                  p_Var20 = p_Var13;
                                }
                                p_Var13 = p_Var18;
                              } while (p_Var18 != (_Rb_tree_node *)0x0);
                              if (p_Var20 != (_Rb_tree_node *)local_1a8) {
                                bVar7 = *(uint *)(p_Var20 + 0x20) <= uVar24;
LAB_009b1654:
                                if (bVar7) {
                                  pcVar16[3] = pcVar16[3] & 0xfb;
                                }
                              }
                            }
                          }
                        }
                        else {
                          if (local_188 == 0) {
                            for (puVar1 = local_1d0; puVar1 != local_1d0 + local_1c8;
                                puVar1 = puVar1 + 1) {
                              if (uVar24 == *puVar1) {
                                bVar7 = local_1d0 + local_1c8 != puVar1;
                                goto LAB_009b14f8;
                              }
                            }
                          }
                          else if (local_1a0 != (_Rb_tree_node *)0x0) {
                            p_Var20 = (_Rb_tree_node *)local_1a8;
                            p_Var13 = local_1a0;
                            do {
                              if (*(uint *)(p_Var13 + 0x20) < uVar24) {
                                p_Var18 = *(_Rb_tree_node **)(p_Var13 + 0x18);
                              }
                              else {
                                p_Var18 = *(_Rb_tree_node **)(p_Var13 + 0x10);
                                p_Var20 = p_Var13;
                              }
                              p_Var13 = p_Var18;
                            } while (p_Var18 != (_Rb_tree_node *)0x0);
                            if (p_Var20 != (_Rb_tree_node *)local_1a8) {
                              bVar7 = *(uint *)(p_Var20 + 0x20) <= uVar24;
LAB_009b14f8:
                              if (bVar7) break;
                            }
                          }
                          if (local_138 == 0) {
                            for (puVar1 = local_180; puVar1 != local_180 + local_178;
                                puVar1 = puVar1 + 1) {
                              if (uVar24 == *puVar1) {
                                bVar7 = local_180 + local_178 != puVar1;
                                goto LAB_009b1540;
                              }
                            }
                          }
                          else if (local_150 != (_Rb_tree_node *)0x0) {
                            p_Var20 = (_Rb_tree_node *)local_158;
                            p_Var13 = local_150;
                            do {
                              if (*(uint *)(p_Var13 + 0x20) < uVar24) {
                                p_Var18 = *(_Rb_tree_node **)(p_Var13 + 0x18);
                              }
                              else {
                                p_Var18 = *(_Rb_tree_node **)(p_Var13 + 0x10);
                                p_Var20 = p_Var13;
                              }
                              p_Var13 = p_Var18;
                            } while (p_Var18 != (_Rb_tree_node *)0x0);
                            if (p_Var20 != (_Rb_tree_node *)local_158) {
                              bVar7 = *(uint *)(p_Var20 + 0x20) <= uVar24;
LAB_009b1540:
                              if ((bVar7) && ((bVar3 & bVar3 >> 2 & 1) == 0)) break;
                            }
                          }
                        }
                      }
joined_r0x009b166c:
                      if (pcVar16 + 0x20 == pcVar31) goto LAB_009b1670;
                      pcVar16 = pcVar16 + 0x20;
                      cVar9 = *pcVar16;
                      if (cVar9 == '\f') break;
                    } while( true );
                  }
                  break;
                }
LAB_009b1670:
                local_21d = 1;
                cVar9 = FUN_00a5bf68(puVar30,0,&local_21d);
                if (cVar9 == '\0') break;
                pcVar31 = (char *)puVar30[5];
                pcVar16 = pcVar31 + (ulong)(uint)puVar30[6] * 0x20;
                if (pcVar31 != pcVar16) {
                  do {
                    if ((((*pcVar31 == '\0') && ((pcVar31[3] & 1U) == 0)) &&
                        (((byte)pcVar31[3] >> 2 & 1) != 0)) &&
                       (local_21c = *(uint *)(pcVar31 + 4), local_21c != 0)) {
                      if (local_98 == 0) {
                        for (puVar1 = local_e0; puVar1 != local_e0 + local_d8; puVar1 = puVar1 + 1)
                        {
                          if (local_21c == *puVar1) {
                            bVar8 = local_e0 + local_d8 != puVar1;
                            goto LAB_009b18f0;
                          }
                        }
                      }
                      else if (local_b0 != (_Rb_tree_node *)0x0) {
                        p_Var20 = (_Rb_tree_node *)local_b8;
                        p_Var13 = local_b0;
                        do {
                          if (*(uint *)(p_Var13 + 0x20) < local_21c) {
                            p_Var18 = *(_Rb_tree_node **)(p_Var13 + 0x18);
                          }
                          else {
                            p_Var18 = *(_Rb_tree_node **)(p_Var13 + 0x10);
                            p_Var20 = p_Var13;
                          }
                          p_Var13 = p_Var18;
                        } while (p_Var18 != (_Rb_tree_node *)0x0);
                        if (p_Var20 != (_Rb_tree_node *)local_b8) {
                          bVar8 = *(uint *)(p_Var20 + 0x20) <= local_21c;
LAB_009b18f0:
                          if (bVar8) {
                            if ((int)local_21c < 1) {
                              if (local_e8 == 0) {
                                for (puVar1 = local_130; puVar1 != local_130 + local_128;
                                    puVar1 = puVar1 + 1) {
                                  if (local_21c == *puVar1) {
                                    sVar19 = (long)(local_130 + local_128) - (long)(puVar1 + 1);
                                    if ((long)sVar19 >> 2 != 0) {
                                      memmove(puVar1,puVar1 + 1,sVar19);
                                    }
                                    local_128 = local_128 - 1;
                                    break;
                                  }
                                }
                              }
                              else {
                                std::
                                _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                ::erase(a_Stack_110,&local_21c);
                              }
                            }
                            else {
                              lVar26 = *(long *)(param_1 + 0x90);
                              if (lVar26 == 0) {
                    /* WARNING: Does not return */
                                pcVar22 = (code *)SoftwareBreakpoint(1000,0x9b1ad0);
                                (*pcVar22)();
                              }
                              uVar27 = 0;
                              uVar29 = 0;
                              lVar23 = *(long *)(lVar26 + 8);
                              lVar14 = *(long *)(lVar26 + 0x38);
                              uVar24 = *(uint *)(lVar23 + (ulong)local_21c * 0x18 + 0x10);
                              lVar12 = (ulong)(uVar24 >> 4) * 2;
                              uVar11 = (ulong)(ushort)(*(short *)(lVar14 + lVar12) +
                                                      (short)local_21c * ((ushort)uVar24 & 0xf));
                              psVar33 = (short *)(lVar14 + lVar12 + 2);
                              while (psVar33 != (short *)0x0) {
                                uVar5 = *(ushort *)(*(long *)(lVar26 + 0x30) + uVar11 * 4);
                                uVar29 = (uint)*(ushort *)
                                                (*(long *)(lVar26 + 0x30) + uVar11 * 4 + 2);
                                if (uVar5 != 0) {
                                  puVar15 = (ushort *)
                                            (lVar14 + (ulong)*(uint *)(lVar23 + (ulong)(uint)uVar5 *
                                                                                0x18 + 8) * 2);
                                  uVar27 = (uint)uVar5;
                                  if (puVar15 != (ushort *)0x0) goto LAB_009b197c;
                                  if (uVar29 != 0) {
                                    puVar15 = (ushort *)
                                              (lVar14 + (ulong)*(uint *)(lVar23 + (ulong)uVar29 *
                                                                                  0x18 + 8) * 2);
                                    uVar27 = uVar29;
                                    if (puVar15 != (ushort *)0x0) {
                                      uVar29 = 0;
                                      goto LAB_009b197c;
                                    }
                                  }
                                  uVar29 = 0;
                                }
                                sVar4 = *psVar33;
                                uVar11 = (ulong)(ushort)(sVar4 + (short)uVar11);
                                psVar33 = psVar33 + 1;
                                if (sVar4 == 0) {
                                  psVar33 = (short *)0x0;
                                }
                              }
                              puVar15 = (ushort *)0x0;
LAB_009b197c:
                              while (psVar33 != (short *)0x0) {
                                local_208 = CONCAT44(local_208._4_4_,uVar27);
                                if (local_e8 == 0) {
                                  for (puVar1 = local_130; puVar1 != local_130 + local_128;
                                      puVar1 = puVar1 + 1) {
                                    if (uVar27 == *puVar1) {
                                      sVar19 = (long)(local_130 + local_128) - (long)(puVar1 + 1);
                                      if ((long)sVar19 >> 2 != 0) {
                                        memmove(puVar1,puVar1 + 1,sVar19);
                                      }
                                      local_128 = local_128 - 1;
                                      break;
                                    }
                                  }
                                }
                                else {
                                  std::
                                  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                                  ::erase(a_Stack_110,(uint *)&local_208);
                                }
                                uVar5 = *puVar15;
                                puVar15 = puVar15 + 1;
                                uVar27 = uVar5 + uVar27 & 0xffff;
                                if ((uVar5 == 0) || (puVar15 == (ushort *)0x0)) {
                                  if (uVar29 == 0) {
                                    uVar11 = (ulong)(ushort)(*psVar33 + (short)uVar11);
                                    if (*psVar33 == 0) {
                                      psVar33 = (short *)0x0;
                                      puVar15 = (ushort *)0x0;
                                    }
                                    else {
                                      psVar33 = psVar33 + 1;
                                      puVar15 = (ushort *)0x0;
                                      if (psVar33 != (short *)0x0) {
                                        uVar27 = (uint)*(ushort *)
                                                        (*(long *)(lVar26 + 0x30) + uVar11 * 4);
                                        uVar29 = (uint)*(ushort *)
                                                        (*(long *)(lVar26 + 0x30) + uVar11 * 4 + 2);
                                        puVar15 = (ushort *)
                                                  (*(long *)(lVar26 + 0x38) +
                                                  (ulong)*(uint *)(*(long *)(lVar26 + 8) +
                                                                   (ulong)uVar27 * 0x18 + 8) * 2);
                                      }
                                    }
                                  }
                                  else {
                                    puVar15 = (ushort *)
                                              (*(long *)(lVar26 + 0x38) +
                                              (ulong)*(uint *)(*(long *)(lVar26 + 8) +
                                                               (ulong)uVar29 * 0x18 + 8) * 2);
                                    uVar27 = uVar29;
                                    uVar29 = 0;
                                  }
                                }
                                else {
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    pcVar31 = pcVar31 + 0x20;
                  } while (pcVar16 != pcVar31);
                  pcVar31 = (char *)puVar30[5];
                  pcVar16 = pcVar31 + (ulong)(uint)puVar30[6] * 0x20;
                  for (; pcVar31 != pcVar16; pcVar31 = pcVar31 + 0x20) {
                    if (((*pcVar31 == '\0') && (bVar3 = pcVar31[3], (bVar3 & 1) != 0)) &&
                       (((bVar3 & bVar3 >> 2 & 1) == 0 && (iVar2 = *(int *)(pcVar31 + 4), 0 < iVar2)
                        ))) {
                      FUN_009b06a8(iVar2,*(undefined8 *)(param_1 + 0x90),&local_130);
                      FUN_009b06a8(iVar2,*(undefined8 *)(param_1 + 0x90),&local_e0);
                    }
                  }
                }
                if (((uint)*puVar30 >> 2 & 1) == 0) {
                  while ((*(ushort *)((long)puVar30 + 0x36) >> 3 & 1) != 0) {
                    puVar30 = (ulong *)puVar30[1];
                  }
                }
                puVar30 = (ulong *)puVar30[1];
                if (((uint)*puVar32 >> 2 & 1) == 0) {
                  while ((*(ushort *)((long)puVar32 + 0x36) >> 3 & 1) != 0) {
                    puVar32 = (ulong *)puVar32[1];
                  }
                }
                puVar32 = (ulong *)puVar32[1];
                if ((puVar28 == puVar30) || (bVar8 = true, puVar21 == puVar32)) goto LAB_009b0eb8;
              }
joined_r0x009b1564:
              local_230 = '\0';
              if (!bVar8) goto LAB_009b0cc0;
LAB_009b0eb8:
              puVar28 = *(ulong **)(local_218 + 0x20);
              if ((puVar28 != puVar30) && (puVar30 != local_248)) {
                if (param_2 != local_218) {
                  thunk_FUN_00a24168(param_2 + 0x10,local_218 + 0x10,puVar28,puVar30);
                }
                if ((puVar28 != puVar30) && (local_248 != puVar30)) {
                  uVar11 = *puVar30;
                  *(ulong **)((*puVar28 & 0xfffffffffffffff8) + 8) = puVar30;
                  *puVar30 = *puVar30 & 7 | *puVar28 & 0xfffffffffffffff8;
                  uVar17 = *local_248;
                  *(ulong **)((uVar11 & 0xfffffffffffffff8) + 8) = local_248;
                  *puVar28 = *puVar28 & 7 | uVar17 & 0xfffffffffffffff8;
                  *(ulong **)((uVar17 & 0xfffffffffffffff8) + 8) = puVar28;
                  *local_248 = *local_248 & 7 | uVar11 & 0xfffffffffffffff8;
                }
              }
              lVar26 = local_210 + 0x10;
              puVar28 = *(ulong **)(local_210 + 0x20);
              lVar12 = local_218;
              while (local_218 = lVar12, puVar28 != puVar32) {
                puVar30 = (ulong *)puVar28[1];
                FUN_00a24118(lVar26,puVar28);
                puVar21 = (ulong *)puVar28[1];
                uVar11 = *puVar28;
                *puVar21 = *puVar21 & 7 | uVar11 & 0xfffffffffffffff8;
                *(ulong **)((uVar11 & 0xfffffffffffffff8) + 8) = puVar21;
                puVar28[1] = 0;
                *puVar28 = *puVar28 & 7;
                FUN_00a24174(lVar26,puVar28);
                lVar12 = local_218;
                puVar28 = puVar30;
              }
              if (*(char *)(param_1 + 0x7b) != '\0') {
                local_1f4 = 8;
                local_208 = 0;
                local_1f8 = 0;
                local_1e0 = (void *)0x0;
                local_1d8 = 0;
                local_200 = auStack_1f0;
                FUN_00a256e4(lVar12);
                FUN_00a0d228(&local_208,lVar12);
                free(local_1e0);
                if (local_200 != auStack_1f0) {
                  free(local_200);
                }
                lVar26 = local_210;
                local_1f4 = 8;
                local_208 = 0;
                local_1f8 = 0;
                local_1e0 = (void *)0x0;
                local_1d8 = 0;
                local_200 = auStack_1f0;
                FUN_00a256e4(local_210);
                FUN_00a0d228(&local_208,lVar26);
                free(local_1e0);
                if (local_200 != auStack_1f0) {
                  free(local_200);
                }
              }
              do {
                cVar9 = '\x01';
                bVar8 = (bool)ExclusiveMonitorPass(0x13baa78,0x10);
                if (bVar8) {
                  cVar9 = ExclusiveMonitorsStatus();
                  DAT_013baa78 = DAT_013baa78 + 1;
                }
              } while (cVar9 != '\0');
              local_230 = cVar10;
              if (DAT_013baa7c == '\0') {
                FUN_01002ae4();
LAB_009b0cc0:
              }
            }
            std::
            _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            ::_M_erase(a_Stack_c0,local_b0);
            if (local_e0 != local_d0) {
              free(local_e0);
            }
            std::
            _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            ::_M_erase(a_Stack_110,local_100);
            if (local_130 != local_120) {
              free(local_130);
            }
          }
        }
LAB_009b0d04:
        std::
        _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        ::_M_erase(a_Stack_160,local_150);
        if (local_180 != local_170) {
          free(local_180);
        }
        std::
        _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        ::_M_erase(a_Stack_1b0,local_1a0);
        if (local_1d0 != local_1c0) {
          free(local_1d0);
        }
      }
      goto LAB_009b0b0c;
    }
    plVar25 = *(long **)(param_2 + 0x58);
    if (plVar25 == *(long **)(param_2 + 0x60)) {
LAB_009b0ca0:
      local_210 = 0;
    }
    else {
      local_210 = *plVar25;
      while (local_218 == local_210) {
        plVar25 = plVar25 + 1;
        if (*(long **)(param_2 + 0x60) == plVar25) goto LAB_009b0ca0;
        local_210 = *plVar25;
      }
      if (local_210 != 0) goto LAB_009b0b2c;
    }
  }
  local_230 = '\0';
LAB_009b0b0c:
  if (local_90 != auStack_80) {
    free(local_90);
  }
  return local_230;
LAB_009b10e0:
  pcVar31 = pcVar31 + 0x20;
  if ((pcVar16 == pcVar31) || (cVar9 = *pcVar31, cVar9 == '\f')) goto LAB_009b0d60;
  goto LAB_009b10cc;
}

