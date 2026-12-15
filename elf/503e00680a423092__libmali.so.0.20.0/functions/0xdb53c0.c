// 功能：功能未能确认；可见对 std::__throw_bad_alloc、memmove 的调用。
// rea decompile_all
// name: FUN_00db53c0
// address: 0xdb53c0
// body: available
// range: 0xdb53c0-0xdb5eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xdb5eb4 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db53c0(long *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 *__src;
  char cVar3;
  ulong *puVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  void *__dest;
  long *plVar8;
  ulong *puVar9;
  long *plVar10;
  int iVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  size_t sVar16;
  void *__src_00;
  uint uVar17;
  int iVar18;
  long **local_308;
  ulong local_2e0;
  ulong local_2d8;
  ulong *local_2d0;
  ulong *local_2c8;
  ulong *local_2c0;
  undefined4 local_2b8;
  ulong auStack_2b0 [8];
  long *local_270;
  long *local_268;
  long *local_260;
  undefined8 *local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  long *local_1f8;
  long *local_1f0;
  undefined8 local_1e8;
  void *local_1e0;
  void *local_1d8;
  undefined1 auStack_1c0 [64];
  long *local_180;
  long *local_178;
  long local_170;
  void *local_168;
  void *local_160;
  undefined1 auStack_148 [64];
  long *local_108;
  long *local_100;
  long *local_f8;
  long *local_f0;
  long local_e8;
  undefined1 auStack_d0 [64];
  long *local_90;
  long *local_88;
  long *local_80;
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [64];
  long *local_18;
  long *local_10;
  undefined8 local_8;
  
  plVar10 = *(long **)(param_2 + 0x30);
  local_2d0 = auStack_2b0;
  local_2c0 = (ulong *)&DAT_00000008;
  local_2b8 = 0;
  local_270 = (long *)0x0;
  local_268 = (long *)0x0;
  local_260 = (long *)0x0;
  local_2c8 = local_2d0;
  puVar4 = (ulong *)FUN_005deaf0(&local_2d0,plVar10);
  if (local_2d0 == local_2c8) {
    puVar9 = local_2d0 + ((ulong)local_2c0 >> 0x20);
  }
  else {
    puVar9 = local_2c8 + ((ulong)local_2c0 & 0xffffffff);
  }
  local_f0 = plVar10;
  if (puVar4 == puVar9) {
LAB_00db5454:
    local_e8 = plVar10[3];
    if (local_268 != local_260) goto LAB_00db5474;
LAB_00db59c0:
    FUN_00db47e0(&local_270,&local_f0);
  }
  else {
    do {
      if (1 < *puVar4 + 2) goto LAB_00db5454;
      puVar4 = puVar4 + 1;
    } while (puVar4 != puVar9);
    local_e8 = plVar10[3];
    if (local_268 == local_260) goto LAB_00db59c0;
LAB_00db5474:
    if (local_268 != (long *)0x0) {
      *local_268 = (long)plVar10;
      local_268[1] = local_e8;
    }
    local_268 = local_268 + 2;
  }
  local_308 = &local_f0;
  FUN_00db48e0(&local_2d0);
  local_1e8 = 0;
  local_238 = 0;
  uStack_230 = 0;
  uStack_240 = 0;
  local_228 = 0;
  uStack_220 = 0;
  local_258 = &local_238;
  local_218 = 0;
  uStack_210 = 0;
  local_208 = 0;
  uStack_200 = 0;
  local_1f8 = (long *)0x0;
  local_1f0 = (long *)0x0;
  local_248 = 8;
  local_250 = local_258;
  FUN_00ffe140(&local_168,auStack_148,8,&local_2d0);
  local_108 = local_270;
  local_100 = local_268;
  local_f8 = local_260;
  local_270 = (long *)0x0;
  local_268 = (long *)0x0;
  local_260 = (long *)0x0;
  FUN_00ffe140(&local_1e0,auStack_1c0,8,&local_258);
  local_180 = local_1f8;
  local_178 = local_1f0;
  local_170 = local_1e8;
  local_1f8 = (void *)0x0;
  local_1f0 = (long *)0x0;
  local_1e8 = 0;
  FUN_00ffe140(local_308,auStack_d0,8,&local_168);
  local_80 = local_f8;
  local_90 = local_108;
  local_108 = (void *)0x0;
  local_88 = local_100;
  local_100 = (long *)0x0;
  local_f8 = (long *)0x0;
  FUN_00ffe140(auStack_78,auStack_58,8,&local_1e0);
  local_18 = local_180;
  local_10 = local_178;
  local_8 = local_170;
  if (local_1e0 != local_1d8) {
    free(local_1d8);
  }
  if (local_108 != (void *)0x0) {
    operator_delete(local_108);
  }
  if (local_168 != local_160) {
    free(local_160);
  }
  if (local_1f8 != (void *)0x0) {
    operator_delete(local_1f8);
  }
  if (local_258 != local_250) {
    free(local_250);
  }
  if (local_270 != (long *)0x0) {
    operator_delete(local_270);
  }
  if (local_2d0 != local_2c8) {
    free(local_2c8);
  }
  FUN_00ffe074(&local_1e0,auStack_1c0,local_308);
  local_180 = (long *)0x0;
  plVar12 = (long *)0x0;
  local_178 = (long *)0x0;
  uVar13 = (long)local_88 - (long)local_90;
  local_170 = 0;
  if ((long)uVar13 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar13 >> 4)) goto LAB_00db5eb4;
    plVar12 = operator_new(uVar13);
  }
  local_170 = (long)plVar12 + uVar13;
  local_178 = plVar12;
  if (local_88 != local_90) {
    plVar6 = local_90;
    plVar8 = plVar12;
    do {
      if (plVar8 != (long *)0x0) {
        lVar14 = plVar6[1];
        *plVar8 = *plVar6;
        plVar8[1] = lVar14;
      }
      plVar6 = plVar6 + 2;
      plVar8 = plVar8 + 2;
    } while (plVar6 != local_88);
    local_178 = (long *)((long)plVar12 +
                        ((long)plVar6 - (long)(local_90 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_180 = plVar12;
  FUN_00ffe074(&local_168,auStack_148,auStack_78);
  local_108 = (void *)0x0;
  local_100 = (long *)0x0;
  uVar13 = (long)local_10 - (long)local_18;
  local_f8 = (long *)0x0;
  if ((long)uVar13 >> 4 == 0) {
    local_108 = (long *)0x0;
    plVar12 = (long *)0x0;
    local_f8 = (long *)uVar13;
    if (local_18 == local_10) {
LAB_00db5e70:
      local_100 = local_108;
      goto LAB_00db5768;
    }
  }
  else {
    if (0xfffffffffffffff < (ulong)((long)uVar13 >> 4)) {
LAB_00db5eb4:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_108 = operator_new(uVar13);
    local_f8 = (long *)((long)local_108 + uVar13);
    plVar12 = local_108;
    if (local_18 == local_10) goto LAB_00db5e70;
  }
  local_108 = plVar12;
  plVar6 = local_108;
  plVar12 = local_18;
  do {
    if (plVar6 != (long *)0x0) {
      lVar14 = plVar12[1];
      *plVar6 = *plVar12;
      plVar6[1] = lVar14;
    }
    plVar12 = plVar12 + 2;
    plVar6 = plVar6 + 2;
  } while (local_10 != plVar12);
  local_100 = (long *)((long)local_108 +
                      ((long)local_10 - (long)(local_18 + 2) & 0xfffffffffffffff0U) + 0x10);
LAB_00db5768:
  do {
    plVar12 = local_180;
    plVar6 = local_108;
    if ((long)local_100 - (long)local_108 >> 4 == (long)local_178 - (long)local_180 >> 4)
    goto joined_r0x00db5908;
LAB_00db57ac:
    lVar14 = *(long *)local_178[-2];
    local_250 = (undefined8 *)&DAT_400000000;
    local_2d0 = *(ulong **)(lVar14 + 8);
    local_258 = &local_248;
    FUN_009bb0e4(&local_2d0);
joined_r0x00db57dc:
    if (local_2d0 != (ulong *)0x0) {
      do {
        lVar5 = FUN_00f0b6b8();
        uVar13 = *(ulong *)(lVar5 + 0x28);
        local_2d8 = uVar13;
        cVar3 = FUN_00eb6d5c(param_2,lVar14,uVar13);
        if (cVar3 != '\0') {
          uVar17 = *(uint *)(param_2 + 0x28);
          lVar5 = *(long *)(param_2 + 0x18);
          if (uVar17 != 0) {
            uVar7 = (ulong)(((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar17 - 1);
            lVar15 = uVar7 * 0x10;
            if (uVar13 == *(ulong *)(lVar5 + lVar15)) {
LAB_00db5854:
              if ((lVar5 + lVar15 != lVar5 + (ulong)uVar17 * 0x10) &&
                 (*(long *)(lVar5 + lVar15 + 8) != 0)) goto code_r0x00db586c;
            }
            else if (*(ulong *)(lVar5 + lVar15) != 0xfffffffffffffff8) {
              iVar18 = 1;
              do {
                uVar2 = (int)uVar7 + iVar18;
                iVar18 = iVar18 + 1;
                uVar7 = (ulong)(uVar2 & uVar17 - 1);
                lVar15 = uVar7 * 0x10;
                if (uVar13 == *(ulong *)(lVar5 + lVar15)) goto LAB_00db5854;
              } while (*(ulong *)(lVar5 + lVar15) != 0xfffffffffffffff8);
            }
          }
        }
        local_2d0 = (ulong *)local_2d0[1];
        FUN_009bb0e4(&local_2d0);
        if (local_2d0 == (ulong *)0x0) break;
      } while( true );
    }
    if ((uint)local_250 != 0) {
      param_1[0x10] = param_1[0x10] + 0x98;
      lVar15 = param_1[6];
      lVar5 = (lVar15 + 7U & 0xfffffffffffffff8) - lVar15;
      if ((ulong)(param_1[7] - lVar15) < lVar5 + 0x98U) {
        uVar17 = *(uint *)(param_1 + 9);
        sVar16 = 0x40000000000;
        if (uVar17 >> 7 < 0x1e) {
          sVar16 = 0x1000L << ((ulong)(uVar17 >> 7) & 0x3f);
        }
        puVar4 = malloc(sVar16);
        if (puVar4 == (ulong *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar17 = *(uint *)(param_1 + 9);
        }
        local_2d0 = puVar4;
        if (*(uint *)((long)param_1 + 0x4c) <= uVar17) {
          FUN_00ffe354(param_1 + 8,param_1 + 10,0,8);
          uVar17 = *(uint *)(param_1 + 9);
        }
        plVar12 = (long *)((ulong)((long)puVar4 + 7) & 0xfffffffffffffff8);
        *(ulong **)(param_1[8] + (ulong)uVar17 * 8) = local_2d0;
        *(int *)(param_1 + 9) = (int)param_1[9] + 1;
        param_1[7] = (long)((long)puVar4 + sVar16);
        param_1[6] = (long)(plVar12 + 0x13);
      }
      else {
        plVar12 = (long *)(lVar15 + lVar5);
        param_1[6] = (long)(plVar12 + 0x13);
      }
      if (plVar12 != (long *)0x0) {
        FUN_00db2dd8(plVar12,lVar14);
      }
      __src = local_258;
      uVar13 = (ulong)local_250 & 0xffffffff;
      local_2d0 = (ulong *)0x0;
      local_2c8 = (ulong *)0x0;
      local_2c0 = (ulong *)0x0;
      if (uVar13 == 0) {
        puVar4 = (ulong *)0x0;
        local_2c0 = (ulong *)0x0;
      }
      else {
        local_2d0 = operator_new(uVar13 * 8);
        puVar4 = local_2d0 + uVar13;
        local_2c0 = puVar4;
        memmove(local_2d0,__src,uVar13 * 8);
      }
      uVar17 = 0;
      iVar18 = 0;
      puVar9 = local_2d0;
      local_2c8 = puVar4;
      while( true ) {
        if (puVar4 == puVar9) break;
        while( true ) {
          puVar4 = puVar4 + -1;
          uVar13 = *puVar4;
          local_2c8 = puVar4;
          plVar6 = (long *)FUN_00db1158(param_1,uVar13);
          if (plVar6 != (long *)0x0) break;
          lVar14 = FUN_00eb6090(param_2,uVar13);
          if (lVar14 != 0) {
            iVar18 = iVar18 + 1;
            FUN_00db5194(param_1,uVar13,plVar12);
            puVar4 = local_2c8;
            if (uVar13 != *(ulong *)plVar12[4]) {
              local_2d8 = *(ulong *)(uVar13 + 8);
              FUN_009bb0e4(&local_2d8);
              FUN_00db3bc0(&local_2d0,puVar4,local_2d8,0,0);
            }
          }
LAB_00db5c10:
          puVar4 = local_2c8;
          puVar9 = local_2d0;
          if (local_2c8 == local_2d0) goto LAB_00db5c18;
        }
        for (; (long *)*plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
        }
        if (plVar12 != plVar6) {
          *plVar6 = (long)plVar12;
          uVar17 = uVar17 + 1;
          iVar18 = iVar18 + (int)(plVar6[6] - plVar6[4] >> 3);
          local_2d8 = *(ulong *)(*(long *)plVar6[4] + 8);
          FUN_009bb0e4(&local_2d8);
joined_r0x00db5b5c:
          if (local_2d8 != 0) {
            do {
              uVar13 = local_2d8;
              lVar14 = FUN_00f0b6b8(local_2d8);
              local_2e0 = *(ulong *)(lVar14 + 0x28);
              lVar14 = *param_1;
              if ((int)param_1[2] != 0) {
                uVar2 = (int)param_1[2] - 1;
                uVar7 = (ulong)(((uint)(local_2e0 >> 4) & 0xfffffff ^ (uint)local_2e0 >> 9) & uVar2)
                ;
                lVar5 = uVar7 * 0x10;
                if (local_2e0 == *(ulong *)(lVar14 + lVar5)) {
LAB_00db5b88:
                  if (*(long **)(lVar14 + lVar5 + 8) == plVar6) goto LAB_00db5b94;
                }
                else if (*(ulong *)(lVar14 + lVar5) != 0xfffffffffffffff8) {
                  iVar11 = 1;
                  do {
                    uVar1 = (int)uVar7 + iVar11;
                    iVar11 = iVar11 + 1;
                    uVar7 = (ulong)(uVar1 & uVar2);
                    lVar5 = uVar7 * 0x10;
                    if (local_2e0 == *(ulong *)(lVar14 + lVar5)) goto LAB_00db5b88;
                  } while (*(ulong *)(lVar14 + lVar5) != 0xfffffffffffffff8);
                }
              }
              if (local_2c8 == local_2c0) goto LAB_00db5c90;
              if (local_2c8 != (ulong *)0x0) {
                *local_2c8 = local_2e0;
                uVar13 = local_2d8;
              }
              local_2c8 = local_2c8 + 1;
              local_2d8 = *(ulong *)(uVar13 + 8);
              FUN_009bb0e4(&local_2d8);
              if (local_2d8 == 0) break;
            } while( true );
          }
          goto LAB_00db5c10;
        }
      }
LAB_00db5c18:
      __src_00 = (void *)plVar12[1];
      uVar13 = (ulong)uVar17;
      if ((ulong)(plVar12[3] - (long)__src_00 >> 3) < uVar13) {
        sVar16 = plVar12[2] - (long)__src_00;
        if (uVar13 == 0) {
          __dest = (void *)0x0;
          uVar13 = 0;
        }
        else {
          uVar13 = uVar13 << 3;
          __dest = operator_new(uVar13);
        }
        if ((long)sVar16 >> 3 != 0) {
          __dest = memmove(__dest,__src_00,sVar16);
        }
        if ((void *)plVar12[1] != (void *)0x0) {
          operator_delete((void *)plVar12[1]);
        }
        plVar12[1] = (long)__dest;
        plVar12[2] = (long)__dest + sVar16;
        plVar12[3] = (long)__dest + uVar13;
      }
      FUN_00db143c(plVar12 + 4,iVar18);
      if (local_2d0 != (ulong *)0x0) {
        operator_delete(local_2d0);
      }
    }
    if (local_258 != &local_248) {
      free(local_258);
    }
    local_178 = local_178 + -2;
    if (local_178 == local_180) {
      plVar12 = local_178;
      plVar6 = local_108;
      if ((long)local_100 - (long)local_108 >> 4 == 0) {
joined_r0x00db5908:
        while( true ) {
          if (plVar12 == local_178) {
            FUN_00db1504(&local_168);
            FUN_00db1504(&local_1e0);
            FUN_00db1504(auStack_78);
            FUN_00db1504(local_308);
            local_f0 = param_1;
            FUN_00db3f50(local_308,*plVar10);
            return;
          }
          if ((*plVar12 != *plVar6) || (plVar12[1] != plVar6[1])) break;
          plVar12 = plVar12 + 2;
          plVar6 = plVar6 + 2;
        }
      }
      goto LAB_00db57ac;
    }
    FUN_00db48e0(&local_1e0);
  } while( true );
code_r0x00db586c:
  if (local_250._4_4_ <= (uint)local_250) {
    FUN_00ffe354(&local_258,&local_248,0,8);
  }
  local_258[(uint)local_250] = local_2d8;
  local_250 = (undefined8 *)CONCAT44(local_250._4_4_,(uint)local_250 + 1);
  local_2d0 = (ulong *)local_2d0[1];
  FUN_009bb0e4(&local_2d0);
  goto joined_r0x00db57dc;
LAB_00db5c90:
  FUN_0077236c(&local_2d0,&local_2e0);
  uVar13 = local_2d8;
LAB_00db5b94:
  local_2d8 = *(ulong *)(uVar13 + 8);
  FUN_009bb0e4(&local_2d8);
  goto joined_r0x00db5b5c;
}

