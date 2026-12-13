// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// rea decompile_all
// name: FUN_00b071a8
// address: 0xb071a8
// body: available
// range: 0xb071a8-0xb084e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb08394 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00b071a8(long param_1,uint param_2)

{
  uint uVar1;
  char *pcVar2;
  bool bVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  char *pcVar9;
  long *plVar10;
  uint uVar11;
  ulong uVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  undefined1 *puVar16;
  char cVar17;
  long *plVar18;
  ulong *puVar19;
  ulong *puVar20;
  int iVar21;
  ulong uVar22;
  ulong uVar23;
  uint uVar24;
  ulong *puVar25;
  ulong *puVar26;
  uint uVar27;
  undefined1 **local_460;
  long *local_438;
  int local_430;
  int local_42c;
  uint local_428;
  undefined1 *local_420;
  uint local_418;
  undefined4 local_414;
  undefined1 local_410 [32];
  undefined1 *local_3f0;
  uint local_3e8;
  undefined4 local_3e4;
  undefined1 local_3e0 [32];
  void *local_3c0;
  void *local_3b8;
  undefined1 auStack_3a0 [64];
  long *local_360;
  long *local_358;
  long local_350;
  ulong *local_348;
  ulong *local_340;
  undefined1 auStack_328 [64];
  long *local_2e8;
  long *local_2e0;
  ulong local_2d8;
  ulong local_2d0 [4];
  undefined1 auStack_2b0 [64];
  long *local_270;
  long *local_268;
  long local_260;
  ulong *local_258 [4];
  undefined1 auStack_238 [64];
  long *local_1f8;
  long *local_1f0;
  ulong local_1e8;
  ulong *local_1e0;
  uint local_1d8;
  undefined4 uStack_1d4;
  ulong local_1d0 [10];
  long *local_180;
  long *local_178;
  void *local_168;
  void *local_160;
  long *local_108;
  long *local_100;
  void *local_f0;
  undefined8 local_e8;
  uint local_e0;
  long *local_90;
  long *local_88;
  undefined1 auStack_78 [96];
  long *local_18;
  long *local_10;
  
  uVar23 = (ulong)param_2;
  *(undefined4 *)(param_1 + 0x570) = 0;
  local_428 = 0;
  local_438 = (long *)0x0;
  local_430 = 0;
  local_42c = 0;
  FUN_00b02964(param_1 + 0x560);
  *(undefined4 *)(param_1 + 0x588) = 0;
  FUN_00b02964(param_1 + 0x578,uVar23);
  local_418 = 0;
  local_420 = local_410;
  local_414 = 8;
  if (uVar23 < 9) {
    puVar16 = local_420 + uVar23 * 4;
    if (puVar16 != local_420) goto LAB_00b0723c;
    local_3e4 = 8;
    local_3f0 = local_3e0;
    local_418 = param_2;
  }
  else {
    FUN_00ffe354(&local_420,local_420,uVar23,4);
    puVar16 = local_420 + uVar23 * 4;
    local_418 = param_2;
    if (local_420 != puVar16) {
LAB_00b0723c:
      local_418 = param_2;
      memset(local_420,0,((long)puVar16 - (long)(local_420 + 4) & 0xfffffffffffffffcU) + 4);
      local_3f0 = local_3e0;
      local_3e4 = 8;
      if (uVar23 < 9) goto LAB_00b0727c;
    }
    local_3e4 = 8;
    local_3e8 = 0;
    local_3f0 = local_3e0;
    local_460 = &local_3f0;
    FUN_00ffe354(local_460,local_3e0,uVar23,4);
  }
LAB_00b0727c:
  local_3e8 = param_2;
  if (local_3f0 + uVar23 * 4 != local_3f0) {
    memset(local_3f0,0,
           ((long)(local_3f0 + uVar23 * 4) - (long)(local_3f0 + 4) & 0xfffffffffffffffcU) + 4);
  }
  FUN_00b06b84(&local_1e0,*(undefined8 *)(param_1 + 0x78));
  FUN_00ffe074(&local_3c0,auStack_3a0,&local_1e0);
  local_360 = (long *)0x0;
  local_358 = (long *)0x0;
  plVar18 = (long *)0x0;
  uVar22 = (long)local_178 - (long)local_180;
  local_350 = 0;
  uVar7 = ((long)uVar22 >> 3) * -0x5555555555555555;
  if (uVar7 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar7) goto LAB_00b08394;
    plVar18 = operator_new(uVar22);
  }
  local_350 = (long)plVar18 + uVar22;
  local_358 = plVar18;
  if (local_180 != local_178) {
    plVar15 = local_180;
    plVar14 = plVar18;
    do {
      if (plVar14 != (long *)0x0) {
        *plVar14 = *plVar15;
        lVar8 = plVar15[2];
        *(char *)(plVar14 + 2) = (char)lVar8;
        if ((char)lVar8 != '\0') {
          plVar14[1] = plVar15[1];
        }
      }
      plVar15 = plVar15 + 3;
      plVar14 = plVar14 + 3;
    } while (plVar15 != local_178);
    local_358 = plVar18 + ((((ulong)((long)plVar15 - (long)(local_180 + 3)) >> 3) *
                            0xaaaaaaaaaaaaaab & 0x1fffffffffffffff) + 1) * 3;
  }
  local_360 = plVar18;
  FUN_00ffe074(&local_348,auStack_328,&local_168);
  local_2e8 = (long *)0x0;
  local_2e0 = (long *)0x0;
  uVar22 = (long)local_100 - (long)local_108;
  local_2d8 = 0;
  uVar7 = ((long)uVar22 >> 3) * -0x5555555555555555;
  if (uVar7 == 0) {
    local_2e8 = (long *)0x0;
    plVar18 = (long *)0x0;
    local_2d8 = uVar22;
    if (local_108 == local_100) {
LAB_00b08218:
      local_2e0 = local_2e8;
      goto LAB_00b07450;
    }
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar7) {
LAB_00b08394:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_2e8 = operator_new(uVar22);
    local_2d8 = (long)local_2e8 + uVar22;
    plVar18 = local_2e8;
    if (local_108 == local_100) goto LAB_00b08218;
  }
  local_2e8 = plVar18;
  plVar18 = local_108;
  plVar15 = local_2e8;
  do {
    if (plVar15 != (long *)0x0) {
      *plVar15 = *plVar18;
      lVar8 = plVar18[2];
      *(char *)(plVar15 + 2) = (char)lVar8;
      if ((char)lVar8 != '\0') {
        plVar15[1] = plVar18[1];
      }
    }
    plVar18 = plVar18 + 3;
    plVar15 = plVar15 + 3;
  } while (plVar18 != local_100);
  local_2e0 = local_2e8 +
              ((((ulong)((long)plVar18 - (long)(local_108 + 3)) >> 3) * 0xaaaaaaaaaaaaaab &
               0x1fffffffffffffff) + 1) * 3;
LAB_00b07450:
  iVar21 = 0;
LAB_00b07484:
  if (((long)local_358 - (long)local_360 >> 3) * -0x5555555555555555 ==
      ((long)local_2e0 - (long)local_2e8 >> 3) * -0x5555555555555555) {
    plVar18 = local_2e8;
    if (local_360 == local_358) goto joined_r0x00b0792c;
    if (*local_360 == *local_2e8) {
      cVar5 = (char)local_360[2];
      cVar17 = (char)local_2e8[2];
      plVar15 = local_360;
      plVar14 = local_2e8;
      if (cVar5 == '\0') goto LAB_00b07914;
      while( true ) {
        bVar3 = cVar17 == '\0';
        cVar17 = '\0';
        if (bVar3) goto LAB_00b07914;
        plVar10 = plVar15;
        plVar13 = plVar14;
        if (plVar15[1] != plVar14[1]) break;
        while( true ) {
          plVar15 = plVar10 + 3;
          plVar14 = plVar13 + 3;
          if (local_358 == plVar15) {
            if (local_2e8 != local_2e0) goto LAB_00b07930;
            goto LAB_00b07944;
          }
          if (*plVar15 != *plVar14) goto LAB_00b074b0;
          cVar5 = (char)plVar10[5];
          cVar17 = (char)plVar13[5];
          if (cVar5 != '\0') break;
LAB_00b07914:
          plVar10 = plVar15;
          plVar13 = plVar14;
          if (cVar5 != cVar17) goto LAB_00b074b0;
        }
      }
    }
  }
LAB_00b074b0:
  uVar7 = local_358[-3];
  local_f0 = (void *)0x0;
  local_e8 = 0;
  local_e0 = 0;
  FUN_00b02964(&local_f0,uVar23);
  puVar25 = *(ulong **)(uVar7 + 0x48);
  puVar26 = *(ulong **)(uVar7 + 0x40);
joined_r0x00b074d8:
  do {
    if (puVar26 == puVar25) goto LAB_00b07578;
    uVar22 = *puVar26;
    if (local_428 != 0) {
      uVar12 = (ulong)(((uint)(uVar22 >> 4) & 0xfffffff ^ (uint)uVar22 >> 9) & local_428 - 1);
      if (uVar22 == local_438[uVar12 * 4]) {
LAB_00b07510:
        plVar18 = local_438 + uVar12 * 4;
        if (plVar18 != local_438 + (ulong)local_428 * 4) {
          uVar11 = *(uint *)(plVar18 + 3);
          if (local_e0 < uVar11) {
            FUN_00b02964(&local_f0);
            uVar11 = *(uint *)(plVar18 + 3);
          }
          uVar11 = uVar11 + 0x3f >> 6;
          if (uVar11 != 0) {
            lVar8 = 0;
            uVar22 = 0;
            do {
              uVar22 = uVar22 + 1;
              *(ulong *)((long)local_f0 + lVar8) =
                   *(ulong *)((long)local_f0 + lVar8) | *(ulong *)(plVar18[1] + lVar8);
              lVar8 = lVar8 + 8;
            } while (uVar11 != uVar22);
          }
        }
      }
      else if (local_438[uVar12 * 4] != 0xfffffffffffffff8) {
        iVar6 = 1;
        do {
          uVar11 = (int)uVar12 + iVar6;
          iVar6 = iVar6 + 1;
          uVar12 = (ulong)(uVar11 & local_428 - 1);
          if (uVar22 == local_438[uVar12 * 4]) goto LAB_00b07510;
        } while (local_438[uVar12 * 4] != 0xfffffffffffffff8);
        puVar26 = puVar26 + 1;
        goto joined_r0x00b074d8;
      }
    }
    puVar26 = puVar26 + 1;
  } while( true );
LAB_00b07930:
  do {
    plVar18 = plVar18 + 3;
joined_r0x00b0792c:
  } while (plVar18 != local_2e0);
  if (local_2e8 != (long *)0x0) {
LAB_00b07944:
    operator_delete(local_2e8);
  }
  if (local_348 != local_340) {
    free(local_340);
  }
  plVar15 = local_358;
  plVar18 = local_360;
  if (local_360 != local_358) {
    do {
      plVar18 = plVar18 + 3;
    } while (local_358 != plVar18);
    plVar15 = local_360;
  }
  if (plVar15 != (long *)0x0) {
    operator_delete(plVar15);
  }
  if (local_3c0 != local_3b8) {
    free(local_3b8);
  }
  plVar18 = local_108;
  if (local_108 != local_100) {
    do {
      plVar18 = plVar18 + 3;
    } while (local_100 != plVar18);
    local_100 = local_108;
  }
  if (local_100 != (long *)0x0) {
    operator_delete(local_100);
  }
  if (local_168 != local_160) {
    free(local_160);
  }
  plVar18 = local_180;
  if (local_180 != local_178) {
    do {
      plVar18 = plVar18 + 3;
    } while (local_178 != plVar18);
    local_178 = local_180;
  }
  if (local_178 != (long *)0x0) {
    operator_delete(local_178);
  }
  if (local_1e0 != (ulong *)CONCAT44(uStack_1d4,local_1d8)) {
    free((ulong *)CONCAT44(uStack_1d4,local_1d8));
  }
  if (iVar21 == 0) {
    iVar21 = 0;
LAB_00b07e78:
    if (local_3f0 != local_3e0) {
      free(local_3f0);
    }
    if (local_420 != local_410) {
      free(local_420);
    }
    if (local_428 != 0) {
      plVar15 = local_438 + (ulong)local_428 * 4;
      plVar18 = local_438;
      if (local_438 == plVar15) goto LAB_00b07ef0;
      do {
        if ((*plVar18 != -8) && (*plVar18 != -0x10)) {
          free((void *)plVar18[1]);
        }
        plVar18 = plVar18 + 4;
      } while (plVar15 != plVar18);
    }
    plVar15 = local_438;
LAB_00b07ef0:
    operator_delete(plVar15);
    return iVar21;
  }
  lVar8 = 0;
  uVar23 = 0;
  if (param_2 != 0) {
    do {
      while ((uVar11 = (uint)uVar23, 1 < *(int *)(local_420 + lVar8) ||
             (1 < *(int *)(local_3f0 + lVar8)))) {
        uVar7 = uVar23 >> 6;
        uVar23 = (ulong)(uVar11 + 1);
        lVar8 = lVar8 + 4;
        *(ulong *)(*(long *)(param_1 + 0x578) + uVar7 * 8) =
             *(ulong *)(*(long *)(param_1 + 0x578) + uVar7 * 8) | 1L << (uVar11 & 0x3f);
        if (uVar11 + 1 == param_2) goto LAB_00b07a84;
      }
      uVar23 = (ulong)(uVar11 + 1);
      lVar8 = lVar8 + 4;
    } while (uVar11 + 1 != param_2);
  }
LAB_00b07a84:
  FUN_00b06b84(&local_f0,*(undefined8 *)(param_1 + 0x78));
  FUN_00ffe074(local_2d0,auStack_2b0,&local_f0);
  local_270 = (long *)0x0;
  local_268 = (long *)0x0;
  plVar18 = (long *)0x0;
  uVar7 = (long)local_88 - (long)local_90;
  local_260 = 0;
  uVar23 = ((long)uVar7 >> 3) * -0x5555555555555555;
  if (uVar23 != 0) {
    if (0xaaaaaaaaaaaaaaa < uVar23) goto LAB_00b08394;
    plVar18 = operator_new(uVar7);
  }
  local_260 = (long)plVar18 + uVar7;
  local_268 = plVar18;
  if (local_90 != local_88) {
    plVar15 = local_90;
    plVar14 = plVar18;
    do {
      if (plVar14 != (long *)0x0) {
        *plVar14 = *plVar15;
        lVar8 = plVar15[2];
        *(char *)(plVar14 + 2) = (char)lVar8;
        if ((char)lVar8 != '\0') {
          plVar14[1] = plVar15[1];
        }
      }
      plVar15 = plVar15 + 3;
      plVar14 = plVar14 + 3;
    } while (plVar15 != local_88);
    local_268 = plVar18 + ((((ulong)((long)plVar15 - (long)(local_90 + 3)) >> 3) * 0xaaaaaaaaaaaaaab
                           & 0x1fffffffffffffff) + 1) * 3;
  }
  local_270 = plVar18;
  FUN_00ffe074(local_258,auStack_238,auStack_78);
  local_1f8 = (long *)0x0;
  local_1f0 = (long *)0x0;
  uVar7 = (long)local_10 - (long)local_18;
  local_1e8 = 0;
  uVar23 = ((long)uVar7 >> 3) * -0x5555555555555555;
  if (uVar23 == 0) {
    local_1f8 = (long *)0x0;
    plVar18 = (long *)0x0;
    local_1e8 = uVar7;
    if (local_18 != local_10) {
LAB_00b07bcc:
      local_1f8 = plVar18;
      plVar18 = local_18;
      plVar15 = local_1f8;
      do {
        if (plVar15 != (long *)0x0) {
          *plVar15 = *plVar18;
          lVar8 = plVar18[2];
          *(char *)(plVar15 + 2) = (char)lVar8;
          if ((char)lVar8 != '\0') {
            plVar15[1] = plVar18[1];
          }
        }
        plVar18 = plVar18 + 3;
        plVar15 = plVar15 + 3;
      } while (plVar18 != local_10);
      local_1f0 = local_1f8 +
                  ((((ulong)((long)plVar18 - (long)(local_18 + 3)) >> 3) * 0xaaaaaaaaaaaaaab &
                   0x1fffffffffffffff) + 1) * 3;
      goto LAB_00b07c3c;
    }
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar23) goto LAB_00b08394;
    local_1f8 = operator_new(uVar7);
    local_1e8 = (long)local_1f8 + uVar7;
    plVar18 = local_1f8;
    if (local_18 != local_10) goto LAB_00b07bcc;
  }
  local_1f0 = local_1f8;
LAB_00b07c3c:
  do {
    plVar18 = local_270;
    plVar15 = local_1f8;
    if (((long)local_268 - (long)local_270 >> 3) * -0x5555555555555555 ==
        ((long)local_1f0 - (long)local_1f8 >> 3) * -0x5555555555555555) {
      while( true ) {
        if (plVar18 == local_268) {
          FUN_00b058e0(local_258);
          FUN_00b058e0(local_2d0);
          FUN_00b058e0(auStack_78);
          FUN_00b058e0(&local_f0);
          do {
            cVar5 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(0x13bb578,0x10);
            if (bVar3) {
              cVar5 = ExclusiveMonitorsStatus();
              DAT_013bb578 = DAT_013bb578 + iVar21;
            }
          } while (cVar5 != '\0');
          if (DAT_013bb57c == '\0') {
            FUN_01002ae4();
          }
          goto LAB_00b07e78;
        }
        if (*plVar18 != *plVar15) break;
        if (((char)plVar18[2] == '\0') || ((char)plVar15[2] == '\0')) {
          if ((char)plVar18[2] != (char)plVar15[2]) break;
        }
        else if (plVar18[1] != plVar15[1]) break;
        plVar18 = plVar18 + 3;
        plVar15 = plVar15 + 3;
      }
    }
    puVar26 = (ulong *)local_268[-3];
    uVar11 = *(uint *)(param_1 + 0xa8);
    lVar8 = *(long *)(param_1 + 0x98);
    uVar27 = (uint)puVar26;
    local_348 = puVar26;
    if (uVar11 == 0) {
LAB_00b081ac:
      uVar11 = uVar11 * 2;
LAB_00b081b0:
      FUN_009b1c34(param_1 + 0x98,uVar11);
      FUN_00a2cfb8(param_1 + 0x98,&local_348,&local_1e0);
      iVar6 = *(int *)(param_1 + 0xa0) + 1;
      puVar25 = local_1e0;
LAB_00b08184:
      *(int *)(param_1 + 0xa0) = iVar6;
      if (*puVar25 != 0xfffffffffffffff8) {
        *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + -1;
      }
      *puVar25 = (ulong)local_348;
      *(uint *)(puVar25 + 1) = 0;
    }
    else {
      uVar23 = (ulong)(uVar11 - 1 & ((uint)((ulong)puVar26 >> 4) & 0xfffffff ^ uVar27 >> 9));
      puVar25 = (ulong *)(lVar8 + uVar23 * 0x10);
      puVar19 = *(ulong **)(lVar8 + uVar23 * 0x10);
      if (puVar26 != puVar19) {
        if (puVar19 != (ulong *)&DAT_fffffffffffffff8) {
          iVar6 = 1;
          puVar20 = (ulong *)0x0;
          do {
            if ((puVar20 == (ulong *)0x0) && (puVar19 == (ulong *)&DAT_fffffffffffffff0)) {
              puVar20 = puVar25;
            }
            uVar24 = (int)uVar23 + iVar6;
            iVar6 = iVar6 + 1;
            uVar23 = (ulong)(uVar24 & uVar11 - 1);
            puVar25 = (ulong *)(lVar8 + uVar23 * 0x10);
            puVar19 = *(ulong **)(lVar8 + uVar23 * 0x10);
            if (puVar26 == puVar19) goto LAB_00b07cc8;
          } while (puVar19 != (ulong *)&DAT_fffffffffffffff8);
          if (puVar20 != (ulong *)0x0) {
            puVar25 = puVar20;
          }
        }
        iVar6 = *(int *)(param_1 + 0xa0) + 1;
        if (uVar11 * 3 <= (uint)(iVar6 * 4)) goto LAB_00b081ac;
        if ((uVar11 - *(int *)(param_1 + 0xa4)) - iVar6 <= uVar11 >> 3) goto LAB_00b081b0;
        goto LAB_00b08184;
      }
    }
LAB_00b07cc8:
    *(uint *)(puVar25 + 1) = *(uint *)(param_1 + 0xb8);
    uVar11 = *(uint *)(param_1 + 0xb8);
    local_1e0 = puVar26;
    if (*(uint *)(param_1 + 0xbc) <= uVar11) {
      FUN_00ffe354(param_1 + 0xb0,param_1 + 0xc0,0,8);
      uVar11 = *(uint *)(param_1 + 0xb8);
    }
    *(ulong **)(*(long *)(param_1 + 0xb0) + (ulong)uVar11 * 8) = local_1e0;
    uVar11 = *(uint *)(param_1 + 0x90);
    *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
    lVar8 = *(long *)(param_1 + 0x80);
    if (uVar11 == 0) {
LAB_00b082e4:
      FUN_00b03008(param_1 + 0x80,uVar11 * 2);
      lVar8 = *(long *)(param_1 + 0x80);
      if (*(int *)(param_1 + 0x90) == 0) {
LAB_00b0837c:
        *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xb08394);
        (*pcVar4)();
      }
      uVar24 = *(int *)(param_1 + 0x90) - 1;
      uVar11 = uVar24 & (uVar27 >> 4 ^ uVar27 >> 9);
      plVar18 = (long *)(lVar8 + (ulong)uVar11 * 0x68);
      puVar25 = *(ulong **)(lVar8 + (ulong)uVar11 * 0x68);
      if ((puVar26 != puVar25) && (puVar25 != (ulong *)&DAT_fffffffffffffff8)) {
        iVar6 = 1;
        plVar15 = (long *)0x0;
        do {
          if ((plVar15 == (long *)0x0) && (puVar25 == (ulong *)&DAT_fffffffffffffff0)) {
            plVar15 = plVar18;
          }
          uVar11 = uVar11 + iVar6;
          iVar6 = iVar6 + 1;
          uVar11 = uVar11 & uVar24;
          plVar18 = (long *)(lVar8 + (ulong)uVar11 * 0x68);
          puVar25 = *(ulong **)(lVar8 + (ulong)uVar11 * 0x68);
          if (puVar26 == puVar25) goto LAB_00b082d8;
        } while (puVar25 != (ulong *)&DAT_fffffffffffffff8);
        if (plVar15 != (long *)0x0) {
          iVar6 = *(int *)(param_1 + 0x88) + 1;
          goto LAB_00b080f0;
        }
      }
LAB_00b082d8:
      plVar15 = plVar18;
      iVar6 = *(int *)(param_1 + 0x88) + 1;
LAB_00b080f0:
      *(int *)(param_1 + 0x88) = iVar6;
      if (*plVar15 != -8) {
        *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + -1;
      }
      *plVar15 = (long)puVar26;
      plVar18 = plVar15 + 1;
      plVar15[1] = 0;
      plVar15[2] = 0;
      *(undefined4 *)(plVar15 + 3) = 0;
      plVar15[4] = 0;
      plVar15[5] = 0;
      *(undefined4 *)(plVar15 + 6) = 0;
      plVar15[7] = 0;
      plVar15[8] = 0;
      *(undefined4 *)(plVar15 + 9) = 0;
      plVar15[10] = 0;
      plVar15[0xb] = 0;
      *(undefined4 *)(plVar15 + 0xc) = 0;
    }
    else {
      uVar24 = uVar27 >> 4 ^ uVar27 >> 9;
      uVar23 = (ulong)(uVar11 - 1 & uVar24);
      plVar15 = (long *)(lVar8 + uVar23 * 0x68);
      puVar25 = *(ulong **)(lVar8 + uVar23 * 0x68);
      plVar18 = plVar15 + 1;
      if (puVar26 != puVar25) {
        if (puVar25 != (ulong *)&DAT_fffffffffffffff8) {
          iVar6 = 1;
          plVar18 = (long *)0x0;
          do {
            if ((plVar18 == (long *)0x0) && (puVar25 == (ulong *)&DAT_fffffffffffffff0)) {
              plVar18 = plVar15;
            }
            uVar1 = (int)uVar23 + iVar6;
            iVar6 = iVar6 + 1;
            uVar23 = (ulong)(uVar1 & uVar11 - 1);
            plVar15 = (long *)(lVar8 + uVar23 * 0x68);
            puVar25 = *(ulong **)(lVar8 + uVar23 * 0x68);
            if (puVar26 == puVar25) {
              plVar18 = plVar15 + 1;
              goto LAB_00b07d38;
            }
          } while (puVar25 != (ulong *)&DAT_fffffffffffffff8);
          if (plVar18 != (long *)0x0) {
            plVar15 = plVar18;
          }
        }
        iVar6 = *(int *)(param_1 + 0x88) + 1;
        if (uVar11 * 3 <= (uint)(iVar6 * 4)) goto LAB_00b082e4;
        if ((uVar11 - *(int *)(param_1 + 0x8c)) - iVar6 <= uVar11 >> 3) {
          FUN_00b03008(param_1 + 0x80);
          lVar8 = *(long *)(param_1 + 0x80);
          if (*(int *)(param_1 + 0x90) == 0) goto LAB_00b0837c;
          uVar11 = *(int *)(param_1 + 0x90) - 1;
          uVar24 = uVar11 & uVar24;
          plVar18 = (long *)(lVar8 + (ulong)uVar24 * 0x68);
          puVar25 = *(ulong **)(lVar8 + (ulong)uVar24 * 0x68);
          if ((puVar26 != puVar25) && (puVar25 != (ulong *)&DAT_fffffffffffffff8)) {
            iVar6 = 1;
            plVar15 = (long *)0x0;
            do {
              if ((plVar15 == (long *)0x0) && (puVar25 == (ulong *)&DAT_fffffffffffffff0)) {
                plVar15 = plVar18;
              }
              uVar24 = uVar24 + iVar6;
              iVar6 = iVar6 + 1;
              uVar24 = uVar24 & uVar11;
              plVar18 = (long *)(lVar8 + (ulong)uVar24 * 0x68);
              puVar25 = *(ulong **)(lVar8 + (ulong)uVar24 * 0x68);
              if (puVar26 == puVar25) goto LAB_00b082d8;
            } while (puVar25 != (ulong *)&DAT_fffffffffffffff8);
            if (plVar15 != (long *)0x0) {
              iVar6 = *(int *)(param_1 + 0x88) + 1;
              goto LAB_00b080f0;
            }
          }
          goto LAB_00b082d8;
        }
        goto LAB_00b080f0;
      }
    }
LAB_00b07d38:
    FUN_00b02964(plVar18,param_2);
    FUN_00b02964(plVar15 + 4,param_2);
    local_1d8 = 0;
    local_1e0 = local_1d0;
    uStack_1d4 = 4;
    puVar25 = (ulong *)puVar26[4];
    if (puVar25 != puVar26 + 3) {
      do {
        local_348 = (ulong *)((ulong)local_348 & 0xffffffffffffff00);
        local_1d8 = 0;
        cVar5 = FUN_00b02dbc(param_1,puVar25,&local_1e0,&local_348);
        if (cVar5 != '\0') {
          if ((char)local_348 == '\0') {
            uVar11 = (uint)*local_1e0 >> 6;
            uVar23 = 1L << ((uint)*local_1e0 & 0x3f);
            uVar7 = *(ulong *)(plVar15[1] + (ulong)uVar11 * 8);
            if ((uVar7 & uVar23) != 0) {
              *(ulong *)(plVar15[1] + (ulong)uVar11 * 8) = uVar7 & (uVar23 ^ 0xffffffffffffffff);
            }
            *(ulong *)(plVar15[4] + (ulong)uVar11 * 8) =
                 *(ulong *)(plVar15[4] + (ulong)uVar11 * 8) | uVar23;
          }
          else {
            for (puVar19 = local_1e0; puVar19 != (ulong *)((long)local_1e0 + (ulong)local_1d8 * 4);
                puVar19 = (ulong *)((long)puVar19 + 4)) {
              uVar11 = (uint)*puVar19 >> 6;
              uVar23 = 1L << ((uint)*puVar19 & 0x3f);
              uVar7 = *(ulong *)(plVar15[4] + (ulong)uVar11 * 8);
              if ((uVar7 & uVar23) != 0) {
                *(ulong *)(plVar15[4] + (ulong)uVar11 * 8) = uVar7 & (uVar23 ^ 0xffffffffffffffff);
              }
              *(ulong *)(plVar15[1] + (ulong)uVar11 * 8) =
                   *(ulong *)(plVar15[1] + (ulong)uVar11 * 8) | uVar23;
            }
          }
        }
        if (puVar25 == (ulong *)0x0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xb07f24);
          (*pcVar4)();
        }
        if (((uint)*puVar25 >> 2 & 1) == 0) {
          while ((*(ushort *)((long)puVar25 + 0x36) >> 3 & 1) != 0) {
            puVar25 = (ulong *)puVar25[1];
          }
        }
        puVar25 = (ulong *)puVar25[1];
      } while (puVar26 + 3 != puVar25);
      if (local_1e0 != local_1d0) {
        free(local_1e0);
      }
    }
    FUN_00b06dd0(local_2d0);
  } while( true );
LAB_00b07578:
  for (puVar26 = *(ulong **)(uVar7 + 0x20); (ulong *)(uVar7 + 0x18) != puVar26;
      puVar26 = (ulong *)puVar26[1]) {
    if (1 < (ushort)(*(short *)puVar26[3] - 0x11U)) {
      pcVar9 = (char *)puVar26[5];
      pcVar2 = pcVar9 + (ulong)(uint)puVar26[6] * 0x20;
joined_r0x00b075b8:
      if (pcVar9 != pcVar2) {
        do {
          if ((*pcVar9 == '\x05') && (uVar11 = *(uint *)(pcVar9 + 0x10), -1 < (int)uVar11)) {
            uVar27 = uVar11 >> 6;
            uVar22 = 1L << (uVar11 & 0x3f);
            if ((uVar22 & *(ulong *)((long)local_f0 + (ulong)uVar27 * 8)) == 0)
            goto code_r0x00b075fc;
          }
          pcVar9 = pcVar9 + 0x20;
          if (pcVar2 == pcVar9) break;
        } while( true );
      }
      goto LAB_00b07618;
    }
    uVar11 = *(uint *)(puVar26[5] + 0x10);
    if (-1 < (int)uVar11) {
      uVar27 = uVar11 >> 6;
      uVar22 = 1L << (uVar11 & 0x3f);
      *(ulong *)(*(long *)(param_1 + 0x560) + (ulong)uVar27 * 8) =
           *(ulong *)(*(long *)(param_1 + 0x560) + (ulong)uVar27 * 8) | uVar22;
      local_258[0] = puVar26;
      if (*(short *)puVar26[3] == 0x11) {
        *(ulong *)((long)local_f0 + (ulong)uVar27 * 8) =
             *(ulong *)((long)local_f0 + (ulong)uVar27 * 8) | uVar22;
        *(int *)(local_420 + (long)(int)uVar11 * 4) =
             *(int *)(local_420 + (long)(int)uVar11 * 4) + 1;
        uVar11 = *(uint *)(param_1 + 0x518);
        if (*(uint *)(param_1 + 0x51c) <= uVar11) goto LAB_00b07830;
      }
      else {
        *(ulong *)((long)local_f0 + (ulong)uVar27 * 8) =
             *(ulong *)((long)local_f0 + (ulong)uVar27 * 8) & (uVar22 ^ 0xffffffffffffffff);
        *(int *)(local_3f0 + (long)(int)uVar11 * 4) =
             *(int *)(local_3f0 + (long)(int)uVar11 * 4) + 1;
        uVar11 = *(uint *)(param_1 + 0x518);
        if (*(uint *)(param_1 + 0x51c) <= uVar11) {
LAB_00b07830:
          FUN_00ffe354(param_1 + 0x510,param_1 + 0x520,0,8);
          uVar11 = *(uint *)(param_1 + 0x518);
        }
      }
      iVar21 = iVar21 + 1;
      *(ulong **)(*(long *)(param_1 + 0x510) + (ulong)uVar11 * 8) = local_258[0];
      *(int *)(param_1 + 0x518) = *(int *)(param_1 + 0x518) + 1;
    }
LAB_00b07618:
    if (((uint)*puVar26 >> 2 & 1) == 0) {
      while ((*(ushort *)((long)puVar26 + 0x36) >> 3 & 1) != 0) {
        puVar26 = (ulong *)puVar26[1];
      }
    }
  }
  local_2d0[0] = uVar7;
  if (local_428 == 0) {
LAB_00b07e40:
    uVar11 = local_428 * 2;
LAB_00b07e44:
    FUN_00b06fdc(&local_438,uVar11);
    FUN_00b05bf0(&local_438,local_2d0,local_258);
    puVar25 = local_258[0];
    iVar6 = local_430 + 1;
LAB_00b07714:
    local_430 = iVar6;
    if (*puVar25 != 0xfffffffffffffff8) {
      local_42c = local_42c + -1;
    }
    *puVar25 = local_2d0[0];
    puVar25[1] = 0;
    puVar25[2] = 0;
    *(undefined4 *)(puVar25 + 3) = 0;
    if (local_e0 == 0) goto LAB_00b07680;
  }
  else {
    uVar22 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & local_428 - 1);
    puVar26 = (ulong *)(local_438 + uVar22 * 4);
    uVar12 = local_438[uVar22 * 4];
    puVar25 = puVar26;
    if (uVar7 != uVar12) {
      if (uVar12 != 0xfffffffffffffff8) {
        iVar6 = 1;
        puVar26 = (ulong *)0x0;
        do {
          if ((puVar26 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
            puVar26 = puVar25;
          }
          uVar11 = (int)uVar22 + iVar6;
          iVar6 = iVar6 + 1;
          uVar22 = (ulong)(uVar11 & local_428 - 1);
          puVar25 = (ulong *)(local_438 + uVar22 * 4);
          uVar12 = local_438[uVar22 * 4];
          if (uVar7 == uVar12) goto LAB_00b07670;
        } while (uVar12 != 0xfffffffffffffff8);
        if (puVar26 == (ulong *)0x0) {
          puVar26 = puVar25;
        }
      }
      iVar6 = local_430 + 1;
      if (local_428 * 3 <= (uint)(iVar6 * 4)) goto LAB_00b07e40;
      puVar25 = puVar26;
      uVar11 = local_428;
      if ((local_428 - local_42c) - iVar6 <= local_428 >> 3) goto LAB_00b07e44;
      goto LAB_00b07714;
    }
LAB_00b07670:
    if (local_e0 <= (uint)puVar25[3]) goto LAB_00b07680;
  }
  FUN_00b02964(puVar25 + 1);
LAB_00b07680:
  lVar8 = 0;
  uVar11 = local_e0 + 0x3f >> 6;
  uVar7 = 0;
  if (uVar11 != 0) {
    do {
      uVar7 = uVar7 + 1;
      *(ulong *)(puVar25[1] + lVar8) =
           *(ulong *)(puVar25[1] + lVar8) | *(ulong *)((long)local_f0 + lVar8);
      lVar8 = lVar8 + 8;
    } while (uVar11 != uVar7);
  }
  free(local_f0);
  FUN_00b06dd0(&local_3c0);
  goto LAB_00b07484;
code_r0x00b075fc:
  pcVar9 = pcVar9 + 0x20;
  *(ulong *)(*(long *)(param_1 + 0x578) + (ulong)uVar27 * 8) =
       *(ulong *)(*(long *)(param_1 + 0x578) + (ulong)uVar27 * 8) | uVar22;
  goto joined_r0x00b075b8;
}

