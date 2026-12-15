// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00ce5144
// address: 0xce5144
// body: available
// range: 0xce5144-0xce741b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ce5588) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ce5144(long param_1,long param_2,long param_3,long *param_4)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  long lVar17;
  ulong *******pppppppuVar18;
  ulong *******pppppppuVar19;
  long *plVar20;
  uint uVar21;
  ulong ******ppppppuVar22;
  undefined8 *puVar23;
  uint uVar24;
  long *plVar25;
  ulong *****pppppuVar26;
  ulong *******pppppppuVar27;
  int iVar28;
  ulong ******ppppppuVar29;
  int iVar30;
  ulong *******pppppppuVar31;
  ulong *******pppppppuVar32;
  ulong ******ppppppuVar33;
  uint uVar34;
  undefined8 *puVar35;
  long *plVar36;
  void *pvVar37;
  uint uVar38;
  undefined8 *puVar39;
  long *plVar40;
  long *plVar41;
  ulong ******ppppppuVar42;
  ulong *****pppppuVar43;
  undefined8 uVar44;
  ulong ******ppppppuVar45;
  undefined8 uVar46;
  uint uVar47;
  undefined8 uVar48;
  undefined1 auVar49 [16];
  undefined8 *local_4f0;
  long *local_4d0;
  long local_4b0;
  long *local_490;
  uint local_488;
  uint local_484;
  long alStack_480 [4];
  ulong *******local_460;
  long local_458;
  long *local_450;
  undefined8 local_448;
  undefined8 local_440;
  undefined4 local_438;
  undefined8 local_430;
  undefined8 local_428;
  uint local_418;
  int local_414;
  ulong *******local_410;
  uint local_408;
  undefined4 uStack_404;
  ulong ******local_400;
  ulong ******local_3f8;
  ulong ******local_3f0;
  ulong ******local_3e8;
  ulong ******local_3e0;
  ulong ******local_3d8;
  ulong ******local_3d0;
  ulong ******local_3c8;
  uint local_3c0;
  uint local_3bc;
  int local_3b8;
  ulong *****local_3b0 [8];
  ulong *******local_370;
  undefined4 local_368;
  undefined4 local_364;
  ulong *****apppppuStack_360 [32];
  undefined8 local_260;
  undefined8 local_258;
  long local_250;
  undefined8 local_248;
  undefined1 local_240;
  undefined1 *local_238;
  undefined1 *local_230;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined1 auStack_218 [64];
  undefined8 *local_1d8;
  undefined8 *local_1d0;
  undefined8 local_1c8;
  undefined1 local_1c0;
  undefined1 local_1bf;
  ulong *******local_1b8;
  undefined8 local_1b0;
  undefined1 local_1a8;
  undefined1 uStack_1a7;
  undefined1 *local_188;
  undefined1 auStack_178 [32];
  long *local_158;
  uint local_150;
  long alStack_148 [4];
  undefined1 *local_128;
  undefined1 auStack_118 [32];
  undefined1 *local_f8;
  undefined1 auStack_e8 [32];
  long *local_c8;
  uint local_c0;
  long alStack_b8 [4];
  void *local_98;
  void *local_80;
  void *local_78;
  long *local_68;
  uint local_60;
  long alStack_58 [5];
  long *local_30;
  uint local_20;
  long *local_18;
  uint local_8;
  
  uVar4 = FUN_00db1a10();
  if (param_3 != 0) {
    FUN_00decf50(param_3,param_1);
  }
  uVar5 = FUN_00db3298(param_1);
  lVar6 = FUN_00e7d0bc(uVar4);
  if (*(char *)(lVar6 + 0x10) != '\x1a') {
    local_448 = FUN_00f0e9b0(0);
    local_460 = (ulong *******)0x0;
    local_450 = (long *)0x0;
    local_440 = 0;
    local_438 = 0;
    local_430 = 0;
    local_428 = 0;
    local_458 = 0;
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0xce51e0);
    (*pcVar1)();
  }
  local_448 = FUN_00f0e9b0();
  local_430 = 0;
  local_428 = 0;
  local_450 = (long *)(lVar6 + 0x18);
  local_438 = 0;
  local_1b8 = *(ulong ********)(lVar6 + 0x30);
  local_458 = *(long *)(lVar6 + 0x28);
  local_460 = (ulong *******)0x0;
  local_440 = 0;
  if (local_1b8 == (ulong *******)0x0) {
    local_460 = (ulong *******)0x0;
  }
  else {
    FUN_00ef4498(&local_1b8,local_1b8,2);
    if (local_460 != (ulong *******)0x0) {
      FUN_00ef1b74(&local_460);
    }
    local_460 = local_1b8;
    if (local_1b8 != (ulong *******)0x0) {
      FUN_00ef4ba0(&local_1b8,local_1b8,&local_460);
    }
  }
  uVar7 = FUN_00e95738(local_448);
  uVar44 = **(undefined8 **)(param_1 + 0x20);
  lVar8 = FUN_00f0bbf8(0x38,3);
  FUN_00ed2624(lVar8,uVar44,uVar5,uVar7,0);
  plVar9 = local_450;
  local_1a8 = 1;
  uStack_1a7 = 1;
  if (local_458 != 0) {
    FUN_00e7cee0(local_458 + 0x28,lVar8);
    lVar17 = *plVar9;
    *(long *)(lVar8 + 0x18) = lVar17;
    *(long **)(lVar8 + 0x20) = plVar9;
    *(long *)(lVar17 + 8) = lVar8 + 0x18;
    *plVar9 = lVar8 + 0x18;
  }
  FUN_00f115ec(lVar8,&local_1b8,1);
  if (local_460 != (ulong *******)0x0) {
    pppppppuVar18 = (ulong *******)(lVar8 + 0x30);
    local_370 = local_460;
    FUN_00ef4498(&local_370,local_460,2);
    if ((ulong ********)pppppppuVar18 == &local_370) {
      if (local_370 != (ulong *******)0x0) {
        FUN_00ef1b74(pppppppuVar18);
      }
    }
    else {
      if (*(long *)(lVar8 + 0x30) != 0) {
        FUN_00ef1b74(pppppppuVar18);
      }
      *(ulong ********)(lVar8 + 0x30) = local_370;
      if (local_370 != (ulong *******)0x0) {
        FUN_00ef4ba0(&local_370,local_370,pppppppuVar18);
      }
    }
  }
  FUN_00ecdbac(lVar6);
  auVar49 = FUN_00e7d928(uVar5);
  lVar6 = auVar49._0_8_;
  while (auVar49._8_8_ != lVar6) {
    if ((*(byte *)(lVar6 + 0x17) >> 6 & 1) == 0) {
      lVar8 = lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      lVar8 = *(long *)(lVar6 + -8);
    }
    *(undefined8 *)(lVar8 + (ulong)*(uint *)(lVar6 + 0x38) * 0x18 + 8) = uVar4;
    uVar34 = *(uint *)(lVar6 + 0x14) & 0xfffffff;
    while (uVar34 = uVar34 - 1, uVar34 != 0) {
      FUN_00ed0ec4(lVar6,uVar34,0);
    }
    lVar8 = *(long *)(lVar6 + 0x20);
    if (lVar8 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xce63a8);
      (*pcVar1)();
    }
    lVar6 = 0;
    if (*(char *)(lVar8 + -8) == 'N') {
      lVar6 = lVar8 + -0x18;
    }
  }
  lVar6 = FUN_00e7d0bc(uVar4);
  local_450 = (long *)(lVar6 + 0x18);
  local_458 = *(long *)(lVar6 + 0x28);
  local_1b8 = *(ulong ********)(lVar6 + 0x30);
  if (local_1b8 == (ulong *******)0x0) {
    if (local_460 != (ulong *******)0x0) goto LAB_00ce53f8;
  }
  else {
    FUN_00ef4498(&local_1b8,local_1b8,2);
    if (local_460 != (ulong *******)0x0) {
LAB_00ce53f8:
      FUN_00ef1b74(&local_460);
    }
    local_460 = local_1b8;
    if (local_1b8 != (ulong *******)0x0) {
      FUN_00ef4ba0(&local_1b8,local_1b8,&local_460);
    }
  }
  lVar6 = FUN_00f0bbf8(0x38,1);
  FUN_00ed25c8(lVar6,uVar5,0);
  plVar9 = local_450;
  local_1a8 = 1;
  uStack_1a7 = 1;
  if (local_458 != 0) {
    FUN_00e7cee0(local_458 + 0x28,lVar6);
    lVar8 = *plVar9;
    *(long *)(lVar6 + 0x18) = lVar8;
    *(long **)(lVar6 + 0x20) = plVar9;
    *(long *)(lVar8 + 8) = lVar6 + 0x18;
    *plVar9 = lVar6 + 0x18;
  }
  FUN_00f115ec(lVar6,&local_1b8,1);
  if (local_460 != (ulong *******)0x0) {
    local_370 = local_460;
    pppppppuVar18 = (ulong *******)(lVar6 + 0x30);
    FUN_00ef4498(&local_370,local_460,2);
    if ((ulong ********)pppppppuVar18 == &local_370) {
      if (local_370 != (ulong *******)0x0) {
        FUN_00ef1b74(&local_370);
      }
    }
    else {
      if (*(long *)(lVar6 + 0x30) != 0) {
        FUN_00ef1b74(pppppppuVar18);
      }
      *(ulong ********)(lVar6 + 0x30) = local_370;
      if (local_370 != (ulong *******)0x0) {
        FUN_00ef4ba0(&local_370,local_370,pppppppuVar18);
      }
    }
  }
  FUN_00e7d0bc(uVar4);
  FUN_00ecdbac();
  local_238 = auStack_218;
  local_370 = (ulong *******)apppppuStack_360;
  local_368 = 0;
  local_364 = 0x10;
  local_260 = 0;
  local_258 = 0;
  local_248 = 0;
  local_240 = 0;
  local_228 = 8;
  local_224 = 0;
  local_220 = 0;
  local_1d8 = (undefined8 *)0x0;
  local_1d0 = (undefined8 *)0x0;
  local_1c8 = 0;
  local_1c0 = 0;
  local_1bf = 0;
  local_250 = param_2;
  local_230 = local_238;
  if (param_2 != 0) {
    FUN_00eb4b0c(&local_370,uVar4,uVar5);
    FUN_00eb4b8c(&local_370,uVar4,**(undefined8 **)(param_1 + 0x20));
  }
  local_414 = 0;
  local_418 = (uint)((byte)local_418 | 1);
  local_418 = local_418 & 1;
  for (pppppppuVar18 = (ulong *******)&local_410; pppppppuVar18 != &local_3d0;
      pppppppuVar18 = pppppppuVar18 + 2) {
    if (pppppppuVar18 != (ulong *******)0x0) {
      *pppppppuVar18 = (ulong ******)0xfffffffffffffff8;
      pppppppuVar18[1] = (ulong ******)0xfffffffffffffff8;
    }
  }
  plVar9 = *(long **)(param_1 + 0x28);
  local_4d0 = *(long **)(param_1 + 0x20);
  local_488 = 0;
  local_484 = 4;
  local_490 = alStack_480;
  if (local_4d0 != plVar9) {
    do {
      lVar6 = *local_4d0 + 0x28;
      lVar8 = *(long *)(*local_4d0 + 0x30);
      if (lVar6 != lVar8) {
LAB_00ce5620:
        if (lVar8 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0xce5a44);
          (*pcVar1)();
        }
        lVar17 = FUN_00e939c8(*(undefined8 *)(lVar8 + -0x18));
        if (*(long **)(lVar8 + -0x10) != (long *)0x0) {
          plVar36 = *(long **)(lVar8 + -0x10);
          do {
            while( true ) {
              plVar41 = (long *)plVar36[1];
              lVar12 = FUN_00f0b6b8(plVar36);
              if (*(byte *)(lVar12 + 0x10) < 0x18) break;
              plVar40 = *(long **)(param_1 + 0x38);
              lVar12 = *(long *)(lVar12 + 0x28);
              if (plVar40 == *(long **)(param_1 + 0x40)) {
                plVar20 = plVar40 + *(uint *)(param_1 + 0x4c);
                plVar11 = plVar40;
                if (plVar40 == plVar20) {
                  plVar20 = plVar40;
                }
                else {
                  lVar14 = *plVar40;
                  while (lVar12 != lVar14) {
                    plVar11 = plVar11 + 1;
                    if (plVar20 == plVar11) {
                      plVar11 = plVar20;
                      goto LAB_00ce59a8;
                    }
                    lVar14 = *plVar11;
                  }
                }
LAB_00ce59a8:
                if (plVar11 != plVar20) {
                  plVar25 = plVar40;
                  plVar10 = plVar11;
                  if (*plVar11 + 2U < 2) goto LAB_00ce5a00;
LAB_00ce59c0:
                  plVar10 = plVar11;
                  if (plVar25 == plVar40) goto LAB_00ce5a28;
LAB_00ce59c8:
                  plVar11 = plVar10;
                  plVar20 = plVar40 + *(uint *)(param_1 + 0x48);
                }
              }
              else {
                plVar10 = (long *)FUN_00ffdd34(param_1 + 0x38,lVar12);
                plVar25 = *(long **)(param_1 + 0x38);
                if (lVar12 == *plVar10) {
                  plVar40 = *(long **)(param_1 + 0x40);
                  if (plVar25 == plVar40) {
                    plVar11 = plVar10;
                    plVar20 = plVar25 + *(uint *)(param_1 + 0x4c);
                    plVar40 = plVar25;
                    goto LAB_00ce59a8;
                  }
                  plVar11 = plVar40 + *(uint *)(param_1 + 0x48);
                  plVar20 = plVar11;
                  if (plVar10 == plVar11) goto LAB_00ce5688;
                  if (1 < lVar12 + 2U) goto LAB_00ce59c8;
LAB_00ce5a00:
                  do {
                    plVar11 = plVar10 + 1;
                    if (plVar11 == plVar20) goto LAB_00ce59c0;
                    plVar10 = plVar11;
                  } while (*plVar11 + 2U < 2);
                  if (plVar25 != plVar40) goto LAB_00ce59c8;
LAB_00ce5a28:
                  plVar20 = plVar25 + *(uint *)(param_1 + 0x4c);
                }
                else {
                  if (plVar25 == *(long **)(param_1 + 0x40)) {
                    plVar11 = plVar25 + *(uint *)(param_1 + 0x4c);
                    plVar20 = plVar25 + *(uint *)(param_1 + 0x4c);
                    plVar40 = plVar25;
                    goto LAB_00ce59a8;
                  }
                  plVar11 = *(long **)(param_1 + 0x40) + *(uint *)(param_1 + 0x48);
                  plVar20 = plVar11;
                }
              }
LAB_00ce5688:
              if (plVar20 == plVar11) break;
LAB_00ce5690:
              plVar36 = plVar41;
              if (plVar41 == (long *)0x0) goto LAB_00ce5724;
            }
            if (*plVar36 != 0) {
              uVar13 = plVar36[2];
              *(long *)(uVar13 & 0xfffffffffffffffc) = plVar36[1];
              lVar12 = plVar36[1];
              if (lVar12 != 0) {
                *(ulong *)(lVar12 + 0x10) =
                     *(ulong *)(lVar12 + 0x10) & 3 | uVar13 & 0xfffffffffffffffc;
              }
            }
            *plVar36 = lVar17;
            if (lVar17 == 0) goto LAB_00ce5690;
            lVar12 = *(long *)(lVar17 + 8);
            plVar36[1] = lVar12;
            if (lVar12 != 0) {
              *(ulong *)(lVar12 + 0x10) = *(ulong *)(lVar12 + 0x10) & 3 | (ulong)(plVar36 + 1);
            }
            plVar36[2] = lVar17 + 8U | plVar36[2] & 3U;
            *(long **)(lVar17 + 8) = plVar36;
            plVar36 = plVar41;
          } while (plVar41 != (long *)0x0);
        }
LAB_00ce5724:
        uVar34 = local_408;
        pppppppuVar18 = local_410;
        if (((((*(char *)(lVar8 + -8) == 'O') && (lVar17 = *(long *)(lVar8 + -0x30), lVar17 != 0))
             && (*(char *)(lVar17 + 0x10) == '\0')) &&
            (((*(byte *)(lVar17 + 0x21) >> 5 & 1) != 0 &&
             (uVar3 = *(uint *)(lVar17 + 0x24), 0x21 < uVar3)))) &&
           ((uVar3 < 0x24 || (uVar3 == 0x25)))) {
          local_3d0 = (ulong ******)(lVar8 + -0x18);
          uVar13 = (ulong)*(uint *)(lVar8 + -4) & 0xfffffff;
          ppppppuVar42 = (ulong ******)local_3d0[uVar13 * -3 + 3][3];
          ppppppuVar45 = (ulong ******)local_3d0[uVar13 * -3 + 6][3];
          if ((local_418 & 1) != 0) {
            uVar3 = 3;
            pppppppuVar19 = (ulong *******)&local_410;
LAB_00ce60e8:
            uVar21 = (uint)((ulong)ppppppuVar42 >> 9) & 0x7fffff;
            uVar38 = (uint)((ulong)ppppppuVar42 >> 4) & 0xfffffff;
            uVar24 = (uint)((ulong)ppppppuVar45 >> 9) & 0x7fffff;
            uVar47 = (uint)((ulong)ppppppuVar45 >> 4) & 0xfffffff;
            iVar28 = 1;
            lVar17 = CONCAT44(uVar21 ^ uVar38,uVar24 ^ uVar47);
            uVar13 = (lVar17 - (lVar17 << 0x20)) - 1;
            uVar13 = (uVar13 ^ uVar13 >> 0x16) * -0x1fff - 1;
            uVar13 = (uVar13 ^ uVar13 >> 8) * 9;
            uVar13 = (uVar13 ^ uVar13 >> 0xf) * -0x7ffffff - 1;
            uVar13 = (ulong)(uVar3 & ((uint)uVar13 ^ (uint)(uVar13 >> 0x1f)));
            pppppppuVar27 = pppppppuVar19 + uVar13 * 2;
            ppppppuVar22 = pppppppuVar19[uVar13 * 2];
            if (ppppppuVar42 == ppppppuVar22) goto LAB_00ce617c;
            do {
              do {
                if ((ppppppuVar22 == (ulong ******)0xfffffffffffffff8) &&
                   (pppppppuVar27[1] == (ulong ******)0xfffffffffffffff8)) {
                  pppppppuVar27 = &local_3d0;
                  if ((local_418 & 1) == 0) {
                    uVar13 = (ulong)local_408;
                    goto LAB_00ce6268;
                  }
                  goto LAB_00ce618c;
                }
                uVar2 = iVar28 + (int)uVar13;
                iVar28 = iVar28 + 1;
                uVar13 = (ulong)(uVar2 & uVar3);
                pppppppuVar27 = pppppppuVar19 + uVar13 * 2;
                ppppppuVar22 = pppppppuVar19[uVar13 * 2];
              } while (ppppppuVar42 != ppppppuVar22);
LAB_00ce617c:
            } while (ppppppuVar45 != pppppppuVar27[1]);
LAB_00ce618c:
            if ((local_418 & 1) == 0) {
              if (pppppppuVar27 == local_410 + (ulong)local_408 * 2) goto joined_r0x00ce6288;
            }
            else if (pppppppuVar27 == &local_3d0) {
              uVar3 = 3;
              pppppppuVar19 = (ulong *******)&local_410;
              goto LAB_00ce62d0;
            }
            goto LAB_00ce5730;
          }
          uVar13 = 0;
          if (local_408 != 0) {
            uVar3 = local_408 - 1;
            pppppppuVar19 = local_410;
            goto LAB_00ce60e8;
          }
LAB_00ce6268:
          if (local_410 + uVar13 * 2 != local_410 + (ulong)local_408 * 2) goto LAB_00ce5730;
joined_r0x00ce6288:
          uVar13 = 0;
          if (local_408 != 0) {
            uVar21 = (uint)((ulong)ppppppuVar42 >> 9) & 0x7fffff;
            uVar38 = (uint)((ulong)ppppppuVar42 >> 4) & 0xfffffff;
            uVar24 = (uint)((ulong)ppppppuVar45 >> 9) & 0x7fffff;
            uVar47 = (uint)((ulong)ppppppuVar45 >> 4) & 0xfffffff;
            uVar3 = local_408 - 1;
            pppppppuVar19 = local_410;
LAB_00ce62d0:
            iVar28 = 1;
            pppppppuVar27 = (ulong *******)0x0;
            lVar17 = CONCAT44(uVar21 ^ uVar38,uVar24 ^ uVar47);
            uVar13 = (lVar17 - (lVar17 << 0x20)) - 1;
            uVar13 = (uVar13 ^ uVar13 >> 0x16) * -0x1fff - 1;
            uVar13 = (uVar13 ^ uVar13 >> 8) * 9;
            uVar13 = (uVar13 ^ uVar13 >> 0xf) * -0x7ffffff - 1;
            uVar13 = (ulong)(uVar3 & ((uint)uVar13 ^ (uint)(uVar13 >> 0x1f)));
            ppppppuVar22 = pppppppuVar19[uVar13 * 2];
            do {
              pppppppuVar32 = pppppppuVar19 + uVar13 * 2;
              if ((ppppppuVar42 == ppppppuVar22) && (ppppppuVar45 == pppppppuVar32[1]))
              goto LAB_00ce636c;
              if (ppppppuVar22 == (ulong ******)0xfffffffffffffff8) {
                if (pppppppuVar32[1] == (ulong ******)0xfffffffffffffff8) goto code_r0x00ce6630;
              }
              else if (((ppppppuVar22 == (ulong ******)0xfffffffffffffff0) &&
                       (pppppppuVar32[1] == (ulong ******)0xfffffffffffffff0)) &&
                      (pppppppuVar27 == (ulong *******)0x0)) {
                pppppppuVar27 = pppppppuVar32;
              }
              uVar2 = iVar28 + (int)uVar13;
              iVar28 = iVar28 + 1;
              uVar13 = (ulong)(uVar2 & uVar3);
              ppppppuVar22 = pppppppuVar19[uVar13 * 2];
            } while( true );
          }
          goto LAB_00ce61b4;
        }
        goto LAB_00ce5730;
      }
LAB_00ce573c:
      local_4d0 = local_4d0 + 1;
    } while (plVar9 != local_4d0);
  }
  uVar4 = FUN_00e7d0b0(uVar5);
  FUN_00e9c6d4(&local_1b8,uVar4,1,0);
  plVar9 = local_490 + local_488;
  for (plVar36 = local_490; plVar36 != plVar9; plVar36 = plVar36 + 1) {
    lVar6 = *plVar36;
    FUN_00f04f3c(local_448);
    uVar4 = FUN_00e939c8();
    uVar13 = (ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff;
    uVar46 = *(undefined8 *)(*(long *)(lVar6 + uVar13 * -0x18 + 0x18) + 0x18);
    uVar48 = *(undefined8 *)(*(long *)(lVar6 + uVar13 * -0x18 + 0x30) + 0x18);
    uVar7 = FUN_00eb16b4(lVar6 + 0x30);
    uVar44 = FUN_00e7d184(uVar5);
    FUN_00e9de8c(&local_1b8,uVar4,uVar46,uVar48,uVar7,uVar44);
  }
  puVar39 = *(undefined8 **)(param_1 + 0x28);
  puVar35 = *(undefined8 **)(param_1 + 0x20);
  if (*(undefined8 **)(param_1 + 0x20) == puVar39) {
    if (param_4 != (long *)0x0) goto LAB_00ce653c;
  }
  else {
    do {
      puVar23 = puVar35 + 1;
      FUN_00e7d344(*puVar35);
      puVar35 = puVar23;
    } while (puVar39 != puVar23);
    if (param_4 != (long *)0x0) {
      puVar39 = *(undefined8 **)(param_1 + 0x28);
      puVar35 = *(undefined8 **)(param_1 + 0x20);
      if (*(undefined8 **)(param_1 + 0x20) != puVar39) {
        do {
          puVar23 = puVar35 + 1;
          FUN_00e7e2e0(*puVar35);
          puVar35 = puVar23;
        } while (puVar23 != puVar39);
        puVar35 = *(undefined8 **)(param_1 + 0x20);
        puVar39 = *(undefined8 **)(param_1 + 0x28);
        local_3d0 = local_3b0;
        local_3c0 = 8;
        local_3c8 = local_3b0;
        local_3bc = 0;
        local_3b8 = 0;
        if (puVar39 != puVar35) {
          do {
            uVar34 = local_3bc;
            pppppuVar43 = (ulong *****)*puVar35;
            if (local_3d0 == local_3c8) {
              ppppppuVar42 = local_3d0 + local_3bc;
              if (local_3d0 == ppppppuVar42) {
LAB_00ce65dc:
                if (local_3c0 <= local_3bc) goto LAB_00ce588c;
                local_3bc = local_3bc + 1;
                *ppppppuVar42 = pppppuVar43;
                ppppppuVar22 = local_3d0 + uVar34;
                goto LAB_00ce589c;
              }
              ppppppuVar22 = (ulong ******)0x0;
              pppppuVar26 = *local_3d0;
              ppppppuVar45 = local_3d0;
              while (pppppuVar43 != pppppuVar26) {
                if (pppppuVar26 == (ulong *****)0xfffffffffffffffe) {
                  ppppppuVar22 = ppppppuVar45;
                }
                ppppppuVar45 = ppppppuVar45 + 1;
                if (ppppppuVar42 == ppppppuVar45) {
                  if (ppppppuVar22 == (ulong ******)0x0) goto LAB_00ce65dc;
                  *ppppppuVar22 = pppppuVar43;
                  local_3b8 = local_3b8 + -1;
                  if (local_3c8 != local_3d0) goto LAB_00ce58a8;
                  goto LAB_00ce5958;
                }
                pppppuVar26 = *ppppppuVar45;
              }
              ppppppuVar22 = ppppppuVar45;
            }
            else {
LAB_00ce588c:
              ppppppuVar22 = (ulong ******)FUN_00ffdf30(&local_3d0);
LAB_00ce589c:
              if (local_3c8 == local_3d0) {
LAB_00ce5958:
                ppppppuVar42 = local_3d0 + local_3bc;
              }
              else {
LAB_00ce58a8:
                ppppppuVar42 = local_3c8 + local_3c0;
              }
            }
            if (ppppppuVar42 != ppppppuVar22) {
              pppppuVar43 = *ppppppuVar22;
              while (((long)pppppuVar43 + 2U < 2 &&
                     (ppppppuVar22 = ppppppuVar22 + 1, ppppppuVar22 != ppppppuVar42))) {
                pppppuVar43 = *ppppppuVar22;
              }
            }
            if (puVar39 == puVar35 + 1) goto LAB_00ce5a84;
            puVar35 = puVar35 + 1;
          } while( true );
        }
        goto LAB_00ce655c;
      }
LAB_00ce653c:
      local_3d0 = local_3b0;
      local_3c8 = local_3b0;
      local_3c0 = 8;
      local_3bc = 0;
      local_3b8 = 0;
      goto LAB_00ce655c;
    }
  }
LAB_00ce5cfc:
  if (local_8 == 0) {
LAB_00ce5d7c:
    plVar36 = local_18;
  }
  else {
    plVar36 = local_18 + (ulong)local_8 * 4;
    plVar9 = local_18;
    if (local_18 != plVar36) {
      do {
        if ((*plVar9 != -8) && (*plVar9 != -0x10)) {
          plVar40 = (long *)plVar9[1];
          plVar41 = plVar40 + *(uint *)(plVar9 + 2);
          if (plVar40 != plVar41) {
            do {
              plVar41 = plVar41 + -1;
              if (*plVar41 != 0) {
                FUN_00ef1b74(plVar41);
              }
            } while (plVar40 != plVar41);
            plVar40 = (long *)plVar9[1];
          }
          if (plVar40 != plVar9 + 3) {
            free(plVar40);
          }
        }
        plVar9 = plVar9 + 4;
      } while (plVar36 != plVar9);
      goto LAB_00ce5d7c;
    }
  }
  operator_delete(plVar36);
  if (local_20 != 0) {
    plVar36 = local_30 + (ulong)local_20 * 4;
    plVar9 = local_30;
    if (local_30 == plVar36) goto LAB_00ce5e0c;
    do {
      if ((*plVar9 != -8) && (*plVar9 != -0x10)) {
        plVar40 = (long *)plVar9[1];
        plVar41 = plVar40 + *(uint *)(plVar9 + 2);
        if (plVar40 != plVar41) {
          do {
            plVar41 = plVar41 + -1;
            if (*plVar41 != 0) {
              FUN_00ef1b74(plVar41);
            }
          } while (plVar40 != plVar41);
          plVar40 = (long *)plVar9[1];
        }
        if (plVar40 != plVar9 + 3) {
          free(plVar40);
        }
      }
      plVar9 = plVar9 + 4;
    } while (plVar36 != plVar9);
  }
  plVar36 = local_30;
LAB_00ce5e0c:
  operator_delete(plVar36);
  plVar36 = local_68;
  plVar9 = local_68 + local_60;
  if (local_68 != plVar9) {
    do {
      plVar9 = plVar9 + -1;
      if (*plVar9 != 0) {
        FUN_00ef1b74(plVar9);
      }
    } while (plVar36 != plVar9);
  }
  if (local_68 != alStack_58) {
    free(local_68);
  }
  pvVar37 = local_80;
  if (local_80 != local_78) {
    do {
      if (*(void **)((long)pvVar37 + 0x20) != (void *)0x0) {
        operator_delete(*(void **)((long)pvVar37 + 0x20));
      }
      puVar35 = (undefined8 *)((long)pvVar37 + 8);
      pvVar37 = (void *)((long)pvVar37 + 0x38);
      operator_delete((void *)*puVar35);
    } while (local_78 != pvVar37);
    local_78 = local_80;
  }
  if (local_78 != (void *)0x0) {
    operator_delete(local_78);
  }
  operator_delete(local_98);
  plVar36 = local_c8;
  plVar9 = local_c8 + local_c0;
  if (local_c8 != plVar9) {
    do {
      plVar9 = plVar9 + -1;
      if (*plVar9 != 0) {
        FUN_00ef1b74(plVar9);
      }
    } while (plVar36 != plVar9);
  }
  if (local_c8 != alStack_b8) {
    free(local_c8);
  }
  if (local_f8 != auStack_e8) {
    free(local_f8);
  }
  if (local_128 != auStack_118) {
    free(local_128);
  }
  plVar36 = local_158;
  plVar9 = local_158 + local_150;
  if (local_158 != plVar9) {
    do {
      plVar9 = plVar9 + -1;
      if (*plVar9 != 0) {
        FUN_00ef1b74(plVar9);
      }
    } while (plVar36 != plVar9);
  }
  if (local_158 != alStack_148) {
    free(local_158);
  }
  if (local_188 != auStack_178) {
    free(local_188);
  }
  if (local_490 != alStack_480) {
    free(local_490);
  }
  if ((local_418 & 1) == 0) {
    operator_delete(local_410);
  }
  FUN_00eb5784(&local_370);
  puVar39 = local_1d0;
  puVar35 = local_1d8;
  if (local_1d8 != local_1d0) {
    do {
      *puVar35 = &PTR_LAB_013aa890;
      if ((code *)puVar35[7] != (code *)0x0) {
        (*(code *)puVar35[7])(puVar35 + 5,puVar35 + 5,3);
      }
      lVar6 = puVar35[3];
      *puVar35 = &PTR_LAB_01395280;
      if ((lVar6 != 0 && lVar6 != -8) && (lVar6 != -0x10)) {
        FUN_00f0f6e0(puVar35 + 1);
      }
      puVar35 = puVar35 + 9;
    } while (puVar39 != puVar35);
    puVar39 = local_1d8;
  }
  if (puVar39 != (undefined8 *)0x0) {
    operator_delete(puVar39);
  }
  if (local_238 != local_230) {
    free(local_230);
  }
  if (local_370 != (ulong *******)apppppuStack_360) {
    free(local_370);
  }
  if (local_460 != (ulong *******)0x0) {
    FUN_00ef1b74(&local_460);
  }
  return;
code_r0x00ce6630:
  if (pppppppuVar27 != (ulong *******)0x0) {
    pppppppuVar32 = pppppppuVar27;
  }
  iVar28 = (local_418 >> 1) + 1;
  if ((local_418 & 1) == 0) {
    uVar13 = (ulong)local_408;
    if ((uint)(iVar28 * 4) < local_408 * 3) {
      if ((local_408 - local_414) - iVar28 <= local_408 >> 3) {
        if (local_408 < 4) {
          local_418 = (uint)((byte)local_418 | 1);
        }
        else {
          uVar3 = local_408 - 1 | local_408 - 1 >> 1;
          uVar3 = uVar3 | uVar3 >> 2;
          uVar3 = uVar3 | uVar3 >> 4;
          uVar3 = uVar3 | uVar3 >> 8;
          uVar3 = (uVar3 | uVar3 >> 0x10) + 1;
          if (uVar3 < 0x40) {
            uVar3 = 0x40;
          }
          local_410 = operator_new((ulong)uVar3 << 4);
          uVar13 = (ulong)uVar3;
          local_408 = uVar3;
        }
        local_414 = 0;
        local_418 = local_418 & 1;
        if (local_418 == 0) {
          lVar17 = uVar13 << 4;
          pppppppuVar19 = local_410;
        }
        else {
          lVar17 = 0x40;
          pppppppuVar19 = (ulong *******)&local_410;
        }
        pppppppuVar27 = (ulong *******)((long)pppppppuVar19 + lVar17);
        for (; pppppppuVar19 != pppppppuVar27; pppppppuVar19 = pppppppuVar19 + 2) {
          if (pppppppuVar19 != (ulong *******)0x0) {
            *pppppppuVar19 = (ulong ******)0xfffffffffffffff8;
            pppppppuVar19[1] = (ulong ******)0xfffffffffffffff8;
          }
        }
        pppppppuVar19 = pppppppuVar18;
joined_r0x00ce702c:
        if (pppppppuVar19 == pppppppuVar18 + (ulong)uVar34 * 2) goto LAB_00ce7188;
        ppppppuVar22 = *pppppppuVar19;
        if (ppppppuVar22 != (ulong ******)0xfffffffffffffff8) {
          if ((ppppppuVar22 == (ulong ******)0xfffffffffffffff0) &&
             (pppppppuVar19[1] == (ulong ******)0xfffffffffffffff0)) goto LAB_00ce717c;
LAB_00ce7044:
          if ((local_418 & 1) == 0) {
            if (local_408 == 0) goto LAB_00ce6248;
            uVar3 = local_408 - 1;
            pppppppuVar27 = local_410;
          }
          else {
            uVar3 = 3;
            pppppppuVar27 = (ulong *******)&local_410;
          }
          ppppppuVar29 = pppppppuVar19[1];
          iVar28 = 1;
          lVar17 = CONCAT44((uint)((ulong)ppppppuVar22 >> 4) & 0xfffffff ^ (uint)ppppppuVar22 >> 9,
                            (uint)((ulong)ppppppuVar29 >> 4) & 0xfffffff ^ (uint)ppppppuVar29 >> 9);
          pppppppuVar32 = (ulong *******)0x0;
          uVar13 = (lVar17 - (lVar17 << 0x20)) - 1;
          uVar13 = (uVar13 ^ uVar13 >> 0x16) * -0x1fff - 1;
          uVar13 = (uVar13 ^ uVar13 >> 8) * 9;
          uVar13 = (uVar13 ^ uVar13 >> 0xf) * -0x7ffffff - 1;
          uVar2 = (uint)uVar13 ^ (uint)(uVar13 >> 0x1f);
          do {
            uVar2 = uVar3 & uVar2;
            pppppppuVar31 = pppppppuVar27 + (ulong)uVar2 * 2;
            ppppppuVar33 = pppppppuVar27[(ulong)uVar2 * 2];
            if ((ppppppuVar22 == ppppppuVar33) && (pppppppuVar31[1] == ppppppuVar29)) {
              *pppppppuVar31 = ppppppuVar22;
              pppppppuVar31[1] = pppppppuVar19[1];
              local_418 = local_418 & 1 | ((local_418 >> 1) + 1) * 2;
              goto LAB_00ce717c;
            }
            if (ppppppuVar33 == (ulong ******)0xfffffffffffffff8) {
              if (pppppppuVar31[1] == (ulong ******)0xfffffffffffffff8) goto code_r0x00ce71ec;
            }
            else if (((ppppppuVar33 == (ulong ******)0xfffffffffffffff0) &&
                     (pppppppuVar31[1] == (ulong ******)0xfffffffffffffff0)) &&
                    (pppppppuVar32 == (ulong *******)0x0)) {
              pppppppuVar32 = pppppppuVar31;
            }
            uVar2 = iVar28 + uVar2;
            iVar28 = iVar28 + 1;
          } while( true );
        }
        if (pppppppuVar19[1] != (ulong ******)0xfffffffffffffff8) goto LAB_00ce7044;
        goto LAB_00ce717c;
      }
      goto LAB_00ce666c;
    }
    if (local_408 * 2 < 4) {
LAB_00ce61b4:
      local_418 = (uint)((byte)local_418 | 1);
      uVar16 = uVar13;
    }
    else {
      uVar3 = local_408 * 2 - 1;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      uVar3 = (uVar3 | uVar3 >> 0x10) + 1;
      if (uVar3 < 0x40) {
        uVar3 = 0x40;
      }
      uVar16 = (ulong)uVar3;
      local_410 = operator_new(uVar16 << 4);
      local_408 = uVar3;
      uVar13 = (ulong)uVar34;
    }
    local_414 = 0;
    local_418 = local_418 & 1;
    if (local_418 == 0) {
      lVar17 = uVar16 << 4;
      pppppppuVar19 = local_410;
    }
    else {
      lVar17 = 0x40;
      pppppppuVar19 = (ulong *******)&local_410;
    }
    pppppppuVar27 = (ulong *******)((long)pppppppuVar19 + lVar17);
    for (; pppppppuVar32 = pppppppuVar18, pppppppuVar27 != pppppppuVar19;
        pppppppuVar19 = pppppppuVar19 + 2) {
      if (pppppppuVar19 != (ulong *******)0x0) {
        *pppppppuVar19 = (ulong ******)0xfffffffffffffff8;
        pppppppuVar19[1] = (ulong ******)0xfffffffffffffff8;
      }
    }
    for (; pppppppuVar32 != pppppppuVar18 + uVar13 * 2; pppppppuVar32 = pppppppuVar32 + 2) {
LAB_00ce6220:
      ppppppuVar22 = *pppppppuVar32;
      if (ppppppuVar22 == (ulong ******)0xfffffffffffffff8) {
        if (pppppppuVar32[1] != (ulong ******)0xfffffffffffffff8) goto LAB_00ce6234;
        goto joined_r0x00ce73a8;
      }
      if ((ppppppuVar22 != (ulong ******)0xfffffffffffffff0) ||
         (pppppppuVar32[1] != (ulong ******)0xfffffffffffffff0)) {
LAB_00ce6234:
        if ((local_418 & 1) == 0) {
          if (local_408 == 0) goto LAB_00ce6248;
          uVar34 = local_408 - 1;
          pppppppuVar19 = local_410;
        }
        else {
          uVar34 = 3;
          pppppppuVar19 = (ulong *******)&local_410;
        }
        ppppppuVar29 = pppppppuVar32[1];
        iVar28 = 1;
        pppppppuVar27 = (ulong *******)0x0;
        lVar17 = CONCAT44((uint)((ulong)ppppppuVar22 >> 4) & 0xfffffff ^ (uint)ppppppuVar22 >> 9,
                          (uint)((ulong)ppppppuVar29 >> 4) & 0xfffffff ^ (uint)ppppppuVar29 >> 9);
        uVar16 = (lVar17 - (lVar17 << 0x20)) - 1;
        uVar16 = (uVar16 ^ uVar16 >> 0x16) * -0x1fff - 1;
        uVar16 = (uVar16 ^ uVar16 >> 8) * 9;
        uVar16 = (uVar16 ^ uVar16 >> 0xf) * -0x7ffffff - 1;
        uVar3 = (uint)uVar16 ^ (uint)(uVar16 >> 0x1f);
        do {
          uVar3 = uVar34 & uVar3;
          pppppppuVar31 = pppppppuVar19 + (ulong)uVar3 * 2;
          ppppppuVar33 = pppppppuVar19[(ulong)uVar3 * 2];
          if ((ppppppuVar22 == ppppppuVar33) && (pppppppuVar31[1] == ppppppuVar29)) {
            *pppppppuVar31 = ppppppuVar22;
            pppppppuVar31[1] = pppppppuVar32[1];
            local_418 = local_418 & 1 | ((local_418 >> 1) + 1) * 2;
            goto joined_r0x00ce73a8;
          }
          if (ppppppuVar33 == (ulong ******)0xfffffffffffffff8) {
            if (pppppppuVar31[1] == (ulong ******)0xfffffffffffffff8) goto code_r0x00ce732c;
          }
          else if (((ppppppuVar33 == (ulong ******)0xfffffffffffffff0) &&
                   (pppppppuVar31[1] == (ulong ******)0xfffffffffffffff0)) &&
                  (pppppppuVar27 == (ulong *******)0x0)) {
            pppppppuVar27 = pppppppuVar31;
          }
          uVar3 = iVar28 + uVar3;
          iVar28 = iVar28 + 1;
        } while( true );
      }
    }
LAB_00ce72f4:
    operator_delete(pppppppuVar18);
    uVar34 = local_418 & 1;
  }
  else {
    if ((uint)(iVar28 * 4) < 0xc) {
      if (iVar28 != 4 - local_414) {
        goto LAB_00ce666c;
      }
      pppppppuVar18 = (ulong *******)&local_1b8;
      if (local_410 == (ulong *******)&DAT_fffffffffffffff8) {
        if (CONCAT44(uStack_404,local_408) != -8) goto LAB_00ce66e0;
      }
      else if ((local_410 != (ulong *******)&DAT_fffffffffffffff0) ||
              (CONCAT44(uStack_404,local_408) != -0x10)) {
LAB_00ce66e0:
        local_1b0 = CONCAT44(uStack_404,local_408);
        local_1b8 = local_410;
        pppppppuVar18 = (ulong *******)&local_1a8;
      }
      if (local_400 == (ulong ******)0xfffffffffffffff8) {
        if (local_3f8 != (ulong ******)0xfffffffffffffff8) goto LAB_00ce670c;
      }
      else if ((local_400 != (ulong ******)0xfffffffffffffff0) ||
              (local_3f8 != (ulong ******)0xfffffffffffffff0)) {
LAB_00ce670c:
        if (pppppppuVar18 != (ulong *******)0x0) {
          *pppppppuVar18 = local_400;
          pppppppuVar18[1] = local_3f8;
        }
        pppppppuVar18 = pppppppuVar18 + 2;
      }
      if (local_3f0 == (ulong ******)0xfffffffffffffff8) {
        if (local_3e8 != (ulong ******)0xfffffffffffffff8) goto LAB_00ce6734;
      }
      else if ((local_3f0 != (ulong ******)0xfffffffffffffff0) ||
              (local_3e8 != (ulong ******)0xfffffffffffffff0)) {
LAB_00ce6734:
        if (pppppppuVar18 != (ulong *******)0x0) {
          *pppppppuVar18 = local_3f0;
          pppppppuVar18[1] = local_3e8;
        }
        pppppppuVar18 = pppppppuVar18 + 2;
      }
      if (local_3e0 == (ulong ******)0xfffffffffffffff8) {
        if (local_3d8 != (ulong ******)0xfffffffffffffff8) goto LAB_00ce675c;
      }
      else if ((local_3e0 != (ulong ******)0xfffffffffffffff0) ||
              (local_3d8 != (ulong ******)0xfffffffffffffff0)) {
LAB_00ce675c:
        if (pppppppuVar18 != (ulong *******)0x0) {
          *pppppppuVar18 = local_3e0;
          pppppppuVar18[1] = local_3d8;
        }
        pppppppuVar18 = pppppppuVar18 + 2;
      }
      local_418 = local_418 & 0xfffffffe;
      pppppppuVar19 = operator_new(0x400);
      local_410 = pppppppuVar19;
      lVar17 = 0x400;
      uVar34 = local_418 & 1;
      local_408 = 0x40;
      local_418 = uVar34;
      local_414 = 0;
      if (uVar34 != 0) {
        lVar17 = 0x40;
        pppppppuVar19 = (ulong *******)&local_410;
      }
      pppppppuVar27 = (ulong *******)((long)pppppppuVar19 + lVar17);
      for (; pppppppuVar27 != pppppppuVar19; pppppppuVar19 = pppppppuVar19 + 2) {
        if (pppppppuVar19 != (ulong *******)0x0) {
          *pppppppuVar19 = (ulong ******)0xfffffffffffffff8;
          pppppppuVar19[1] = (ulong ******)0xfffffffffffffff8;
        }
      }
      pppppppuVar19 = (ulong *******)&local_1b8;
      if ((ulong ********)pppppppuVar18 != &local_1b8) {
LAB_00ce6814:
        do {
          local_414 = 0;
          ppppppuVar22 = *pppppppuVar19;
          if (ppppppuVar22 == (ulong ******)0xfffffffffffffff8) {
            if (pppppppuVar19[1] != (ulong ******)0xfffffffffffffff8) goto LAB_00ce6828;
            goto joined_r0x00ce6a84;
          }
          if ((ppppppuVar22 != (ulong ******)0xfffffffffffffff0) ||
             (pppppppuVar19[1] != (ulong ******)0xfffffffffffffff0)) {
LAB_00ce6828:
            if (uVar34 == 0) {
              if (local_408 == 0) {
LAB_00ce6248:
                local_414 = 0;
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1000,0xce6254);
                ppppppuRam0000000000000000 = ppppppuVar22;
                (*pcVar1)();
              }
              uVar34 = local_408 - 1;
              pppppppuVar27 = local_410;
            }
            else {
              uVar34 = 3;
              pppppppuVar27 = (ulong *******)&local_410;
            }
            ppppppuVar29 = pppppppuVar19[1];
            iVar28 = 1;
            pppppppuVar32 = (ulong *******)0x0;
            lVar17 = CONCAT44((uint)((ulong)ppppppuVar22 >> 4) & 0xfffffff ^ (uint)ppppppuVar22 >> 9
                              ,(uint)((ulong)ppppppuVar29 >> 4) & 0xfffffff ^
                               (uint)ppppppuVar29 >> 9);
            uVar13 = (lVar17 - (lVar17 << 0x20)) - 1;
            uVar13 = (uVar13 ^ uVar13 >> 0x16) * -0x1fff - 1;
            uVar13 = (uVar13 ^ uVar13 >> 8) * 9;
            uVar13 = (uVar13 ^ uVar13 >> 0xf) * -0x7ffffff - 1;
            uVar3 = (uint)uVar13 ^ (uint)(uVar13 >> 0x1f);
            do {
              uVar3 = uVar34 & uVar3;
              pppppppuVar31 = pppppppuVar27 + (ulong)uVar3 * 2;
              ppppppuVar33 = pppppppuVar27[(ulong)uVar3 * 2];
              if ((ppppppuVar22 == ppppppuVar33) && (pppppppuVar31[1] == ppppppuVar29))
              goto LAB_00ce6a58;
              if (ppppppuVar33 == (ulong ******)0xfffffffffffffff8) {
                if (pppppppuVar31[1] == (ulong ******)0xfffffffffffffff8) goto code_r0x00ce6a50;
              }
              else if (((ppppppuVar33 == (ulong ******)0xfffffffffffffff0) &&
                       (pppppppuVar31[1] == (ulong ******)0xfffffffffffffff0)) &&
                      (pppppppuVar32 == (ulong *******)0x0)) {
                pppppppuVar32 = pppppppuVar31;
              }
              uVar3 = iVar28 + uVar3;
              iVar28 = iVar28 + 1;
            } while( true );
          }
          pppppppuVar19 = pppppppuVar19 + 2;
        } while (pppppppuVar19 != pppppppuVar18);
        goto LAB_00ce6a14;
      }
      iVar28 = 1;
      goto LAB_00ce68f8;
    }
    pppppppuVar18 = (ulong *******)&local_1b8;
    if (local_410 == (ulong *******)&DAT_fffffffffffffff8) {
      if (CONCAT44(uStack_404,local_408) != -8) goto LAB_00ce6b3c;
    }
    else if ((local_410 != (ulong *******)&DAT_fffffffffffffff0) ||
            (CONCAT44(uStack_404,local_408) != -0x10)) {
LAB_00ce6b3c:
      local_1b0 = CONCAT44(uStack_404,local_408);
      local_1b8 = local_410;
      pppppppuVar18 = (ulong *******)&local_1a8;
    }
    if (local_400 == (ulong ******)0xfffffffffffffff8) {
      if (local_3f8 != (ulong ******)0xfffffffffffffff8) goto LAB_00ce6b68;
    }
    else if ((local_400 != (ulong ******)0xfffffffffffffff0) ||
            (local_3f8 != (ulong ******)0xfffffffffffffff0)) {
LAB_00ce6b68:
      if (pppppppuVar18 != (ulong *******)0x0) {
        *pppppppuVar18 = local_400;
        pppppppuVar18[1] = local_3f8;
      }
      pppppppuVar18 = pppppppuVar18 + 2;
    }
    if (local_3f0 == (ulong ******)0xfffffffffffffff8) {
      if (local_3e8 != (ulong ******)0xfffffffffffffff8) goto LAB_00ce6b90;
    }
    else if ((local_3f0 != (ulong ******)0xfffffffffffffff0) ||
            (local_3e8 != (ulong ******)0xfffffffffffffff0)) {
LAB_00ce6b90:
      if (pppppppuVar18 != (ulong *******)0x0) {
        *pppppppuVar18 = local_3f0;
        pppppppuVar18[1] = local_3e8;
      }
      pppppppuVar18 = pppppppuVar18 + 2;
    }
    if (local_3e0 == (ulong ******)0xfffffffffffffff8) {
      if (local_3d8 != (ulong ******)0xfffffffffffffff8) goto LAB_00ce6bb8;
    }
    else if ((local_3e0 != (ulong ******)0xfffffffffffffff0) ||
            (local_3d8 != (ulong ******)0xfffffffffffffff0)) {
LAB_00ce6bb8:
      if (pppppppuVar18 != (ulong *******)0x0) {
        *pppppppuVar18 = local_3e0;
        pppppppuVar18[1] = local_3d8;
      }
      pppppppuVar18 = pppppppuVar18 + 2;
    }
    local_4b0 = 0x400;
    local_418 = local_418 & 0xfffffffe;
    pppppppuVar19 = operator_new(0x400);
    local_408 = 0x40;
    local_410 = pppppppuVar19;
    uVar34 = local_418 & 1;
    local_414 = 0;
    local_418 = uVar34;
    if (uVar34 != 0) {
      local_4b0 = 0x40;
      pppppppuVar19 = (ulong *******)&local_410;
    }
    pppppppuVar27 = (ulong *******)((long)pppppppuVar19 + local_4b0);
    for (; pppppppuVar27 != pppppppuVar19; pppppppuVar19 = pppppppuVar19 + 2) {
      if (pppppppuVar19 != (ulong *******)0x0) {
        *pppppppuVar19 = (ulong ******)0xfffffffffffffff8;
        pppppppuVar19[1] = (ulong ******)0xfffffffffffffff8;
      }
    }
    if ((ulong ********)pppppppuVar18 != &local_1b8) {
      pppppppuVar19 = (ulong *******)&local_1b8;
LAB_00ce6c58:
      ppppppuVar22 = *pppppppuVar19;
      if (ppppppuVar22 == (ulong ******)0xfffffffffffffff8) {
        if (pppppppuVar19[1] != (ulong ******)0xfffffffffffffff8) goto LAB_00ce6c6c;
      }
      else if ((ppppppuVar22 != (ulong ******)0xfffffffffffffff0) ||
              (pppppppuVar19[1] != (ulong ******)0xfffffffffffffff0)) {
LAB_00ce6c6c:
        if (uVar34 == 0) {
          if (local_408 == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1000,0xce6ec4);
            ppppppuRam0000000000000000 = ppppppuVar22;
            (*pcVar1)();
          }
          uVar34 = local_408 - 1;
          pppppppuVar27 = local_410;
        }
        else {
          uVar34 = 3;
          pppppppuVar27 = (ulong *******)&local_410;
        }
        ppppppuVar29 = pppppppuVar19[1];
        iVar28 = 1;
        pppppppuVar32 = (ulong *******)0x0;
        lVar17 = CONCAT44((uint)((ulong)ppppppuVar22 >> 4) & 0xfffffff ^ (uint)ppppppuVar22 >> 9,
                          (uint)((ulong)ppppppuVar29 >> 4) & 0xfffffff ^ (uint)ppppppuVar29 >> 9);
        uVar13 = (lVar17 - (lVar17 << 0x20)) - 1;
        uVar13 = (uVar13 ^ uVar13 >> 0x16) * -0x1fff - 1;
        uVar13 = (uVar13 ^ uVar13 >> 8) * 9;
        uVar13 = (uVar13 ^ uVar13 >> 0xf) * -0x7ffffff - 1;
        uVar3 = (uint)uVar13 ^ (uint)(uVar13 >> 0x1f);
        do {
          uVar3 = uVar34 & uVar3;
          pppppppuVar31 = pppppppuVar27 + (ulong)uVar3 * 2;
          ppppppuVar33 = pppppppuVar27[(ulong)uVar3 * 2];
          if ((ppppppuVar22 == ppppppuVar33) && (pppppppuVar31[1] == ppppppuVar29))
          goto LAB_00ce6d38;
          if (ppppppuVar33 == (ulong ******)0xfffffffffffffff8) {
            if (pppppppuVar31[1] == (ulong ******)0xfffffffffffffff8) goto code_r0x00ce6d30;
          }
          else if (((ppppppuVar33 == (ulong ******)0xfffffffffffffff0) &&
                   (pppppppuVar31[1] == (ulong ******)0xfffffffffffffff0)) &&
                  (pppppppuVar32 == (ulong *******)0x0)) {
            pppppppuVar32 = pppppppuVar31;
          }
          uVar3 = iVar28 + uVar3;
          iVar28 = iVar28 + 1;
        } while( true );
      }
      goto LAB_00ce6d5c;
    }
  }
LAB_00ce6d6c:
  if (uVar34 != 0) {
    uVar34 = 3;
    pppppppuVar18 = (ulong *******)&local_410;
LAB_00ce6d80:
    iVar28 = 1;
    pppppppuVar19 = (ulong *******)0x0;
    lVar17 = CONCAT44((uint)((ulong)ppppppuVar42 >> 4) & 0xfffffff ^ (uint)ppppppuVar42 >> 9,
                      (uint)((ulong)ppppppuVar45 >> 4) & 0xfffffff ^ (uint)ppppppuVar45 >> 9);
    uVar13 = (lVar17 - (lVar17 << 0x20)) - 1;
    uVar13 = (uVar13 ^ uVar13 >> 0x16) * -0x1fff - 1;
    uVar13 = (uVar13 ^ uVar13 >> 8) * 9;
    uVar13 = (uVar13 ^ uVar13 >> 0xf) * -0x7ffffff - 1;
    uVar3 = (uint)uVar13 ^ (uint)(uVar13 >> 0x1f);
    do {
      uVar3 = uVar34 & uVar3;
      pppppppuVar32 = pppppppuVar18 + (ulong)uVar3 * 2;
      ppppppuVar22 = pppppppuVar18[(ulong)uVar3 * 2];
      if ((ppppppuVar42 == ppppppuVar22) && (ppppppuVar45 == pppppppuVar32[1])) goto LAB_00ce6ea8;
      if (ppppppuVar22 == (ulong ******)0xfffffffffffffff8) {
        if (pppppppuVar32[1] == (ulong ******)0xfffffffffffffff8) goto code_r0x00ce6e6c;
      }
      else if (((ppppppuVar22 == (ulong ******)0xfffffffffffffff0) &&
               (pppppppuVar32[1] == (ulong ******)0xfffffffffffffff0)) &&
              (pppppppuVar19 == (ulong *******)0x0)) {
        pppppppuVar19 = pppppppuVar32;
      }
      uVar3 = iVar28 + uVar3;
      iVar28 = iVar28 + 1;
    } while( true );
  }
  if (local_408 != 0) {
    uVar34 = local_408 - 1;
    pppppppuVar18 = local_410;
    goto LAB_00ce6d80;
  }
  iVar28 = (local_418 >> 1) + 1;
  goto LAB_00ce6998;
LAB_00ce7188:
  local_414 = 0;
  operator_delete(pppppppuVar18);
  uVar34 = local_418 & 1;
  iVar28 = (local_418 >> 1) + 1;
  goto LAB_00ce68f8;
code_r0x00ce71ec:
  if (pppppppuVar32 != (ulong *******)0x0) {
    pppppppuVar31 = pppppppuVar32;
  }
  *pppppppuVar31 = ppppppuVar22;
  pppppppuVar31[1] = pppppppuVar19[1];
  local_418 = local_418 & 1 | ((local_418 >> 1) + 1) * 2;
LAB_00ce717c:
  pppppppuVar19 = pppppppuVar19 + 2;
  goto joined_r0x00ce702c;
code_r0x00ce6a50:
  if (pppppppuVar32 != (ulong *******)0x0) {
    pppppppuVar31 = pppppppuVar32;
  }
LAB_00ce6a58:
  *pppppppuVar31 = ppppppuVar22;
  pppppppuVar31[1] = pppppppuVar19[1];
  uVar34 = local_418 & 1;
  local_418 = uVar34 | ((local_418 >> 1) + 1) * 2;
joined_r0x00ce6a84:
  pppppppuVar19 = pppppppuVar19 + 2;
  if (pppppppuVar19 == pppppppuVar18) goto LAB_00ce6a14;
  goto LAB_00ce6814;
LAB_00ce6a14:
  iVar28 = (local_418 >> 1) + 1;
LAB_00ce68f8:
  if (uVar34 == 0) {
    if (local_408 == 0) {
LAB_00ce6998:
      local_418 = local_418 & 1 | iVar28 << 1;
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xce69b0);
      (*pcVar1)();
    }
    uVar34 = local_408 - 1;
    pppppppuVar18 = local_410;
  }
  else {
    uVar34 = 3;
    pppppppuVar18 = (ulong *******)&local_410;
  }
  iVar30 = 1;
  pppppppuVar19 = (ulong *******)0x0;
  lVar17 = CONCAT44(uVar21 ^ uVar38,uVar24 ^ uVar47);
  uVar13 = (lVar17 - (lVar17 << 0x20)) - 1;
  uVar13 = (uVar13 ^ uVar13 >> 0x16) * -0x1fff - 1;
  uVar13 = (uVar13 ^ uVar13 >> 8) * 9;
  uVar13 = (uVar13 ^ uVar13 >> 0xf) * -0x7ffffff - 1;
  uVar3 = (uint)uVar13 ^ (uint)(uVar13 >> 0x1f);
  do {
    uVar3 = uVar34 & uVar3;
    pppppppuVar32 = pppppppuVar18 + (ulong)uVar3 * 2;
    ppppppuVar22 = pppppppuVar18[(ulong)uVar3 * 2];
    if ((ppppppuVar42 == ppppppuVar22) && (ppppppuVar45 == pppppppuVar32[1])) goto LAB_00ce666c;
    if (ppppppuVar22 == (ulong ******)0xfffffffffffffff8) {
      if (pppppppuVar32[1] == (ulong ******)0xfffffffffffffff8) break;
    }
    else if (((ppppppuVar22 == (ulong ******)0xfffffffffffffff0) &&
             (pppppppuVar32[1] == (ulong ******)0xfffffffffffffff0)) &&
            (pppppppuVar19 == (ulong *******)0x0)) {
      pppppppuVar19 = pppppppuVar32;
    }
    uVar3 = iVar30 + uVar3;
    iVar30 = iVar30 + 1;
  } while( true );
  if (pppppppuVar19 == (ulong *******)0x0) {
    pppppppuVar19 = pppppppuVar32;
  }
  pppppppuVar32 = pppppppuVar19;
  goto LAB_00ce666c;
code_r0x00ce6d30:
  if (pppppppuVar32 != (ulong *******)0x0) {
    pppppppuVar31 = pppppppuVar32;
  }
LAB_00ce6d38:
  *pppppppuVar31 = ppppppuVar22;
  pppppppuVar31[1] = pppppppuVar19[1];
  uVar34 = local_418 & 1;
  local_418 = uVar34 | ((local_418 >> 1) + 1) * 2;
LAB_00ce6d5c:
  pppppppuVar19 = pppppppuVar19 + 2;
  if (pppppppuVar19 == pppppppuVar18) goto LAB_00ce6d6c;
  goto LAB_00ce6c58;
code_r0x00ce732c:
  if (pppppppuVar27 != (ulong *******)0x0) {
    pppppppuVar31 = pppppppuVar27;
  }
  *pppppppuVar31 = ppppppuVar22;
  pppppppuVar31[1] = pppppppuVar32[1];
  local_418 = local_418 & 1 | ((local_418 >> 1) + 1) * 2;
joined_r0x00ce73a8:
  pppppppuVar32 = pppppppuVar32 + 2;
  if (pppppppuVar18 + uVar13 * 2 == pppppppuVar32) goto LAB_00ce72f4;
  goto LAB_00ce6220;
code_r0x00ce6e6c:
  if (pppppppuVar19 == (ulong *******)0x0) {
LAB_00ce6ea8:
    iVar28 = (local_418 >> 1) + 1;
  }
  else {
    iVar28 = (local_418 >> 1) + 1;
    pppppppuVar32 = pppppppuVar19;
  }
LAB_00ce666c:
  local_418 = local_418 & 1 | iVar28 << 1;
  if ((*pppppppuVar32 != (ulong ******)0xfffffffffffffff8) ||
     (pppppppuVar32[1] != (ulong ******)0xfffffffffffffff8)) {
    local_414 = local_414 + -1;
  }
  *pppppppuVar32 = ppppppuVar42;
  pppppppuVar32[1] = ppppppuVar45;
LAB_00ce636c:
  if (local_484 <= local_488) {
    FUN_00ffe354(&local_490,alStack_480,0,8);
  }
  local_490[local_488] = (long)local_3d0;
  local_488 = local_488 + 1;
LAB_00ce5730:
  lVar8 = *(long *)(lVar8 + 8);
  if (lVar6 == lVar8) goto LAB_00ce573c;
  goto LAB_00ce5620;
LAB_00ce5a84:
  if (local_3d0 == local_3c8) {
LAB_00ce655c:
    uVar13 = (ulong)local_3bc;
    ppppppuVar42 = local_3d0 + uVar13;
    ppppppuVar22 = ppppppuVar42;
    ppppppuVar45 = ppppppuVar42;
    if (local_3d0 != ppppppuVar42) {
      ppppppuVar22 = local_3c8;
      if ((long)*local_3c8 + 2U < 2) {
LAB_00ce65a0:
        do {
          ppppppuVar22 = ppppppuVar22 + 1;
          if (ppppppuVar22 == ppppppuVar42) break;
        } while ((long)*ppppppuVar22 + 2U < 2);
        if (local_3d0 != local_3c8) {
          goto LAB_00ce5ac4;
        }
        uVar13 = (ulong)local_3bc;
      }
      ppppppuVar45 = local_3d0 + uVar13;
    }
  }
  else {
    ppppppuVar42 = local_3c8 + local_3c0;
    ppppppuVar22 = ppppppuVar42;
    ppppppuVar45 = ppppppuVar42;
    if (local_3c8 != ppppppuVar42) {
      ppppppuVar22 = local_3c8;
      if ((long)*local_3c8 + 2U < 2) goto LAB_00ce65a0;
LAB_00ce5ac4:
      ppppppuVar45 = local_3c8 + local_3c0;
    }
  }
joined_r0x00ce5ae0:
  ppppppuVar29 = ppppppuVar22;
  if (ppppppuVar45 != ppppppuVar29) {
    pppppuVar43 = *ppppppuVar29;
    uVar34 = *(uint *)(param_4 + 2);
    lVar6 = *param_4;
    if (uVar34 != 0) {
      uVar13 = (ulong)(((uint)((ulong)pppppuVar43 >> 4) & 0xfffffff ^ (uint)pppppuVar43 >> 9) &
                      uVar34 - 1);
      lVar8 = uVar13 * 0x10;
      if (pppppuVar43 == *(ulong ******)(lVar6 + lVar8)) {
LAB_00ce5b20:
        local_4f0 = (undefined8 *)(lVar6 + lVar8);
        if (local_4f0 != (undefined8 *)(lVar6 + (ulong)uVar34 * 0x10)) {
          for (plVar9 = (long *)local_4f0[1]; plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
            puVar35 = (undefined8 *)plVar9[4];
            puVar23 = (undefined8 *)plVar9[5];
            lVar6 = (long)puVar23 - (long)puVar35;
            puVar39 = puVar35;
            if (0 < lVar6 >> 5) {
              if (pppppuVar43 == (ulong *****)*puVar35) {
LAB_00ce6420:
                puVar39 = puVar35;
              }
              else if (pppppuVar43 == (ulong *****)puVar35[1]) {
                puVar39 = puVar35 + 1;
              }
              else if (pppppuVar43 == (ulong *****)puVar35[2]) {
                puVar39 = puVar35 + 2;
              }
              else {
                puVar39 = puVar35 + (lVar6 >> 5) * 4;
                puVar15 = puVar35;
                if (pppppuVar43 != (ulong *****)puVar35[3]) {
                  while (puVar35 = puVar15 + 4, puVar35 != puVar39) {
                    if (pppppuVar43 == (ulong *****)puVar15[4]) goto LAB_00ce6420;
                    if (pppppuVar43 == (ulong *****)puVar15[5]) {
                      puVar39 = puVar15 + 5;
                      goto LAB_00ce5bfc;
                    }
                    if (pppppuVar43 == (ulong *****)puVar15[6]) {
                      puVar39 = puVar15 + 6;
                      goto LAB_00ce5bfc;
                    }
                    if (pppppuVar43 == (ulong *****)puVar15[7]) {
                      puVar39 = puVar15 + 7;
                      goto LAB_00ce5bfc;
                    }
                    puVar15 = puVar35;
                  }
                  lVar6 = (long)puVar23 - (long)puVar39;
                  goto LAB_00ce5be0;
                }
                puVar39 = puVar35 + 3;
              }
              goto LAB_00ce5bfc;
            }
LAB_00ce5be0:
            lVar6 = lVar6 >> 3;
            if (lVar6 == 2) {
LAB_00ce646c:
              if (pppppuVar43 != (ulong *****)*puVar39) {
                puVar35 = puVar39 + 1;
LAB_00ce647c:
                puVar39 = puVar23;
                if (pppppuVar43 == (ulong *****)*puVar35) {
                  puVar39 = puVar35;
                }
              }
            }
            else if (lVar6 == 3) {
              if (pppppuVar43 != (ulong *****)*puVar39) {
                puVar39 = puVar39 + 1;
                goto LAB_00ce646c;
              }
            }
            else {
              puVar35 = puVar39;
              if (lVar6 == 1) goto LAB_00ce647c;
              puVar39 = puVar23;
            }
LAB_00ce5bfc:
            puVar35 = puVar39 + 1;
            if ((puVar23 != puVar35) && ((long)puVar23 - (long)puVar35 >> 3 != 0)) {
              memmove(puVar39,puVar35,(long)puVar23 - (long)puVar35);
              puVar23 = (undefined8 *)plVar9[5];
            }
            plVar9[5] = (long)(puVar23 + -1);
            puVar35 = (undefined8 *)plVar9[7];
            if (puVar35 == (undefined8 *)plVar9[8]) {
              puVar39 = puVar35 + *(uint *)((long)plVar9 + 0x4c);
              if (puVar35 == puVar39) {
                puVar39 = puVar35;
              }
              else {
                do {
                  if (pppppuVar43 == (ulong *****)*puVar35) goto LAB_00ce5c6c;
                  puVar35 = puVar35 + 1;
                } while (puVar39 != puVar35);
                puVar35 = puVar39;
              }
            }
            else {
              puVar35 = (undefined8 *)FUN_00ffdd34(plVar9 + 7,pppppuVar43);
              if (pppppuVar43 == (ulong *****)*puVar35) {
                if (plVar9[7] == plVar9[8]) {
                  puVar39 = (undefined8 *)(plVar9[7] + (ulong)*(uint *)((long)plVar9 + 0x4c) * 8);
                }
                else {
                  puVar39 = (undefined8 *)(plVar9[8] + (ulong)*(uint *)(plVar9 + 9) * 8);
                }
              }
              else if (plVar9[7] == plVar9[8]) {
                puVar35 = (undefined8 *)(plVar9[7] + (ulong)*(uint *)((long)plVar9 + 0x4c) * 8);
                puVar39 = puVar35;
              }
              else {
                puVar35 = (undefined8 *)(plVar9[8] + (ulong)*(uint *)(plVar9 + 9) * 8);
                puVar39 = puVar35;
              }
            }
LAB_00ce5c6c:
            if (puVar39 != puVar35) {
              *puVar35 = 0xfffffffffffffffe;
              *(int *)(plVar9 + 10) = *(int *)(plVar9 + 10) + 1;
            }
          }
          *local_4f0 = 0xfffffffffffffff0;
          *(int *)(param_4 + 1) = (int)param_4[1] + -1;
          *(int *)((long)param_4 + 0xc) = *(int *)((long)param_4 + 0xc) + 1;
        }
      }
      else if (*(ulong ******)(lVar6 + lVar8) != (ulong *****)0xfffffffffffffff8) {
        iVar28 = 1;
        do {
          uVar3 = (int)uVar13 + iVar28;
          iVar28 = iVar28 + 1;
          uVar13 = (ulong)(uVar3 & uVar34 - 1);
          lVar8 = uVar13 * 0x10;
          if (pppppuVar43 == *(ulong ******)(lVar6 + lVar8)) goto LAB_00ce5b20;
        } while (*(ulong ******)(lVar6 + lVar8) != (ulong *****)0xfffffffffffffff8);
      }
    }
    do {
      ppppppuVar29 = ppppppuVar29 + 1;
      ppppppuVar22 = ppppppuVar42;
      if (ppppppuVar29 == ppppppuVar42) break;
      ppppppuVar22 = ppppppuVar29;
    } while ((long)*ppppppuVar29 + 2U < 2);
    goto joined_r0x00ce5ae0;
  }
  FUN_00db5f14(param_4,param_1);
  if (local_3d0 != local_3c8) {
    free(local_3c8);
  }
  goto LAB_00ce5cfc;
}

