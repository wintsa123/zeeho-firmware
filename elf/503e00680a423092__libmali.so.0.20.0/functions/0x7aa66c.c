// 功能：功能未能确认；可见对 std::__throw_length_error、memmove 的调用。
// rea decompile_all
// name: FUN_007aa66c
// address: 0x7aa66c
// body: available
// range: 0x7aa66c-0x7accff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7ab8c8 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x7abda4 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_007aa66c(long param_1)

{
  char *pcVar1;
  undefined1 *puVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  long *plVar6;
  long *plVar7;
  bool bVar8;
  char cVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  size_t sVar16;
  long *plVar17;
  long lVar18;
  ushort *puVar19;
  undefined8 uVar20;
  ulong *puVar21;
  uint uVar22;
  ulong uVar23;
  undefined8 *puVar24;
  code *pcVar25;
  ulong *puVar26;
  long *plVar27;
  char *pcVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  undefined4 uVar32;
  ulong uVar33;
  long lVar34;
  uint uVar35;
  undefined8 *puVar36;
  short *psVar37;
  uint uVar38;
  ulong *puVar39;
  ulong *puVar40;
  long lVar41;
  ulong *local_288;
  uint local_274;
  long local_270;
  int local_258;
  int local_254;
  ulong local_228;
  ulong local_220;
  ulong local_218;
  ulong local_210;
  int local_1f8;
  long *local_1f0;
  long *local_1d8;
  ulong local_1d0;
  ulong uStack_1c8;
  ulong local_1c0;
  ulong local_1b8;
  long *local_1b0;
  undefined4 local_1a8;
  undefined4 local_1a4;
  long local_1a0 [2];
  ulong *local_190;
  uint local_188;
  uint local_184;
  ulong local_180 [4];
  undefined1 *local_160;
  undefined8 local_158;
  undefined1 local_150 [64];
  ulong *local_110;
  undefined8 local_108;
  ulong auStack_100 [8];
  ulong *local_c0;
  undefined8 local_b8;
  ulong local_b0 [8];
  long *local_70;
  undefined8 local_68;
  int local_60;
  undefined4 uStack_5c;
  undefined1 local_58 [8];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  local_50 [8];
  undefined4 local_48 [2];
  _Rb_tree_node *local_40;
  undefined4 *local_38;
  undefined4 *local_30;
  undefined8 local_28;
  
  FUN_007a89ec(param_1,param_1 + 0x170,0);
  lVar18 = *(long *)(param_1 + 0x38);
  if (*(long *)(param_1 + 0x30) == lVar18) {
    lVar41 = lVar18;
  }
  else {
    lVar18 = *(long *)(param_1 + 0x30) +
             (long)*(int *)(*(long *)(*(long *)(param_1 + 0x2a0) + 0xa8) + 0x1c) * 0x128;
    *(byte *)(lVar18 + 0xfd) = *(byte *)(lVar18 + 0xfd) | 2;
    uVar31 = *(uint *)(param_1 + 0x2d0);
    if (*(uint *)(param_1 + 0x2d4) <= uVar31) {
      FUN_00ffe354(param_1 + 0x2c8,param_1 + 0x2d8,0,8);
      uVar31 = *(uint *)(param_1 + 0x2d0);
    }
    *(long *)(*(long *)(param_1 + 0x2c8) + (ulong)uVar31 * 8) = lVar18;
    lVar18 = *(long *)(param_1 + 0x38);
    *(int *)(param_1 + 0x2d0) = *(int *)(param_1 + 0x2d0) + 1;
    lVar41 = *(long *)(param_1 + 0x30);
  }
  lVar18 = lVar18 - lVar41 >> 3;
  uVar33 = lVar18 * 0x14c1bacf914c1bad;
  local_190 = local_180;
  local_188 = 0;
  local_184 = 4;
  if (0x1fffffffffffffff < uVar33) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  puVar36 = *(undefined8 **)(param_1 + 0x2b0);
  if ((ulong)(*(long *)(param_1 + 0x2c0) - (long)puVar36 >> 3) < uVar33) {
    sVar16 = *(long *)(param_1 + 0x2b8) - (long)puVar36;
    if (uVar33 == 0) {
      puVar11 = (undefined8 *)0x0;
      uVar33 = 0;
    }
    else {
      uVar33 = lVar18 * -0x59f22983759f2298;
      puVar11 = operator_new(uVar33);
    }
    if ((long)sVar16 >> 3 != 0) {
      memmove(puVar11,puVar36,sVar16);
    }
    if (*(void **)(param_1 + 0x2b0) != (void *)0x0) {
      operator_delete(*(void **)(param_1 + 0x2b0));
    }
    uVar31 = *(uint *)(param_1 + 0x2d0);
    *(undefined8 **)(param_1 + 0x2b0) = puVar11;
    *(size_t *)(param_1 + 0x2b8) = (long)puVar11 + sVar16;
    *(ulong *)(param_1 + 0x2c0) = (long)puVar11 + uVar33;
    puVar36 = puVar11;
  }
  else {
    uVar31 = *(uint *)(param_1 + 0x2d0);
  }
  if (uVar31 != 0) {
    local_274 = 0;
    local_258 = 0;
    local_254 = 0;
    local_288 = (ulong *)0x0;
    local_1f8 = 0;
LAB_007aa7b8:
    puVar39 = local_288;
    if ((local_254 == 0) && (local_258 == 0)) {
LAB_007aa854:
      local_1f0 = *(long **)(*(long *)(param_1 + 0x2c8) + (ulong)uVar31 * 8 + -8);
      *(uint *)(param_1 + 0x2d0) = uVar31 - 1;
      if (local_1f0 == (long *)0x0) goto LAB_007ab098;
      local_b8 = (ulong *)&DAT_400000000;
      if (*(int *)(param_1 + 0x358) == 0) {
        local_258 = 0;
        local_254 = 0;
        local_c0 = local_b0;
      }
      else {
        local_258 = 0;
        lVar18 = param_1 + 0x360;
        local_254 = 0;
        do {
          local_b8 = (ulong *)&DAT_400000000;
          local_68 = &DAT_400000000;
          local_48[0] = 0;
          local_40 = (_Rb_tree_node *)0x0;
          local_28 = 0;
          puVar39 = (ulong *)local_1f0[4];
          puVar21 = puVar39 + (ulong)*(uint *)(local_1f0 + 5) * 2;
          local_c0 = local_b0;
          local_70 = (long *)&local_60;
          local_38 = local_48;
          local_30 = local_48;
          for (; puVar39 != puVar21; puVar39 = puVar39 + 2) {
            if (((*puVar39 >> 1 & 3) == 0) && ((int)puVar39[1] != 0)) {
              FUN_007aa304(*puVar39 & 0xfffffffffffffff8,(int)puVar39[1],lVar18,&local_70,&local_c0,
                           *(undefined8 *)(param_1 + 0x18));
            }
          }
          lVar41 = *local_1f0;
          if (lVar41 != 0) {
            do {
              sVar5 = *(short *)(lVar41 + 0x18);
              if (sVar5 == 0xd2) {
                lVar10 = *(long *)(lVar41 + 0x20);
                uVar22 = (uint)*(ushort *)(lVar41 + 0x38);
                lVar34 = (ulong)(uVar22 - 1) * 0x28;
                uVar31 = uVar22;
                if (*(char *)(*(long *)(*(long *)(lVar10 + lVar34) + 0x28) +
                             (ulong)*(uint *)(lVar10 + lVar34 + 8) * 0x10) == 'x') {
                  uVar31 = uVar22 - 1;
                }
                if (uVar31 != 4) {
                  uVar22 = 4;
                  do {
                    lVar34 = *(long *)(*(long *)(lVar10 + (ulong)uVar22 * 0x28) + 0x50);
                    puVar36 = *(undefined8 **)(lVar34 + 0x18);
                    if (0x40 < *(uint *)(lVar34 + 0x20)) {
                      puVar36 = (undefined8 *)*puVar36;
                    }
                    uVar38 = (uint)((ulong)puVar36 >> 3) & 0x1fff;
                    uVar29 = uVar22 + 1;
                    if (((uint)puVar36 & 7) - 2 < 3) {
                      if (((ulong)puVar36 >> 3 & 0x1fff) != 0) {
                        uVar35 = uVar29;
                        while( true ) {
                          iVar30 = *(int *)(*(long *)(lVar10 + (ulong)uVar35 * 0x28) + 0x4c);
                          if (0 < iVar30) {
                            FUN_007aa304(local_1f0,iVar30,lVar18,&local_70,&local_c0,
                                         *(undefined8 *)(param_1 + 0x18));
                          }
                          if (uVar35 == uVar38 + uVar22) break;
                          lVar10 = *(long *)(lVar41 + 0x20);
                          uVar35 = uVar35 + 1;
                        }
                        goto LAB_007aad74;
                      }
                    }
                    else {
LAB_007aad74:
                      uVar29 = uVar38 + uVar29;
                    }
                    if (uVar31 == uVar29) goto LAB_007aa948;
                    lVar10 = *(long *)(lVar41 + 0x20);
                    uVar22 = uVar29;
                  } while( true );
                }
              }
              else if (((sVar5 < 0) &&
                       (psVar37 = *(short **)
                                   (*(long *)(*(long *)(param_1 + 0x10) + 8) +
                                    (-(ulong)((uint)~(int)sVar5 >> 0x1f) & 0xffffffc000000000 |
                                    (ulong)(uint)~(int)sVar5 << 6) + 0x20), psVar37 != (short *)0x0)
                       ) && (sVar5 = *psVar37, sVar5 != 0)) {
                do {
                  FUN_007aa304(local_1f0,sVar5,lVar18,&local_70,&local_c0,
                               *(undefined8 *)(param_1 + 0x18));
                  psVar37 = psVar37 + 1;
                  sVar5 = *psVar37;
                } while (sVar5 != 0);
                uVar22 = (uint)*(ushort *)(lVar41 + 0x38);
              }
              else {
LAB_007aa948:
                uVar22 = (uint)*(ushort *)(lVar41 + 0x38);
              }
            } while ((uVar22 != 0) &&
                    (plVar27 = (long *)(lVar41 + 0x20), lVar10 = (ulong)(uVar22 - 1) * 0x28,
                    lVar41 = *(long *)(*plVar27 + lVar10),
                    *(char *)(*(long *)(lVar41 + 0x28) +
                             (ulong)*(uint *)(*plVar27 + lVar10 + 8) * 0x10) == 'x'));
          }
          iVar30 = (uint)local_b8;
          std::
          _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          ::_M_erase(local_50,local_40);
          if (local_70 != (long *)&local_60) {
            free(local_70);
          }
          if (iVar30 == 0) {
            if (local_c0 != local_b0) {
              free(local_c0);
            }
            break;
          }
          local_68 = local_58;
          iVar30 = (uint)local_b8;
          local_60 = 0;
          uStack_5c = 4;
          local_70 = local_1f0;
          if ((uint)local_b8 == 0) {
            if (local_274 != 0) goto LAB_007aa9cc;
LAB_007aae48:
            uVar31 = local_274 * 2 - 1;
            uVar31 = uVar31 | uVar31 >> 1;
            uVar31 = uVar31 | uVar31 >> 2;
            uVar31 = uVar31 | uVar31 >> 4;
            uVar31 = uVar31 | uVar31 >> 8;
            uVar31 = (uVar31 | uVar31 >> 0x10) + 1;
            if (uVar31 < 0x40) {
              uVar31 = 0x40;
            }
            uVar33 = (ulong)uVar31;
            puVar39 = operator_new(uVar33 * 0x28);
            if (local_288 == (ulong *)0x0) {
              for (puVar21 = puVar39; puVar21 != puVar39 + uVar33 * 5; puVar21 = puVar21 + 5) {
                if (puVar21 != (ulong *)0x0) {
                  *puVar21 = 0xfffffffffffffff8;
                }
              }
              local_254 = 1;
            }
            else {
              for (puVar21 = puVar39; puVar21 != puVar39 + uVar33 * 5; puVar21 = puVar21 + 5) {
                if (puVar21 != (ulong *)0x0) {
                  *puVar21 = 0xfffffffffffffff8;
                }
              }
              if (local_288 + (ulong)local_274 * 5 == local_288) {
                local_254 = 1;
              }
              else {
                local_254 = 0;
                puVar21 = local_288;
                do {
                  uVar33 = *puVar21;
                  if ((uVar33 != 0xfffffffffffffff8) && (uVar33 != 0xfffffffffffffff0)) {
                    uVar22 = ((uint)(uVar33 >> 4) & 0xfffffff ^ (uint)uVar33 >> 9) & uVar31 - 1;
                    puVar40 = puVar39 + (ulong)uVar22 * 5;
                    uVar23 = puVar39[(ulong)uVar22 * 5];
                    if ((uVar33 != uVar23) && (uVar23 != 0xfffffffffffffff8)) {
                      iVar30 = 1;
                      puVar26 = (ulong *)0x0;
                      do {
                        if ((puVar26 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                          puVar26 = puVar40;
                        }
                        uVar22 = uVar22 + iVar30;
                        iVar30 = iVar30 + 1;
                        uVar22 = uVar22 & uVar31 - 1;
                        puVar40 = puVar39 + (ulong)uVar22 * 5;
                        uVar23 = puVar39[(ulong)uVar22 * 5];
                        if (uVar33 == uVar23) goto LAB_007aaf54;
                      } while (uVar23 != 0xfffffffffffffff8);
                      if (puVar26 != (ulong *)0x0) {
                        puVar40 = puVar26;
                      }
                    }
LAB_007aaf54:
                    *puVar40 = uVar33;
                    puVar40[1] = (ulong)(puVar40 + 3);
                    *(undefined4 *)(puVar40 + 2) = 0;
                    *(undefined4 *)((long)puVar40 + 0x14) = 4;
                    if ((int)puVar21[2] != 0) {
                      FUN_0060d0cc(puVar40 + 1,puVar21 + 1);
                    }
                    local_254 = local_254 + 1;
                    if ((ulong *)puVar21[1] != puVar21 + 3) {
                      free((ulong *)puVar21[1]);
                    }
                  }
                  puVar21 = puVar21 + 5;
                } while (local_288 + (ulong)local_274 * 5 != puVar21);
                local_254 = local_254 + 1;
              }
              operator_delete(local_288);
            }
            uVar33 = (ulong)(uVar31 - 1 &
                            ((uint)((ulong)local_70 >> 4) & 0xfffffff ^ (uint)local_70 >> 9));
            puVar40 = puVar39 + uVar33 * 5;
            plVar27 = (long *)puVar39[uVar33 * 5];
            if (local_70 == plVar27) {
LAB_007ab390:
              local_258 = 0;
              puVar21 = puVar40;
              local_288 = puVar39;
              local_274 = uVar31;
LAB_007ab004:
              puVar40 = puVar21;
              if (plVar27 != (long *)&DAT_fffffffffffffff8) {
                local_258 = local_258 + -1;
              }
            }
            else {
              if (plVar27 != (long *)&DAT_fffffffffffffff8) {
                iVar30 = 1;
                puVar21 = (ulong *)0x0;
                do {
                  if ((puVar21 == (ulong *)0x0) && (plVar27 == (long *)&DAT_fffffffffffffff0)) {
                    puVar21 = puVar40;
                  }
                  uVar22 = (int)uVar33 + iVar30;
                  iVar30 = iVar30 + 1;
                  uVar33 = (ulong)(uVar22 & uVar31 - 1);
                  puVar40 = puVar39 + uVar33 * 5;
                  plVar27 = (long *)puVar39[uVar33 * 5];
                  if (local_70 == plVar27) goto LAB_007ab390;
                } while (plVar27 != (long *)&DAT_fffffffffffffff8);
LAB_007ab800:
                if (puVar21 != (ulong *)0x0) {
                  plVar27 = (long *)*puVar21;
                  local_258 = 0;
                  local_288 = puVar39;
                  local_274 = uVar31;
                  goto LAB_007ab004;
                }
              }
LAB_007ab7b4:
              local_258 = 0;
              local_288 = puVar39;
              local_274 = uVar31;
            }
            *puVar40 = (ulong)local_70;
            *(undefined4 *)(puVar40 + 2) = 0;
            *(undefined4 *)((long)puVar40 + 0x14) = 4;
            puVar40[1] = (ulong)(puVar40 + 3);
            if (local_60 != 0) {
              FUN_0060d0cc(puVar40 + 1,&local_68);
            }
          }
          else {
            uVar33 = (ulong)local_b8 & 0xffffffff;
            if (4 < uVar33) {
              FUN_00ffe354(&local_68,local_68,uVar33,4);
              uVar33 = (ulong)local_b8 & 0xffffffff;
            }
            if (uVar33 != 0) {
              memcpy(local_68,local_c0,uVar33 << 2);
            }
            local_60 = iVar30;
            if (local_274 == 0) goto LAB_007aae48;
LAB_007aa9cc:
            uVar22 = local_274 - 1;
            uVar31 = uVar22 & ((uint)((ulong)local_70 >> 4) & 0xfffffff ^ (uint)local_70 >> 9);
            puVar39 = local_288 + (ulong)uVar31 * 5;
            plVar27 = (long *)local_288[(ulong)uVar31 * 5];
            if (local_70 != plVar27) {
              if (plVar27 == (long *)&DAT_fffffffffffffff8) {
LAB_007aafc8:
                puVar21 = puVar39;
              }
              else {
                iVar30 = 1;
                puVar21 = (ulong *)0x0;
                do {
                  if ((puVar21 == (ulong *)0x0) && (plVar27 == (long *)&DAT_fffffffffffffff0)) {
                    puVar21 = puVar39;
                  }
                  uVar31 = uVar31 + iVar30;
                  iVar30 = iVar30 + 1;
                  uVar31 = uVar31 & uVar22;
                  puVar39 = local_288 + (ulong)uVar31 * 5;
                  plVar27 = (long *)local_288[(ulong)uVar31 * 5];
                  if (local_70 == plVar27) goto LAB_007aa9f8;
                } while (plVar27 != (long *)&DAT_fffffffffffffff8);
                if (puVar21 == (ulong *)0x0) goto LAB_007aafc8;
              }
              local_254 = local_254 + 1;
              if (local_274 * 3 <= (uint)(local_254 * 4)) goto LAB_007aae48;
              if (local_274 >> 3 < (local_274 - local_258) - local_254) {
                plVar27 = (long *)*puVar21;
                goto LAB_007ab004;
              }
              uVar22 = uVar22 | uVar22 >> 1;
              uVar22 = uVar22 | uVar22 >> 2;
              uVar22 = uVar22 | uVar22 >> 4;
              uVar22 = uVar22 | uVar22 >> 8;
              uVar31 = (uVar22 | uVar22 >> 0x10) + 1;
              if (uVar31 < 0x40) {
                uVar31 = 0x40;
              }
              uVar33 = (ulong)uVar31;
              puVar39 = operator_new(uVar33 * 0x28);
              if (local_288 == (ulong *)0x0) {
                for (puVar21 = puVar39; puVar21 != puVar39 + uVar33 * 5; puVar21 = puVar21 + 5) {
                  if (puVar21 != (ulong *)0x0) {
                    *puVar21 = 0xfffffffffffffff8;
                  }
                }
                local_254 = 1;
              }
              else {
                for (puVar21 = puVar39; puVar21 != puVar39 + uVar33 * 5; puVar21 = puVar21 + 5) {
                  if (puVar21 != (ulong *)0x0) {
                    *puVar21 = 0xfffffffffffffff8;
                  }
                }
                if (local_288 + (ulong)local_274 * 5 == local_288) {
                  local_254 = 1;
                }
                else {
                  local_254 = 0;
                  puVar21 = local_288;
                  do {
                    uVar33 = *puVar21;
                    if ((uVar33 != 0xfffffffffffffff8) && (uVar33 != 0xfffffffffffffff0)) {
                      uVar22 = ((uint)(uVar33 >> 4) & 0xfffffff ^ (uint)uVar33 >> 9) & uVar31 - 1;
                      puVar40 = puVar39 + (ulong)uVar22 * 5;
                      uVar23 = puVar39[(ulong)uVar22 * 5];
                      if ((uVar33 != uVar23) && (uVar23 != 0xfffffffffffffff8)) {
                        iVar30 = 1;
                        puVar26 = (ulong *)0x0;
                        do {
                          if ((puVar26 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                            puVar26 = puVar40;
                          }
                          uVar22 = uVar22 + iVar30;
                          iVar30 = iVar30 + 1;
                          uVar22 = uVar22 & uVar31 - 1;
                          puVar40 = puVar39 + (ulong)uVar22 * 5;
                          uVar23 = puVar39[(ulong)uVar22 * 5];
                          if (uVar33 == uVar23) goto LAB_007ab314;
                        } while (uVar23 != 0xfffffffffffffff8);
                        if (puVar26 != (ulong *)0x0) {
                          puVar40 = puVar26;
                        }
                      }
LAB_007ab314:
                      *puVar40 = uVar33;
                      puVar40[1] = (ulong)(puVar40 + 3);
                      *(undefined4 *)(puVar40 + 2) = 0;
                      *(undefined4 *)((long)puVar40 + 0x14) = 4;
                      if ((int)puVar21[2] != 0) {
                        FUN_0060d0cc(puVar40 + 1,puVar21 + 1);
                      }
                      local_254 = local_254 + 1;
                      if ((ulong *)puVar21[1] != puVar21 + 3) {
                        free((ulong *)puVar21[1]);
                      }
                    }
                    puVar21 = puVar21 + 5;
                  } while (local_288 + (ulong)local_274 * 5 != puVar21);
                  local_254 = local_254 + 1;
                }
                operator_delete(local_288);
              }
              uVar33 = (ulong)(uVar31 - 1 &
                              ((uint)((ulong)local_70 >> 4) & 0xfffffff ^ (uint)local_70 >> 9));
              puVar40 = puVar39 + uVar33 * 5;
              plVar27 = (long *)puVar39[uVar33 * 5];
              if (local_70 != plVar27) {
                if (plVar27 != (long *)&DAT_fffffffffffffff8) {
                  iVar30 = 1;
                  puVar21 = (ulong *)0x0;
                  do {
                    if ((puVar21 == (ulong *)0x0) && (plVar27 == (long *)&DAT_fffffffffffffff0)) {
                      puVar21 = puVar40;
                    }
                    uVar22 = (int)uVar33 + iVar30;
                    iVar30 = iVar30 + 1;
                    uVar33 = (ulong)(uVar22 & uVar31 - 1);
                    puVar40 = puVar39 + uVar33 * 5;
                    plVar27 = (long *)puVar39[uVar33 * 5];
                    if (local_70 == plVar27) goto LAB_007ab390;
                  } while (plVar27 != (long *)&DAT_fffffffffffffff8);
                  goto LAB_007ab800;
                }
                goto LAB_007ab7b4;
              }
              goto LAB_007ab390;
            }
          }
LAB_007aa9f8:
          if (local_68 != local_58) {
            free(local_68);
          }
          *(byte *)((long)local_1f0 + 0xfd) = *(byte *)((long)local_1f0 + 0xfd) | 1;
          if (local_184 <= local_188) {
            FUN_00ffe354(&local_190,local_180,0,8);
          }
          local_190[local_188] = (ulong)local_1f0;
          uVar31 = *(uint *)(param_1 + 0x2d0);
          local_188 = local_188 + 1;
          if (uVar31 == 0) {
            local_1f0 = (long *)0x0;
            if (local_c0 != local_b0) {
              free(local_c0);
              goto LAB_007aaa78;
            }
LAB_007ab140:
            uVar33 = *local_190;
            uVar31 = (uint)(uVar33 >> 4) & 0xfffffff;
            if (local_274 == 0) {
              uVar31 = uVar31 ^ (uint)uVar33 >> 9;
              goto LAB_007ab438;
            }
            uVar31 = uVar31 ^ (uint)uVar33 >> 9;
            uVar29 = local_274 - 1;
            uVar22 = uVar29 & uVar31;
            puVar39 = local_288 + (ulong)uVar22 * 5;
            uVar23 = local_288[(ulong)uVar22 * 5];
            if (uVar33 == uVar23) goto LAB_007ab188;
            if (uVar23 == 0xfffffffffffffff8) goto LAB_007abe04;
            iVar30 = 1;
            puVar21 = (ulong *)0x0;
            goto LAB_007ac174;
          }
          local_1f0 = *(long **)(*(long *)(param_1 + 0x2c8) + (ulong)uVar31 * 8 + -8);
          *(uint *)(param_1 + 0x2d0) = uVar31 - 1;
          if (local_c0 != local_b0) {
            free(local_c0);
          }
LAB_007aaa78:
          if (local_1f0 == (long *)0x0) goto LAB_007ab140;
          local_b8 = (ulong *)&DAT_400000000;
          local_c0 = local_b0;
        } while (*(int *)(param_1 + 0x358) != 0);
      }
      if (local_188 != 0) goto LAB_007aaaa4;
      goto LAB_007aab24;
    }
    if (((uint)(local_254 * 4) < local_274) && (0x40 < local_274)) {
      if (local_288 + (ulong)local_274 * 5 != local_288) {
        puVar21 = local_288;
        do {
          if (((*puVar21 != 0xfffffffffffffff8) && (*puVar21 != 0xfffffffffffffff0)) &&
             ((ulong *)puVar21[1] != puVar21 + 3)) {
            free((ulong *)puVar21[1]);
          }
          puVar21 = puVar21 + 5;
        } while (local_288 + (ulong)local_274 * 5 != puVar21);
      }
      if (local_254 == 0) {
        local_274 = 0;
        local_288 = (ulong *)0x0;
        operator_delete(puVar39);
        uVar31 = *(uint *)(param_1 + 0x2d0);
      }
      else {
        if ((local_254 + -1 == 0) ||
           (uVar31 = 1 << (ulong)(0x21U - (int)LZCOUNT(local_254 + -1) & 0x1f), (int)uVar31 < 0x41))
        {
          uVar31 = 0x40;
        }
        else if (local_274 == uVar31) {
          if (local_288 + (ulong)local_274 * 5 == local_288) goto LAB_007ab10c;
          do {
            if (puVar39 != (ulong *)0x0) {
              *puVar39 = 0xfffffffffffffff8;
            }
            puVar39 = puVar39 + 5;
          } while (local_288 + (ulong)local_274 * 5 != puVar39);
          uVar31 = *(uint *)(param_1 + 0x2d0);
          goto joined_r0x007ab110;
        }
        operator_delete(local_288);
        uVar31 = (uVar31 << 2) / 3 + 1;
        uVar31 = uVar31 | uVar31 >> 1;
        uVar31 = uVar31 | uVar31 >> 2;
        uVar31 = uVar31 | uVar31 >> 4;
        uVar31 = uVar31 | uVar31 >> 8;
        lVar18 = (ulong)(uVar31 | uVar31 >> 0x10) + 1;
        local_274 = (uint)lVar18;
        local_288 = operator_new(lVar18 * 0x28);
        puVar39 = local_288;
        if (local_288 == local_288 + lVar18 * 5) goto LAB_007ab10c;
        do {
          if (puVar39 != (ulong *)0x0) {
            *puVar39 = 0xfffffffffffffff8;
          }
          puVar39 = puVar39 + 5;
        } while (local_288 + lVar18 * 5 != puVar39);
        uVar31 = *(uint *)(param_1 + 0x2d0);
      }
    }
    else if (local_288 + (ulong)local_274 * 5 != local_288) {
      do {
        if (*puVar39 != 0xfffffffffffffff8) {
          if ((*puVar39 != 0xfffffffffffffff0) && ((ulong *)puVar39[1] != puVar39 + 3)) {
            free((ulong *)puVar39[1]);
          }
          *puVar39 = 0xfffffffffffffff8;
        }
        puVar39 = puVar39 + 5;
      } while (local_288 + (ulong)local_274 * 5 != puVar39);
LAB_007ab10c:
      uVar31 = *(uint *)(param_1 + 0x2d0);
    }
joined_r0x007ab110:
    if (uVar31 != 0) goto LAB_007aa854;
LAB_007ab098:
    if (local_188 != 0) {
      local_1f0 = (long *)0x0;
      local_258 = 0;
      local_254 = 0;
      goto LAB_007aaaa4;
    }
    uVar31 = *(uint *)(param_1 + 0x2d0);
    local_188 = 0;
    local_258 = 0;
    local_254 = 0;
    goto joined_r0x007ac0b4;
  }
  if (*(undefined8 **)(param_1 + 0x2b8) == puVar36) {
    local_288 = (ulong *)0x0;
    goto LAB_007aaca4;
  }
  puVar11 = *(undefined8 **)(param_1 + 0x2b8) + -1;
  local_274 = 0;
  local_288 = (ulong *)0x0;
  if (puVar11 <= puVar36) goto LAB_007aaca4;
LAB_007ab89c:
  do {
    uVar20 = *puVar36;
    puVar24 = puVar36 + 1;
    *puVar36 = *puVar11;
    puVar12 = puVar11 + -1;
    *puVar11 = uVar20;
    puVar11 = puVar12;
    puVar36 = puVar24;
  } while (puVar24 < puVar12);
LAB_007aac4c:
  if ((local_274 != 0) && (local_288 + (ulong)local_274 * 5 != local_288)) {
    puVar39 = local_288;
    do {
      if (((*puVar39 != 0xfffffffffffffff8) && (*puVar39 != 0xfffffffffffffff0)) &&
         ((ulong *)puVar39[1] != puVar39 + 3)) {
        free((ulong *)puVar39[1]);
      }
      puVar39 = puVar39 + 5;
    } while (local_288 + (ulong)local_274 * 5 != puVar39);
  }
LAB_007aaca4:
  operator_delete(local_288);
  if (local_190 != local_180) {
    free(local_190);
  }
  return;
  while (uVar23 != 0xfffffffffffffff8) {
LAB_007ac174:
    if ((puVar21 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
      puVar21 = puVar39;
    }
    uVar22 = uVar22 + iVar30;
    iVar30 = iVar30 + 1;
    uVar22 = uVar22 & uVar29;
    puVar39 = local_288 + (ulong)uVar22 * 5;
    uVar23 = local_288[(ulong)uVar22 * 5];
    if (uVar33 == uVar23) goto LAB_007ab188;
  }
  if (puVar21 == (ulong *)0x0) {
LAB_007abe04:
    puVar21 = puVar39;
  }
  local_254 = local_254 + 1;
  if ((uint)(local_254 * 4) < local_274 * 3) {
    if ((local_274 - local_258) - local_254 <= local_274 >> 3) {
      uVar29 = uVar29 | uVar29 >> 1;
      uVar29 = uVar29 | uVar29 >> 2;
      uVar29 = uVar29 | uVar29 >> 4;
      uVar29 = uVar29 | uVar29 >> 8;
      uVar22 = (uVar29 | uVar29 >> 0x10) + 1;
      if (uVar22 < 0x40) {
        uVar22 = 0x40;
      }
      uVar23 = (ulong)uVar22;
      puVar39 = operator_new(uVar23 * 0x28);
      if (local_288 == (ulong *)0x0) {
        for (puVar21 = puVar39; puVar21 != puVar39 + uVar23 * 5; puVar21 = puVar21 + 5) {
          if (puVar21 != (ulong *)0x0) {
            *puVar21 = 0xfffffffffffffff8;
          }
        }
        local_254 = 1;
      }
      else {
        for (puVar21 = puVar39; puVar21 != puVar39 + uVar23 * 5; puVar21 = puVar21 + 5) {
          if (puVar21 != (ulong *)0x0) {
            *puVar21 = 0xfffffffffffffff8;
          }
        }
        if (local_288 + (ulong)local_274 * 5 == local_288) {
          local_254 = 1;
        }
        else {
          local_254 = 0;
          puVar21 = local_288;
          do {
            uVar23 = *puVar21;
            if ((uVar23 != 0xfffffffffffffff8) && (uVar23 != 0xfffffffffffffff0)) {
              uVar29 = ((uint)(uVar23 >> 4) & 0xfffffff ^ (uint)uVar23 >> 9) & uVar22 - 1;
              puVar40 = puVar39 + (ulong)uVar29 * 5;
              uVar15 = puVar39[(ulong)uVar29 * 5];
              if ((uVar23 == uVar15) || (uVar15 == 0xfffffffffffffff8)) {
LAB_007abf24:
                puVar26 = puVar40;
              }
              else {
                iVar30 = 1;
                puVar26 = (ulong *)0x0;
                do {
                  if ((puVar26 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                    puVar26 = puVar40;
                  }
                  uVar29 = uVar29 + iVar30 & uVar22 - 1;
                  iVar30 = iVar30 + 1;
                  puVar40 = puVar39 + (ulong)uVar29 * 5;
                  uVar15 = puVar39[(ulong)uVar29 * 5];
                  if (uVar23 == uVar15) goto LAB_007abf24;
                } while (uVar15 != 0xfffffffffffffff8);
                if (puVar26 == (ulong *)0x0) goto LAB_007abf24;
              }
              *puVar26 = uVar23;
              puVar26[1] = (ulong)(puVar26 + 3);
              *(undefined4 *)(puVar26 + 2) = 0;
              *(undefined4 *)((long)puVar26 + 0x14) = 4;
              if ((int)puVar21[2] != 0) {
                FUN_0060d0cc(puVar26 + 1,puVar21 + 1);
              }
              local_254 = local_254 + 1;
              if ((ulong *)puVar21[1] != puVar21 + 3) {
                free((ulong *)puVar21[1]);
              }
            }
            puVar21 = puVar21 + 5;
          } while (local_288 + (ulong)local_274 * 5 != puVar21);
          local_254 = local_254 + 1;
        }
        operator_delete(local_288);
      }
      uVar31 = uVar22 - 1 & uVar31;
      puVar21 = puVar39 + (ulong)uVar31 * 5;
      uVar23 = puVar39[(ulong)uVar31 * 5];
      local_288 = puVar39;
      local_274 = uVar22;
      if (uVar33 != uVar23) {
        puVar40 = puVar21;
        if (uVar23 != 0xfffffffffffffff8) {
          iVar30 = 1;
          puVar26 = (ulong *)0x0;
          do {
            if ((puVar26 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
              puVar26 = puVar21;
            }
            uVar31 = uVar31 + iVar30;
            iVar30 = iVar30 + 1;
            uVar31 = uVar31 & uVar22 - 1;
            puVar21 = puVar39 + (ulong)uVar31 * 5;
            uVar23 = puVar39[(ulong)uVar31 * 5];
            if (uVar33 == uVar23) goto LAB_007ab5b4;
            puVar40 = puVar21;
          } while (uVar23 != 0xfffffffffffffff8);
          goto LAB_007ab994;
        }
        goto LAB_007ab948;
      }
      goto LAB_007ab5b4;
    }
    uVar23 = *puVar21;
LAB_007ab5b8:
    if (uVar23 != 0xfffffffffffffff8) {
      local_258 = local_258 + -1;
    }
    puVar40 = puVar21;
  }
  else {
LAB_007ab438:
    uVar22 = local_274 * 2 - 1;
    uVar22 = uVar22 | uVar22 >> 1;
    uVar22 = uVar22 | uVar22 >> 2;
    uVar22 = uVar22 | uVar22 >> 4;
    uVar22 = uVar22 | uVar22 >> 8;
    uVar22 = (uVar22 | uVar22 >> 0x10) + 1;
    if (uVar22 < 0x40) {
      uVar22 = 0x40;
    }
    uVar23 = (ulong)uVar22;
    puVar39 = operator_new(uVar23 * 0x28);
    if (local_288 == (ulong *)0x0) {
      for (puVar21 = puVar39; puVar21 != puVar39 + uVar23 * 5; puVar21 = puVar21 + 5) {
        if (puVar21 != (ulong *)0x0) {
          *puVar21 = 0xfffffffffffffff8;
        }
      }
      local_254 = 1;
    }
    else {
      for (puVar21 = puVar39; puVar21 != puVar39 + uVar23 * 5; puVar21 = puVar21 + 5) {
        if (puVar21 != (ulong *)0x0) {
          *puVar21 = 0xfffffffffffffff8;
        }
      }
      if (local_288 + (ulong)local_274 * 5 == local_288) {
        local_254 = 1;
      }
      else {
        local_254 = 0;
        puVar21 = local_288;
        do {
          uVar23 = *puVar21;
          if ((uVar23 != 0xfffffffffffffff8) && (uVar23 != 0xfffffffffffffff0)) {
            uVar29 = ((uint)(uVar23 >> 4) & 0xfffffff ^ (uint)uVar23 >> 9) & uVar22 - 1;
            puVar40 = puVar39 + (ulong)uVar29 * 5;
            uVar15 = puVar39[(ulong)uVar29 * 5];
            if ((uVar23 == uVar15) || (uVar15 == 0xfffffffffffffff8)) {
LAB_007ab524:
              puVar26 = puVar40;
            }
            else {
              iVar30 = 1;
              puVar26 = (ulong *)0x0;
              do {
                if ((puVar26 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
                  puVar26 = puVar40;
                }
                uVar29 = uVar29 + iVar30 & uVar22 - 1;
                iVar30 = iVar30 + 1;
                puVar40 = puVar39 + (ulong)uVar29 * 5;
                uVar15 = puVar39[(ulong)uVar29 * 5];
                if (uVar23 == uVar15) goto LAB_007ab524;
              } while (uVar15 != 0xfffffffffffffff8);
              if (puVar26 == (ulong *)0x0) goto LAB_007ab524;
            }
            *puVar26 = uVar23;
            puVar26[1] = (ulong)(puVar26 + 3);
            *(undefined4 *)(puVar26 + 2) = 0;
            *(undefined4 *)((long)puVar26 + 0x14) = 4;
            if ((int)puVar21[2] != 0) {
              FUN_0060d0cc(puVar26 + 1,puVar21 + 1);
            }
            local_254 = local_254 + 1;
            if ((ulong *)puVar21[1] != puVar21 + 3) {
              free((ulong *)puVar21[1]);
            }
          }
          puVar21 = puVar21 + 5;
        } while (local_288 + (ulong)local_274 * 5 != puVar21);
        local_254 = local_254 + 1;
      }
      operator_delete(local_288);
    }
    uVar31 = uVar22 - 1 & uVar31;
    puVar21 = puVar39 + (ulong)uVar31 * 5;
    uVar23 = puVar39[(ulong)uVar31 * 5];
    local_288 = puVar39;
    local_274 = uVar22;
    if (uVar33 == uVar23) {
LAB_007ab5b4:
      local_258 = 0;
      goto LAB_007ab5b8;
    }
    puVar40 = puVar21;
    if (uVar23 != 0xfffffffffffffff8) {
      iVar30 = 1;
      puVar26 = (ulong *)0x0;
      do {
        if ((puVar26 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
          puVar26 = puVar21;
        }
        uVar31 = uVar31 + iVar30;
        iVar30 = iVar30 + 1;
        uVar31 = uVar31 & uVar22 - 1;
        puVar21 = puVar39 + (ulong)uVar31 * 5;
        uVar23 = puVar39[(ulong)uVar31 * 5];
        if (uVar33 == uVar23) goto LAB_007ab5b4;
        puVar40 = puVar21;
      } while (uVar23 != 0xfffffffffffffff8);
LAB_007ab994:
      puVar21 = puVar26;
      if (puVar21 != (ulong *)0x0) {
        uVar23 = *puVar21;
        goto LAB_007ab5b4;
      }
    }
LAB_007ab948:
    local_258 = 0;
  }
  puVar39 = puVar40 + 3;
  *puVar40 = uVar33;
  *(undefined4 *)(puVar40 + 2) = 0;
  puVar40[1] = (ulong)puVar39;
  *(undefined4 *)((long)puVar40 + 0x14) = 4;
LAB_007ab18c:
  uVar31 = (uint)*puVar39;
  plVar27 = *(long **)(*(long *)(param_1 + 0x360) + (ulong)uVar31 * 8);
  uVar22 = (uint)*(short *)(*plVar27 + 0x18);
  if (uVar22 == 0x30) {
    lVar18 = 0x10;
  }
  else {
    lVar18 = *(long *)(*(long *)(param_1 + 0x10) + 8) + (ulong)~uVar22 * 0x40;
    puVar19 = *(ushort **)(lVar18 + 0x20);
    uVar23 = (ulong)*(byte *)(lVar18 + 4);
    uVar22 = (uint)*puVar19;
    if (*puVar19 == 0) {
      lVar18 = uVar23 << 4;
    }
    else {
      do {
        if (uVar31 == uVar22) break;
        puVar19 = puVar19 + 1;
        uVar22 = (uint)*puVar19;
        uVar23 = (ulong)((int)uVar23 + 1);
      } while (uVar22 != 0);
      lVar18 = uVar23 << 4;
    }
  }
  lVar18 = FUN_00b37160(*(undefined8 *)(param_1 + 0x18),uVar31,
                        *(undefined1 *)(*(long *)(*plVar27 + 0x28) + lVar18));
  pcVar25 = *(code **)(**(long **)(param_1 + 0x18) + 0xa0);
  local_270 = lVar18;
  if ((pcVar25 != (code *)&LAB_005bb258) &&
     (local_270 = (*pcVar25)(*(long **)(param_1 + 0x18),lVar18), lVar18 != local_270)) {
    lVar41 = *plVar27;
    uVar3 = *(ushort *)(lVar41 + 0x38);
    if ((uVar3 == 0) ||
       (lVar10 = (ulong)(uVar3 - 1) * 0x28,
       *(char *)(*(long *)(*(long *)(*(long *)(lVar41 + 0x20) + lVar10) + 0x28) +
                (ulong)*(uint *)(*(long *)(lVar41 + 0x20) + lVar10 + 8) * 0x10) != 'x')) {
      if (*(ushort *)(lVar41 + 0x3a) == 0) {
        plVar13 = *(long **)(lVar41 + 0x20);
        bVar8 = false;
        plVar17 = plVar13 + (ulong)(uint)uVar3 * 5;
        if (plVar13 == plVar17) {
LAB_007ac1cc:
          plVar13 = plVar27;
LAB_007ac1d0:
          local_1f0 = (long *)FUN_007c0610(param_1,plVar13);
          puVar39 = (ulong *)plVar13[4];
          puVar21 = puVar39 + (ulong)*(uint *)(plVar13 + 5) * 2;
          for (; puVar39 != puVar21; puVar39 = puVar39 + 2) {
            if (((*puVar39 >> 1 & 3) != 3) || ((int)puVar39[1] != 3)) {
              FUN_00ae15c0(local_1f0,puVar39,1);
            }
          }
          local_68 = &DAT_400000000;
          puVar39 = (ulong *)plVar13[0xe];
          puVar21 = puVar39 + (ulong)*(uint *)(plVar13 + 0xf) * 2;
          local_70 = (long *)&local_60;
          if (puVar39 != puVar21) {
            do {
              uVar23 = *puVar39;
              if ((((uVar23 >> 1 & 3) != 3) || ((int)puVar39[1] != 3)) &&
                 (puVar40 = (ulong *)(uVar23 & 0xfffffffffffffff8),
                 (*(byte *)((long)puVar40 + 0xfd) >> 2 & 1) != 0)) {
                local_108 = puVar39[1];
                local_110 = (ulong *)((ulong)local_1f0 | uVar23 & 7);
                FUN_00ae15c0(puVar40,&local_110,1);
                puVar2 = local_68;
                local_110 = (ulong *)((ulong)plVar13 | (ulong)local_110 & 7);
                local_b8 = local_110;
                local_b0[0] = local_108;
                if ((uint)local_68 < local_68._4_4_) {
                  uVar23 = (ulong)local_68 & 0xffffffff;
                  uVar22 = (uint)local_68;
                }
                else {
                  uVar23 = (ulong)local_68._4_4_ + 2;
                  uVar15 = uVar23 | uVar23 >> 1;
                  uVar15 = uVar15 | uVar15 >> 2;
                  uVar15 = uVar15 | uVar15 >> 4;
                  uVar15 = uVar15 | uVar15 >> 8;
                  local_160 = (undefined1 *)((uVar15 | uVar15 >> 0x10 | uVar23 >> 0x20) + 1);
                  if (local_160 < (undefined1 *)0x100000000) {
                    uVar32 = SUB84(local_160,0);
                    sVar16 = (long)local_160 * 0x18;
                  }
                  else {
                    uVar32 = 0xffffffff;
                    sVar16 = 0x17ffffffe8;
                    local_160 = (undefined1 *)0xffffffff;
                  }
                  plVar17 = malloc(sVar16);
                  if (plVar17 == (long *)0x0) {
                    FUN_00fec3b8("Allocation failed",1);
                    puVar2 = local_68;
                  }
                  uVar23 = (ulong)puVar2 & 0xffffffff;
                  plVar6 = plVar17;
                  for (plVar7 = local_70; plVar7 != local_70 + uVar23 * 3; plVar7 = plVar7 + 3) {
                    if (plVar6 != (long *)0x0) {
                      lVar41 = plVar7[1];
                      *plVar6 = *plVar7;
                      plVar6[1] = lVar41;
                      plVar6[2] = plVar7[2];
                    }
                    plVar6 = plVar6 + 3;
                  }
                  uVar22 = (uint)puVar2;
                  if (local_70 != (long *)&local_60) {
                    free(local_70);
                    uVar23 = (ulong)local_68 & 0xffffffff;
                    uVar22 = (uint)local_68;
                  }
                  local_68 = (undefined1 *)CONCAT44(uVar32,(uint)local_68);
                  local_70 = plVar17;
                }
                plVar17 = local_70 + uVar23 * 3;
                if (plVar17 != (long *)0x0) {
                  local_c0 = puVar40;
                  *plVar17 = (long)puVar40;
                  plVar17[1] = (long)local_b8;
                  plVar17[2] = local_b0[0];
                  uVar22 = (uint)local_68;
                }
                local_68 = (undefined1 *)CONCAT44(local_68._4_4_,uVar22 + 1);
              }
              puVar39 = puVar39 + 2;
            } while (puVar21 != puVar39);
            if ((uint)local_68 != 0) {
              uVar22 = (uint)local_68 - 1;
              lVar41 = 0;
              do {
                puVar36 = (undefined8 *)((long)local_70 + lVar41);
                lVar10 = lVar41 + 8;
                lVar41 = lVar41 + 0x18;
                FUN_00ae31b8(*puVar36,(undefined1 *)((long)local_70 + lVar10),1);
              } while (lVar41 != ((ulong)uVar22 + 1) * 0x18);
            }
          }
          do {
            cVar9 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(0x13ba578,0x10);
            if (bVar8) {
              cVar9 = ExclusiveMonitorsStatus();
              DAT_013ba578 = DAT_013ba578 + 1;
            }
          } while (cVar9 != '\0');
          if (DAT_013ba57c == '\0') {
            FUN_01002ae4();
          }
          if (local_70 != (long *)&local_60) {
            free(local_70);
          }
          bVar8 = local_1f0 == (long *)0x0;
        }
        else {
LAB_007ac0d4:
          do {
            if (*(char *)(*(long *)(*plVar13 + 0x28) + (ulong)*(uint *)(plVar13 + 1) * 0x10) == 'x')
            goto LAB_007abd90;
            plVar13 = plVar13 + 5;
          } while (plVar17 != plVar13);
LAB_007ac0fc:
          if (!bVar8) goto LAB_007ac1cc;
          local_1a8 = 0;
          local_1a4 = 2;
          pcVar25 = *(code **)(**(long **)(param_1 + 0x10) + 0x210);
          local_1b0 = local_1a0;
          if (pcVar25 == (code *)&LAB_006616dc) goto LAB_007abd90;
          cVar9 = (*pcVar25)(*(long **)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x2a0),lVar41,
                             &local_1b0);
          if (cVar9 != '\0') {
            lVar10 = *plVar27;
            lVar34 = local_1b0[1];
            lVar41 = *local_1b0;
            uVar3 = *(ushort *)(lVar34 + 0x3a);
            uVar4 = *(ushort *)(lVar10 + 0x3a);
            if (uVar3 != 0) {
              uVar23 = 0;
              while( true ) {
                local_228 = local_228 & 0xffffffff00000000 | uVar23;
                local_220 = local_220 & 0xffffffff00000000 | uVar23;
                uVar22 = (int)uVar23 + 1;
                uVar23 = (ulong)uVar22;
                FUN_007ecae0(*(undefined8 *)(param_1 + 0x2a0),lVar10,local_228,lVar34,local_220);
                if (uVar3 == uVar22) break;
                lVar10 = *plVar27;
              }
              lVar10 = *plVar27;
            }
            local_210 = local_210 & 0xffffffff00000000 | 1;
            local_218 = local_218 & 0xffffffff00000000 | (ulong)(uVar4 - 1);
            FUN_007ecae0(*(undefined8 *)(param_1 + 0x2a0),lVar10,local_218,lVar41,local_210);
            local_1f0 = (long *)FUN_007bfe3c(param_1,lVar34);
            *(int *)(lVar34 + 0x1c) = (int)local_1f0[0x1b];
            lVar10 = *(long *)(*(long *)(param_1 + 0x10) + 8) +
                     (ulong)(uint)~(int)*(short *)(lVar34 + 0x18) * 0x40;
            uVar3 = *(ushort *)(lVar10 + 2);
            if (uVar3 != 0) {
              lVar34 = 0;
              uVar22 = 0;
              do {
                if ((uVar22 < uVar3) &&
                   ((*(uint *)(*(long *)(lVar10 + 0x28) + lVar34 + 4) & 1) != 0)) {
                  *(byte *)((long)local_1f0 + 0xfc) = *(byte *)((long)local_1f0 + 0xfc) | 8;
                  break;
                }
                uVar22 = uVar22 + 1;
                lVar34 = lVar34 + 8;
              } while (uVar22 != uVar3);
            }
            if (((uint)*(undefined8 *)(lVar10 + 8) >> 0x16 & 1) != 0) {
              *(byte *)((long)local_1f0 + 0xfc) = *(byte *)((long)local_1f0 + 0xfc) | 0x10;
            }
            bVar8 = *(int *)(lVar41 + 0x1c) == -1;
            if (bVar8) {
              uVar23 = FUN_007bfe3c(param_1,lVar41);
              *(undefined4 *)(lVar41 + 0x1c) = *(undefined4 *)(uVar23 + 0xd8);
            }
            else {
              uVar23 = *(long *)(param_1 + 0x30) + (long)*(int *)(lVar41 + 0x1c) * 0x128;
            }
            local_158 = 0x400000000;
            local_160 = local_150;
            local_108 = 0x400000000;
            local_b8 = (ulong *)&DAT_400000000;
            local_68 = &DAT_400000000;
            local_1d0 = 0;
            puVar39 = (ulong *)plVar27[4];
            puVar21 = puVar39 + (ulong)*(uint *)(plVar27 + 5) * 2;
            local_c0 = local_b0;
            local_70 = (long *)&local_60;
            local_110 = auStack_100;
            for (; puVar39 != puVar21; puVar39 = puVar39 + 2) {
              if ((*puVar39 >> 1 & 3) == 0) {
                lVar10 = *(long *)(*puVar39 & 0xfffffffffffffff8);
                if ((lVar10 == 0) || (cVar9 = FUN_007c920c(lVar10,lVar41), cVar9 == '\0')) {
                  if (local_b8._4_4_ <= (uint)local_b8) {
                    FUN_00ffe354(&local_c0,local_b0,0,0x10);
                  }
                  uVar15 = puVar39[1];
                  local_c0[(ulong)(uint)local_b8 * 2] = *puVar39;
                  (local_c0 + (ulong)(uint)local_b8 * 2)[1] = uVar15;
                  local_b8 = (ulong *)CONCAT44(local_b8._4_4_,(uint)local_b8 + 1);
                }
                else {
                  if (local_108._4_4_ <= (uint)local_108) {
                    FUN_00ffe354(&local_110,auStack_100,0,0x10);
                  }
                  uVar15 = puVar39[1];
                  local_110[(ulong)(uint)local_108 * 2] = *puVar39;
                  (local_110 + (ulong)(uint)local_108 * 2)[1] = uVar15;
                  local_108 = CONCAT44(local_108._4_4_,(uint)local_108 + 1);
                }
              }
              else {
                local_1d0 = *puVar39;
                uStack_1c8 = puVar39[1];
              }
            }
            puVar39 = (ulong *)plVar27[0xe];
            puVar21 = puVar39 + (ulong)*(uint *)(plVar27 + 0xf) * 2;
            uVar15 = local_158;
            puVar2 = local_68;
            while( true ) {
              local_158 = uVar15;
              local_68 = puVar2;
              if (puVar39 == puVar21) break;
              if ((*puVar39 >> 1 & 3) == 0) {
                local_68._0_4_ = (uint)puVar2;
                local_68._4_4_ = (uint)((ulong)puVar2 >> 0x20);
                if (local_68._4_4_ <= (uint)local_68) {
                  FUN_00ffe354(&local_70,&local_60,0,0x10);
                  puVar2 = local_68;
                }
                local_68 = puVar2;
                uVar14 = (ulong)(uint)local_68;
                uVar15 = puVar39[1];
                local_70[uVar14 * 2] = *puVar39;
                (local_70 + uVar14 * 2)[1] = uVar15;
                local_68 = (undefined1 *)CONCAT44(local_68._4_4_,(uint)local_68 + 1);
              }
              else {
                local_158._0_4_ = (uint)uVar15;
                local_158._4_4_ = (uint)(uVar15 >> 0x20);
                if (local_158._4_4_ <= (uint)local_158) {
                  FUN_00ffe354(&local_160,local_150,0,0x10);
                  uVar15 = local_158;
                }
                local_158 = uVar15;
                uVar14 = (ulong)(uint)local_158;
                uVar15 = puVar39[1];
                *(ulong *)(local_160 + uVar14 * 0x10) = *puVar39;
                *(ulong *)((long)(local_160 + uVar14 * 0x10) + 8) = uVar15;
                local_158 = CONCAT44(local_158._4_4_,(uint)local_158 + 1);
              }
              puVar39 = puVar39 + 2;
              uVar15 = local_158;
              puVar2 = local_68;
            }
            if ((local_1d0 & 0xfffffffffffffff8) == 0) {
LAB_007ac5f0:
              if ((uint)local_108 != 0) {
                if (bVar8) goto LAB_007ac914;
                uVar22 = (uint)local_108 - 1;
                lVar41 = 0;
                do {
                  puVar2 = (undefined1 *)((long)local_110 + lVar41);
                  lVar41 = lVar41 + 0x10;
                  FUN_00ae31b8(plVar27,puVar2,1);
                } while (lVar41 != ((ulong)uVar22 + 1) * 0x10);
              }
            }
            else {
              FUN_00ae31b8(plVar27,&local_1d0,1);
              if (!bVar8) goto LAB_007ac5f0;
              FUN_00ae15c0(uVar23,&local_1d0,1);
              if ((uint)local_108 != 0) {
LAB_007ac914:
                uVar22 = (uint)local_108 - 1;
                lVar41 = 0;
                do {
                  puVar2 = (undefined1 *)((long)local_110 + lVar41);
                  lVar41 = lVar41 + 0x10;
                  FUN_00ae31b8(plVar27,puVar2,1);
                  FUN_00ae15c0(uVar23,puVar2,1);
                } while (lVar41 != ((ulong)uVar22 + 1) * 0x10);
              }
            }
            if ((uint)local_b8 != 0) {
              uVar22 = (uint)local_b8 - 1;
              lVar41 = 0;
              do {
                lVar10 = (long)local_c0 + lVar41;
                lVar41 = lVar41 + 0x10;
                FUN_00ae31b8(plVar27,lVar10,1);
                FUN_00ae15c0(local_1f0,lVar10,1);
              } while (lVar41 != ((ulong)uVar22 + 1) * 0x10);
            }
            if ((uint)local_68 != 0) {
              uVar22 = (uint)local_68 - 1;
              lVar41 = 0;
              do {
                puVar39 = (ulong *)((long)local_70 + lVar41);
                lVar41 = lVar41 + 0x10;
                uVar15 = *puVar39;
                local_1b8 = puVar39[1];
                uVar14 = uVar15 & 0xfffffffffffffff8;
                local_1c0 = (ulong)plVar27 | uVar15 & 7;
                FUN_00ae31b8(uVar14,&local_1c0,1);
                local_1c0 = (ulong)local_1f0 | local_1c0 & 7;
                FUN_00ae15c0(uVar14,&local_1c0,1);
              } while (lVar41 != ((ulong)uVar22 + 1) * 0x10);
            }
            if ((uint)local_158 == 0) {
              if (bVar8) goto LAB_007accd4;
            }
            else if (bVar8) {
              uVar22 = (uint)local_158 - 1;
              lVar41 = 0;
              do {
                puVar39 = (ulong *)(local_160 + lVar41);
                lVar41 = lVar41 + 0x10;
                uVar15 = *puVar39;
                local_1b8 = puVar39[1];
                uVar14 = uVar15 & 0xfffffffffffffff8;
                local_1c0 = (ulong)plVar27 | uVar15 & 7;
                FUN_00ae31b8(uVar14,&local_1c0,1);
                local_1c0 = uVar23 | local_1c0 & 7;
                FUN_00ae15c0(uVar14,&local_1c0,1);
              } while (lVar41 != ((ulong)uVar22 + 1) * 0x10);
LAB_007accd4:
              local_1c0 = uVar23 | 6;
              local_1b8 = (ulong)*(ushort *)(uVar23 + 0xfa) << 0x20;
              FUN_00ae15c0(local_1f0,&local_1c0,1);
            }
            else {
              uVar22 = (uint)local_158 - 1;
              lVar41 = 0;
              do {
                puVar39 = (ulong *)(local_160 + lVar41);
                lVar41 = lVar41 + 0x10;
                uVar23 = *puVar39;
                local_1b8 = puVar39[1];
                local_1c0 = (ulong)plVar27 | uVar23 & 7;
                FUN_00ae31b8(uVar23 & 0xfffffffffffffff8,&local_1c0,1);
              } while (lVar41 != ((ulong)uVar22 + 1) * 0x10);
            }
            do {
              cVar9 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(0x13ba598,0x10);
              if (bVar8) {
                cVar9 = ExclusiveMonitorsStatus();
                DAT_013ba598 = DAT_013ba598 + 1;
              }
            } while (cVar9 != '\0');
            if (DAT_013ba59c == '\0') {
              FUN_01002ae4();
            }
            if (*(int *)((long)local_1f0 + 0xec) == 0) {
              *(byte *)((long)local_1f0 + 0xfd) = *(byte *)((long)local_1f0 + 0xfd) | 2;
              if (local_70 != (long *)&local_60) {
                free(local_70);
              }
              if (local_c0 != local_b0) {
                free(local_c0);
              }
              if (local_110 != auStack_100) {
                free(local_110);
              }
              if (local_160 != local_150) {
                free(local_160);
              }
              bVar8 = false;
              goto LAB_007ac150;
            }
            if (local_70 != (long *)&local_60) {
              free(local_70);
            }
            if (local_c0 != local_b0) {
              free(local_c0);
            }
            if (local_110 != auStack_100) {
              free(local_110);
            }
            if (local_160 != local_150) {
              free(local_160);
            }
            plVar13 = local_1f0;
            if (local_1b0 != local_1a0) {
              free(local_1b0);
            }
            goto LAB_007ac1d0;
          }
          bVar8 = true;
          local_1f0 = (long *)0x0;
LAB_007ac150:
          if (local_1b0 != local_1a0) {
            free(local_1b0);
          }
        }
        if (!bVar8) goto LAB_007abcd4;
      }
      else {
        pcVar28 = *(char **)(lVar41 + 0x28);
        cVar9 = *pcVar28;
        if (cVar9 != 'x') {
          bVar8 = false;
          pcVar1 = pcVar28 + ((ulong)(*(ushort *)(lVar41 + 0x3a) - 1) + 1) * 0x10;
          do {
            pcVar28 = pcVar28 + 0x10;
            if (cVar9 == '\x01') {
              bVar8 = true;
            }
            if (pcVar28 == pcVar1) {
              plVar13 = *(long **)(lVar41 + 0x20);
              plVar17 = plVar13 + (ulong)(uint)uVar3 * 5;
              if (plVar13 != plVar17) goto LAB_007ac0d4;
              goto LAB_007ac0fc;
            }
            cVar9 = *pcVar28;
          } while (cVar9 != 'x');
        }
      }
    }
LAB_007abd90:
    if (local_270 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("Can\'t handle live physical register dependency!",1);
    }
  }
  local_b8 = (ulong *)0x200000000;
  local_c0 = local_b0;
  local_1c0 = FUN_007bfe3c(param_1,0);
  *(long *)(local_1c0 + 0x120) = lVar18;
  *(long *)(local_1c0 + 0x118) = local_270;
  local_1b0 = (long *)FUN_007bfe3c(param_1,0);
  local_1b0[0x24] = local_270;
  local_1b0[0x23] = lVar18;
  local_68 = (undefined1 *)0x400000000;
  puVar39 = (ulong *)plVar27[0xe];
  puVar21 = puVar39 + (ulong)*(uint *)(plVar27 + 0xf) * 2;
  local_70 = (long *)&local_60;
  if (puVar39 != puVar21) {
    do {
      uVar23 = *puVar39;
      if ((((uVar23 >> 1 & 3) != 3) || ((int)puVar39[1] != 3)) &&
         (puVar40 = (ulong *)(uVar23 & 0xfffffffffffffff8),
         (*(byte *)((long)puVar40 + 0xfd) >> 2 & 1) != 0)) {
        local_158 = puVar39[1];
        local_160 = (undefined1 *)((ulong)local_1b0 | uVar23 & 7);
        FUN_00ae15c0(puVar40,&local_160,1);
        local_108 = *puVar39;
        auStack_100[0] = puVar39[1];
        local_110 = puVar40;
        FUN_007a8c1c(&local_70,&local_110);
      }
      puVar39 = puVar39 + 2;
    } while (puVar21 != puVar39);
    if ((uint)local_68 != 0) {
      uVar22 = (uint)local_68 - 1;
      lVar18 = 0;
      do {
        puVar36 = (undefined8 *)((long)local_70 + lVar18);
        lVar41 = lVar18 + 8;
        lVar18 = lVar18 + 0x18;
        FUN_00ae31b8(*puVar36,(undefined1 *)((long)local_70 + lVar41),1);
      } while (lVar18 != ((ulong)uVar22 + 1) * 0x18);
    }
  }
  local_160 = (undefined1 *)((ulong)plVar27 & 0xfffffffffffffff9);
  local_158 = (ulong)CONCAT24(*(undefined2 *)((long)plVar27 + 0xfa),uVar31);
  FUN_00ae15c0(local_1c0,&local_160,1);
  local_110 = (ulong *)(local_1c0 & 0xfffffffffffffff9);
  local_108 = (ulong)*(ushort *)(local_1c0 + 0xfa) << 0x20;
  FUN_00ae15c0(local_1b0,&local_110,1);
  FUN_007a8bc0(&local_c0,&local_1c0);
  FUN_007a8bc0(&local_c0,&local_1b0);
  do {
    cVar9 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(0x13ba558,0x10);
    if (bVar8) {
      cVar9 = ExclusiveMonitorsStatus();
      DAT_013ba558 = DAT_013ba558 + 1;
    }
  } while (cVar9 != '\0');
  if (DAT_013ba55c == '\0') {
    FUN_01002ae4();
  }
  if (local_70 != (long *)&local_60) {
    free(local_70);
  }
  local_70 = (long *)(*local_c0 | 6);
  local_68 = (undefined1 *)0x3;
  FUN_00ae15c0(uVar33,&local_70,1);
  local_1f0 = (long *)local_c0[((ulong)local_b8 & 0xffffffff) - 1];
  if (local_c0 != local_b0) {
    free(local_c0);
  }
LAB_007abcd4:
  local_70 = (long *)(uVar33 | 6);
  *(long **)(*(long *)(param_1 + 0x360) + (ulong)uVar31 * 8) = local_1f0;
  local_68 = (undefined1 *)0x3;
  FUN_00ae15c0(local_1f0,&local_70,1);
  *(byte *)(uVar33 + 0xfd) = *(byte *)(uVar33 + 0xfd) & 0xfd;
  if (local_188 != 0) {
LAB_007aaaa4:
    lVar18 = 0;
    lVar41 = ((ulong)(local_188 - 1) + 1) * 8;
    do {
      while( true ) {
        *(byte *)(*(long *)((long)local_190 + lVar18) + 0xfd) =
             *(byte *)(*(long *)((long)local_190 + lVar18) + 0xfd) & 0xfe;
        lVar10 = *(long *)((long)local_190 + lVar18);
        if ((*(byte *)(lVar10 + 0xfd) >> 1 & 1) == 0) break;
        uVar31 = *(uint *)(param_1 + 0x2d0);
        if (*(uint *)(param_1 + 0x2d4) <= uVar31) {
          FUN_00ffe354(param_1 + 0x2c8,param_1 + 0x2d8,0,8);
          uVar31 = *(uint *)(param_1 + 0x2d0);
        }
        lVar18 = lVar18 + 8;
        *(long *)(*(long *)(param_1 + 0x2c8) + (ulong)uVar31 * 8) = lVar10;
        *(int *)(param_1 + 0x2d0) = *(int *)(param_1 + 0x2d0) + 1;
        if (lVar18 == lVar41) goto LAB_007aab24;
      }
      lVar18 = lVar18 + 8;
    } while (lVar18 != lVar41);
LAB_007aab24:
    local_188 = 0;
    if (local_1f0 == (long *)0x0) {
LAB_007aac1c:
      uVar31 = *(uint *)(param_1 + 0x2d0);
joined_r0x007ac0b4:
      local_1f8 = local_1f8 + 1;
      if (uVar31 == 0) goto LAB_007aac30;
      goto LAB_007aa7b8;
    }
  }
  local_188 = 0;
  local_1d8 = local_1f0;
  FUN_00ae1bfc(local_1f0,local_1f8);
  puVar36 = *(undefined8 **)(param_1 + 0x2b8);
  if (puVar36 == *(undefined8 **)(param_1 + 0x2c0)) {
    FUN_005e1f14(param_1 + 0x2b0,&local_1d8);
  }
  else {
    lVar18 = 0;
    if (puVar36 != (undefined8 *)0x0) {
      *puVar36 = local_1d8;
      lVar18 = *(long *)(param_1 + 0x2b8);
    }
    *(long *)(param_1 + 0x2b8) = lVar18 + 8;
  }
  FUN_007a89ec(param_1,local_1d8,local_1f8);
  puVar21 = (ulong *)local_1d8[0xe] + (ulong)*(uint *)(local_1d8 + 0xf) * 2;
  puVar39 = (ulong *)local_1d8[0xe];
joined_r0x007aab8c:
  if (puVar39 != puVar21) {
    do {
      if (((*puVar39 >> 1 & 3) == 0) && ((uint)puVar39[1] != 0)) {
        uVar33 = *puVar39 & 0xfffffffffffffff8;
        iVar30 = *(int *)(*(long *)(param_1 + 0x378) + (ulong)(uint)puVar39[1] * 4);
        if ((*(byte *)(uVar33 + 0x104) >> 1 & 1) == 0) {
          FUN_00ae1a9c(uVar33);
        }
        if (iVar30 == *(int *)(uVar33 + 0x10c)) goto code_r0x007aabdc;
      }
      puVar39 = puVar39 + 2;
      if (puVar21 == puVar39) break;
    } while( true );
  }
  *(byte *)((long)local_1d8 + 0xfd) = *(byte *)((long)local_1d8 + 0xfd) | 4;
  goto LAB_007aac1c;
LAB_007ab188:
  puVar39 = (ulong *)puVar39[1];
  goto LAB_007ab18c;
code_r0x007aabdc:
  *(int *)(param_1 + 0x358) = *(int *)(param_1 + 0x358) + -1;
  *(undefined8 *)(*(long *)(param_1 + 0x360) + (ulong)(uint)puVar39[1] * 8) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x378) + (ulong)(uint)puVar39[1] * 4) = 0;
  puVar39 = puVar39 + 2;
  goto joined_r0x007aab8c;
LAB_007aac30:
  puVar36 = *(undefined8 **)(param_1 + 0x2b0);
  if (*(undefined8 **)(param_1 + 0x2b8) != puVar36) {
    puVar11 = *(undefined8 **)(param_1 + 0x2b8) + -1;
    if (puVar36 < puVar11) goto LAB_007ab89c;
  }
  goto LAB_007aac4c;
}

