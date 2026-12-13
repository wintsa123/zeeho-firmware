// 功能：功能未能确认；可见对 LZCOUNT、__popcountdi2 的调用。
// rea decompile_all
// name: FUN_00c9954c
// address: 0xc9954c
// body: available
// range: 0xc9954c-0xc9a617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc9a614 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00c9954c(long param_1,long *param_2,ulong *param_3,uint param_4,int param_5)

{
  long lVar1;
  undefined4 uVar2;
  byte bVar3;
  char cVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  long *plVar16;
  undefined1 *puVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  uint uVar21;
  long lVar22;
  undefined8 uVar23;
  undefined1 **ppuVar24;
  uint uVar25;
  undefined1 auVar26 [16];
  long local_298;
  long local_290;
  undefined8 local_288;
  undefined1 *local_238;
  ulong local_230;
  undefined1 auStack_228 [16];
  undefined1 local_218;
  undefined1 local_217;
  undefined1 auStack_210 [16];
  undefined1 local_200;
  undefined1 local_1ff;
  undefined1 auStack_1f8 [16];
  undefined1 local_1e8;
  undefined1 local_1e7;
  long local_1e0 [2];
  undefined1 local_1d0;
  undefined1 local_1cf;
  int local_1c8 [4];
  undefined1 local_1b8;
  undefined1 local_1b7;
  undefined1 **local_1b0;
  undefined1 *local_1a8;
  undefined1 *local_1a0;
  undefined1 *local_198;
  undefined1 *local_190;
  uint local_188;
  uint local_184;
  undefined1 local_180;
  undefined1 uStack_17f;
  undefined8 *local_160;
  undefined4 local_158;
  undefined4 local_154;
  undefined8 local_150 [6];
  undefined1 *local_120;
  uint local_118;
  undefined4 local_114;
  undefined1 auStack_110 [128];
  undefined1 *local_90;
  uint local_88;
  uint local_84;
  undefined1 auStack_80 [128];
  
  uVar25 = (uint)*(undefined8 *)(*param_2 + 0x20);
  if (uVar25 == 1) {
    return 0;
  }
  if (0 < param_5) {
    lVar18 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + (long)param_5 * 3];
    if (*(char *)(lVar18 + 0x10) != '\r') {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xc995b4);
      (*pcVar5)();
    }
    puVar19 = *(undefined8 **)(lVar18 + 0x18);
    if (0x40 < *(uint *)(lVar18 + 0x20)) {
      puVar19 = (undefined8 *)*puVar19;
    }
    if (((ulong)puVar19 & 1) != 0) {
      return 0;
    }
    if (((uint)puVar19 >> 1 & 1) != 0) {
      return 0;
    }
  }
  if ((int)param_4 < 0) {
    uVar9 = (uint)param_3[1];
    if (0x40 < uVar9) {
      local_298 = 0;
      iVar7 = FUN_00fd9f6c(param_3);
      *(long *)*param_3 = (long)((1 << (ulong)(uVar9 - iVar7 & 0x1f)) + -1);
      memset((void *)(*param_3 + 8),0,(ulong)((int)((ulong)(uint)param_3[1] + 0x3f >> 6) * 8 - 8));
      uVar9 = (uint)param_3[1];
      goto LAB_00c9973c;
    }
    iVar7 = (int)LZCOUNT(*param_3);
    if (*param_3 == 0) {
      iVar7 = 0;
    }
    local_298 = 0;
    *param_3 = (long)((1 << (ulong)(0x40U - iVar7 & 0x1f)) + -1) &
               0xffffffffffffffffU >> (-uVar9 & 0x3f);
LAB_00c99a20:
    uVar10 = __popcountdi2(*param_3);
  }
  else {
    puVar19 = (undefined8 *)
              param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 +
                      (long)(int)param_4 * 3];
    if (*(char *)(puVar19 + 2) != '\r') {
      return 0;
    }
    if (*(uint *)(puVar19 + 4) < 0x41) {
      uVar9 = (uint)puVar19[3];
    }
    else {
      uVar9 = (uint)*(undefined8 *)puVar19[3];
    }
    uVar6 = __popcountdi2(uVar9 & 0xf);
    uVar10 = (ulong)((1 << (ulong)(uVar6 & 0x1f)) + -1);
    if ((uint)param_3[1] < 0x41) {
      *param_3 = *param_3 & uVar10;
    }
    else {
      *(ulong *)*param_3 = *(ulong *)*param_3 & uVar10;
      memset((void *)(*param_3 + 8),0,(ulong)((int)((ulong)(uint)param_3[1] + 0x3f >> 6) * 8 - 8));
    }
    if ((uVar9 & 1) == 0) {
      iVar7 = 0;
      uVar6 = 0;
    }
    else {
      if ((uint)param_3[1] < 0x41) {
        uVar6 = (uint)*param_3;
      }
      else {
        uVar6 = (uint)*(undefined8 *)*param_3;
      }
      uVar6 = uVar6 & 1;
      iVar7 = 1;
    }
    if ((uVar9 >> 1 & 1) != 0) {
      if ((uint)param_3[1] < 0x41) {
        uVar10 = *param_3;
      }
      else {
        uVar10 = *(ulong *)*param_3;
      }
      uVar21 = uVar6 | 2;
      if ((uVar10 & 1L << iVar7) == 0) {
        uVar21 = uVar6;
      }
      uVar6 = uVar21;
      iVar7 = iVar7 + 1;
    }
    if ((uVar9 >> 2 & 1) != 0) {
      if ((uint)param_3[1] < 0x41) {
        uVar10 = *param_3;
      }
      else {
        uVar10 = *(ulong *)*param_3;
      }
      uVar21 = uVar6 | 4;
      if ((uVar10 & 1L << iVar7) == 0) {
        uVar21 = uVar6;
      }
      uVar6 = uVar21;
      iVar7 = iVar7 + 1;
    }
    uVar21 = uVar6;
    if ((uVar9 >> 3 & 1) != 0) {
      if ((uint)param_3[1] < 0x41) {
        uVar10 = *param_3;
      }
      else {
        uVar10 = *(ulong *)*param_3;
      }
      uVar21 = uVar6 | 8;
      if ((uVar10 & 1L << iVar7) == 0) {
        uVar21 = uVar6;
      }
    }
    if (uVar21 == (uVar9 & 0xf)) {
      uVar9 = (uint)param_3[1];
      local_298 = 0;
    }
    else {
      local_298 = FUN_00e9566c(*puVar19,uVar21,0);
      uVar9 = (uint)param_3[1];
    }
LAB_00c9973c:
    if (uVar9 < 0x41) goto LAB_00c99a20;
    uVar10 = FUN_00fda1f4(param_3);
  }
  if ((uVar10 & 0xffffffff) == 0) {
LAB_00c99754:
    lVar18 = FUN_00e939c8(*param_2);
    return lVar18;
  }
  uVar10 = (uVar10 & 0xffffffff) - 1;
  uVar10 = uVar10 | uVar10 >> 1;
  uVar10 = uVar10 | uVar10 >> 2;
  uVar10 = uVar10 | uVar10 >> 4;
  uVar10 = uVar10 | uVar10 >> 8;
  uVar10 = (uVar10 | uVar10 >> 0x10) + 1;
  uVar6 = (uint)uVar10;
  if (uVar6 == 0) goto LAB_00c99754;
  if (uVar25 <= uVar6) {
    if (uVar9 < 0x41) {
      uVar11 = *param_3;
      if ((uVar11 != 0) && ((uVar11 + 1 & uVar11) == 0)) goto LAB_00c99ac8;
    }
    else {
      iVar7 = FUN_00fda17c(param_3);
      if ((iVar7 != 0) && (iVar8 = FUN_00fd9f6c(param_3), iVar8 + iVar7 == uVar9)) {
LAB_00c99ac8:
        if (local_298 == 0) {
          return 0;
        }
        uVar11 = (ulong)param_4;
        uVar10 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
        plVar16 = param_2 + uVar10 * -3 + uVar11 * 3;
        if (param_2[uVar10 * -3 + uVar11 * 3] != 0) {
          uVar14 = plVar16[2];
          *(long *)(uVar14 & 0xfffffffffffffffc) = plVar16[1];
          lVar18 = plVar16[1];
          if (lVar18 != 0) {
            *(ulong *)(lVar18 + 0x10) = *(ulong *)(lVar18 + 0x10) & 3 | uVar14 & 0xfffffffffffffffc;
          }
        }
        param_2[uVar10 * -3 + uVar11 * 3] = local_298;
        lVar18 = *(long *)(local_298 + 8);
        plVar16[1] = lVar18;
        if (lVar18 != 0) {
          *(ulong *)(lVar18 + 0x10) = *(ulong *)(lVar18 + 0x10) & 3 | (ulong)(plVar16 + 1);
        }
        plVar16[2] = local_298 + 8U | plVar16[2] & 3U;
        *(long **)(local_298 + 8) = plVar16;
        return 0;
      }
    }
  }
  lVar18 = param_2[-3];
  if ((lVar18 == 0) || (*(char *)(lVar18 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0xc99a5c);
    (*pcVar5)();
  }
  uVar2 = *(undefined4 *)(lVar18 + 0x24);
  local_120 = auStack_110;
  local_114 = 0x10;
  local_118 = 0;
  FUN_00ec5b34();
  local_230 = (ulong)local_118;
  lVar18 = param_2[-3];
  local_238 = local_120;
  if ((lVar18 == 0) || (*(char *)(lVar18 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0xc99a68);
    (*pcVar5)();
  }
  lVar18 = *(long *)(lVar18 + 0x18);
  local_160 = local_150;
  local_158 = 0;
  local_154 = 6;
  uVar9 = 0;
  FUN_00ec6dd4(**(undefined8 **)(lVar18 + 0x10),&local_238,&local_160);
  iVar7 = *(int *)(lVar18 + 0xc);
  if (iVar7 != 1) {
    do {
      uVar9 = uVar9 + 1;
      FUN_00ec6dd4(*(undefined8 *)(*(long *)(lVar18 + 0x10) + (ulong)uVar9 * 8),&local_238,
                   &local_160);
    } while (iVar7 - 1U != uVar9);
  }
  local_288 = **(undefined8 **)(*param_2 + 0x10);
  uVar23 = *(undefined8 *)(*(long *)(param_2[5] + 0x38) + 0x28);
  if (uVar6 != 1) {
    local_288 = FUN_00f08c08(local_288,uVar10 & 0xffffffff);
  }
  *local_160 = local_288;
  lVar12 = FUN_00ec6cdc(uVar23,uVar2,local_160,local_158);
  local_90 = auStack_80;
  local_84 = 0x10;
  local_88 = 0;
  lVar18 = -0x48;
  if ((char)param_2[2] != '\x1d') {
    lVar18 = -0x18;
  }
  if (*(char *)((long)param_2 + 0x17) < '\0') {
    lVar20 = FUN_00f0bbd4(param_2);
    if (*(char *)((long)param_2 + 0x17) < '\0') {
      auVar26 = FUN_00f0bbd4(param_2);
      lVar22 = auVar26._0_8_ + auVar26._8_8_;
    }
    else {
      lVar22 = 0;
    }
    if ((int)(lVar22 - lVar20 >> 4) != 0) {
      if (-1 < *(char *)((long)param_2 + 0x17)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xc9a300);
        (*pcVar5)();
      }
      lVar20 = FUN_00f0bbd4(param_2);
      iVar7 = *(int *)(lVar20 + 8);
      if (-1 < *(char *)((long)param_2 + 0x17)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xc9a3c0);
        (*pcVar5)();
      }
      auVar26 = FUN_00f0bbd4(param_2);
      lVar18 = lVar18 + (ulong)(uint)(*(int *)(auVar26._0_8_ + auVar26._8_8_ + -4) - iVar7) * -0x18;
    }
  }
  uVar10 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  iVar7 = (int)((long)(lVar18 + uVar10 * 0x18) >> 3) * -0x55555555;
  if (iVar7 != 0) {
    lVar18 = 0;
    while( true ) {
      local_190 = *(undefined1 **)((long)param_2 + lVar18 + uVar10 * -0x18);
      if (local_84 <= local_88) {
        FUN_00ffe354(&local_90,auStack_80,0,8);
      }
      lVar18 = lVar18 + 0x18;
      *(undefined1 **)(local_90 + (ulong)local_88 * 8) = local_190;
      local_88 = local_88 + 1;
      if (lVar18 == ((ulong)(iVar7 - 1) + 1) * 0x18) break;
      uVar10 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
    }
  }
  if (local_298 != 0) {
    *(long *)(local_90 + (long)(int)param_4 * 8) = local_298;
  }
  ppuVar24 = *(undefined1 ***)(param_1 + 0x10);
  local_1a8 = ppuVar24[1];
  local_1a0 = ppuVar24[2];
  local_198 = *ppuVar24;
  local_1b0 = ppuVar24;
  if (local_198 != (undefined1 *)0x0) {
    FUN_00ef4498(&local_198,local_198,2);
    ppuVar24 = *(undefined1 ***)(param_1 + 0x10);
  }
  ppuVar24[1] = (undefined1 *)param_2[5];
  ppuVar24[2] = (undefined1 *)(param_2 + 3);
  local_190 = (undefined1 *)param_2[6];
  if (local_190 == (undefined1 *)0x0) {
    if (ppuVar24 != &local_190) goto LAB_00c99bf4;
  }
  else {
    FUN_00ef4498(&local_190,local_190,2);
    if (ppuVar24 == &local_190) {
      if (local_190 != (undefined1 *)0x0) {
        FUN_00ef1b74(&local_190);
      }
    }
    else {
LAB_00c99bf4:
      if (*ppuVar24 != (undefined1 *)0x0) {
        FUN_00ef1b74(ppuVar24);
      }
      *ppuVar24 = local_190;
      if (local_190 != (undefined1 *)0x0) {
        FUN_00ef4ba0(&local_190,local_190,ppuVar24);
      }
    }
  }
  uVar9 = local_88;
  puVar17 = local_90;
  uVar10 = (ulong)local_88;
  puVar19 = *(undefined8 **)(param_1 + 0x10);
  lVar22 = *(long *)(lVar12 + 0x18);
  local_180 = 1;
  uStack_17f = 1;
  local_218 = 1;
  lVar20 = puVar19[7];
  local_290 = puVar19[6];
  local_217 = 1;
  lVar18 = local_290 + lVar20 * 0x20;
  if (lVar18 == local_290) {
    plVar13 = (long *)FUN_00f0bc48(0x48,local_88 + 1,(int)lVar20 << 4);
    iVar7 = 0;
    uVar23 = **(undefined8 **)(lVar22 + 0x10);
    plVar16 = plVar13 + (ulong)uVar9 * -3 + -3;
    local_290 = lVar18;
  }
  else {
    iVar7 = 0;
    lVar15 = local_290;
    do {
      lVar1 = lVar15 + 0x20;
      iVar7 = iVar7 + (int)(*(long *)(lVar15 + 0x10) - *(long *)(lVar15 + 8) >> 3);
      lVar15 = lVar1;
    } while (lVar18 != lVar1);
    plVar13 = (long *)FUN_00f0bc48(0x48,local_88 + 1 + iVar7,(int)lVar20 << 4);
    uVar21 = 0;
    uVar23 = **(undefined8 **)(lVar22 + 0x10);
    lVar15 = local_290;
    do {
      lVar1 = lVar15 + 0x20;
      uVar21 = uVar21 + (int)(*(long *)(lVar15 + 0x10) - *(long *)(lVar15 + 8) >> 3);
      lVar15 = lVar1;
    } while (lVar18 != lVar1);
    iVar7 = 0;
    plVar16 = plVar13 + (uVar10 + uVar21) * -3 + -3;
    lVar15 = local_290;
    do {
      lVar1 = lVar15 + 0x20;
      iVar7 = iVar7 + (int)(*(long *)(lVar15 + 0x10) - *(long *)(lVar15 + 8) >> 3);
      lVar15 = lVar1;
    } while (lVar18 != lVar1);
  }
  FUN_00ecda34(plVar13,uVar23,0x37,plVar16,uVar9 + 1 + iVar7,0);
  plVar13[7] = 0;
  FUN_00ed19b4(plVar13,lVar22,lVar12,puVar17,uVar10,local_290,lVar20,&local_190);
  bVar3 = *(byte *)(plVar13 + 2);
  if (bVar3 < 0x18) {
    if (bVar3 == 5) {
      uVar9 = (uint)*(ushort *)((long)plVar13 + 0x12);
      goto LAB_00c99d9c;
    }
LAB_00c9a214:
    plVar16 = (long *)puVar19[2];
    if (puVar19[1] != 0) {
      FUN_00e7cee0(puVar19[1] + 0x28,plVar13);
LAB_00c99dd4:
      lVar18 = *plVar16;
      plVar13[4] = (long)plVar16;
      plVar13[3] = lVar18;
      *(long **)(lVar18 + 8) = plVar13 + 3;
      *plVar16 = (long)(plVar13 + 3);
    }
  }
  else {
    uVar9 = bVar3 - 0x18;
LAB_00c99d9c:
    if (uVar9 == 0x35) {
LAB_00c9a290:
      uVar2 = *(undefined4 *)(puVar19 + 5);
      if (puVar19[4] != 0) {
        FUN_00efbf54(plVar13,3);
      }
      FUN_00ecdf6c(plVar13,uVar2);
      goto LAB_00c9a214;
    }
    if ((uVar9 < 0x35) || (2 < uVar9 - 0x3c)) {
      cVar4 = *(char *)(*plVar13 + 8);
      if (cVar4 == '\x10') {
        cVar4 = *(char *)(**(long **)(*plVar13 + 0x10) + 8);
      }
      if ((byte)(cVar4 - 1U) < 6) goto LAB_00c9a290;
    }
    plVar16 = (long *)puVar19[2];
    if (puVar19[1] != 0) {
      FUN_00e7cee0(puVar19[1] + 0x28,plVar13);
      goto LAB_00c99dd4;
    }
  }
  FUN_00f115ec(plVar13,auStack_228,1);
  if (puVar19[10] == 0) {
LAB_00c9a614:
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (*(code *)puVar19[0xb])(puVar19 + 8,plVar13);
  puVar17 = (undefined1 *)*puVar19;
  if (puVar17 != (undefined1 *)0x0) {
    ppuVar24 = (undefined1 **)(plVar13 + 6);
    local_190 = puVar17;
    FUN_00ef4498(&local_190,puVar17,2);
    if (ppuVar24 == &local_190) {
      if (local_190 != (undefined1 *)0x0) {
        FUN_00ef1b74(&local_190);
      }
    }
    else {
      if (plVar13[6] != 0) {
        FUN_00ef1b74(ppuVar24);
      }
      plVar13[6] = (long)local_190;
      if (local_190 != (undefined1 *)0x0) {
        FUN_00ef4ba0(&local_190,local_190,ppuVar24);
      }
    }
  }
  FUN_00f11628(plVar13,param_2);
  FUN_00ecf4f8(plVar13,param_2,0,0);
  if (uVar6 == 1) {
    lVar12 = *(long *)(param_1 + 0x10);
    lVar18 = FUN_00e939c8(*param_2);
    uVar25 = (uint)param_3[1];
    if (uVar25 < 0x41) {
      uVar10 = *param_3;
      uVar9 = 0x40;
      if (uVar10 != 0) {
        uVar10 = (uVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar10 & 0x5555555555555555) << 1;
        uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
        uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
        uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
        uVar9 = (uint)LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
      }
      if (uVar25 < uVar9) {
        uVar9 = uVar25;
      }
    }
    else {
      uVar9 = FUN_00fda110(param_3);
    }
    local_200 = 1;
    local_1ff = 1;
    uVar23 = FUN_00f04f48(*(undefined8 *)(lVar12 + 0x18));
    lVar20 = FUN_00e9566c(uVar23,uVar9,0);
    if (((*(byte *)(lVar18 + 0x10) < 0x11) && (*(byte *)(plVar13 + 2) < 0x11)) &&
       (*(byte *)(lVar20 + 0x10) < 0x11)) {
      lVar18 = FUN_00e9bb60(lVar18,plVar13,lVar20,0);
      lVar22 = FUN_00d82e4c(lVar18,*(undefined8 *)(lVar12 + 0x60),0);
      if (lVar22 == 0) {
        lVar22 = lVar18;
      }
    }
    else {
      local_1d0 = 1;
      local_1cf = 1;
      lVar22 = FUN_00f0bbf8(0x38,3);
      FUN_00ed3620(lVar22,lVar18,plVar13,lVar20,local_1e0,0);
      plVar16 = *(long **)(lVar12 + 0x10);
      if (*(long *)(lVar12 + 8) != 0) {
        FUN_00e7cee0(*(long *)(lVar12 + 8) + 0x28,lVar22);
        lVar18 = *plVar16;
        *(long *)(lVar22 + 0x18) = lVar18;
        *(long **)(lVar22 + 0x20) = plVar16;
        *(long *)(lVar18 + 8) = lVar22 + 0x18;
        *plVar16 = lVar22 + 0x18;
      }
      FUN_00f115ec(lVar22,auStack_210,1);
      if (*(long *)(lVar12 + 0x50) == 0) goto LAB_00c9a614;
      (**(code **)(lVar12 + 0x58))(lVar12 + 0x40,lVar22);
      FUN_003b8320(lVar12,lVar22);
    }
  }
  else {
    local_188 = 0;
    local_184 = 8;
    local_190 = &local_180;
    if (uVar25 != 0) {
      uVar9 = 0;
      iVar7 = 0;
      while( true ) {
        if ((uint)param_3[1] < 0x41) {
          uVar10 = *param_3;
        }
        else {
          uVar10 = *(ulong *)(*param_3 + (ulong)(uVar9 >> 6) * 8);
        }
        if ((uVar10 & 1L << (uVar9 & 0x3f)) == 0) {
          if (local_184 <= local_188) {
            FUN_00ffe354(&local_190,&local_180,0,4);
          }
          *(uint *)(local_190 + (ulong)local_188 * 4) = uVar6;
        }
        else {
          local_1c8[0] = iVar7;
          if (local_184 <= local_188) {
            FUN_00ffe354(&local_190,&local_180,0,4);
          }
          *(int *)(local_190 + (ulong)local_188 * 4) = local_1c8[0];
          iVar7 = iVar7 + 1;
        }
        local_188 = local_188 + 1;
        if (uVar9 + 1 == uVar25) break;
        uVar9 = uVar9 + 1;
      }
    }
    plVar16 = *(long **)(param_1 + 0x10);
    lVar18 = FUN_00e939c8(local_288);
    local_1e8 = 1;
    local_1e7 = 1;
    lVar12 = FUN_00e92fbc(plVar16[3],local_190,local_188);
    if (((*(byte *)(plVar13 + 2) < 0x11) && (*(byte *)(lVar18 + 0x10) < 0x11)) &&
       (*(byte *)(lVar12 + 0x10) < 0x11)) {
      lVar18 = FUN_00e9bc1c(plVar13,lVar18,lVar12,0);
      lVar22 = FUN_00d82e4c(lVar18,plVar16[0xc],0);
      if (lVar22 == 0) {
        lVar22 = lVar18;
      }
    }
    else {
      local_1b8 = 1;
      local_1b7 = 1;
      lVar22 = FUN_00f0bbf8(0x38,3);
      FUN_00ed36dc(lVar22,plVar13,lVar18,lVar12,local_1c8,0);
      plVar13 = (long *)plVar16[2];
      if (plVar16[1] != 0) {
        FUN_00e7cee0(plVar16[1] + 0x28,lVar22);
        lVar18 = *plVar13;
        *(long *)(lVar22 + 0x18) = lVar18;
        *(long **)(lVar22 + 0x20) = plVar13;
        *(long *)(lVar18 + 8) = lVar22 + 0x18;
        *plVar13 = lVar22 + 0x18;
      }
      FUN_00f115ec(lVar22,auStack_1f8,1);
      if (plVar16[10] == 0) goto LAB_00c9a614;
      (*(code *)plVar16[0xb])(plVar16 + 8,lVar22);
      lVar18 = *plVar16;
      if (lVar18 != 0) {
        plVar16 = (long *)(lVar22 + 0x30);
        local_1e0[0] = lVar18;
        FUN_00ef4498(local_1e0,lVar18,2);
        if (plVar16 == local_1e0) {
          if (local_1e0[0] != 0) {
            FUN_00ef1b74(plVar16);
          }
        }
        else {
          if (*(long *)(lVar22 + 0x30) != 0) {
            FUN_00ef1b74(plVar16);
          }
          *(long *)(lVar22 + 0x30) = local_1e0[0];
          if (local_1e0[0] != 0) {
            FUN_00ef4ba0(local_1e0,local_1e0[0],plVar16);
          }
        }
      }
    }
    if (local_190 != &local_180) {
      free(local_190);
    }
  }
  ppuVar24 = local_1b0;
  if (local_1a8 == (undefined1 *)0x0) {
    local_1b0[1] = (undefined1 *)0x0;
    local_1b0[2] = (undefined1 *)0x0;
  }
  else {
    local_1b0[1] = local_1a8;
    local_1b0[2] = local_1a0;
    if (local_1a0 != local_1a8 + 0x28) {
      if (local_1a0 == (undefined1 *)0x0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xc9a20c);
        (*pcVar5)();
      }
      local_190 = *(undefined1 **)(local_1a0 + 0x18);
      if (local_190 == (undefined1 *)0x0) {
        if (local_1b0 != &local_190) goto LAB_00c9a0cc;
      }
      else {
        FUN_00ef4498(&local_190,local_190,2);
        if (ppuVar24 == &local_190) {
          if (local_190 != (undefined1 *)0x0) {
            FUN_00ef1b74(&local_190);
          }
        }
        else {
LAB_00c9a0cc:
          if (*ppuVar24 != (undefined1 *)0x0) {
            FUN_00ef1b74(ppuVar24);
          }
          *ppuVar24 = local_190;
          if (local_190 != (undefined1 *)0x0) {
            FUN_00ef4ba0(&local_190,local_190,ppuVar24);
          }
        }
      }
    }
  }
  ppuVar24 = local_1b0;
  local_190 = local_198;
  if (local_198 == (undefined1 *)0x0) {
    if (local_1b0 == &local_190) goto LAB_00c9a158;
LAB_00c9a11c:
    if (*ppuVar24 != (undefined1 *)0x0) {
      FUN_00ef1b74(ppuVar24);
    }
    *ppuVar24 = local_190;
    if (local_190 != (undefined1 *)0x0) {
      FUN_00ef4ba0(&local_190,local_190,ppuVar24);
    }
  }
  else {
    FUN_00ef4498(&local_190,local_198,2);
    if (ppuVar24 != &local_190) goto LAB_00c9a11c;
    if (local_190 != (undefined1 *)0x0) {
      FUN_00ef1b74(ppuVar24);
    }
  }
  if (local_198 != (undefined1 *)0x0) {
    FUN_00ef1b74(&local_198);
  }
LAB_00c9a158:
  if (local_90 != auStack_80) {
    free(local_90);
  }
  if (local_160 != local_150) {
    free(local_160);
  }
  if (local_120 == auStack_110) {
    return lVar22;
  }
  free(local_120);
  return lVar22;
}

