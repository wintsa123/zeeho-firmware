// 功能：功能未能确认；可见对 memcpy、std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00a9ba98
// address: 0xa9ba98
// body: available
// range: 0xa9ba98-0xa9cbe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa9cbc0 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a9ba98(long param_1)

{
  uint uVar1;
  code cVar2;
  undefined8 **ppuVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  void *__dest;
  code *pcVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  uint uVar13;
  ulong uVar14;
  undefined8 **ppuVar15;
  uint uVar16;
  long *plVar17;
  code *pcVar18;
  long *plVar19;
  long lVar20;
  undefined8 *puVar21;
  long *plVar22;
  long *plVar23;
  uint uVar24;
  ulong uVar25;
  uint *puVar26;
  long lVar27;
  long lVar28;
  size_t __size;
  char cVar29;
  int iVar30;
  long *plVar31;
  undefined8 **ppuVar32;
  undefined1 auVar33 [12];
  undefined8 **local_1a8;
  uint **local_190;
  long *local_148;
  long *local_140;
  ulong local_138;
  undefined8 **local_130;
  long *local_128;
  long local_120;
  undefined8 local_118;
  undefined8 local_110 [2];
  undefined1 local_100;
  undefined7 uStack_ff;
  undefined8 **local_f0;
  code *local_e8;
  code *local_e0;
  undefined8 local_d8;
  undefined8 *local_d0;
  undefined8 *local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined8 local_b0 [8];
  uint *local_70;
  ulong local_68;
  uint local_60 [24];
  
  *(undefined8 *)(param_1 + 0x200) = 0;
  lVar28 = *(long *)(param_1 + 0x30);
  uVar16 = *(uint *)(lVar28 + 0x128);
  if (uVar16 == 0) {
    (**(code **)(**(long **)(param_1 + 0x28) + 0x40))
              (&local_70,*(long **)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x10));
  }
  else {
    uVar14 = (ulong)(uVar16 + 0x3f >> 6);
    local_70 = (uint *)0x0;
    __size = uVar14 << 3;
    local_68 = 0;
    local_60[0] = uVar16;
    puVar8 = malloc(__size);
    if (puVar8 == (uint *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    local_70 = puVar8;
    local_68 = uVar14;
    memcpy(puVar8,*(void **)(lVar28 + 0x118),__size);
  }
  local_190 = &local_70;
  if ((uint **)(param_1 + 0xb0) != local_190) {
    *(uint *)(param_1 + 0xc0) = local_60[0];
    uVar14 = *(ulong *)(param_1 + 0xb8);
    uVar25 = (ulong)(local_60[0] + 0x3f >> 6);
    if (uVar14 << 6 < (ulong)local_60[0]) {
      __dest = malloc(uVar25 << 3);
      if (__dest == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      memcpy(__dest,local_70,uVar25 << 3);
      free(*(void **)(param_1 + 0xb0));
      *(void **)(param_1 + 0xb0) = __dest;
      *(ulong *)(param_1 + 0xb8) = uVar25;
    }
    else {
      if (local_60[0] == 0) {
        if (uVar14 == 0) goto LAB_00a9bb98;
        uVar16 = 0;
        uVar24 = 0;
        uVar25 = 0;
LAB_00a9bb54:
        if (uVar14 - uVar25 != 0) {
          memset((void *)(*(long *)(param_1 + 0xb0) + uVar25 * 8),0,(uVar14 - uVar25) * 8);
          uVar16 = *(uint *)(param_1 + 0xc0);
        }
      }
      else {
        memcpy(*(void **)(param_1 + 0xb0),local_70,uVar25 << 3);
        uVar16 = *(uint *)(param_1 + 0xc0);
        uVar14 = *(ulong *)(param_1 + 0xb8);
        uVar24 = uVar16 + 0x3f >> 6;
        uVar25 = (ulong)uVar24;
        if (uVar25 < uVar14) goto LAB_00a9bb54;
      }
      if ((uVar16 & 0x3f) != 0) {
        *(ulong *)(*(long *)(param_1 + 0xb0) + (ulong)(uVar24 - 1) * 8) =
             *(ulong *)(*(long *)(param_1 + 0xb0) + (ulong)(uVar24 - 1) * 8) &
             (-1L << (uVar16 & 0x3f) ^ 0xffffffffffffffffU);
      }
    }
  }
LAB_00a9bb98:
  free(local_70);
  lVar28 = *(long *)(param_1 + 0x10);
  if (*(long *)(lVar28 + 0x140) != lVar28 + 0x140) {
    FUN_00a97c50(param_1,*(undefined8 *)(lVar28 + 0x148));
  }
  if (*(void **)(param_1 + 0x50) == *(void **)(param_1 + 0x58)) {
LAB_00a9bc88:
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    puVar8 = (uint *)(*(long *)(param_1 + 0x10) + 0x140);
    puVar26 = *(uint **)(*(long *)(param_1 + 0x10) + 0x148);
    if (puVar8 != puVar26) {
LAB_00a9bca8:
      do {
        FUN_00a38830(local_190,param_1 + 0x50,puVar26);
        local_70 = puVar26;
        lVar28 = FUN_00a97978(param_1 + 0x208,local_190);
        plVar31 = *(long **)(puVar26 + 0x10);
        plVar10 = *(long **)(puVar26 + 0x12);
        if (plVar31 == plVar10) {
          plVar31 = plVar10;
        }
        else {
          plVar23 = *(long **)(lVar28 + 0x90);
LAB_00a9bd44:
          do {
            plVar19 = *(long **)(lVar28 + 0x88);
            lVar27 = *plVar31;
            if (plVar19 == plVar23) {
              uVar16 = *(uint *)(lVar28 + 0x9c);
              plVar17 = plVar23 + uVar16;
              if (plVar23 == plVar17) {
LAB_00a9bf84:
                if (*(uint *)(lVar28 + 0x98) <= uVar16) goto LAB_00a9bd00;
                *(uint *)(lVar28 + 0x9c) = uVar16 + 1;
                *plVar17 = lVar27;
                plVar17 = *(long **)(lVar28 + 0x88);
                plVar22 = plVar17 + (*(int *)(lVar28 + 0x9c) - 1);
                goto LAB_00a9bd0c;
              }
              plVar22 = (long *)0x0;
              lVar20 = *plVar23;
              while (lVar27 != lVar20) {
                if (lVar20 == -2) {
                  plVar22 = plVar19;
                }
                plVar19 = plVar19 + 1;
                if (plVar17 == plVar19) {
                  if (plVar22 == (long *)0x0) goto LAB_00a9bf84;
                  *plVar22 = lVar27;
                  *(int *)(lVar28 + 0xa0) = *(int *)(lVar28 + 0xa0) + -1;
                  plVar17 = *(long **)(lVar28 + 0x88);
                  plVar23 = *(long **)(lVar28 + 0x90);
                  if (plVar23 != plVar17) goto LAB_00a9bd18;
                  goto LAB_00a9bdc0;
                }
                lVar20 = *plVar19;
              }
            }
            else {
LAB_00a9bd00:
              plVar22 = (long *)FUN_00ffdf30((undefined8 *)(lVar28 + 0x88));
              plVar17 = *(long **)(lVar28 + 0x88);
LAB_00a9bd0c:
              plVar23 = *(long **)(lVar28 + 0x90);
              if (plVar23 == plVar17) {
LAB_00a9bdc0:
                plVar17 = plVar17 + *(uint *)(lVar28 + 0x9c);
                plVar19 = plVar22;
              }
              else {
LAB_00a9bd18:
                plVar17 = plVar23 + *(uint *)(lVar28 + 0x98);
                plVar19 = plVar22;
              }
            }
            if ((plVar17 != plVar19) && (*plVar19 + 2U < 2)) {
              do {
                plVar19 = plVar19 + 1;
                if (plVar19 == plVar17) goto LAB_00a9bd38;
              } while (*plVar19 + 2U < 2);
              plVar31 = plVar31 + 1;
              if (plVar10 == plVar31) break;
              goto LAB_00a9bd44;
            }
LAB_00a9bd38:
            plVar31 = plVar31 + 1;
          } while (plVar10 != plVar31);
          plVar10 = *(long **)(puVar26 + 0x12);
          plVar31 = *(long **)(puVar26 + 0x10);
        }
        if (*(int *)(lVar28 + 0x9c) - *(int *)(lVar28 + 0xa0) !=
            (int)((long)plVar10 - (long)plVar31 >> 3)) {
          FUN_00a98818(param_1,"MBB has duplicate entries in its predecessor list.",puVar26);
        }
        plVar31 = *(long **)(puVar26 + 0x16);
        plVar10 = *(long **)(puVar26 + 0x18);
        if (plVar10 == plVar31) {
          plVar31 = plVar10;
        }
        else {
          plVar23 = *(long **)(lVar28 + 0xf0);
LAB_00a9be8c:
          do {
            plVar19 = *(long **)(lVar28 + 0xe8);
            lVar27 = *plVar31;
            if (plVar19 == plVar23) {
              uVar16 = *(uint *)(lVar28 + 0xfc);
              plVar17 = plVar23 + uVar16;
              if (plVar23 == plVar17) {
LAB_00a9bfb4:
                if (*(uint *)(lVar28 + 0xf8) <= uVar16) goto LAB_00a9be48;
                *(uint *)(lVar28 + 0xfc) = uVar16 + 1;
                *plVar17 = lVar27;
                plVar17 = *(long **)(lVar28 + 0xe8);
                plVar22 = plVar17 + (*(int *)(lVar28 + 0xfc) - 1);
                goto LAB_00a9be54;
              }
              plVar22 = (long *)0x0;
              lVar20 = *plVar23;
              while (lVar27 != lVar20) {
                if (lVar20 == -2) {
                  plVar22 = plVar19;
                }
                plVar19 = plVar19 + 1;
                if (plVar17 == plVar19) {
                  if (plVar22 == (long *)0x0) goto LAB_00a9bfb4;
                  *plVar22 = lVar27;
                  *(int *)(lVar28 + 0x100) = *(int *)(lVar28 + 0x100) + -1;
                  plVar17 = *(long **)(lVar28 + 0xe8);
                  plVar23 = *(long **)(lVar28 + 0xf0);
                  if (plVar23 != plVar17) goto LAB_00a9be60;
                  goto LAB_00a9bf08;
                }
                lVar20 = *plVar19;
              }
            }
            else {
LAB_00a9be48:
              plVar22 = (long *)FUN_00ffdf30((undefined8 *)(lVar28 + 0xe8));
              plVar17 = *(long **)(lVar28 + 0xe8);
LAB_00a9be54:
              plVar23 = *(long **)(lVar28 + 0xf0);
              if (plVar23 == plVar17) {
LAB_00a9bf08:
                plVar17 = plVar17 + *(uint *)(lVar28 + 0xfc);
                plVar19 = plVar22;
              }
              else {
LAB_00a9be60:
                plVar17 = plVar23 + *(uint *)(lVar28 + 0xf8);
                plVar19 = plVar22;
              }
            }
            if ((plVar17 != plVar19) && (*plVar19 + 2U < 2)) {
              do {
                plVar19 = plVar19 + 1;
                if (plVar19 == plVar17) goto LAB_00a9be80;
              } while (*plVar19 + 2U < 2);
              plVar31 = plVar31 + 1;
              if (plVar10 == plVar31) break;
              goto LAB_00a9be8c;
            }
LAB_00a9be80:
            plVar31 = plVar31 + 1;
          } while (plVar10 != plVar31);
          plVar10 = *(long **)(puVar26 + 0x18);
          plVar31 = *(long **)(puVar26 + 0x16);
        }
        if (*(int *)(lVar28 + 0xfc) - *(int *)(lVar28 + 0x100) !=
            (int)((long)plVar10 - (long)plVar31 >> 3)) {
          FUN_00a98818(param_1,"MBB has duplicate entries in its successor list.",puVar26);
        }
        puVar26 = *(uint **)(puVar26 + 2);
      } while (puVar8 != puVar26);
    }
  }
  else {
    uVar16 = *(uint *)(param_1 + 0x60);
    if ((uVar16 <= (uint)((*(int *)(param_1 + 100) - *(int *)(param_1 + 0x68)) * 4)) ||
       (uVar16 < 0x21)) {
      memset(*(void **)(param_1 + 0x58),-1,(ulong)uVar16 << 3);
      goto LAB_00a9bc88;
    }
    FUN_00ffdc60(param_1 + 0x50);
    puVar8 = (uint *)(*(long *)(param_1 + 0x10) + 0x140);
    puVar26 = *(uint **)(*(long *)(param_1 + 0x10) + 0x148);
    if (puVar8 != puVar26) goto LAB_00a9bca8;
  }
  FUN_00a80c88(*(undefined8 *)(param_1 + 0x30));
  lVar28 = *(long *)(param_1 + 0x10);
  if (*(long *)(lVar28 + 0x140) == lVar28 + 0x140) {
    return;
  }
  uVar16 = *(uint *)(*(long *)(param_1 + 0x20) + 0x28);
  uVar24 = *(uint *)(*(long *)(param_1 + 0x20) + 0x24);
  if (uVar16 == 0xffffffff && uVar24 == 0xffffffff) {
    return;
  }
  local_70 = local_60;
  local_68 = 0x800000000;
  uVar14 = (ulong)(*(long *)(lVar28 + 0x68) - *(long *)(lVar28 + 0x60)) >> 3;
  uVar25 = uVar14 & 0xffffffff;
  if (uVar25 != 0) {
    if (uVar25 < 9) {
      lVar28 = 0;
    }
    else {
      FUN_00ffe354(local_190,local_70,uVar25,0xc);
      lVar28 = (local_68 & 0xffffffff) * 0xc;
    }
    for (puVar8 = (uint *)((long)local_70 + lVar28); puVar8 != local_70 + uVar25 * 3;
        puVar8 = puVar8 + 3) {
      if (puVar8 != (uint *)0x0) {
        *puVar8 = 0;
        puVar8[1] = 0;
        *(undefined1 *)(puVar8 + 2) = 0;
        *(undefined1 *)((long)puVar8 + 9) = 0;
      }
    }
    lVar28 = *(long *)(param_1 + 0x10);
    local_68 = CONCAT44(local_68._4_4_,(int)uVar14);
  }
  local_110[0] = *(undefined8 *)(lVar28 + 0x148);
  local_d0 = local_b0;
  local_bc = 1;
  local_c0 = 8;
  local_b8 = 0;
  local_e8 = (code *)0x0;
  local_e0 = (code *)0x0;
  local_d8 = 0;
  local_100 = 0;
  local_f0 = &local_d0;
  local_c8 = local_d0;
  local_b0[0] = local_110[0];
  FUN_00a9ba40(&local_e8,local_110);
  ppuVar3 = local_f0;
  uVar25 = (long)local_e0 - (long)local_e8;
  local_148 = (long *)0x0;
  local_140 = (long *)0x0;
  uVar14 = ((long)uVar25 >> 3) * -0x5555555555555555;
  local_138 = 0;
  if (uVar14 == 0) {
    local_148 = (long *)0x0;
    local_138 = uVar25;
    if (local_e8 == local_e0) {
LAB_00a9cb8c:
      pcVar9 = local_e8;
      local_140 = local_148;
      goto LAB_00a9c240;
    }
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar14) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_148 = operator_new(uVar25);
    local_138 = (long)local_148 + uVar25;
    if (local_e8 == local_e0) goto LAB_00a9cb8c;
  }
  pcVar9 = local_e8;
  plVar31 = local_148;
  do {
    if (plVar31 != (long *)0x0) {
      *plVar31 = *(long *)pcVar9;
      cVar2 = pcVar9[0x10];
      *(code *)(plVar31 + 2) = cVar2;
      if (cVar2 != (code)0x0) {
        plVar31[1] = *(long *)(pcVar9 + 8);
      }
    }
    pcVar9 = pcVar9 + 0x18;
    plVar31 = plVar31 + 3;
  } while (pcVar9 != local_e0);
  local_140 = local_148 +
              ((((ulong)((long)pcVar9 - (long)(local_e8 + 0x18)) >> 3) * 0xaaaaaaaaaaaaaab &
               0x1fffffffffffffff) + 1) * 3;
  pcVar9 = local_e0;
  pcVar18 = local_e8;
  if (local_e0 != local_e8) {
    do {
      pcVar18 = pcVar18 + 0x18;
    } while (local_e0 != pcVar18);
    pcVar9 = local_e8;
  }
LAB_00a9c240:
  if (pcVar9 != (code *)0x0) {
    operator_delete(pcVar9);
  }
  lVar28 = ((long)local_140 - (long)local_148 >> 3) * -0x5555555555555555;
  local_128 = (long *)0x0;
  local_118 = 0;
  local_120 = 0;
  plVar31 = local_140;
  plVar10 = local_148;
  local_130 = &local_d0;
  if (lVar28 == 0) goto LAB_00a9c900;
LAB_00a9c2b8:
  lVar27 = plVar31[-3];
  if ((uint)lVar28 < 2) goto LAB_00a9c96c;
LAB_00a9c2c4:
  ppuVar32 = *(undefined8 ***)(lVar27 + 0x20);
  uVar1 = local_70[(long)*(int *)(plVar10[(ulong)((int)lVar28 - 2) * 3] + 0x30) * 3 + 1];
  cVar5 = *(char *)((long)local_70 +
                   (long)*(int *)(plVar10[(ulong)((int)lVar28 - 2) * 3] + 0x30) * 0xc + 9);
  local_1a8 = (undefined8 **)(lVar27 + 0x18);
  uVar13 = uVar1;
  if (ppuVar32 == local_1a8) goto LAB_00a9c988;
LAB_00a9c308:
  uVar13 = uVar1;
  cVar29 = cVar5;
  do {
    uVar6 = (uint)*(ushort *)ppuVar32[3];
    if (uVar24 == uVar6) {
      if (cVar29 == '\0') {
        uVar6 = uVar24;
        if (*(uint *)(*(long *)(param_1 + 0x20) + 0x24) == uVar24) goto LAB_00a9ca70;
LAB_00a9c890:
        iVar7 = (int)ppuVar32[5][2];
      }
      else {
        FUN_00a98a6c(param_1,"FrameSetup is after another FrameSetup",ppuVar32);
        uVar6 = (uint)*(ushort *)ppuVar32[3];
        if (*(uint *)(*(long *)(param_1 + 0x20) + 0x24) != uVar6) goto LAB_00a9c890;
LAB_00a9ca70:
        iVar7 = (int)ppuVar32[5][2] + (int)ppuVar32[5][6];
      }
      uVar13 = uVar13 - iVar7;
      cVar29 = '\x01';
    }
    if (uVar16 == uVar6) {
      if (uVar16 == *(uint *)(*(long *)(param_1 + 0x20) + 0x24)) {
        iVar7 = (int)ppuVar32[5][2] + (int)ppuVar32[5][6];
      }
      else {
        iVar7 = (int)ppuVar32[5][2];
      }
      if (cVar29 == '\0') {
        FUN_00a98a6c(param_1,"FrameDestroy is not after a FrameSetup",ppuVar32);
      }
      else {
        iVar30 = (uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f);
        if (iVar7 != iVar30) {
          FUN_00a98a6c(param_1,"FrameDestroy <n> is after FrameSetup <m>",ppuVar32);
          uVar11 = FUN_010210a8();
          uVar11 = FUN_005debd0(uVar11,"FrameDestroy <");
          uVar11 = FUN_0101f054(uVar11,(long)iVar7);
          uVar11 = FUN_005debd0(uVar11,"> is after FrameSetup <");
          uVar11 = FUN_0101f054(uVar11,(long)iVar30);
          FUN_005debd0(uVar11,&UNK_01297ee8);
        }
      }
      uVar13 = uVar13 + iVar7;
      cVar29 = '\0';
    }
    if (((uint)*ppuVar32 >> 2 & 1) == 0) {
      while ((*(ushort *)((long)ppuVar32 + 0x36) >> 3 & 1) != 0) {
        ppuVar32 = (undefined8 **)ppuVar32[1];
      }
    }
    ppuVar32 = (undefined8 **)ppuVar32[1];
  } while (local_1a8 != ppuVar32);
  do {
    lVar28 = (long)*(int *)(lVar27 + 0x30);
    local_70[lVar28 * 3] = uVar1;
    local_70[lVar28 * 3 + 1] = uVar13;
    *(char *)(local_70 + lVar28 * 3 + 2) = cVar5;
    *(char *)((long)local_70 + lVar28 * 0xc + 9) = cVar29;
    plVar10 = *(long **)(lVar27 + 0x48);
    for (plVar31 = *(long **)(lVar27 + 0x40); plVar31 != plVar10; plVar31 = plVar31 + 1) {
      while (iVar7 = FUN_00a37f78(&local_d0,*plVar31), iVar7 != 0) {
        if ((uVar1 != local_70[(long)*(int *)(*plVar31 + 0x30) * 3 + 1]) ||
           (*(char *)((long)local_70 + (long)*(int *)(*plVar31 + 0x30) * 0xc + 9) != cVar5)) {
          FUN_00a98818(param_1,"The exit stack state of a predecessor is inconsistent.",lVar27);
          uVar11 = FUN_010210a8();
          uVar11 = FUN_005debd0(uVar11,"Predecessor ");
          FUN_00a2406c(&local_f0,*plVar31);
          FUN_006b21a4(&local_f0,uVar11);
          uVar11 = FUN_005debd0(uVar11," has exit state (");
          uVar11 = FUN_0101f054(uVar11,(long)(int)local_70[(long)*(int *)(*plVar31 + 0x30) * 3 + 1])
          ;
          uVar11 = FUN_005debd0(uVar11,&DAT_011cf468);
          uVar11 = FUN_0101f054(uVar11,*(undefined1 *)
                                        ((long)local_70 + (long)*(int *)(*plVar31 + 0x30) * 0xc + 9)
                               );
          uVar11 = FUN_005debd0(uVar11,"), while ");
          FUN_00a2406c(local_110,lVar27);
          FUN_006b21a4(local_110,uVar11);
          uVar11 = FUN_005debd0(uVar11," has entry state (");
          uVar11 = FUN_0101f054(uVar11,(long)(int)uVar1);
          uVar11 = FUN_005debd0(uVar11,&DAT_011cf468);
          uVar11 = FUN_0101f054(uVar11,cVar5);
          FUN_005debd0(uVar11,").\n");
          if ((code *)CONCAT71(uStack_ff,local_100) != (code *)0x0) {
            (*(code *)CONCAT71(uStack_ff,local_100))(local_110,local_110,3);
          }
          if (local_e0 != (code *)0x0) {
            (*local_e0)(&local_f0,&local_f0,3);
          }
          break;
        }
        plVar31 = plVar31 + 1;
        if (plVar10 == plVar31) goto LAB_00a9c540;
      }
    }
LAB_00a9c540:
    plVar10 = *(long **)(lVar27 + 0x60);
    for (plVar31 = *(long **)(lVar27 + 0x58); plVar31 != plVar10; plVar31 = plVar31 + 1) {
      while (iVar7 = FUN_00a37f78(&local_d0,*plVar31), iVar7 != 0) {
        if ((uVar13 != local_70[(long)*(int *)(*plVar31 + 0x30) * 3]) ||
           ((char)local_70[(long)*(int *)(*plVar31 + 0x30) * 3 + 2] != cVar29)) {
          FUN_00a98818(param_1,"The entry stack state of a successor is inconsistent.",lVar27);
          uVar11 = FUN_010210a8();
          uVar11 = FUN_005debd0(uVar11,"Successor ");
          FUN_00a2406c(&local_f0,*plVar31);
          FUN_006b21a4(&local_f0,uVar11);
          uVar11 = FUN_005debd0(uVar11," has entry state (");
          uVar11 = FUN_0101f054(uVar11,(long)(int)local_70[(long)*(int *)(*plVar31 + 0x30) * 3]);
          uVar11 = FUN_005debd0(uVar11,&DAT_011cf468);
          uVar11 = FUN_0101f054(uVar11,(char)local_70[(long)*(int *)(*plVar31 + 0x30) * 3 + 2]);
          uVar11 = FUN_005debd0(uVar11,"), while ");
          FUN_00a2406c(local_110,lVar27);
          FUN_006b21a4(local_110,uVar11);
          uVar11 = FUN_005debd0(uVar11," has exit state (");
          uVar11 = FUN_0101f054(uVar11,(long)(int)uVar13);
          uVar11 = FUN_005debd0(uVar11,&DAT_011cf468);
          uVar11 = FUN_0101f054(uVar11,cVar29);
          FUN_005debd0(uVar11,").\n");
          if ((code *)CONCAT71(uStack_ff,local_100) != (code *)0x0) {
            (*(code *)CONCAT71(uStack_ff,local_100))(local_110,local_110,3);
          }
          if (local_e0 != (code *)0x0) {
            (*local_e0)(&local_f0,&local_f0,3);
          }
          break;
        }
        plVar31 = plVar31 + 1;
        if (plVar10 == plVar31) goto LAB_00a9c6f0;
      }
    }
LAB_00a9c6f0:
    if (local_1a8 != (undefined8 **)(*(ulong *)(lVar27 + 0x18) & 0xfffffffffffffff8)) {
      local_f0 = local_1a8;
      FUN_00a9a218(&local_f0);
      cVar5 = FUN_005f5eb8(local_f0,3,1);
      if (cVar5 != '\0') {
        if (cVar29 != '\0') {
          FUN_00a98818(param_1,"A return block ends with a FrameSetup.",lVar27);
        }
        if (uVar13 != 0) {
          FUN_00a98818(param_1,"A return block ends with a nonzero stack adjustment.",lVar27);
        }
      }
    }
    do {
      plVar31 = local_140;
      lVar28 = local_140[-3];
      if ((char)local_140[-1] != '\0') goto LAB_00a9c7c4;
      lVar27 = *(long *)(lVar28 + 0x58);
      local_140[-2] = lVar27;
      *(undefined1 *)(local_140 + -1) = 1;
      if (*(long *)(lVar28 + 0x60) != lVar27) {
        do {
          puVar12 = (undefined8 *)plVar31[-2];
          plVar31[-2] = (long)(puVar12 + 1);
          ppuVar32 = (undefined8 **)*puVar12;
          plVar10 = *ppuVar3;
          if (plVar10 == ppuVar3[1]) {
            uVar13 = *(uint *)((long)ppuVar3 + 0x14);
            plVar23 = plVar10 + uVar13;
            if (plVar10 == plVar23) {
LAB_00a9cab0:
              if (*(uint *)(ppuVar3 + 2) <= uVar13) goto LAB_00a9c780;
              *(uint *)((long)ppuVar3 + 0x14) = uVar13 + 1;
              *plVar23 = (long)ppuVar32;
              uVar13 = 1;
              puVar12 = *ppuVar3;
              plVar19 = puVar12 + (*(int *)((long)ppuVar3 + 0x14) - 1);
              goto LAB_00a9c794;
            }
            plVar19 = (long *)0x0;
            ppuVar15 = (undefined8 **)*plVar10;
            while (ppuVar32 != ppuVar15) {
              if (ppuVar15 == (undefined8 **)0xfffffffffffffffe) {
                plVar19 = plVar10;
              }
              plVar10 = plVar10 + 1;
              if (plVar23 == plVar10) {
                if (plVar19 == (long *)0x0) goto LAB_00a9cab0;
                *plVar19 = (long)ppuVar32;
                uVar13 = 1;
                puVar12 = *ppuVar3;
                puVar21 = ppuVar3[1];
                *(int *)(ppuVar3 + 3) = *(int *)(ppuVar3 + 3) + -1;
                if (puVar21 != puVar12) goto LAB_00a9c7a0;
                goto LAB_00a9ca34;
              }
              ppuVar15 = (undefined8 **)*plVar10;
            }
            uVar13 = 0;
          }
          else {
LAB_00a9c780:
            auVar33 = FUN_00ffdf30(ppuVar3,ppuVar32);
            plVar19 = auVar33._0_8_;
            uVar13 = auVar33._8_4_ & 0xff;
            puVar12 = *ppuVar3;
LAB_00a9c794:
            puVar21 = ppuVar3[1];
            if (puVar21 == puVar12) {
LAB_00a9ca34:
              plVar23 = puVar12 + *(uint *)((long)ppuVar3 + 0x14);
              plVar10 = plVar19;
            }
            else {
LAB_00a9c7a0:
              plVar23 = puVar21 + *(uint *)(ppuVar3 + 2);
              plVar10 = plVar19;
            }
          }
          for (; (plVar23 != plVar10 && (*plVar10 + 2U < 2)); plVar10 = plVar10 + 1) {
          }
          if (uVar13 != 0) {
            local_e0 = (code *)((ulong)local_e0 & 0xffffffffffffff00);
            local_f0 = ppuVar32;
            FUN_00a9ba40(&local_148,&local_f0);
            plVar31 = local_140;
            plVar10 = local_148;
            goto LAB_00a9c8d4;
          }
LAB_00a9c7c4:
        } while (*(long *)(lVar28 + 0x60) != plVar31[-2]);
      }
      plVar10 = local_140 + -3;
      plVar31 = local_148;
      local_140 = plVar10;
    } while (local_148 != plVar10);
LAB_00a9c8d4:
    lVar28 = ((long)plVar31 - (long)plVar10 >> 3) * -0x5555555555555555;
    if (lVar28 != (local_120 - (long)local_128 >> 3) * -0x5555555555555555) goto LAB_00a9c2b8;
LAB_00a9c900:
    if (plVar10 == plVar31) {
LAB_00a9caf0:
      FUN_00a9a1e8(&local_128);
      FUN_00a9a1e8(&local_148);
      if (local_d0 != local_c8) {
        free(local_c8);
      }
      if (local_70 == local_60) {
        return;
      }
      free(local_70);
      return;
    }
    if (*plVar10 != *local_128) goto LAB_00a9c2b8;
    plVar23 = plVar10;
    plVar19 = local_128;
    do {
      if (((char)plVar23[2] == '\0') || ((char)plVar19[2] == '\0')) {
        bVar4 = (char)plVar23[2] == (char)plVar19[2];
      }
      else {
        bVar4 = plVar23[1] == plVar19[1];
      }
      if (!bVar4) goto LAB_00a9c2b8;
      plVar23 = plVar23 + 3;
      plVar19 = plVar19 + 3;
      if (plVar23 == plVar31) goto LAB_00a9caf0;
    } while (*plVar23 == *plVar19);
    lVar27 = plVar31[-3];
    if (1 < (uint)lVar28) goto LAB_00a9c2c4;
LAB_00a9c96c:
    ppuVar32 = *(undefined8 ***)(lVar27 + 0x20);
    local_1a8 = (undefined8 **)(lVar27 + 0x18);
    cVar5 = '\0';
    uVar1 = 0;
    uVar13 = uVar1;
    if (ppuVar32 != local_1a8) goto LAB_00a9c308;
LAB_00a9c988:
    uVar1 = uVar13;
    cVar29 = cVar5;
  } while( true );
}

