// 功能：功能未能确认；可见对 operator_delete__、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00f396a0
// address: 0xf396a0
// body: available
// range: 0xf396a0-0xf3cc2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf3ad78 to 0x107c5d4 std::__throw_logic_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00f396a0(long param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined *puVar19;
  undefined *puVar20;
  undefined1 __s1 [8];
  undefined1 *__src;
  char cVar21;
  int iVar23;
  byte bVar22;
  uint uVar24;
  undefined4 *puVar27;
  ulong *puVar28;
  long lVar29;
  undefined8 *puVar30;
  undefined4 uVar25;
  int iVar26;
  int *piVar31;
  undefined8 uVar32;
  ostream *poVar33;
  ulong uVar34;
  long lVar35;
  long extraout_x1;
  long extraout_x1_00;
  code *pcVar36;
  ulong uVar37;
  ulong *puVar38;
  long *plVar39;
  ulong uVar40;
  ulong **ppuVar41;
  undefined8 uVar42;
  ulong **ppuVar43;
  long lVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  ulong in_stack_fffffffffffffd10;
  ulong *local_248;
  undefined4 local_240;
  undefined4 uStack_23c;
  undefined1 local_238 [8];
  ulong **local_230;
  ulong ***local_228;
  long local_220;
  ulong **local_218;
  ulong **local_210;
  undefined8 local_208;
  ulong **local_200;
  ulong **local_1f8;
  undefined8 local_1f0;
  undefined4 local_1e8 [2];
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  void *local_1d0;
  uint local_1c8;
  ulong ***local_1c0;
  ulong ***local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined1 local_198;
  undefined1 local_197;
  undefined1 local_190 [8];
  undefined8 local_188;
  long local_180;
  char *local_178;
  undefined4 local_170;
  ulong ***local_168;
  ulong **local_160;
  undefined1 local_158 [8];
  ulong *local_150;
  void *local_148;
  undefined1 *local_140;
  undefined1 *local_138;
  undefined1 *local_130;
  undefined8 local_128;
  locale alStack_120 [8];
  undefined4 local_118;
  undefined1 *local_110;
  undefined **local_108 [27];
  undefined8 local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  iVar23 = **(int **)(param_1 + 0x30);
  while (iVar23 == 0xb) {
    FUN_00f31ad4(param_1);
    iVar23 = **(int **)(param_1 + 0x30);
  }
  if (iVar23 == 9) {
    lVar35 = FUN_00f50040(param_1);
    if ((((*(long *)(lVar35 + 0x10) == 0) ||
         (lVar35 = FUN_00f50040(param_1), **(char **)(lVar35 + 8) == '\r')) ||
        (lVar35 = FUN_00f50040(param_1), **(char **)(lVar35 + 8) == '\n')) &&
       (pcVar36 = *(code **)(**(long **)(param_1 + 0xc0) + 0x90), pcVar36 != (code *)&LAB_006d8d28))
    {
      (*pcVar36)();
    }
    FUN_00f31ad4(param_1);
    return 0;
  }
  puVar27 = (undefined4 *)FUN_00f50040(param_1);
  local_1c8 = puVar27[8];
  local_1e8[0] = *puVar27;
  local_1e0 = *(undefined8 *)(puVar27 + 2);
  uStack_1d8 = *(undefined8 *)(puVar27 + 4);
  if (local_1c8 < 0x41) {
    local_1d0 = *(void **)(puVar27 + 6);
  }
  else {
    FUN_00fd8bd8(&local_1d0);
  }
  puVar28 = (ulong *)FUN_00f4ff4c(local_1e8);
  local_238 = (undefined1  [8])0x0;
  local_230 = (ulong **)0x0;
  iVar23 = **(int **)(param_1 + 0x30);
  local_248 = puVar28;
  if (iVar23 == 8) {
    FUN_00f31ad4(param_1);
    lVar35 = FUN_00f50040(param_1);
    if (*(uint *)(lVar35 + 0x20) < 0x41) {
      uVar42 = *(undefined8 *)(lVar35 + 0x18);
    }
    else {
      uVar42 = **(undefined8 **)(lVar35 + 0x18);
    }
    bVar22 = 0;
    FUN_00f31ad4(param_1);
    lVar35 = FUN_00f50040(param_1);
    lVar29 = *(long *)(lVar35 + 0x10);
    lVar35 = *(long *)(lVar35 + 8);
    FUN_00f31ad4(param_1);
    auVar46._8_8_ = local_188;
    auVar46._0_8_ = local_190;
    uVar40 = lVar29 - (ulong)(lVar29 != 0);
    *(ulong **)(param_1 + 0x1c0) = puVar28;
    if (lVar29 - 2U < uVar40) {
      uVar40 = lVar29 - 2U;
    }
    *(ulong *)(param_1 + 0x1a8) = lVar35 + (ulong)(lVar29 != 0);
    *(undefined8 *)(param_1 + 0x1b8) = uVar42;
    *(ulong *)(param_1 + 0x1b0) = uVar40;
    *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(param_1 + 0xf0);
    goto LAB_00f398f0;
  }
  if (iVar23 == 4) {
    lVar35 = FUN_00f50040(param_1);
    if (*(uint *)(lVar35 + 0x20) < 0x41) {
      uVar40 = *(ulong *)(lVar35 + 0x18);
    }
    else {
      uVar40 = **(ulong **)(lVar35 + 0x18);
    }
    if ((long)uVar40 < 0) {
      if (*(char *)(param_1 + 0xf9) == '\0') {
        FUN_00f31ad4(param_1);
        local_160 = (ulong **)0x13041d8;
        local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
        local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
        bVar22 = FUN_00f5035c(param_1,local_248,&local_160,0,0);
        auVar46._8_8_ = local_188;
        auVar46._0_8_ = local_190;
        goto LAB_00f398f0;
      }
      local_230 = (ulong **)0x0;
      local_238 = (undefined1  [8])0x1295138;
    }
    else {
      lVar35 = FUN_00f50040(param_1);
      local_238 = *(undefined1 (*) [8])(lVar35 + 8);
      local_230 = *(ulong ***)(lVar35 + 0x10);
      FUN_00f31ad4(param_1);
      if ((**(int **)(param_1 + 0x30) != 10) && (*(char *)(param_1 + 0xf9) == '\0')) {
        FUN_00f31ad4(param_1);
        local_160 = (ulong **)0x13041d8;
        local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
        local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
        bVar22 = FUN_00f5035c(param_1,local_248,&local_160,0,0);
        auVar46._8_8_ = local_188;
        auVar46._0_8_ = local_190;
        goto LAB_00f398f0;
      }
    }
  }
  else if (iVar23 == 0x18) {
    uVar40 = 0xffffffffffffffff;
    FUN_00f31ad4(param_1);
    local_230 = (ulong **)0x1;
    local_238 = (undefined1  [8])0x11a5038;
  }
  else if (iVar23 == 0x15) {
    uVar40 = 0xffffffffffffffff;
    FUN_00f31ad4(param_1);
    local_230 = (ulong **)0x1;
    local_238 = (undefined1  [8])0x12a5100;
  }
  else if (iVar23 == 0x16) {
    uVar40 = 0xffffffffffffffff;
    FUN_00f31ad4(param_1);
    local_230 = (ulong **)0x1;
    local_238 = (undefined1  [8])&DAT_011b5b88;
  }
  else {
    if (iVar23 == 0x17) {
      pcVar36 = *(code **)(**(long **)(param_1 + 8) + 0x90);
      if (pcVar36 != (code *)&LAB_00f2bbcc) {
        cVar21 = (*pcVar36)();
        if (cVar21 != '\0') {
          uVar40 = 0xffffffffffffffff;
          FUN_00f31ad4(param_1);
          local_230 = (ulong **)0x1;
          local_238 = (undefined1  [8])&LAB_0130fb40;
          goto LAB_00f399c8;
        }
        iVar23 = **(int **)(param_1 + 0x30);
        goto LAB_00f3978c;
      }
    }
    else {
LAB_00f3978c:
      if (iVar23 == 0x24) {
        pcVar36 = *(code **)(**(long **)(param_1 + 8) + 0x98);
        if (pcVar36 == (code *)&LAB_00f2bbd4) goto LAB_00f3979c;
        cVar21 = (*pcVar36)();
        if (cVar21 != '\0') {
          uVar40 = 0xffffffffffffffff;
          FUN_00f31ad4(param_1);
          local_230 = (ulong **)0x1;
          local_238 = (undefined1  [8])FUN_011b5c30;
          goto LAB_00f399c8;
        }
        iVar23 = **(int **)(param_1 + 0x30);
      }
      if (iVar23 == 0x22) {
        pcVar36 = *(code **)(**(long **)(param_1 + 8) + 0xa0);
        if (pcVar36 != (code *)&LAB_00f2bbdc) {
          cVar21 = (*pcVar36)();
          if (cVar21 != '\0') {
            uVar40 = 0xffffffffffffffff;
            FUN_00f31ad4(param_1);
            local_230 = (ulong **)0x1;
            local_238 = (undefined1  [8])&LAB_0130ea50;
            goto LAB_00f399c8;
          }
        }
      }
    }
LAB_00f3979c:
    cVar21 = FUN_00f371ec(param_1,local_238);
    if (cVar21 == '\0') {
      uVar40 = 0xffffffffffffffff;
    }
    else {
      if (*(char *)(param_1 + 0xf9) == '\0') {
        FUN_00f31ad4(param_1);
        local_160 = (ulong **)0x13041d8;
        local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
        local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
        bVar22 = FUN_00f5035c(param_1,local_248,&local_160,0,0);
        auVar46._8_8_ = local_188;
        auVar46._0_8_ = local_190;
        goto LAB_00f398f0;
      }
      local_230 = (ulong **)0x0;
      uVar40 = 0xffffffffffffffff;
      local_238 = (undefined1  [8])0x1295138;
    }
  }
LAB_00f399c8:
  iVar23 = FUN_010056b0(param_1 + 0x2c8,local_238,local_230);
  puVar28 = local_248;
  if ((iVar23 == -1) ||
     (lVar35 = *(long *)(param_1 + 0x2c8),
     lVar35 + (long)iVar23 * 8 == lVar35 + (ulong)*(uint *)(param_1 + 0x2d0) * 8)) {
    uVar25 = 0;
switchD_00f39a94_default:
    if (*(char *)(param_1 + 0xf9) != '\0') goto LAB_00f39a70;
    if (**(int **)(param_1 + 0x30) == 10) {
      pcVar36 = *(code **)(**(long **)(param_1 + 8) + 0x88);
      if ((pcVar36 == (code *)&LAB_00f2bbc4) ||
         (cVar21 = (*pcVar36)(*(long **)(param_1 + 8),local_1e8), cVar21 != '\0')) {
        cVar21 = FUN_00f2c0fc(param_1);
        if (cVar21 == '\0') {
          FUN_00f31ad4(param_1);
          auVar5._8_8_ = local_230;
          auVar5._0_8_ = local_238;
          auVar45._8_8_ = local_230;
          auVar45._0_8_ = local_238;
          if ((local_230 == (ulong **)0x1) && (*(char *)local_238 == '.')) {
            local_160 = (ulong **)0x13047a0;
            local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
            local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
            bVar22 = FUN_00f5035c(param_1,local_248,&local_160,0,0);
            auVar46._8_8_ = local_188;
            auVar46._0_8_ = local_190;
          }
          else {
            if (uVar40 == 0xffffffffffffffff) {
              if ((param_3 != (long *)0x0) && (auVar45 = auVar5, *(char *)(param_1 + 0x2c5) != '\0')
                 ) {
                auVar45 = (**(code **)(*param_3 + 0x18))
                                    (param_3,local_238,local_230,*(undefined8 *)(param_1 + 0xd0),
                                     local_248,1);
                ppuVar43 = local_230;
                plVar39 = (long *)param_2[0xb];
                uVar24 = *(uint *)(plVar39 + 1);
                if (*(uint *)((long)plVar39 + 0xc) <= uVar24) {
                  FUN_00ffe354(plVar39,plVar39 + 2,0,0x68);
                  uVar24 = *(uint *)(plVar39 + 1);
                }
                lVar35 = *plVar39 + (ulong)uVar24 * 0x68;
                if (lVar35 != 0) {
                  *(undefined4 *)(*plVar39 + (ulong)uVar24 * 0x68) = 6;
                  *(ulong **)(lVar35 + 8) = local_248;
                  *(int *)(lVar35 + 0x10) = (int)ppuVar43;
                  *(undefined8 *)(lVar35 + 0x18) = 0;
                  *(undefined1 *)(lVar35 + 0x30) = 0;
                  *(undefined8 *)(lVar35 + 0x38) = 0;
                  *(undefined8 *)(lVar35 + 0x40) = 0;
                  *(undefined8 *)(lVar35 + 0x48) = 0;
                  *(undefined8 *)(lVar35 + 0x50) = 0;
                  *(undefined8 *)(lVar35 + 0x58) = 0;
                  *(undefined4 *)(lVar35 + 0x60) = 1;
                  *(undefined1 (*) [16])(lVar35 + 0x20) = auVar45;
                  uVar24 = *(uint *)(plVar39 + 1);
                }
                *(uint *)(plVar39 + 1) = uVar24 + 1;
              }
              local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
              local_160 = (ulong **)local_238;
              local_150 = (ulong *)CONCAT71(local_150._1_7_,5);
              _local_238 = auVar45;
              uVar42 = FUN_00f70f50(*(undefined8 *)(param_1 + 0xb8),&local_160);
            }
            else {
              uVar42 = FUN_00f7443c(*(undefined8 *)(param_1 + 0xb8),uVar40 & 0xffffffff);
            }
            piVar31 = (int *)FUN_00f50040(param_1);
            if (*piVar31 == 0x25) {
              auVar46 = FUN_00f33f9c(param_1);
              FUN_00f31728(param_1 + 0x28);
              local_160 = (ulong **)CONCAT44(local_160._4_4_,9);
              local_140 = (undefined1 *)CONCAT44(local_140._4_4_,0x40);
              local_148 = (void *)0x0;
              _local_158 = auVar46;
              FUN_00620e88(&local_148);
              *(undefined1 *)(param_1 + 0x82) = 0;
              FUN_00f31448((undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x30),&local_160
                          );
              if ((0x40 < (uint)local_140) && (local_148 != (void *)0x0)) {
                operator_delete__(local_148);
              }
            }
            piVar31 = (int *)FUN_00f50040(param_1);
            if (*piVar31 == 9) {
              FUN_00f31ad4(param_1);
            }
            (**(code **)(**(long **)(param_1 + 8) + 0xb0))(*(long **)(param_1 + 8),uVar42);
            if (*(char *)(*(long *)(param_1 + 8) + 0x20) == '\0') {
              (**(code **)(**(long **)(param_1 + 0xc0) + 0xb0))
                        (*(long **)(param_1 + 0xc0),uVar42,local_248);
            }
            cVar21 = FUN_00f2c070(*(undefined8 *)(param_1 + 0xb8),param_1 + 0xc0);
            if (cVar21 != '\0') {
              FUN_00f770b0(uVar42,*(undefined8 *)(param_1 + 0xc0),*(undefined8 *)(param_1 + 0xd0),
                           &local_248);
            }
            (**(code **)(**(long **)(param_1 + 8) + 0xb8))(*(long **)(param_1 + 8),uVar42);
            auVar46._8_8_ = local_188;
            auVar46._0_8_ = local_190;
            bVar22 = 0;
          }
          goto LAB_00f398f0;
        }
        goto LAB_00f39f68;
      }
    }
    else if ((**(int **)(param_1 + 0x30) == 0x1b) &&
            ((pcVar36 = *(code **)(**(long **)(param_1 + 8) + 0x80),
             pcVar36 == (code *)&LAB_00f2bbbc || (cVar21 = (*pcVar36)(), cVar21 != '\0')))) {
      FUN_00f31ad4(param_1);
      bVar22 = FUN_00f2f210(param_1,local_238,local_230,1,0);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      goto LAB_00f398f0;
    }
    if ((*(byte *)(param_1 + 0x1a0) & 1) != 0) {
      lVar35 = FUN_00f2e470(*(undefined8 *)(param_1 + 0xb8),local_238,local_230);
      puVar28 = local_248;
      if (lVar35 != 0) {
        uVar40 = *(long *)(param_1 + 0x140) - *(long *)(param_1 + 0x138) >> 3;
        if (uVar40 != DAT_013fa0d0) {
          local_200 = (ulong **)0x0;
          local_1f8 = (ulong **)0x0;
          local_1f0 = 0;
          bVar22 = FUN_00f388d4(param_1,lVar35,&local_200);
          if (bVar22 == 0) {
            local_168 = &local_160;
            local_160 = &local_150;
            local_158 = (undefined1  [8])0x10000000000;
            uVar42 = *(undefined8 *)(lVar35 + 0x10);
            uVar3 = *(undefined8 *)(lVar35 + 0x18);
            local_170 = 1;
            local_190 = (undefined1  [8])&PTR_LAB_013968c0;
            local_178 = (char *)0x0;
            local_180 = 0;
            local_188 = (ulong ***)0x0;
            FUN_0101efd8(local_190,0,0,0);
            ppuVar43 = local_200;
            lVar44 = *(long *)(lVar35 + 0x20);
            lVar29 = *(long *)(lVar35 + 0x28);
            lVar35 = (long)local_1f8 - (long)local_200;
            FUN_00f50040(param_1);
            uVar32 = FUN_00f4ff4c();
            bVar22 = FUN_00f2d478(param_1,local_190,uVar42,uVar3,lVar44,
                                  (lVar29 - lVar44 >> 4) * -0x5555555555555555,ppuVar43,
                                  (lVar35 >> 3) * -0x5555555555555555,1,uVar32);
            if (bVar22 == 0) {
              if ((ulong)(local_180 - (long)local_178) < 10) {
                FUN_0101f278(local_190,".endmacro\n",10);
              }
              else {
                builtin_strncpy(local_178,".endmacro\n",10);
                local_178 = local_178 + 10;
              }
              local_1c0 = (ulong ***)0x13036f8;
              local_1b0 = CONCAT62(local_1b0._2_6_,0x100);
              local_1b0 = CONCAT71(local_1b0._1_7_,3);
              FUN_00ff515c(&local_228,*local_168,*(undefined4 *)(local_168 + 1),&local_1c0);
              FUN_00f50040(param_1);
              puVar38 = (ulong *)FUN_00f4ff4c();
              lVar29 = *(long *)(param_1 + 0x100);
              lVar35 = *(long *)(param_1 + 0x108);
              local_218 = operator_new(0x20);
              uVar25 = *(undefined4 *)(param_1 + 0xf0);
              *local_218 = puVar28;
              *(undefined4 *)(local_218 + 1) = uVar25;
              local_218[2] = puVar38;
              local_218[3] = (ulong *)(lVar35 - lVar29 >> 3);
              puVar30 = *(undefined8 **)(param_1 + 0x140);
              if (puVar30 == *(undefined8 **)(param_1 + 0x148)) {
                FUN_00f2bf94(param_1 + 0x138,&local_218);
              }
              else {
                lVar35 = 0;
                if (puVar30 != (undefined8 *)0x0) {
                  *puVar30 = local_218;
                  lVar35 = *(long *)(param_1 + 0x140);
                }
                *(long *)(param_1 + 0x140) = lVar35 + 8;
              }
              local_1c0 = local_228;
              plVar39 = *(long **)(param_1 + 0xd0);
              local_1b8 = (ulong ***)0x0;
              local_228 = (ulong ***)0x0;
              local_1b0 = 0;
              *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a4) + 1;
              lVar35 = plVar39[1];
              if (lVar35 == plVar39[2]) {
                FUN_0095e630(plVar39,&local_1c0);
                lVar29 = plVar39[1];
              }
              else {
                lVar29 = 0;
                if (lVar35 != 0) {
                  FUN_00ffea20(lVar35,&local_1c0);
                  lVar29 = plVar39[1];
                }
                lVar29 = lVar29 + 0x18;
                plVar39[1] = lVar29;
              }
              iVar23 = (int)(lVar29 - *plVar39 >> 3) * -0x55555555;
              FUN_00ffea44(&local_1c0);
              *(int *)(param_1 + 0xf0) = iVar23;
              lVar29 = *(long *)(**(long **)(param_1 + 0xd0) + (ulong)(iVar23 - 1) * 0x18);
              lVar35 = *(long *)(lVar29 + 8);
              FUN_00f52934(param_1 + 0x28,lVar35,*(long *)(lVar29 + 0x10) - lVar35,0);
              FUN_00f31ad4(param_1);
              if (local_228 != (ulong ***)0x0) {
                (*(code *)(*local_228)[1])();
              }
            }
            local_190 = (undefined1  [8])&DAT_013b0710;
            FUN_0101eec8(local_190);
            if (local_160 != &local_150) {
              free(local_160);
            }
          }
          ppuVar41 = local_1f8;
          ppuVar43 = local_200;
          if (local_200 != local_1f8) {
            do {
              puVar28 = *ppuVar43;
              puVar38 = ppuVar43[1];
              if (puVar28 != puVar38) {
                do {
                  if ((0x40 < (uint)puVar28[4]) && ((void *)puVar28[3] != (void *)0x0)) {
                    operator_delete__((void *)puVar28[3]);
                  }
                  puVar28 = puVar28 + 5;
                } while (puVar38 != puVar28);
                puVar38 = *ppuVar43;
              }
              if (puVar38 != (ulong *)0x0) {
                operator_delete(puVar38);
              }
              ppuVar43 = ppuVar43 + 3;
            } while (ppuVar41 != ppuVar43);
            ppuVar41 = local_200;
          }
          auVar46._8_8_ = local_188;
          auVar46._0_8_ = local_190;
          if (ppuVar41 != (ulong **)0x0) {
            operator_delete(ppuVar41);
            auVar46._8_8_ = local_188;
            auVar46._0_8_ = local_190;
          }
          goto LAB_00f398f0;
        }
        std::ios_base::ios_base((ios_base *)local_108);
        puVar20 = PTR_DAT_013b0cb0;
        puVar19 = PTR_DAT_013b0ca8;
        local_30 = 0;
        local_28 = 0;
        local_27 = 0;
        local_108[0] = &PTR__ios_013b1310;
        local_20 = 0;
        ppuVar43 = (ulong **)PTR_DAT_013b0ca8;
        local_18 = 0;
        local_10 = 0;
        local_8 = 0;
        local_160 = ppuVar43;
        *(undefined **)(alStack_120 + *(long *)(PTR_DAT_013b0ca8 + -0x18) + -0x40) =
             PTR_DAT_013b0cb0;
        std::ios::init((ios *)((ostream *)&local_160 + (long)local_160[-3]),(streambuf *)0x0);
        local_150 = (ulong *)0x0;
        local_148 = (void *)0x0;
        local_160 = (ulong **)&PTR__ostringstream_013b0cd8;
        local_108[0] = &PTR__ostringstream_013b0d00;
        local_158 = (undefined1  [8])&PTR__streambuf_013b0960;
        local_140 = (undefined1 *)0x0;
        local_138 = (undefined1 *)0x0;
        local_130 = (undefined1 *)0x0;
        local_128 = 0;
        std::locale::locale(alStack_120);
        puVar28 = (ulong *)&DAT_0140e830;
        local_110 = &DAT_0140e830;
        local_158 = (undefined1  [8])&PTR__stringbuf_013b0b20;
        local_118 = 0x10;
        std::ios::init((ios *)local_108,(streambuf *)local_158);
        std::__ostream_insert<char,std::char_traits<char>>
                  ((ostream *)&local_160,"macros cannot be nested more than ",0x22);
        poVar33 = std::ostream::_M_insert<unsigned_long>((ostream *)&local_160,uVar40);
        std::__ostream_insert<char,std::char_traits<char>>(poVar33," levels deep.",0xd);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar33," Use -asm-macro-max-nesting-depth to increase this limit.",0x39);
        __src = local_138;
        local_1c0 = (ulong ***)&DAT_0140e830;
        if (local_130 == (undefined1 *)0x0) {
          std::string::assign((string *)&local_1c0,(string *)&local_110);
        }
        else {
          if (local_140 < local_130) {
            if (local_130 != local_138) {
              if (local_138 == (undefined1 *)0x0) goto LAB_00f3ad70;
              uVar40 = (long)local_130 - (long)local_138;
              goto LAB_00f3ae10;
            }
          }
          else if (local_140 != local_138) {
            if ((local_138 == (undefined1 *)0x0) && (local_140 != (undefined1 *)0x0)) {
LAB_00f3ad70:
                    /* WARNING: Subroutine does not return */
              std::__throw_logic_error("basic_string::_S_construct null not valid");
            }
            uVar40 = (long)local_140 - (long)local_138;
LAB_00f3ae10:
            puVar38 = (ulong *)std::string::_Rep::_S_create(uVar40,0,(allocator *)&local_200);
            puVar28 = puVar38 + 3;
            if (uVar40 == 1) {
              *(undefined1 *)(puVar38 + 3) = *__src;
            }
            else {
              puVar28 = memcpy(puVar28,__src,uVar40);
            }
            if (puVar38 != &std::string::_Rep::_S_empty_rep_storage) {
              *(undefined4 *)(puVar38 + 2) = 0;
              *puVar38 = uVar40;
              *(undefined1 *)((long)puVar38 + uVar40 + 0x18) = 0;
            }
          }
          local_190 = (undefined1  [8])puVar28;
          std::string::swap((string *)&local_1c0,(string *)local_190);
          if ((ulong *)((long)local_190 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
            FUN_00f2bf04((ulong *)((long)local_190 + -0x18),&local_218);
          }
        }
        local_190 = (undefined1  [8])&local_1c0;
        local_180 = CONCAT62(local_180._2_6_,0x104);
        bVar22 = FUN_00f50948(param_1,local_190,0,0);
        if (local_1c0 + -3 != (ulong ***)&std::string::_Rep::_S_empty_rep_storage) {
          FUN_00f2bf04(local_1c0 + -3,local_190);
        }
        local_160 = (ulong **)&PTR__ostringstream_013b0cd8;
        local_108[0] = &PTR__ostringstream_013b0d00;
        local_158 = (undefined1  [8])&PTR__stringbuf_013b0b20;
        if ((undefined8 *)(local_110 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_00f2bf04(local_110 + -0x18,local_190);
        }
        local_158 = (undefined1  [8])&PTR__streambuf_013b0960;
        std::locale::~locale(alStack_120);
        local_160 = ppuVar43;
        *(undefined **)(alStack_120 + *(long *)(puVar19 + -0x18) + -0x40) = puVar20;
        local_108[0] = &PTR__ios_013b1310;
        std::ios_base::~ios_base((ios_base *)local_108);
        auVar46._8_8_ = local_188;
        auVar46._0_8_ = local_190;
        goto LAB_00f398f0;
      }
    }
    ppuVar43 = local_230;
    __s1 = local_238;
    if (((local_230 == (ulong **)0x0) || (*(char *)local_238 != '.')) ||
       (local_230 == (ulong **)0x1)) {
      if (*(char *)(param_1 + 0x2c5) != '\0') {
        if (local_230 == (ulong **)0x5) {
          iVar23 = memcmp((void *)local_238,"_emit",5);
          if ((iVar23 == 0) || (iVar23 = memcmp((void *)__s1,"_EMIT",5), iVar23 == 0)) {
LAB_00f3a8fc:
            puVar28 = local_248;
            uVar42 = FUN_00f4ff44(param_1 + 0x28);
            local_160 = (ulong **)0x0;
            bVar22 = FUN_00f32208(param_1,local_190,&local_160);
            auVar46._8_8_ = local_188;
            auVar46._0_8_ = local_190;
            if (bVar22 == 0) {
              if (*(int *)local_190 == 1) {
                uVar40 = *(ulong *)((long)local_190 + 0x10);
                if ((uVar40 == (uVar40 & 0xff)) || (uVar40 == (long)(char)uVar40)) {
                  plVar39 = (long *)param_2[0xb];
                  uVar24 = *(uint *)(plVar39 + 1);
                  if (*(uint *)((long)plVar39 + 0xc) <= uVar24) {
                    FUN_00ffe354(plVar39,plVar39 + 2,0,0x68);
                    uVar24 = *(uint *)(plVar39 + 1);
                  }
                  auVar46._8_8_ = local_188;
                  auVar46._0_8_ = local_190;
                  lVar35 = *plVar39 + (ulong)uVar24 * 0x68;
                  if (lVar35 != 0) {
                    *(undefined4 *)(*plVar39 + (ulong)uVar24 * 0x68) = 2;
                    *(ulong **)(lVar35 + 8) = puVar28;
                    *(int *)(lVar35 + 0x10) = (int)ppuVar43;
                    *(undefined8 *)(lVar35 + 0x18) = 0;
                    *(undefined8 *)(lVar35 + 0x20) = 0;
                    *(undefined8 *)(lVar35 + 0x28) = 0;
                    *(undefined1 *)(lVar35 + 0x30) = 0;
                    *(undefined8 *)(lVar35 + 0x38) = 0;
                    *(undefined8 *)(lVar35 + 0x40) = 0;
                    *(undefined8 *)(lVar35 + 0x48) = 0;
                    *(undefined8 *)(lVar35 + 0x50) = 0;
                    *(undefined8 *)(lVar35 + 0x58) = 0;
                    *(undefined4 *)(lVar35 + 0x60) = 1;
                    uVar24 = *(uint *)(plVar39 + 1);
                  }
                  *(uint *)(plVar39 + 1) = uVar24 + 1;
                }
                else {
                  local_160 = (ulong **)0x1302e38;
                  local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
                  local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
                  bVar22 = FUN_00f5035c(param_1,uVar42,&local_160,0,0);
                  auVar46._8_8_ = local_188;
                  auVar46._0_8_ = local_190;
                }
              }
              else {
                local_160 = (ulong **)0x1304848;
                local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
                local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
                bVar22 = FUN_00f5035c(param_1,uVar42,&local_160,0,0);
                auVar46._8_8_ = local_188;
                auVar46._0_8_ = local_190;
              }
            }
            goto LAB_00f398f0;
          }
          iVar23 = memcmp((void *)__s1,"align",5);
          if ((iVar23 == 0) || (iVar23 = memcmp((void *)__s1,"ALIGN",5), iVar23 == 0)) {
            puVar28 = local_248;
            uVar42 = FUN_00f4ff44(param_1 + 0x28);
            local_160 = (ulong **)0x0;
            bVar22 = FUN_00f32208(param_1,local_190,&local_160);
            auVar46._8_8_ = local_188;
            auVar46._0_8_ = local_190;
            if (bVar22 == 0) {
              if (*(int *)local_190 == 1) {
                uVar40 = *(ulong *)((long)local_190 + 0x10);
                if ((uVar40 == 0) || ((uVar40 - 1 & uVar40) != 0)) {
                  local_160 = (ulong **)0x1304888;
                  local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
                  local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
                  bVar22 = FUN_00f5035c(param_1,uVar42,&local_160,0,0);
                  auVar46._8_8_ = local_188;
                  auVar46._0_8_ = local_190;
                }
                else {
                  plVar39 = (long *)param_2[0xb];
                  uVar24 = *(uint *)(plVar39 + 1);
                  if (*(uint *)((long)plVar39 + 0xc) <= uVar24) {
                    FUN_00ffe354(plVar39,plVar39 + 2,0,0x68);
                    uVar24 = *(uint *)(plVar39 + 1);
                  }
                  auVar46._8_8_ = local_188;
                  auVar46._0_8_ = local_190;
                  lVar35 = *plVar39 + (ulong)uVar24 * 0x68;
                  if (lVar35 != 0) {
                    *(undefined4 *)(*plVar39 + (ulong)uVar24 * 0x68) = 0;
                    *(ulong **)(lVar35 + 8) = puVar28;
                    *(undefined4 *)(lVar35 + 0x10) = 5;
                    *(ulong *)(lVar35 + 0x18) = (ulong)(0x3f - (int)LZCOUNT(uVar40));
                    *(undefined8 *)(lVar35 + 0x20) = 0;
                    *(undefined8 *)(lVar35 + 0x28) = 0;
                    *(undefined1 *)(lVar35 + 0x30) = 0;
                    *(undefined8 *)(lVar35 + 0x38) = 0;
                    *(undefined8 *)(lVar35 + 0x40) = 0;
                    *(undefined8 *)(lVar35 + 0x48) = 0;
                    *(undefined8 *)(lVar35 + 0x50) = 0;
                    *(undefined8 *)(lVar35 + 0x58) = 0;
                    *(undefined4 *)(lVar35 + 0x60) = 1;
                    uVar24 = *(uint *)(plVar39 + 1);
                  }
                  *(uint *)(plVar39 + 1) = uVar24 + 1;
                }
              }
              else {
                local_160 = (ulong **)0x1304868;
                local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
                local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
                bVar22 = FUN_00f5035c(param_1,uVar42,&local_160,0,0);
                auVar46._8_8_ = local_188;
                auVar46._0_8_ = local_190;
              }
            }
            goto LAB_00f398f0;
          }
        }
        else if (local_230 == (ulong **)&DAT_00000006) {
          iVar23 = memcmp((void *)local_238,"__emit",6);
          if ((iVar23 == 0) || (iVar23 = memcmp((void *)__s1,"__EMIT",6), iVar23 == 0))
          goto LAB_00f3a8fc;
        }
        else if ((local_230 == (ulong **)0x4) &&
                ((iVar23 = memcmp((void *)local_238,&LAB_01304738,4), iVar23 == 0 ||
                 (iVar23 = memcmp((void *)__s1,&DAT_01304740,4), iVar23 == 0)))) {
          plVar39 = (long *)param_2[0xb];
          uVar24 = *(uint *)(plVar39 + 1);
          if (*(uint *)((long)plVar39 + 0xc) <= uVar24) {
            FUN_00ffe354(plVar39,plVar39 + 2,0,0x68);
            uVar24 = *(uint *)(plVar39 + 1);
          }
          lVar35 = *plVar39 + (ulong)uVar24 * 0x68;
          if (lVar35 != 0) {
            *(undefined4 *)(*plVar39 + (ulong)uVar24 * 0x68) = 1;
            *(ulong **)(lVar35 + 8) = local_248;
            *(undefined8 *)(lVar35 + 0x18) = 0;
            *(undefined4 *)(lVar35 + 0x10) = 4;
            *(undefined8 *)(lVar35 + 0x20) = 0;
            *(undefined8 *)(lVar35 + 0x28) = 0;
            *(undefined1 *)(lVar35 + 0x30) = 0;
            *(undefined8 *)(lVar35 + 0x38) = 0;
            *(undefined8 *)(lVar35 + 0x40) = 0;
            *(undefined8 *)(lVar35 + 0x48) = 0;
            *(undefined8 *)(lVar35 + 0x50) = 0;
            *(undefined8 *)(lVar35 + 0x58) = 0;
            *(undefined4 *)(lVar35 + 0x60) = 1;
            uVar24 = *(uint *)(plVar39 + 1);
          }
          *(uint *)(plVar39 + 1) = uVar24 + 1;
        }
      }
      cVar21 = FUN_00f2c0fc(param_1);
      if (cVar21 == '\0') {
        FUN_01005d80(&local_240,local_238);
        plVar39 = *(long **)(param_1 + 8);
        local_228 = (ulong ***)param_2[0xb];
        lVar35 = CONCAT44(uStack_23c,local_240);
        uVar42 = *(undefined8 *)(lVar35 + -0x18);
        pcVar36 = *(code **)(*plVar39 + 0x38);
        FUN_00f2e938(&local_160,local_1e8);
        bVar22 = (*pcVar36)(plVar39,&local_228,lVar35,uVar42,&local_160,param_2);
        if ((0x40 < (uint)local_140) && (local_148 != (void *)0x0)) {
          operator_delete__(local_148);
        }
        *(byte *)((long)param_2 + 0x54) = bVar22;
        if (*(char *)(param_1 + 0x22) != '\0') {
          local_160 = &local_150;
          local_170 = 1;
          local_190 = (undefined1  [8])&PTR_LAB_013968c0;
          uVar40 = 0;
          local_158 = (undefined1  [8])0x10000000000;
          local_178 = (char *)0x0;
          local_180 = 0;
          local_188 = (ulong ***)0x0;
          local_168 = &local_160;
          FUN_00f2e148(local_190);
          FUN_005debd0(local_190,"parsed instruction: [");
          if ((int)param_2[1] != 0) {
            while( true ) {
              plVar39 = *(long **)(*param_2 + uVar40 * 8);
              uVar24 = (int)uVar40 + 1;
              uVar40 = (ulong)uVar24;
              (**(code **)(*plVar39 + 0x70))(plVar39,local_190);
              if (uVar24 == *(uint *)(param_2 + 1)) break;
              if (uVar24 != 0) {
                FUN_005debd0(local_190,&DAT_011cf468);
              }
            }
          }
          FUN_005debd0(local_190,"]");
          local_218 = *local_168;
          local_210 = (ulong **)(ulong)*(uint *)(local_168 + 1);
          in_stack_fffffffffffffd10 = CONCAT71((int7)(in_stack_fffffffffffffd10 >> 8),1);
          local_1b0 = CONCAT62(local_1b0._2_6_,0x100);
          local_1c0 = &local_218;
          local_1b0 = CONCAT71(local_1b0._1_7_,5);
          local_200 = (ulong **)0x0;
          local_1f8 = (ulong **)0x0;
          FUN_01002488(*(undefined8 *)(param_1 + 0xd0),local_248,3,&local_1c0,&local_200,1,0,0,
                       in_stack_fffffffffffffd10);
          local_190 = (undefined1  [8])&DAT_013b0710;
          FUN_0101eec8(local_190);
          FUN_00f30a04(&local_160);
        }
        bVar22 = bVar22 | *(int *)(param_1 + 0x18) != 0;
        if (bVar22 == 0) {
          cVar21 = FUN_00f2c070(*(undefined8 *)(param_1 + 0xb8),param_1 + 0xc0);
          if (cVar21 != '\0') {
            lVar35 = *(long *)(param_1 + 0xb8);
            uVar40 = FUN_00f2e17c(*(undefined8 *)(param_1 + 0xc0));
            iVar23 = *(int *)(lVar35 + 0x468);
            lVar35 = *(long *)(lVar35 + 0x458);
            if (iVar23 != 0) {
              uVar4 = iVar23 - 1;
              uVar24 = ((uint)(uVar40 >> 4) & 0xfffffff ^ (uint)uVar40 >> 9) & uVar4;
              uVar37 = *(ulong *)(lVar35 + (ulong)uVar24 * 8);
              if (uVar40 == uVar37) {
LAB_00f3afb4:
                if (*(long **)(param_1 + 0x138) == *(long **)(param_1 + 0x140)) {
                  iVar23 = FUN_00fff614(*(undefined8 *)(param_1 + 0xd0),local_248,
                                        *(undefined4 *)(param_1 + 0xf0));
                }
                else {
                  puVar30 = (undefined8 *)**(long **)(param_1 + 0x138);
                  iVar23 = FUN_00fff614(*(undefined8 *)(param_1 + 0xd0),*puVar30,
                                        *(undefined4 *)(puVar30 + 1));
                }
                if (*(long *)(param_1 + 0x1b0) != 0) {
                  local_150 = (ulong *)((ulong)local_150 & 0xffffffffffffff00);
                  uVar25 = FUN_00f2e1a8(*(undefined8 *)(param_1 + 0xc0),0,0,0,
                                        *(undefined8 *)(param_1 + 0x1a8),
                                        *(undefined8 *)(param_1 + 0x1b0),0,&local_160,
                                        in_stack_fffffffffffffd10 & 0xffffffff00000000);
                  *(undefined4 *)(*(long *)(param_1 + 0xb8) + 0x454) = uVar25;
                  iVar26 = FUN_00fff614(*(undefined8 *)(param_1 + 0xd0),
                                        *(undefined8 *)(param_1 + 0x1c0),
                                        *(undefined4 *)(param_1 + 0x1c8));
                  iVar23 = iVar23 + ((int)*(undefined8 *)(param_1 + 0x1b8) - iVar26) + -1;
                }
                pcVar36 = *(code **)(**(long **)(param_1 + 0xc0) + 0x250);
                (*pcVar36)(*(long **)(param_1 + 0xc0),
                           *(undefined4 *)(*(long *)(param_1 + 0xb8) + 0x454),iVar23,0,1,0,0,pcVar36
                           ,0,0);
              }
              else if (uVar37 != 0xfffffffffffffff8) {
                iVar23 = 1;
                do {
                  uVar24 = uVar24 + iVar23;
                  iVar23 = iVar23 + 1;
                  uVar24 = uVar24 & uVar4;
                  uVar37 = *(ulong *)(lVar35 + (ulong)uVar24 * 8);
                  if (uVar40 == uVar37) goto LAB_00f3afb4;
                } while (uVar37 != 0xfffffffffffffff8);
              }
            }
          }
          plVar39 = *(long **)(param_1 + 8);
          bVar22 = (**(code **)(*plVar39 + 0x48))
                             (plVar39,local_248,param_2 + 10,param_2,*(undefined8 *)(param_1 + 0xc0)
                              ,&local_160,(char)plVar39[4]);
        }
        auVar46._8_8_ = local_188;
        auVar46._0_8_ = local_190;
        puVar30 = (undefined8 *)(CONCAT44(uStack_23c,local_240) + -0x18);
        if (puVar30 != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_00f2bf04(puVar30,&local_160);
          auVar46._8_8_ = local_188;
          auVar46._0_8_ = local_190;
        }
        goto LAB_00f398f0;
      }
      goto LAB_00f39f68;
    }
    pcVar36 = *(code **)(**(long **)(param_1 + 8) + 0xc0);
    if (pcVar36 != (code *)&DAT_00f2bbec) {
      (*pcVar36)(*(long **)(param_1 + 8),*(undefined8 *)(param_1 + 0xc0));
    }
    FUN_00f50040(param_1);
    lVar35 = FUN_00f4ff4c();
    plVar39 = *(long **)(param_1 + 8);
    pcVar36 = *(code **)(*plVar39 + 0x40);
    FUN_00f2e938(&local_160,local_1e8);
    cVar21 = (*pcVar36)(plVar39,&local_160);
    if ((0x40 < (uint)local_140) && (local_148 != (void *)0x0)) {
      operator_delete__(local_148);
    }
    auVar46._8_8_ = local_188;
    auVar46._0_8_ = local_190;
    if (*(int *)(param_1 + 0x18) != 0) goto LAB_00f3a794;
    bVar22 = 0;
    if (cVar21 == '\0') goto LAB_00f398f0;
    FUN_00f50040(param_1);
    lVar29 = FUN_00f4ff4c();
    if (lVar35 != lVar29) goto LAB_00f3a794;
    FUN_00f50040(param_1);
    lVar29 = FUN_00f4ff4c();
    auVar46._8_8_ = local_188;
    auVar46._0_8_ = local_190;
    if (lVar35 != lVar29) goto LAB_00f398f0;
    iVar23 = FUN_010056b0(param_1 + 0x118,local_238,local_230);
    puVar28 = local_248;
    if ((iVar23 != -1) &&
       (lVar35 = *(long *)(param_1 + 0x118),
       lVar35 + (long)iVar23 * 8 != lVar35 + (ulong)*(uint *)(param_1 + 0x120) * 8)) {
      lVar29 = *(long *)(lVar35 + (long)iVar23 * 8);
      lVar35 = *(long *)(lVar29 + 8);
      if (lVar35 != 0) {
        bVar22 = (**(code **)(lVar29 + 0x10))(lVar35,local_238,local_230,local_248);
        auVar46._8_8_ = local_188;
        auVar46._0_8_ = local_190;
        goto LAB_00f398f0;
      }
    }
    switch(uVar25) {
    case 1:
    case 2:
      bVar22 = FUN_0022e268(param_1,local_238,local_230,1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 3:
      bVar22 = FUN_0022e268(param_1,local_238,local_230,0);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 4:
      bVar22 = FUN_0022a844(param_1,local_238,local_230,0);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 5:
    case 6:
      bVar22 = FUN_0022a844(param_1,local_238,local_230,1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 7:
    case 0x14:
      bVar22 = FUN_0022a910(param_1,local_238,local_230,1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 8:
    case 10:
    case 0xb:
    case 0x12:
    case 0x18:
      bVar22 = FUN_0022a910(param_1,local_238,local_230,2);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 9:
      bVar22 = FUN_0022d724(param_1,local_248);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0xc:
    case 0xd:
    case 0xe:
    case 0x16:
      bVar22 = FUN_0022a910(param_1,local_238,local_230,4);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0xf:
    case 0x10:
      bVar22 = FUN_0022a910(param_1,local_238,local_230,8);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x11:
      bVar22 = FUN_0022a9dc(param_1,local_238,local_230);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x13:
      bVar22 = FUN_0022a910(param_1,local_238,local_230,
                            *(undefined4 *)(*(long *)(*(long *)(param_1 + 0xb8) + 0x10) + 8));
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x15:
    case 0x2b:
      uVar42 = FUN_00fcdbf8();
      bVar22 = FUN_0022aaa0(param_1,local_238,local_230,uVar42);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x17:
    case 0x29:
    case 0x2a:
      uVar42 = FUN_00fcdbec();
      bVar22 = FUN_0022aaa0(param_1,local_238,local_230,uVar42);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x19:
    case 0x20:
      local_1c0 = (ulong ***)0x1304448;
      local_190 = (undefined1  [8])local_238;
      local_180 = CONCAT62(local_180._2_6_,0x105);
      local_1b0 = CONCAT62(local_1b0._2_6_,0x100);
      local_1b0 = CONCAT71(local_1b0._1_7_,3);
      FUN_00711e40(&local_160,local_190,&local_1c0);
      bVar22 = FUN_00f50948(param_1,&local_160,0,0);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x1a:
    case 0x1f:
      bVar22 = FUN_0022c09c(param_1,local_238,local_230,2);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x1b:
      bVar22 = FUN_0022c09c(param_1,local_238,local_230,1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x1c:
      uVar42 = FUN_00fcdbf8();
      bVar22 = FUN_0022da18(param_1,local_238,local_230,uVar42);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x1d:
      bVar22 = FUN_0022c09c(param_1,local_238,local_230,4);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x1e:
      uVar42 = FUN_00fcdbec();
      bVar22 = FUN_0022da18(param_1,local_238,local_230,uVar42);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x21:
    case 0x27:
      bVar22 = FUN_0022b9c8(param_1,local_238,local_230,2);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x22:
      bVar22 = FUN_0022b9c8(param_1,local_238,local_230,1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x23:
      bVar22 = FUN_0022b9c8(param_1,local_238,local_230,8);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x24:
    case 0x26:
      bVar22 = FUN_0022b9c8(param_1,local_238,local_230,4);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x25:
    case 0x28:
      bVar22 = FUN_0022b9c8(param_1,local_238,local_230,0xc);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x2c:
      bVar22 = FUN_0022b030(param_1,*(byte *)(*(long *)(*(long *)(param_1 + 0xb8) + 0x10) + 0x11b) ^
                                    1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x2d:
      bVar22 = FUN_0022b030(param_1,*(byte *)(*(long *)(*(long *)(param_1 + 0xb8) + 0x10) + 0x11b) ^
                                    1,4);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x2e:
      bVar22 = FUN_0022b030(param_1,0,1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x2f:
      bVar22 = FUN_0022b030(param_1,0,2);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x30:
      bVar22 = FUN_0022b030(param_1,0,4);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x31:
      bVar22 = FUN_0022b030(param_1,1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x32:
      bVar22 = FUN_0022b030(param_1,1,2);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x33:
      bVar22 = FUN_0022b030(param_1,1,4);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x34:
      bVar22 = FUN_0022bb60(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x35:
      bVar22 = FUN_0022bca8(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x36:
      if (*(long *)(param_1 + 0x138) == *(long *)(param_1 + 0x140)) {
        local_160 = (ulong **)0x1304558;
        local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
        local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
        bVar22 = FUN_00f50948(param_1,&local_160,0,0);
        auVar46._8_8_ = local_188;
        auVar46._0_8_ = local_190;
      }
      else {
        FUN_0022ccac(param_1);
        auVar46._8_8_ = local_188;
        auVar46._0_8_ = local_190;
      }
      break;
    case 0x37:
      bVar22 = FUN_0022b3e4(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x38:
      bVar22 = FUN_0022e718(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x39:
      cVar21 = FUN_00f2c0fc(param_1);
      if (cVar21 == '\0') {
        local_160 = (ulong **)0x1304578;
        local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
        local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
        cVar21 = FUN_00f50a64(param_1,9,&local_160);
        if (cVar21 == '\0') {
          (**(code **)(**(long **)(param_1 + 0xc0) + 0x420))(*(long **)(param_1 + 0xc0));
          auVar46._8_8_ = local_188;
          auVar46._0_8_ = local_190;
          bVar22 = 0;
          break;
        }
      }
      goto LAB_00f3a794;
    case 0x3a:
      bVar22 = FUN_0022cbc8(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x3b:
      FUN_00f33bcc(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x3c:
    case 0x3d:
      bVar22 = FUN_0022a56c(param_1,8);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x3e:
      bVar22 = FUN_0022a56c(param_1,0xc);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x3f:
      bVar22 = FUN_0022a56c(param_1,0xe);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x40:
      bVar22 = FUN_0022a56c(param_1,0xf);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x41:
      bVar22 = FUN_0022a56c(param_1,0x11);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x42:
      bVar22 = FUN_0022a56c(param_1,0x13);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x43:
      bVar22 = FUN_0022a56c(param_1,0x15);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x44:
      bVar22 = FUN_0022a56c(param_1,0x16);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x45:
      bVar22 = FUN_0022a56c(param_1,0x17);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x46:
    case 0x47:
      bVar22 = FUN_0022e3a8(param_1,0);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x48:
      bVar22 = FUN_0022e3a8(param_1,1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x49:
      bVar22 = FUN_0022dfac(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x4a:
      local_228 = (ulong ***)&DAT_0140e830;
      FUN_00f50040(param_1);
      uVar42 = FUN_00f4ff4c();
      piVar31 = (int *)FUN_00f50040(param_1);
      local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
      local_160 = (ulong **)0x13043d0;
      local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
      cVar21 = FUN_00f508ec(param_1,*piVar31 != 3,&local_160);
      if (cVar21 == '\0') {
        cVar21 = FUN_00f32804(param_1,(string *)&local_228);
        if (cVar21 != '\0') goto LAB_00f3c364;
        piVar31 = (int *)FUN_00f50040(param_1);
        local_180 = CONCAT62(local_180._2_6_,0x100);
        local_190 = (undefined1  [8])0x13043f8;
        local_180 = CONCAT71(local_180._1_7_,3);
        bVar22 = FUN_00f508ec(param_1,*piVar31 != 9,local_190);
        if (bVar22 == 0) {
          uVar25 = FUN_0022a704(param_1,(string *)&local_228);
          std::operator+("Could not find include file \'",(string *)&local_228);
          puVar30 = (undefined8 *)std::string::append((string *)&local_218,"\'");
          local_200 = (ulong **)*puVar30;
          *puVar30 = &DAT_0140e830;
          local_1c0 = &local_200;
          local_1b0 = CONCAT62(local_1b0._2_6_,0x104);
          bVar22 = FUN_00f508b4(param_1,uVar25,uVar42,&local_1c0);
          if (local_200 + -3 != (ulong **)&std::string::_Rep::_S_empty_rep_storage) {
            FUN_00f2bf04(local_200 + -3,&local_1c0);
          }
          if (local_218 + -3 != (ulong **)&std::string::_Rep::_S_empty_rep_storage) {
            FUN_00f2bf04(local_218 + -3,&local_1c0);
          }
        }
      }
      else {
LAB_00f3c364:
        bVar22 = 1;
      }
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      if (local_228 + -3 != (ulong ***)&std::string::_Rep::_S_empty_rep_storage) {
        FUN_00f2bf04(local_228 + -3,&local_160);
        auVar46._8_8_ = local_188;
        auVar46._0_8_ = local_190;
      }
      break;
    case 0x4b:
      bVar22 = FUN_0022c3e4(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x4c:
    case 0x4d:
      local_1c0 = (ulong ***)0x1304448;
      local_190 = (undefined1  [8])local_238;
      local_180 = CONCAT62(local_180._2_6_,0x105);
      local_1b0 = CONCAT62(local_1b0._2_6_,0x100);
      local_1b0 = CONCAT71(local_1b0._1_7_,3);
      FUN_00711e40(&local_160,local_190,&local_1c0);
      bVar22 = FUN_00f50948(param_1,&local_160,0,0);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x4e:
      local_218 = (ulong **)local_238;
      local_210 = local_230;
      FUN_00f50040(param_1);
      uVar42 = FUN_00f4ff4c();
      local_160 = (ulong **)0x0;
      cVar21 = FUN_00f32208(param_1,&local_240,&local_160);
      if (cVar21 == '\0') {
        uVar3 = CONCAT44(uStack_23c,local_240);
        uVar32 = (**(code **)(**(long **)(param_1 + 0xc0) + 0x40))(*(long **)(param_1 + 0xc0));
        cVar21 = FUN_00f81578(uVar3,&local_228,uVar32);
        if (cVar21 == '\0') {
          local_190 = (undefined1  [8])0x1302268;
          local_180 = CONCAT62(local_180._2_6_,0x500);
          local_188 = &local_218;
          local_180 = CONCAT71(local_180._1_7_,3);
          local_1b0 = CONCAT62(local_1b0._2_6_,0x100);
          local_1c0 = (ulong ***)0x1304548;
          local_1b0 = CONCAT71(local_1b0._1_7_,3);
          FUN_00711e40(&local_160,local_190,&local_1c0);
          bVar22 = FUN_00f5035c(param_1,uVar42,&local_160,0,0);
          auVar46._8_8_ = local_188;
          auVar46._0_8_ = local_190;
          break;
        }
        local_160 = (ulong **)0x1304478;
        local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
        local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
        bVar22 = FUN_00f508b4(param_1,(ulong)local_228 >> 0x3f,uVar42,&local_160);
        auVar46._8_8_ = local_188;
        auVar46._0_8_ = local_190;
        if (bVar22 != 0) break;
        local_1c0 = (ulong ***)0x1302268;
        local_1b8 = &local_218;
        local_1b0 = CONCAT62(local_1b0._2_6_,0x500);
        local_200 = (ulong **)0x1304548;
        local_1b0 = CONCAT71(local_1b0._1_7_,3);
        local_1f0 = CONCAT62(local_1f0._2_6_,0x100);
        local_1f0 = CONCAT71(local_1f0._1_7_,3);
        FUN_00711e40(local_190,&local_1c0,&local_200);
        cVar21 = FUN_00f50a64(param_1,9,local_190);
        if ((cVar21 == '\0') && (lVar35 = FUN_0022dcc8(param_1,puVar28), lVar35 != 0)) {
          local_160 = &local_150;
          local_158 = (undefined1  [8])0x10000000000;
          local_170 = 1;
          local_178 = (char *)0x0;
          local_180 = 0;
          local_188 = (ulong ***)0x0;
          local_190 = (undefined1  [8])&PTR_LAB_013968c0;
          local_168 = &local_160;
          FUN_00f2e148(local_190);
          do {
            if (local_228 == (ulong ***)0x0) {
              bVar22 = 0;
              local_228 = (ulong ***)((long)local_228 + -1);
              FUN_0022e0bc(param_1,puVar28,local_190);
              break;
            }
            local_228 = (ulong ***)((long)local_228 + -1);
            FUN_00f50040(param_1);
            uVar42 = FUN_00f4ff4c();
            in_stack_fffffffffffffd10 = in_stack_fffffffffffffd10 & 0xffffffffffffff00;
            bVar22 = FUN_00f2d478(param_1,local_190,*(undefined8 *)(lVar35 + 0x10),
                                  *(undefined8 *)(lVar35 + 0x18),0,0,0,0,in_stack_fffffffffffffd10,
                                  uVar42);
          } while (bVar22 == 0);
          local_190 = (undefined1  [8])&DAT_013b0710;
          FUN_0101eec8(local_190);
          FUN_00f30a04(&local_160);
          auVar46._8_8_ = local_188;
          auVar46._0_8_ = local_190;
          break;
        }
      }
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      bVar22 = 1;
      break;
    case 0x4f:
      local_1c0 = (ulong ***)0x0;
      local_1b8 = (ulong ***)0x0;
      local_1b0 = 0;
      local_1a8 = 0;
      local_1a0 = 0;
      local_198 = 0;
      local_197 = 0;
      local_218 = (ulong **)0x0;
      local_210 = (ulong **)0x0;
      local_208 = 0;
      uVar25 = FUN_00f371ec(param_1,&local_1c0);
      local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
      local_160 = (ulong **)0x1304490;
      local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
      bVar22 = FUN_00f508ec(param_1,uVar25,&local_160);
      if (bVar22 == 0) {
        local_180 = CONCAT62(local_180._2_6_,0x100);
        local_180 = CONCAT71(local_180._1_7_,3);
        local_190 = (undefined1  [8])0x13044b8;
        cVar21 = FUN_00f50a64(param_1,0x19,local_190);
        if ((cVar21 == '\0') && (cVar21 = FUN_00f388d4(param_1,0,&local_218), cVar21 == '\0')) {
          local_1f0 = CONCAT62(local_1f0._2_6_,0x100);
          local_200 = (ulong **)0x13044e0;
          local_1f0 = CONCAT71(local_1f0._1_7_,3);
          cVar21 = FUN_00f50a64(param_1,9,&local_200);
          if ((cVar21 == '\0') && (lVar35 = FUN_0022dcc8(param_1,puVar28), lVar35 != 0)) {
            local_160 = &local_150;
            local_158 = (undefined1  [8])0x10000000000;
            local_178 = (char *)0x0;
            local_170 = 1;
            local_180 = 0;
            local_188 = (ulong ***)0x0;
            local_190 = (undefined1  [8])&PTR_LAB_013968c0;
            local_168 = &local_160;
            FUN_00f2e148(local_190);
            ppuVar41 = local_210;
            for (ppuVar43 = local_218; ppuVar43 != ppuVar41; ppuVar43 = ppuVar43 + 3) {
              FUN_00f50040(param_1);
              uVar42 = FUN_00f4ff4c();
              bVar22 = FUN_00f2d478(param_1,local_190,*(undefined8 *)(lVar35 + 0x10),
                                    *(undefined8 *)(lVar35 + 0x18),&local_1c0,1,ppuVar43,1,1,uVar42)
              ;
              if (bVar22 != 0) goto LAB_00f3c00c;
            }
            bVar22 = 0;
            FUN_0022e0bc(param_1,puVar28,local_190);
LAB_00f3c00c:
            local_190 = (undefined1  [8])&DAT_013b0710;
            FUN_0101eec8(local_190);
            FUN_00f30a04(&local_160);
            goto LAB_00f3bc3c;
          }
        }
        bVar22 = 1;
      }
LAB_00f3bc3c:
      FUN_00f30e8c(&local_218);
      FUN_00f30a1c(&local_1b0);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x50:
      local_1c0 = (ulong ***)0x0;
      local_1b8 = (ulong ***)0x0;
      local_1b0 = 0;
      local_1a8 = 0;
      local_1a0 = 0;
      local_198 = 0;
      local_197 = 0;
      local_218 = (ulong **)0x0;
      local_210 = (ulong **)0x0;
      local_208 = 0;
      uVar25 = FUN_00f371ec(param_1,&local_1c0);
      local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
      local_160 = (ulong **)0x1304500;
      local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
      bVar22 = FUN_00f508ec(param_1,uVar25,&local_160);
      if (bVar22 == 0) {
        local_180 = CONCAT62(local_180._2_6_,0x100);
        local_180 = CONCAT71(local_180._1_7_,3);
        local_190 = (undefined1  [8])0x1304530;
        cVar21 = FUN_00f50a64(param_1,0x19,local_190);
        if ((cVar21 == '\0') && (cVar21 = FUN_00f388d4(param_1,0,&local_218), cVar21 == '\0')) {
          if ((((long)local_210 - (long)local_218 >> 3) * -0x5555555555555555 == 1) &&
             (((long)local_218[1] - (long)*local_218 >> 3) * -0x3333333333333333 == 1)) {
            local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
            local_160 = (ulong **)0x13047d0;
            local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
            cVar21 = FUN_00f50a64(param_1,9,&local_160);
            if ((cVar21 != '\0') || (lVar35 = FUN_0022dcc8(param_1,puVar28), lVar35 == 0))
            goto LAB_00f3bccc;
            local_160 = &local_150;
            local_158 = (undefined1  [8])0x10000000000;
            local_170 = 1;
            local_178 = (char *)0x0;
            local_180 = 0;
            local_188 = (ulong ***)0x0;
            local_190 = (undefined1  [8])&PTR_LAB_013968c0;
            local_168 = &local_160;
            FUN_00f2e148(local_190);
            uVar37 = (*local_218)[2];
            uVar40 = (*local_218)[1];
            if (uVar37 != 0) {
              uVar34 = 0;
              do {
                uVar1 = uVar34 + 1;
                if (uVar37 < uVar34) {
                  uVar34 = uVar37;
                }
                uVar2 = uVar34;
                if (uVar34 < uVar1) {
                  uVar2 = uVar1;
                }
                local_228 = (ulong ***)(uVar40 + uVar34);
                if (uVar37 < uVar2) {
                  uVar2 = uVar37;
                }
                local_220 = uVar2 - uVar34;
                local_240 = 2;
                local_200 = (ulong **)0x0;
                local_1f8 = (ulong **)0x0;
                local_1f0 = 0;
                FUN_00f359f0(&local_200,&local_240,&local_228);
                FUN_00f50040(param_1);
                uVar42 = FUN_00f4ff4c();
                bVar22 = FUN_00f2d478(param_1,local_190,*(undefined8 *)(lVar35 + 0x10),
                                      *(undefined8 *)(lVar35 + 0x18),&local_1c0,1,&local_200,1,1,
                                      uVar42);
                if (bVar22 != 0) {
                  FUN_00f30a1c(&local_200);
                  goto LAB_00f3c270;
                }
                FUN_00f30a1c(&local_200);
                uVar34 = uVar1;
              } while (uVar1 != uVar37);
            }
            FUN_0022e0bc(param_1,puVar28,local_190);
            bVar22 = 0;
LAB_00f3c270:
            local_190 = (undefined1  [8])&DAT_013b0710;
            FUN_0101eec8(local_190);
            FUN_00f30a04(&local_160);
          }
          else {
            local_160 = (ulong **)0x13047f0;
            local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
            local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
            bVar22 = FUN_00f50948(param_1,&local_160,0,0);
          }
        }
        else {
LAB_00f3bccc:
          bVar22 = 1;
        }
      }
      FUN_00f30e8c(&local_218);
      FUN_00f30a1c(&local_1b0);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    default:
      local_160 = (ulong **)0x13046f8;
      local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
      local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
      bVar22 = FUN_00f5035c(param_1,local_248,&local_160,0,0);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 100:
    case 0x65:
      bVar22 = FUN_0022becc(param_1,local_238,local_230);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x66:
      bVar22 = FUN_0022e86c(param_1,local_248);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x67:
      bVar22 = FUN_0022a678(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x68:
      bVar22 = FUN_0022cf64(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x69:
      bVar22 = FUN_0022a4d0(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x6a:
      bVar22 = FUN_0022c8dc(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x6b:
      bVar22 = FUN_0022ac44(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x6c:
      bVar22 = FUN_0022d1dc(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x6d:
      bVar22 = FUN_0022d470(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x6e:
      bVar22 = FUN_0022f070(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x6f:
      bVar22 = FUN_0022f248(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x70:
      bVar22 = FUN_0022f4ec(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x71:
      (**(code **)(**(long **)(param_1 + 0xc0) + 0x290))(*(long **)(param_1 + 0xc0));
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x72:
      bVar22 = FUN_0022c7fc(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x73:
      (**(code **)(**(long **)(param_1 + 0xc0) + 0x298))(*(long **)(param_1 + 0xc0));
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x74:
      bVar22 = FUN_0022a5d4(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x75:
      bVar22 = FUN_0022f714(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x76:
      bVar22 = FUN_0022f834(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x77:
      bVar22 = FUN_0022f994(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x78:
      FUN_00f95fd0(*(undefined8 *)(param_1 + 0xc0));
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x79:
      bVar22 = FUN_0022b744(param_1,local_248);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x7a:
      bVar22 = FUN_0022b7e8(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x7b:
      bVar22 = FUN_0022b834(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x7c:
      bVar22 = FUN_0022b548(param_1,local_248);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x7d:
      bVar22 = FUN_0022b880(param_1,local_248);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x7e:
      bVar22 = FUN_0022b924(param_1,local_248);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x7f:
      bVar22 = FUN_0022fabc(param_1,1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x80:
      bVar22 = FUN_0022fabc(param_1,0);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x81:
      (**(code **)(**(long **)(param_1 + 0xc0) + 0x300))(*(long **)(param_1 + 0xc0));
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x82:
      (**(code **)(**(long **)(param_1 + 0xc0) + 0x308))(*(long **)(param_1 + 0xc0));
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x83:
      bVar22 = FUN_0022b59c(param_1,local_248);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x84:
      bVar22 = FUN_0022b5f0(param_1,local_248);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x85:
      bVar22 = FUN_0022d64c(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x86:
      bVar22 = FUN_0022b644(param_1,local_248);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x87:
      bVar22 = FUN_0022a508(param_1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x88:
      local_160 = (ulong **)0x0;
      bVar22 = FUN_0022b4c4(param_1,&local_160,local_248);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      if (bVar22 == 0) {
        (**(code **)(**(long **)(param_1 + 0xc0) + 0x350))(*(long **)(param_1 + 0xc0),local_160);
        auVar46._8_8_ = local_188;
        auVar46._0_8_ = local_190;
      }
      break;
    case 0x89:
      bVar22 = FUN_0022b698(param_1,local_248);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x8a:
      (**(code **)(**(long **)(param_1 + 0xc0) + 0x360))(*(long **)(param_1 + 0xc0));
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x8c:
    case 0x8d:
      bVar22 = FUN_0022aea8(param_1,local_238,local_230);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x8e:
    case 0x8f:
      bVar22 = FUN_0022af68(param_1,local_238,local_230);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x90:
      bVar22 = FUN_0022fc28(param_1,local_248);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x91:
      bVar22 = FUN_0022cd38(param_1,local_238,local_230);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x92:
    case 0x93:
      bVar22 = FUN_0022ce8c(param_1,local_238,local_230);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x94:
      bVar22 = FUN_00230880(param_1,local_248);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x95:
      bVar22 = FUN_0022a7cc(param_1,1);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x96:
      bVar22 = FUN_0022a7cc(param_1,0);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x97:
      if ((*(long *)(param_1 + 0x100) == *(long *)(param_1 + 0x108)) ||
         (*(char *)(*(long *)(param_1 + 0x108) + -3) == '\0')) {
        local_160 = (ulong **)0x13045d0;
        local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
        local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
        bVar22 = FUN_00f5035c(param_1,local_248,&local_160,0,0);
        auVar46._8_8_ = local_188;
        auVar46._0_8_ = local_190;
      }
      else {
        FUN_00f33bcc(param_1,local_248);
        auVar46._8_8_ = local_188;
        auVar46._0_8_ = local_190;
      }
      break;
    case 0x98:
      if ((*(long *)(param_1 + 0x100) == *(long *)(param_1 + 0x108)) ||
         (*(char *)(*(long *)(param_1 + 0x108) + -3) == '\0')) {
        local_190 = (undefined1  [8])0x13045e8;
        local_188 = (ulong ***)0x27;
        auVar14._8_8_ = 0x27;
        auVar14._0_8_ = ".error directive invoked in source file";
        if (**(int **)(param_1 + 0x30) != 9) {
          if (**(int **)(param_1 + 0x30) != 3) {
            local_160 = (ulong **)0x1304610;
            local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
            local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
            bVar22 = FUN_00f50948(param_1,&local_160,0,0);
            auVar46._8_8_ = local_188;
            auVar46._0_8_ = local_190;
            break;
          }
          FUN_00f50040(param_1);
          _local_190 = FUN_00f2e204();
          FUN_00f31ad4(param_1);
          auVar14 = _local_190;
        }
        local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
        local_160 = (ulong **)local_190;
        local_150 = (ulong *)CONCAT71(local_150._1_7_,5);
        _local_190 = auVar14;
        bVar22 = FUN_00f5035c(param_1,puVar28,&local_160,0,0);
        auVar46 = _local_190;
      }
      else {
        FUN_00f33bcc(param_1);
        auVar46._8_8_ = local_188;
        auVar46._0_8_ = local_190;
      }
      break;
    case 0x99:
      if ((*(long *)(param_1 + 0x100) == *(long *)(param_1 + 0x108)) ||
         (*(char *)(*(long *)(param_1 + 0x108) + -3) == '\0')) {
        local_188 = (ulong ***)0x29;
        local_190 = (undefined1  [8])0x1304638;
        cVar21 = FUN_00f50b10(param_1,9);
        if (cVar21 == '\0') {
          if (**(int **)(param_1 + 0x30) != 3) {
            local_160 = (ulong **)0x1304668;
            local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
            local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
            bVar22 = FUN_00f50948(param_1,&local_160,0,0);
            auVar46._8_8_ = local_188;
            auVar46._0_8_ = local_190;
            break;
          }
          FUN_00f50040(param_1);
          _local_190 = FUN_00f2e204();
          FUN_00f31ad4(param_1);
          local_160 = (ulong **)0x1304690;
          local_150 = (ulong *)CONCAT62(local_150._2_6_,0x103);
          bVar22 = FUN_00f50a64(param_1,9,&local_160);
          auVar46 = _local_190;
          if (bVar22 != 0) break;
        }
        local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
        local_160 = (ulong **)local_190;
        local_150 = (ulong *)CONCAT71(local_150._1_7_,5);
        bVar22 = FUN_00f2c9c4(param_1,puVar28,&local_160,0,0);
        auVar46 = _local_190;
      }
      else {
        FUN_00f33bcc(param_1);
        auVar46._8_8_ = local_188;
        auVar46._0_8_ = local_190;
      }
      break;
    case 0x9a:
      uVar42 = FUN_00f50040(param_1);
      FUN_00f2e938(&local_160,uVar42);
      FUN_00f31ad4(param_1);
      if (((int)local_160 == 3) && (*(char *)local_158 == '\"')) {
        local_190 = (undefined1  [8])0x13047d0;
        local_180 = CONCAT62(local_180._2_6_,0x100);
        local_180 = CONCAT71(local_180._1_7_,3);
        bVar22 = FUN_00f50a64(param_1,9,local_190);
        if (bVar22 == 0) {
          uVar42 = FUN_01020fc4();
          auVar46 = FUN_00f2e204(&local_160);
          uVar42 = FUN_0069f48c(uVar42,auVar46._0_8_,auVar46._8_8_);
          FUN_007c4df8(uVar42,10);
        }
      }
      else {
        local_190 = (undefined1  [8])0x1304818;
        local_180 = CONCAT62(local_180._2_6_,0x100);
        local_180 = CONCAT71(local_180._1_7_,3);
        bVar22 = FUN_00f5035c(param_1,puVar28,local_190,0,0);
      }
      auVar15._8_8_ = local_150;
      auVar15._0_8_ = local_158;
      auVar10._8_8_ = local_188;
      auVar10._0_8_ = local_190;
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      auVar6._8_8_ = local_230;
      auVar6._0_8_ = local_238;
      if (0x40 < (uint)local_140) {
        _local_238 = auVar6;
        auVar46 = auVar10;
        _local_158 = auVar15;
        if (local_148 != (void *)0x0) {
          operator_delete__(local_148);
          auVar46._8_8_ = local_188;
          auVar46._0_8_ = local_190;
        }
      }
      break;
    case 0x9b:
      (**(code **)(**(long **)(param_1 + 0xc0) + 0x3f8))(*(long **)(param_1 + 0xc0));
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      break;
    case 0x9c:
      local_190 = (undefined1  [8])0x0;
      local_188 = (ulong ***)0x0;
      uVar25 = FUN_00f371ec(param_1,local_190);
      local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
      local_160 = (ulong **)0x13046c8;
      local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
      bVar22 = FUN_00f508ec(param_1,uVar25,&local_160);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      if (bVar22 == 0) {
        local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
        local_150 = (ulong *)CONCAT71(local_150._1_7_,5);
        local_160 = (ulong **)local_190;
        uVar42 = FUN_00f70f50(*(undefined8 *)(param_1 + 0xb8),&local_160);
        (**(code **)(**(long **)(param_1 + 0xc0) + 0x400))(*(long **)(param_1 + 0xc0),uVar42);
        auVar46._8_8_ = local_188;
        auVar46._0_8_ = local_190;
      }
      break;
    case 0x9d:
      local_160 = (ulong **)0x13045a8;
      local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
      local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
      cVar21 = FUN_00f50a64(param_1,9,&local_160);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      if (cVar21 == '\0') {
        if (**(int **)(param_1 + 0x30) != 0) {
          do {
            FUN_00f31728(param_1 + 0x28);
            auVar46._8_8_ = local_188;
            auVar46._0_8_ = local_190;
          } while (**(int **)(param_1 + 0x30) != 0);
        }
        break;
      }
LAB_00f3a794:
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      bVar22 = 1;
    }
    goto LAB_00f398f0;
  }
  uVar25 = *(undefined4 *)(*(long *)(lVar35 + (long)iVar23 * 8) + 8);
  switch(uVar25) {
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
    puVar30 = *(undefined8 **)(param_1 + 0x108);
    if (puVar30 == *(undefined8 **)(param_1 + 0x110)) {
      FUN_00f34d3c(param_1 + 0x100,param_1 + 0xf4);
    }
    else {
      lVar35 = 0;
      if (puVar30 != (undefined8 *)0x0) {
        *puVar30 = *(undefined8 *)(param_1 + 0xf4);
        lVar35 = *(long *)(param_1 + 0x108);
      }
      *(long *)(param_1 + 0x108) = lVar35 + 8;
    }
    *(undefined4 *)(param_1 + 0xf4) = 1;
    if (*(char *)(param_1 + 0xf9) == '\0') {
      cVar21 = FUN_00f324a8(param_1,local_190);
      if (cVar21 == '\0') {
        local_160 = (ulong **)0x1304200;
        local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
        local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
        cVar21 = FUN_00f50a64(param_1,9,&local_160);
        auVar46._8_8_ = local_188;
        auVar46._0_8_ = local_190;
        if (cVar21 == '\0') {
          switch(uVar25) {
          case 0x52:
            local_190 = (undefined1  [8])(ulong)(local_190 == (undefined1  [8])0x0);
            break;
          case 0x53:
            local_190 = (undefined1  [8])(~(ulong)local_190 >> 0x3f);
            break;
          case 0x54:
            local_190 = (undefined1  [8])(ulong)(0 < (long)local_190);
            break;
          case 0x55:
            local_190 = (undefined1  [8])(ulong)((long)local_190 < 1);
            break;
          case 0x56:
            local_190 = (undefined1  [8])((ulong)local_190 >> 0x3f);
            break;
          default:
          }
          *(bool *)(param_1 + 0xf8) = local_190 != (undefined1  [8])0x0;
          *(bool *)(param_1 + 0xf9) = local_190 == (undefined1  [8])0x0;
          bVar22 = 0;
          break;
        }
      }
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      bVar22 = 1;
      break;
    }
    goto LAB_00f39a70;
  case 0x58:
    puVar30 = *(undefined8 **)(param_1 + 0x108);
    if (puVar30 == *(undefined8 **)(param_1 + 0x110)) {
      FUN_00f34d3c(param_1 + 0x100,param_1 + 0xf4);
    }
    else {
      lVar35 = 0;
      if (puVar30 != (undefined8 *)0x0) {
        *puVar30 = *(undefined8 *)(param_1 + 0xf4);
        lVar35 = *(long *)(param_1 + 0x108);
      }
      *(long *)(param_1 + 0x108) = lVar35 + 8;
    }
    *(undefined4 *)(param_1 + 0xf4) = 1;
    if (*(char *)(param_1 + 0xf9) == '\0') {
      FUN_00f33f9c(param_1);
      local_160 = (ulong **)0x1304228;
      local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
      local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
      bVar22 = FUN_00f50a64(param_1,9,&local_160);
      auVar18._8_8_ = local_150;
      auVar18._0_8_ = local_158;
      auVar13._8_8_ = local_188;
      auVar13._0_8_ = local_190;
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      auVar9._8_8_ = local_230;
      auVar9._0_8_ = local_238;
      if (bVar22 == 0) {
        *(bool *)(param_1 + 0xf8) = extraout_x1 == 0;
        *(bool *)(param_1 + 0xf9) = extraout_x1 != 0;
        _local_238 = auVar9;
        auVar46 = auVar13;
        _local_158 = auVar18;
      }
      break;
    }
    goto LAB_00f39a70;
  case 0x59:
    puVar30 = *(undefined8 **)(param_1 + 0x108);
    if (puVar30 == *(undefined8 **)(param_1 + 0x110)) {
      FUN_00f34d3c(param_1 + 0x100,param_1 + 0xf4);
    }
    else {
      lVar35 = 0;
      if (puVar30 != (undefined8 *)0x0) {
        *puVar30 = *(undefined8 *)(param_1 + 0xf4);
        lVar35 = *(long *)(param_1 + 0x108);
      }
      *(long *)(param_1 + 0x108) = lVar35 + 8;
    }
    *(undefined4 *)(param_1 + 0xf4) = 1;
    if (*(char *)(param_1 + 0xf9) == '\0') {
      FUN_00f33f9c(param_1);
      local_160 = (ulong **)0x1304228;
      local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
      local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
      bVar22 = FUN_00f50a64(param_1,9,&local_160);
      auVar17._8_8_ = local_150;
      auVar17._0_8_ = local_158;
      auVar12._8_8_ = local_188;
      auVar12._0_8_ = local_190;
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
      auVar8._8_8_ = local_230;
      auVar8._0_8_ = local_238;
      if (bVar22 == 0) {
        *(bool *)(param_1 + 0xf8) = extraout_x1_00 != 0;
        *(bool *)(param_1 + 0xf9) = extraout_x1_00 == 0;
        _local_238 = auVar8;
        auVar46 = auVar12;
        _local_158 = auVar17;
      }
      break;
    }
LAB_00f39a70:
    bVar22 = 0;
    FUN_00f33bcc(param_1);
    auVar46._8_8_ = local_188;
    auVar46._0_8_ = local_190;
    break;
  case 0x5a:
    bVar22 = FUN_00f3506c(param_1,1);
    auVar46._8_8_ = local_188;
    auVar46._0_8_ = local_190;
    break;
  case 0x5b:
    bVar22 = FUN_00f34e3c(param_1,1);
    auVar46._8_8_ = local_188;
    auVar46._0_8_ = local_190;
    break;
  case 0x5c:
    bVar22 = FUN_00f3506c(param_1,0);
    auVar46._8_8_ = local_188;
    auVar46._0_8_ = local_190;
    break;
  case 0x5d:
    bVar22 = FUN_00f34e3c(param_1,0);
    auVar46._8_8_ = local_188;
    auVar46._0_8_ = local_190;
    break;
  case 0x5e:
    bVar22 = FUN_00f381a0(param_1,1);
    auVar46._8_8_ = local_188;
    auVar46._0_8_ = local_190;
    break;
  case 0x5f:
  case 0x60:
    bVar22 = FUN_00f381a0(param_1,0);
    auVar46._8_8_ = local_188;
    auVar46._0_8_ = local_190;
    break;
  case 0x61:
    if (*(int *)(param_1 + 0xf4) - 1U < 2) {
      *(undefined4 *)(param_1 + 0xf4) = 2;
      if (((*(long *)(param_1 + 0x100) == *(long *)(param_1 + 0x108)) ||
          (*(char *)(*(long *)(param_1 + 0x108) + -3) == '\0')) &&
         (*(char *)(param_1 + 0xf8) == '\0')) {
        cVar21 = FUN_00f324a8(param_1,local_190);
        if (cVar21 == '\0') {
          local_160 = (ulong **)0x1304290;
          local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
          local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
          cVar21 = FUN_00f50a64(param_1,9,&local_160);
          auVar46._8_8_ = local_188;
          auVar46._0_8_ = local_190;
          if (cVar21 == '\0') {
            *(bool *)(param_1 + 0xf8) = local_190 != (undefined1  [8])0x0;
            *(bool *)(param_1 + 0xf9) = local_190 == (undefined1  [8])0x0;
            bVar22 = 0;
            break;
          }
        }
        auVar46._8_8_ = local_188;
        auVar46._0_8_ = local_190;
        bVar22 = 1;
      }
      else {
        *(undefined1 *)(param_1 + 0xf9) = 1;
        iVar23 = **(int **)(param_1 + 0x30);
        if ((iVar23 != 9) && (iVar23 != 0)) {
          do {
            FUN_00f31728(param_1 + 0x28);
            iVar23 = **(int **)(param_1 + 0x30);
            if (iVar23 == 9) break;
          } while (iVar23 != 0);
        }
        auVar46._8_8_ = local_188;
        auVar46._0_8_ = local_190;
        if (iVar23 == 9) {
          bVar22 = 0;
          FUN_00f31728(param_1 + 0x28);
          auVar46._8_8_ = local_188;
          auVar46._0_8_ = local_190;
        }
        else {
          bVar22 = 0;
        }
      }
    }
    else {
      local_160 = (ulong **)0x1304250;
      local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
      local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
      bVar22 = FUN_00f5035c(param_1,local_248,&local_160,0,0);
      auVar46._8_8_ = local_188;
      auVar46._0_8_ = local_190;
    }
    break;
  case 0x62:
    local_160 = (ulong **)0x13042b8;
    local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
    local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
    cVar21 = FUN_00f50a64(param_1,9,&local_160);
    auVar16._8_8_ = local_150;
    auVar16._0_8_ = local_158;
    auVar46._8_8_ = local_188;
    auVar46._0_8_ = local_190;
    auVar11._8_8_ = local_188;
    auVar11._0_8_ = local_190;
    auVar7._8_8_ = local_230;
    auVar7._0_8_ = local_238;
    if (cVar21 == '\0') {
      if (*(int *)(param_1 + 0xf4) - 1U < 2) {
        *(undefined4 *)(param_1 + 0xf4) = 3;
        if (((*(long *)(param_1 + 0x100) == *(long *)(param_1 + 0x108)) ||
            (*(char *)(*(long *)(param_1 + 0x108) + -3) == '\0')) &&
           (*(char *)(param_1 + 0xf8) == '\0')) {
          *(undefined1 *)(param_1 + 0xf9) = 0;
          bVar22 = 0;
          _local_238 = auVar7;
          auVar46 = auVar11;
          _local_158 = auVar16;
        }
        else {
          *(undefined1 *)(param_1 + 0xf9) = 1;
          bVar22 = 0;
        }
      }
      else {
        local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
        local_160 = (ulong **)0x13042e0;
        local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
        bVar22 = FUN_00f5035c(param_1,puVar28,&local_160,0,0);
        auVar46._8_8_ = local_188;
        auVar46._0_8_ = local_190;
      }
      break;
    }
    goto LAB_00f39f68;
  case 99:
    local_160 = (ulong **)0x1304320;
    local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
    local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
    cVar21 = FUN_00f50a64(param_1,9,&local_160);
    auVar46._8_8_ = local_188;
    auVar46._0_8_ = local_190;
    if (cVar21 == '\0') {
      if ((*(int *)(param_1 + 0xf4) == 0) ||
         (lVar35 = *(long *)(param_1 + 0x108), *(long *)(param_1 + 0x100) == lVar35)) {
        local_160 = (ulong **)0x1304760;
        local_150 = (ulong *)CONCAT62(local_150._2_6_,0x100);
        local_150 = (ulong *)CONCAT71(local_150._1_7_,3);
        bVar22 = FUN_00f5035c(param_1,puVar28,&local_160,0,0);
        auVar46._8_8_ = local_188;
        auVar46._0_8_ = local_190;
      }
      else {
        *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(lVar35 + -8);
        *(undefined4 *)(param_1 + 0xf6) = *(undefined4 *)(lVar35 + -6);
        *(long *)(param_1 + 0x108) = lVar35 + -8;
        bVar22 = 0;
      }
      break;
    }
LAB_00f39f68:
    auVar46._8_8_ = local_188;
    auVar46._0_8_ = local_190;
    bVar22 = 1;
    break;
  default:
    goto switchD_00f39a94_default;
  }
LAB_00f398f0:
  if ((0x40 < local_1c8) && (local_1d0 != (void *)0x0)) {
    _local_190 = auVar46;
    operator_delete__(local_1d0);
  }
  return bVar22;
}

