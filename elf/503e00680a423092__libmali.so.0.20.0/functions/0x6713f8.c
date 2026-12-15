// 功能：功能未能确认；可见对 std::__throw_bad_alloc、SUB84 的调用。
// rea decompile_all
// name: FUN_006713f8
// address: 0x6713f8
// body: available
// range: 0x6713f8-0x673f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x673f38 to 0x107c538 std::__throw_bad_alloc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

long FUN_006713f8(long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  _Rb_tree<llvm::Bifrost::SpecialPurposeRegs,llvm::Bifrost::SpecialPurposeRegs,std::_Identity<llvm::Bifrost::SpecialPurposeRegs>,std::less<llvm::Bifrost::SpecialPurposeRegs>,std::allocator<llvm::Bifrost::SpecialPurposeRegs>>
  *this;
  _Rb_tree_node *p_Var4;
  uint *puVar5;
  undefined8 *puVar6;
  int *piVar7;
  byte bVar8;
  ushort uVar9;
  uint uVar10;
  code *pcVar11;
  char cVar12;
  char cVar13;
  undefined4 uVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  long *******ppppppplVar18;
  ulong uVar19;
  long *plVar20;
  ulong *puVar21;
  long ******pppppplVar22;
  ulong *puVar23;
  char *__s;
  size_t __n;
  char *__dest;
  void *pvVar24;
  long *plVar25;
  long lVar26;
  long *plVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  ulong uVar31;
  uint uVar32;
  int iVar33;
  ulong uVar34;
  ulong uVar35;
  ulong *puVar36;
  uint uVar37;
  ulong *puVar38;
  int iVar39;
  ulong *puVar40;
  ulong *puVar41;
  undefined4 *puVar42;
  undefined8 *puVar43;
  undefined4 *puVar44;
  ulong *puVar45;
  uint uVar46;
  ulong uVar47;
  uint uVar48;
  long lVar49;
  uint *puVar50;
  undefined8 uVar51;
  ulong local_8c0;
  long *******local_840;
  long *******ppppppplStack_838;
  ulong local_830;
  undefined1 local_818 [16];
  long *******local_808;
  long *******local_800;
  undefined8 local_7f8;
  ulong *local_7f0;
  int local_7e8;
  int local_7e4;
  uint local_7e0;
  long *local_7d8;
  long *local_7d0;
  long *local_7c8;
  undefined8 *local_7c0 [2];
  uint local_7b0;
  long *local_7a8;
  uint local_798;
  char local_790;
  undefined1 local_787;
  undefined8 *local_780;
  undefined8 *local_778;
  undefined8 local_770;
  undefined8 uStack_768;
  undefined8 local_760;
  undefined8 uStack_758;
  undefined8 local_750;
  undefined8 uStack_748;
  undefined8 local_740;
  undefined8 uStack_738;
  undefined8 local_730;
  undefined8 uStack_728;
  long *local_720;
  long *local_718;
  undefined8 local_710;
  long *******local_708;
  long *******local_700;
  undefined4 local_6f8;
  undefined4 local_6f4;
  undefined4 local_6f0;
  long *******local_6e8 [8];
  long *local_6a8;
  long *local_6a0;
  undefined8 local_698;
  void *local_690;
  void *local_688;
  undefined1 auStack_670 [64];
  long *local_630;
  long *local_628;
  long local_620;
  void *local_618;
  void *local_610;
  undefined1 auStack_5f8 [64];
  long *local_5b8;
  long *local_5b0;
  long local_5a8;
  undefined1 auStack_5a0 [32];
  undefined1 auStack_580 [64];
  long *local_540;
  long *local_538;
  long local_530;
  void *local_528;
  void *local_520;
  undefined1 auStack_508 [64];
  long *local_4c8;
  long *local_4c0;
  long local_4b8;
  undefined1 auStack_4b0 [32];
  undefined1 auStack_490 [64];
  long *local_450;
  long *local_448;
  long local_440;
  undefined1 auStack_438 [32];
  undefined1 auStack_418 [64];
  long *local_3d8;
  long *local_3d0;
  long local_3c8;
  void *local_3c0;
  void *local_3b8;
  undefined1 auStack_3a0 [64];
  long *local_360;
  long *local_358;
  long local_350;
  void *local_348;
  void *local_340;
  undefined1 auStack_328 [64];
  long *local_2e8;
  long *local_2e0;
  long local_2d8;
  undefined1 auStack_2d0 [32];
  undefined1 auStack_2b0 [64];
  long *local_270;
  long *local_268;
  long local_260;
  void *local_258;
  void *local_250;
  undefined1 auStack_238 [64];
  long *local_1f8;
  long *local_1f0;
  long local_1e8;
  void *local_1e0;
  void *local_1d8;
  undefined1 auStack_1c0 [64];
  long *local_180;
  long *local_178;
  long local_170;
  undefined1 auStack_168 [32];
  undefined1 auStack_148 [64];
  long *local_108;
  long *local_100;
  long local_f8;
  long *******local_f0;
  long *******local_e8;
  undefined8 local_e0;
  long local_d8;
  undefined8 local_d0 [8];
  long *local_90;
  long *local_88;
  ulong local_80;
  undefined8 local_78;
  long *******local_70;
  ulong local_68;
  long local_60;
  undefined8 local_58 [8];
  long *local_18;
  long *local_10;
  long local_8;
  
  lVar15 = FUN_00a73c08(param_3,param_4);
  local_7b0 = 0x80;
  local_7c0[0] = operator_new(0x2000);
  FUN_00670af4(local_7c0);
  local_790 = '\0';
  local_787 = 1;
  lVar16 = FUN_00cc8620(param_4,local_7c0,0);
  if (param_4 == 0) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1000,0x671598);
    (*pcVar11)();
  }
  plVar17 = *(long **)(param_4 + 0x40);
  if (lVar16 == 0) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1000,0x67158c);
    (*pcVar11)();
  }
  plVar25 = *(long **)(lVar16 + 0x40);
  plVar20 = (long *)(lVar16 + 0x38);
  if ((((plVar25 != plVar17) && (plVar20 != plVar17)) && (plVar20 != plVar25)) &&
     (plVar17 != plVar25)) {
    lVar30 = *plVar25;
    *(long **)(*(long *)(lVar16 + 0x38) + 8) = plVar25;
    *plVar25 = *(long *)(lVar16 + 0x38);
    lVar26 = *plVar17;
    *(long **)(lVar30 + 8) = plVar17;
    *(long *)(lVar16 + 0x38) = lVar26;
    *(long **)(lVar26 + 8) = plVar20;
    *plVar17 = lVar30;
  }
  local_818 = FUN_00f0c9c8(param_4);
  local_e0 = CONCAT62(local_e0._2_6_,0x100);
  local_f0 = (long *******)local_818;
  local_e0 = CONCAT71(local_e0._1_7_,5);
  ppppppplVar18 = (long *******)(**(code **)(*param_1 + 0xb0))(param_1);
  local_68 = CONCAT62(local_68._2_6_,0x101);
  cVar13 = '\x01';
  if (*(char *)ppppppplVar18 != '\0') {
    local_68 = CONCAT71(local_68._1_7_,3);
    cVar13 = '\x03';
    local_78 = (undefined **)ppppppplVar18;
  }
  if ((char)local_e0 == '\0') {
    local_7f8 = CONCAT62(local_7f8._2_6_,0x100);
  }
  else if ((char)local_e0 == '\x01') {
    local_7f8 = local_68;
    local_808 = (long *******)local_78;
    local_800 = local_70;
  }
  else if (cVar13 == '\x01') {
    local_7f8 = local_e0;
    local_808 = local_f0;
    local_800 = local_e8;
  }
  else {
    if (local_e0._1_1_ == '\x01') {
      local_808 = local_f0;
      cVar12 = (char)local_e0;
    }
    else {
      local_808 = (long *******)&local_f0;
      cVar12 = '\x02';
    }
    local_800 = (long *******)local_78;
    local_7f8._0_2_ = CONCAT11(cVar13,cVar12);
  }
  FUN_00f115ec(lVar16,&local_808,1);
  lVar26 = FUN_00a73c08(param_3,lVar16);
  local_7e0 = 0;
  param_1[8] = *(long *)(lVar26 + 0x28);
  local_7f0 = (ulong *)0x0;
  uVar47 = *(ulong *)(lVar15 + 0x148);
  local_7e8 = 0;
  local_7e4 = 0;
  for (; uVar47 != lVar15 + 0x140U; uVar47 = *(ulong *)(uVar47 + 8)) {
    plVar17 = (long *)FUN_00a51e34(lVar26,0);
    FUN_00a26f50(lVar26 + 0x140,plVar17);
    lVar30 = *(long *)(lVar26 + 0x140);
    *plVar17 = lVar30;
    plVar17[1] = lVar26 + 0x140;
    *(long **)(lVar30 + 8) = plVar17;
    *(long **)(lVar26 + 0x140) = plVar17;
    if (*(char *)(uVar47 + 0xb5) != '\0') {
      *(undefined1 *)((long)plVar17 + 0xb5) = 1;
    }
    uVar46 = (uint)uVar47;
    if (local_7e0 == 0) {
LAB_00671684:
      FUN_00670f88(&local_7f0,local_7e0 * 2);
      if (local_7e0 == 0) goto LAB_0067336c;
      uVar19 = (ulong)((uVar46 >> 4 ^ uVar46 >> 9) & local_7e0 - 1);
      puVar45 = local_7f0 + uVar19 * 2;
      uVar34 = local_7f0[uVar19 * 2];
      if ((uVar47 == uVar34) || (uVar34 == 0xfffffffffffffff8)) {
LAB_006716c0:
        puVar21 = puVar45;
        iVar33 = local_7e8 + 1;
      }
      else {
        iVar33 = 1;
        puVar21 = (ulong *)0x0;
        do {
          if ((puVar21 == (ulong *)0x0) && (uVar34 == 0xfffffffffffffff0)) {
            puVar21 = puVar45;
          }
          uVar46 = (int)uVar19 + iVar33;
          iVar33 = iVar33 + 1;
          uVar19 = (ulong)(uVar46 & local_7e0 - 1);
          puVar45 = local_7f0 + uVar19 * 2;
          uVar34 = local_7f0[uVar19 * 2];
          if (uVar47 == uVar34) goto LAB_006716c0;
        } while (uVar34 != 0xfffffffffffffff8);
        if (puVar21 == (ulong *)0x0) goto LAB_006716c0;
        iVar33 = local_7e8 + 1;
      }
LAB_00673140:
      if (*puVar21 != 0xfffffffffffffff8) {
        local_7e4 = local_7e4 + -1;
      }
      *puVar21 = uVar47;
      puVar21[1] = 0;
      puVar45 = puVar21;
      local_7e8 = iVar33;
    }
    else {
      uVar32 = (uint)(uVar47 >> 4) & 0xfffffff ^ uVar46 >> 9;
      uVar34 = (ulong)(uVar32 & local_7e0 - 1);
      puVar21 = local_7f0 + uVar34 * 2;
      uVar19 = local_7f0[uVar34 * 2];
      puVar45 = puVar21;
      if (uVar47 != uVar19) {
        if (uVar19 != 0xfffffffffffffff8) {
          iVar33 = 1;
          puVar21 = (ulong *)0x0;
          do {
            if ((puVar21 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
              puVar21 = puVar45;
            }
            uVar10 = (int)uVar34 + iVar33;
            iVar33 = iVar33 + 1;
            uVar34 = (ulong)(uVar10 & local_7e0 - 1);
            puVar45 = local_7f0 + uVar34 * 2;
            uVar19 = local_7f0[uVar34 * 2];
            if (uVar47 == uVar19) goto LAB_0067162c;
          } while (uVar19 != 0xfffffffffffffff8);
          if (puVar21 == (ulong *)0x0) {
            puVar21 = puVar45;
          }
        }
        iVar33 = local_7e8 + 1;
        if (local_7e0 * 3 <= (uint)(iVar33 * 4)) goto LAB_00671684;
        if (local_7e0 >> 3 < (local_7e0 - local_7e4) - iVar33) goto LAB_00673140;
        FUN_00670f88(&local_7f0);
        if (local_7e0 != 0) {
          uVar34 = (ulong)(uVar32 & local_7e0 - 1);
          puVar45 = local_7f0 + uVar34 * 2;
          uVar19 = local_7f0[uVar34 * 2];
          if ((uVar47 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
            iVar33 = 1;
            puVar21 = (ulong *)0x0;
            do {
              if ((puVar21 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                puVar21 = puVar45;
              }
              uVar46 = (int)uVar34 + iVar33;
              iVar33 = iVar33 + 1;
              uVar34 = (ulong)(uVar46 & local_7e0 - 1);
              puVar45 = local_7f0 + uVar34 * 2;
              uVar19 = local_7f0[uVar34 * 2];
              if (uVar47 == uVar19) goto LAB_006716c0;
            } while (uVar19 != 0xfffffffffffffff8);
            if (puVar21 != (ulong *)0x0) {
              iVar33 = local_7e8 + 1;
              goto LAB_00673140;
            }
          }
          goto LAB_006716c0;
        }
        goto LAB_0067336c;
      }
    }
LAB_0067162c:
    puVar45[1] = (ulong)plVar17;
  }
  puVar44 = *(undefined4 **)(lVar26 + 0x38);
  puVar42 = *(undefined4 **)(lVar15 + 0x38);
  *puVar44 = *puVar42;
  *(undefined1 *)(puVar44 + 1) = *(undefined1 *)(puVar42 + 1);
  *(undefined1 *)((long)puVar44 + 5) = *(undefined1 *)((long)puVar42 + 5);
  FUN_0066fc7c(puVar44 + 2,puVar42 + 2);
  puVar44[8] = puVar42[8];
  *(undefined1 *)(puVar44 + 9) = *(undefined1 *)(puVar42 + 9);
  *(undefined1 *)((long)puVar44 + 0x25) = *(undefined1 *)((long)puVar42 + 0x25);
  *(undefined1 *)((long)puVar44 + 0x26) = *(undefined1 *)((long)puVar42 + 0x26);
  *(undefined1 *)((long)puVar44 + 0x27) = *(undefined1 *)((long)puVar42 + 0x27);
  *(undefined1 *)(puVar44 + 10) = *(undefined1 *)(puVar42 + 10);
  *(undefined8 *)(puVar44 + 0xc) = *(undefined8 *)(puVar42 + 0xc);
  puVar44[0xe] = puVar42[0xe];
  puVar44[0xf] = puVar42[0xf];
  *(undefined1 *)(puVar44 + 0x10) = *(undefined1 *)(puVar42 + 0x10);
  *(undefined1 *)((long)puVar44 + 0x41) = *(undefined1 *)((long)puVar42 + 0x41);
  puVar44[0x11] = puVar42[0x11];
  puVar44[0x12] = puVar42[0x12];
  puVar44[0x13] = puVar42[0x13];
  puVar44[0x14] = puVar42[0x14];
  FUN_0066fac0(puVar44 + 0x16,puVar42 + 0x16);
  *(undefined1 *)(puVar44 + 0x1c) = *(undefined1 *)(puVar42 + 0x1c);
  FUN_00670064(puVar44 + 0x1e,puVar42 + 0x1e);
  *(undefined8 *)(puVar44 + 0xa2) = *(undefined8 *)(puVar42 + 0xa2);
  puVar44[0xa4] = puVar42[0xa4];
  *(undefined1 *)(puVar44 + 0xa5) = *(undefined1 *)(puVar42 + 0xa5);
  *(undefined1 *)((long)puVar44 + 0x295) = *(undefined1 *)((long)puVar42 + 0x295);
  *(undefined1 *)((long)puVar44 + 0x296) = *(undefined1 *)((long)puVar42 + 0x296);
  *(undefined1 *)((long)puVar44 + 0x297) = *(undefined1 *)((long)puVar42 + 0x297);
  *(undefined1 *)(puVar44 + 0xa6) = *(undefined1 *)(puVar42 + 0xa6);
  *(undefined1 *)((long)puVar44 + 0x299) = *(undefined1 *)((long)puVar42 + 0x299);
  *(undefined8 *)(puVar44 + 0xa8) = *(undefined8 *)(puVar42 + 0xa8);
  *(undefined8 *)(puVar44 + 0xaa) = *(undefined8 *)(puVar42 + 0xaa);
  uVar47 = *(ulong *)(puVar42 + 0xa8);
  if (uVar47 != 0) {
    if (local_7e0 == 0) {
LAB_00673344:
      lVar30 = (ulong)local_7e0 * 0x10;
    }
    else {
      uVar19 = (ulong)(((uint)(uVar47 >> 4) & 0xfffffff ^ (uint)uVar47 >> 9) & local_7e0 - 1);
      lVar30 = uVar19 * 0x10;
      if (uVar47 != local_7f0[uVar19 * 2]) {
        if (local_7f0[uVar19 * 2] != 0xfffffffffffffff8) {
          iVar33 = 1;
          do {
            uVar46 = (int)uVar19 + iVar33;
            iVar33 = iVar33 + 1;
            uVar19 = (ulong)(uVar46 & local_7e0 - 1);
            lVar30 = uVar19 * 0x10;
            if (uVar47 == local_7f0[uVar19 * 2]) goto LAB_00671820;
          } while (local_7f0[uVar19 * 2] != 0xfffffffffffffff8);
        }
        goto LAB_00673344;
      }
    }
LAB_00671820:
    *(undefined8 *)(puVar44 + 0xa8) = *(undefined8 *)((long)local_7f0 + lVar30 + 8);
  }
  uVar47 = *(ulong *)(puVar42 + 0xaa);
  if (uVar47 != 0) {
    if (local_7e0 == 0) {
LAB_006735c4:
      lVar30 = (ulong)local_7e0 * 0x10;
    }
    else {
      uVar19 = (ulong)(((uint)(uVar47 >> 4) & 0xfffffff ^ (uint)uVar47 >> 9) & local_7e0 - 1);
      lVar30 = uVar19 * 0x10;
      if (uVar47 != local_7f0[uVar19 * 2]) {
        if (local_7f0[uVar19 * 2] != 0xfffffffffffffff8) {
          iVar33 = 1;
          do {
            uVar46 = (int)uVar19 + iVar33;
            iVar33 = iVar33 + 1;
            uVar19 = (ulong)(uVar46 & local_7e0 - 1);
            lVar30 = uVar19 * 0x10;
            if (uVar47 == local_7f0[uVar19 * 2]) goto LAB_00671864;
          } while (local_7f0[uVar19 * 2] != 0xfffffffffffffff8);
        }
        goto LAB_006735c4;
      }
    }
LAB_00671864:
    *(undefined8 *)(puVar44 + 0xaa) = *(undefined8 *)((long)local_7f0 + lVar30 + 8);
  }
  local_6a8 = (long *)0x0;
  local_708 = (long *******)local_6e8;
  local_6a0 = (long *)0x0;
  local_6e8[0] = *(long ********)(lVar15 + 0x148);
  local_698 = 0;
  local_70 = (long *******)local_6e8[0][0xb];
  local_6f4 = 1;
  local_6f8 = 8;
  local_7d8 = (long *)0x0;
  local_7d0 = (long *)0x0;
  local_7c8 = (long *)0x0;
  local_6f0 = 0;
  local_700 = local_708;
  local_78 = (undefined **)local_6e8[0];
  FUN_00671124(&local_6a8,&local_78);
  FUN_00671224(&local_708);
  local_710 = 0;
  local_780 = &local_760;
  local_760 = 0;
  uStack_758 = 0;
  uStack_768 = 0;
  local_770 = 8;
  local_750 = 0;
  uStack_748 = 0;
  local_740 = 0;
  uStack_738 = 0;
  local_730 = 0;
  uStack_728 = 0;
  local_720 = (long *)0x0;
  local_718 = (long *)0x0;
  local_778 = local_780;
  FUN_00ffe074(auStack_4b0,auStack_490,&local_708);
  local_450 = (long *)0x0;
  plVar17 = (long *)0x0;
  local_448 = (long *)0x0;
  uVar47 = (long)local_6a0 - (long)local_6a8;
  local_440 = 0;
  if ((long)uVar47 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar47 >> 4)) goto LAB_00673f38;
    plVar17 = operator_new(uVar47);
  }
  local_440 = (long)plVar17 + uVar47;
  local_448 = plVar17;
  if (local_6a8 != local_6a0) {
    plVar20 = local_6a8;
    plVar25 = plVar17;
    do {
      if (plVar25 != (long *)0x0) {
        lVar30 = plVar20[1];
        *plVar25 = *plVar20;
        plVar25[1] = lVar30;
      }
      plVar20 = plVar20 + 2;
      plVar25 = plVar25 + 2;
    } while (plVar20 != local_6a0);
    local_448 = (long *)((long)plVar17 +
                        ((long)plVar20 - (long)(local_6a8 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_450 = plVar17;
  FUN_00ffe074(&local_618,auStack_5f8,auStack_4b0);
  local_5b8 = (long *)0x0;
  plVar17 = (long *)0x0;
  local_5b0 = (long *)0x0;
  uVar47 = (long)local_448 - (long)local_450;
  local_5a8 = 0;
  if ((long)uVar47 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar47 >> 4)) goto LAB_00673f38;
    plVar17 = operator_new(uVar47);
  }
  local_5a8 = (long)plVar17 + uVar47;
  local_5b0 = plVar17;
  if (local_450 != local_448) {
    plVar20 = local_450;
    plVar25 = plVar17;
    do {
      if (plVar25 != (long *)0x0) {
        lVar30 = plVar20[1];
        *plVar25 = *plVar20;
        plVar25[1] = lVar30;
      }
      plVar20 = plVar20 + 2;
      plVar25 = plVar25 + 2;
    } while (plVar20 != local_448);
    local_5b0 = (long *)((long)plVar17 +
                        ((long)plVar20 - (long)(local_450 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_5b8 = plVar17;
  FUN_00ffe140(auStack_438,auStack_418,8,&local_618);
  local_3d8 = local_5b8;
  local_3d0 = local_5b0;
  local_3c8 = local_5a8;
  if (local_618 != local_610) {
    free(local_610);
  }
  FUN_00ffe074(auStack_5a0,auStack_580,&local_780);
  local_540 = (long *)0x0;
  plVar17 = (long *)0x0;
  local_538 = (long *)0x0;
  uVar47 = (long)local_718 - (long)local_720;
  local_530 = 0;
  if ((long)uVar47 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar47 >> 4)) goto LAB_00673f38;
    plVar17 = operator_new(uVar47);
  }
  local_530 = (long)plVar17 + uVar47;
  local_538 = plVar17;
  if (local_720 != local_718) {
    plVar20 = local_720;
    plVar25 = plVar17;
    do {
      if (plVar25 != (long *)0x0) {
        lVar30 = plVar20[1];
        *plVar25 = *plVar20;
        plVar25[1] = lVar30;
      }
      plVar20 = plVar20 + 2;
      plVar25 = plVar25 + 2;
    } while (plVar20 != local_718);
    local_538 = (long *)((long)plVar17 +
                        ((long)plVar20 - (long)(local_720 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_540 = plVar17;
  FUN_00ffe074(&local_690,auStack_670,auStack_5a0);
  local_630 = (long *)0x0;
  plVar17 = (long *)0x0;
  local_628 = (long *)0x0;
  uVar47 = (long)local_538 - (long)local_540;
  local_620 = 0;
  if ((long)uVar47 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar47 >> 4)) goto LAB_00673f38;
    plVar17 = operator_new(uVar47);
  }
  local_620 = (long)plVar17 + uVar47;
  local_628 = plVar17;
  if (local_540 != local_538) {
    plVar20 = local_540;
    plVar25 = plVar17;
    do {
      if (plVar25 != (long *)0x0) {
        lVar30 = plVar20[1];
        *plVar25 = *plVar20;
        plVar25[1] = lVar30;
      }
      plVar20 = plVar20 + 2;
      plVar25 = plVar25 + 2;
    } while (plVar20 != local_538);
    local_628 = (long *)((long)plVar17 +
                        ((long)plVar20 - (long)(local_540 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_630 = plVar17;
  FUN_00ffe140(&local_528,auStack_508,8,&local_690);
  local_4c8 = local_630;
  local_4c0 = local_628;
  local_4b8 = local_620;
  if (local_690 != local_688) {
    free(local_688);
  }
  FUN_00ffe074(&local_1e0,auStack_1c0,auStack_438);
  local_180 = (long *)0x0;
  plVar17 = (long *)0x0;
  local_178 = (long *)0x0;
  uVar47 = (long)local_3d0 - (long)local_3d8;
  local_170 = 0;
  if ((long)uVar47 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar47 >> 4)) goto LAB_00673f38;
    plVar17 = operator_new(uVar47);
  }
  local_170 = (long)plVar17 + uVar47;
  local_178 = plVar17;
  if (local_3d8 != local_3d0) {
    plVar20 = local_3d8;
    plVar25 = plVar17;
    do {
      if (plVar25 != (long *)0x0) {
        lVar30 = plVar20[1];
        *plVar25 = *plVar20;
        plVar25[1] = lVar30;
      }
      plVar20 = plVar20 + 2;
      plVar25 = plVar25 + 2;
    } while (plVar20 != local_3d0);
    local_178 = (long *)((long)plVar17 +
                        ((long)plVar20 - (long)(local_3d8 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_180 = plVar17;
  FUN_00ffe074(&local_348,auStack_328,&local_1e0);
  local_2e8 = (long *)0x0;
  plVar17 = (long *)0x0;
  local_2e0 = (long *)0x0;
  uVar47 = (long)local_178 - (long)local_180;
  local_2d8 = 0;
  if ((long)uVar47 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar47 >> 4)) goto LAB_00673f38;
    plVar17 = operator_new(uVar47);
  }
  local_2d8 = (long)plVar17 + uVar47;
  local_2e0 = plVar17;
  if (local_180 != local_178) {
    plVar20 = local_180;
    plVar25 = plVar17;
    do {
      if (plVar25 != (long *)0x0) {
        lVar30 = plVar20[1];
        *plVar25 = *plVar20;
        plVar25[1] = lVar30;
      }
      plVar20 = plVar20 + 2;
      plVar25 = plVar25 + 2;
    } while (plVar20 != local_178);
    local_2e0 = (long *)((long)plVar17 +
                        ((long)plVar20 - (long)(local_180 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_2e8 = plVar17;
  FUN_00ffe140(auStack_168,auStack_148,8,&local_348);
  local_108 = local_2e8;
  local_100 = local_2e0;
  local_f8 = local_2d8;
  if (local_348 != local_340) {
    free(local_340);
  }
  FUN_00ffe074(auStack_2d0,auStack_2b0,&local_528);
  local_270 = (long *)0x0;
  plVar17 = (long *)0x0;
  local_268 = (long *)0x0;
  uVar47 = (long)local_4c0 - (long)local_4c8;
  local_260 = 0;
  if ((long)uVar47 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar47 >> 4)) goto LAB_00673f38;
    plVar17 = operator_new(uVar47);
  }
  local_260 = (long)plVar17 + uVar47;
  local_268 = plVar17;
  if (local_4c8 != local_4c0) {
    plVar20 = local_4c8;
    plVar25 = plVar17;
    do {
      if (plVar25 != (long *)0x0) {
        lVar30 = plVar20[1];
        *plVar25 = *plVar20;
        plVar25[1] = lVar30;
      }
      plVar20 = plVar20 + 2;
      plVar25 = plVar25 + 2;
    } while (plVar20 != local_4c0);
    local_268 = (long *)((long)plVar17 +
                        ((long)plVar20 - (long)(local_4c8 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_270 = plVar17;
  FUN_00ffe074(&local_3c0,auStack_3a0,auStack_2d0);
  local_360 = (long *)0x0;
  plVar17 = (long *)0x0;
  local_358 = (long *)0x0;
  uVar47 = (long)local_268 - (long)local_270;
  local_350 = 0;
  if ((long)uVar47 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar47 >> 4)) goto LAB_00673f38;
    plVar17 = operator_new(uVar47);
  }
  local_350 = (long)plVar17 + uVar47;
  local_358 = plVar17;
  if (local_270 != local_268) {
    plVar20 = local_270;
    plVar25 = plVar17;
    do {
      if (plVar25 != (long *)0x0) {
        lVar30 = plVar20[1];
        *plVar25 = *plVar20;
        plVar25[1] = lVar30;
      }
      plVar20 = plVar20 + 2;
      plVar25 = plVar25 + 2;
    } while (plVar20 != local_268);
    local_358 = (long *)((long)plVar17 +
                        ((long)plVar20 - (long)(local_270 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_360 = plVar17;
  FUN_00ffe140(&local_258,auStack_238,8,&local_3c0);
  local_1f8 = local_360;
  local_1f0 = local_358;
  local_1e8 = local_350;
  if (local_3c0 != local_3b8) {
    free(local_3b8);
  }
  FUN_00ffe074(&local_78,local_58,auStack_168);
  local_18 = (long *)0x0;
  plVar17 = (long *)0x0;
  local_10 = (long *)0x0;
  uVar47 = (long)local_100 - (long)local_108;
  local_8 = 0;
  if ((long)uVar47 >> 4 != 0) {
    if (0xfffffffffffffff < (ulong)((long)uVar47 >> 4)) goto LAB_00673f38;
    plVar17 = operator_new(uVar47);
  }
  local_8 = (long)plVar17 + uVar47;
  local_10 = plVar17;
  if (local_108 != local_100) {
    plVar20 = local_108;
    plVar25 = plVar17;
    do {
      if (plVar25 != (long *)0x0) {
        lVar30 = plVar20[1];
        *plVar25 = *plVar20;
        plVar25[1] = lVar30;
      }
      plVar20 = plVar20 + 2;
      plVar25 = plVar25 + 2;
    } while (plVar20 != local_100);
    local_10 = (long *)((long)plVar17 +
                       ((long)plVar20 - (long)(local_108 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  local_18 = plVar17;
  FUN_00ffe074(&local_f0,local_d0,&local_258);
  local_90 = (long *)0x0;
  local_88 = (long *)0x0;
  uVar47 = (long)local_1f0 - (long)local_1f8;
  local_80 = 0;
  if ((long)uVar47 >> 4 == 0) {
    local_88 = (long *)0x0;
    local_80 = uVar47;
    if (local_1f8 == local_1f0) {
LAB_00673428:
      plVar17 = local_88;
      goto LAB_00671fa4;
    }
  }
  else {
    if (0xfffffffffffffff < (ulong)((long)uVar47 >> 4)) {
LAB_00673f38:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_88 = operator_new(uVar47);
    local_80 = (long)local_88 + uVar47;
    if (local_1f8 == local_1f0) goto LAB_00673428;
  }
  plVar20 = local_88;
  plVar17 = local_1f8;
  do {
    if (plVar20 != (long *)0x0) {
      lVar30 = plVar17[1];
      *plVar20 = *plVar17;
      plVar20[1] = lVar30;
    }
    plVar17 = plVar17 + 2;
    plVar20 = plVar20 + 2;
  } while (plVar17 != local_1f0);
  plVar17 = (long *)((long)local_88 +
                    ((long)plVar17 - (long)(local_1f8 + 2) & 0xfffffffffffffff0U) + 0x10);
LAB_00671fa4:
  local_90 = local_88;
  local_88 = plVar17;
LAB_00671fac:
  plVar17 = local_10;
  plVar20 = local_18;
  do {
    if ((long)local_88 - (long)local_90 >> 4 == (long)plVar17 - (long)plVar20 >> 4) {
      if (plVar20 == plVar17) {
        if (local_90 != (long *)0x0) {
LAB_006720c4:
          operator_delete(local_90);
        }
        if (local_f0 != local_e8) {
          free(local_e8);
        }
        if (local_18 != (long *)0x0) {
          operator_delete(local_18);
        }
        if ((long *******)local_78 != local_70) {
          free(local_70);
        }
        if (local_1f8 != (long *)0x0) {
          operator_delete(local_1f8);
        }
        if (local_258 != local_250) {
          free(local_250);
        }
        FUN_0067018c(auStack_2d0);
        FUN_0067018c(auStack_168);
        if (local_180 != (long *)0x0) {
          operator_delete(local_180);
        }
        if (local_1e0 != local_1d8) {
          free(local_1d8);
        }
        if (local_4c8 != (long *)0x0) {
          operator_delete(local_4c8);
        }
        if (local_528 != local_520) {
          free(local_520);
        }
        FUN_0067018c(auStack_5a0);
        FUN_0067018c(auStack_438);
        FUN_0067018c(auStack_4b0);
        if (local_720 != (long *)0x0) {
          operator_delete(local_720);
        }
        if (local_780 != local_778) {
          free(local_778);
        }
        FUN_0067018c(&local_708);
        plVar17 = local_7d8;
        if (local_7d0 == local_7d8) goto LAB_006728dc;
        plVar20 = local_7d0;
        goto LAB_006721f0;
      }
      if ((*plVar20 != *local_90) || (plVar20[1] != local_90[1])) goto LAB_00671fb8;
      plVar25 = plVar20;
      plVar27 = local_90;
      do {
        plVar3 = plVar25 + 2;
        if (plVar3 == plVar17) goto LAB_006720c4;
        if (*plVar3 != plVar27[2]) goto LAB_00671fb8;
        plVar1 = plVar25 + 3;
        plVar2 = plVar27 + 3;
        plVar25 = plVar3;
        plVar27 = plVar27 + 2;
      } while (*plVar1 == *plVar2);
      if (local_7d0 == local_7c8) goto LAB_00672088;
LAB_00671fc8:
      plVar25 = plVar17 + -2;
      plVar27 = plVar17;
      plVar17 = plVar20;
      if (local_7d0 != (long *)0x0) {
        *local_7d0 = *plVar25;
        plVar27 = local_10;
        plVar17 = local_18;
      }
      local_10 = plVar27 + -2;
      local_7d0 = local_7d0 + 1;
      if (local_10 != plVar17) goto LAB_006720ac;
    }
    else {
LAB_00671fb8:
      if (local_7d0 != local_7c8) goto LAB_00671fc8;
LAB_00672088:
      FUN_00604f24(&local_7d8,plVar17 + -2);
      local_10 = local_10 + -2;
      plVar17 = local_18;
      if (local_10 != local_18) goto LAB_006720ac;
    }
    plVar20 = plVar17;
  } while( true );
code_r0x0067245c:
  FUN_00a5f49c(puVar21,uVar51,puVar50);
  puVar50 = puVar50 + 8;
  goto joined_r0x00672324;
LAB_006720ac:
  FUN_00671224(&local_78);
  goto LAB_00671fac;
LAB_006721f0:
  do {
    uVar47 = plVar20[-1];
    uVar46 = (uint)uVar47;
    if (local_7e0 == 0) {
LAB_00673880:
      FUN_00670f88(&local_7f0,local_7e0 * 2);
      if (local_7e0 == 0) {
LAB_0067336c:
        local_7e8 = local_7e8 + 1;
                    /* WARNING: Does not return */
        pcVar11 = (code *)SoftwareBreakpoint(1000,0x673384);
        (*pcVar11)();
      }
      uVar19 = (ulong)((uVar46 >> 9 ^ uVar46 >> 4) & local_7e0 - 1);
      puVar21 = local_7f0 + uVar19 * 2;
      uVar34 = local_7f0[uVar19 * 2];
      if ((uVar47 == uVar34) || (uVar34 == 0xfffffffffffffff8)) {
LAB_006738d8:
        puVar45 = puVar21;
        iVar33 = local_7e8 + 1;
      }
      else {
        iVar33 = 1;
        puVar45 = (ulong *)0x0;
        do {
          if ((puVar45 == (ulong *)0x0) && (uVar34 == 0xfffffffffffffff0)) {
            puVar45 = puVar21;
          }
          uVar19 = (ulong)((int)uVar19 + iVar33 & local_7e0 - 1);
          iVar33 = iVar33 + 1;
          puVar21 = local_7f0 + uVar19 * 2;
          uVar34 = local_7f0[uVar19 * 2];
          if (uVar47 == uVar34) goto LAB_006738d8;
        } while (uVar34 != 0xfffffffffffffff8);
        if (puVar45 == (ulong *)0x0) goto LAB_006738d8;
        iVar33 = local_7e8 + 1;
      }
LAB_006736d4:
      if (*puVar45 != 0xfffffffffffffff8) {
        local_7e4 = local_7e4 + -1;
      }
      *puVar45 = uVar47;
      puVar45[1] = 0;
      local_8c0 = 0;
      local_7e8 = iVar33;
    }
    else {
      uVar32 = uVar46 >> 9 ^ uVar46 >> 4;
      uVar34 = (ulong)(uVar32 & local_7e0 - 1);
      puVar21 = local_7f0 + uVar34 * 2;
      uVar19 = local_7f0[uVar34 * 2];
      if (uVar47 != uVar19) {
        if (uVar19 == 0xfffffffffffffff8) {
LAB_006736a0:
          puVar45 = puVar21;
        }
        else {
          iVar33 = 1;
          puVar45 = (ulong *)0x0;
          do {
            if ((puVar45 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
              puVar45 = puVar21;
            }
            uVar34 = (ulong)((int)uVar34 + iVar33 & local_7e0 - 1);
            iVar33 = iVar33 + 1;
            puVar21 = local_7f0 + uVar34 * 2;
            uVar19 = local_7f0[uVar34 * 2];
            if (uVar47 == uVar19) goto LAB_00672244;
          } while (uVar19 != 0xfffffffffffffff8);
          if (puVar45 == (ulong *)0x0) goto LAB_006736a0;
        }
        iVar33 = local_7e8 + 1;
        if (local_7e0 * 3 <= (uint)(iVar33 * 4)) goto LAB_00673880;
        if (local_7e0 >> 3 < (local_7e0 - local_7e4) - iVar33) goto LAB_006736d4;
        FUN_00670f88(&local_7f0);
        if (local_7e0 != 0) {
          uVar34 = (ulong)(uVar32 & local_7e0 - 1);
          puVar21 = local_7f0 + uVar34 * 2;
          uVar19 = local_7f0[uVar34 * 2];
          if ((uVar47 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
            iVar33 = 1;
            puVar45 = (ulong *)0x0;
            do {
              if ((puVar45 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
                puVar45 = puVar21;
              }
              uVar34 = (ulong)((int)uVar34 + iVar33 & local_7e0 - 1);
              iVar33 = iVar33 + 1;
              puVar21 = local_7f0 + uVar34 * 2;
              uVar19 = local_7f0[uVar34 * 2];
              if (uVar47 == uVar19) goto LAB_006738d8;
            } while (uVar19 != 0xfffffffffffffff8);
            if (puVar45 != (ulong *)0x0) {
              iVar33 = local_7e8 + 1;
              goto LAB_006736d4;
            }
          }
          goto LAB_006738d8;
        }
        goto LAB_0067336c;
      }
LAB_00672244:
      local_8c0 = puVar21[1];
    }
    for (lVar30 = *(long *)(uVar47 + 0x20); lVar30 != uVar47 + 0x18; lVar30 = *(long *)(lVar30 + 8))
    {
      cVar13 = (**(code **)(*param_1 + 0xa0))(param_1,lVar30);
      if (cVar13 == '\0') {
        if (*(code **)(*param_1 + 0xa8) == (code *)&LAB_0066e42c) {
LAB_006722b4:
          uVar51 = *(undefined8 *)(local_8c0 + 0x38);
          puVar21 = (ulong *)FUN_00a510d4(uVar51,*(undefined8 *)(lVar30 + 0x18),lVar30 + 0x48,0);
          FUN_00a240d8(local_8c0 + 0x10,puVar21);
          uVar19 = *(ulong *)(local_8c0 + 0x18) & 0xfffffffffffffff8;
          puVar21[1] = local_8c0 + 0x18;
          *puVar21 = *puVar21 & 7 | uVar19;
          *(ulong **)(uVar19 + 8) = puVar21;
          *(ulong *)(local_8c0 + 0x18) = (ulong)puVar21 | *(ulong *)(local_8c0 + 0x18) & 7;
          puVar5 = *(uint **)(lVar30 + 0x28) + (ulong)*(uint *)(lVar30 + 0x30) * 8;
          puVar50 = *(uint **)(lVar30 + 0x28);
joined_r0x00672324:
          if (puVar50 != puVar5) {
            do {
              if ((char)*puVar50 == '\x04') {
                uVar19 = *(ulong *)(puVar50 + 4);
                if (local_7e0 == 0) {
LAB_00673350:
                  FUN_00670f88(&local_7f0,local_7e0 * 2);
                  if (local_7e0 == 0) goto LAB_0067336c;
                  uVar34 = (ulong)(((uint)(uVar19 >> 4) & 0xfffffff ^ (uint)uVar19 >> 9) &
                                  local_7e0 - 1);
                  puVar45 = local_7f0 + uVar34 * 2;
                  uVar28 = local_7f0[uVar34 * 2];
                  if ((uVar19 == uVar28) || (uVar28 == 0xfffffffffffffff8)) {
LAB_0067372c:
                    puVar23 = puVar45;
                    iVar33 = local_7e8 + 1;
                  }
                  else {
                    iVar33 = 1;
                    puVar23 = (ulong *)0x0;
                    do {
                      if ((puVar23 == (ulong *)0x0) && (uVar28 == 0xfffffffffffffff0)) {
                        puVar23 = puVar45;
                      }
                      uVar32 = (int)uVar34 + iVar33;
                      iVar33 = iVar33 + 1;
                      uVar34 = (ulong)(uVar32 & local_7e0 - 1);
                      puVar45 = local_7f0 + uVar34 * 2;
                      uVar28 = local_7f0[uVar34 * 2];
                      if (uVar19 == uVar28) goto LAB_0067372c;
                    } while (uVar28 != 0xfffffffffffffff8);
                    if (puVar23 == (ulong *)0x0) goto LAB_0067372c;
                    iVar33 = local_7e8 + 1;
                  }
LAB_006732e4:
                  if (*puVar23 != 0xfffffffffffffff8) {
                    local_7e4 = local_7e4 + -1;
                  }
                  *puVar23 = uVar19;
                  local_68 = 0;
                  puVar23[1] = 0;
                  local_7e8 = iVar33;
                }
                else {
                  uVar32 = (uint)(uVar19 >> 4) & 0xfffffff ^ (uint)uVar19 >> 9;
                  uVar28 = (ulong)(uVar32 & local_7e0 - 1);
                  puVar45 = local_7f0 + uVar28 * 2;
                  uVar34 = local_7f0[uVar28 * 2];
                  if (uVar19 != uVar34) {
                    if (uVar34 == 0xfffffffffffffff8) {
LAB_006732b4:
                      puVar23 = puVar45;
                    }
                    else {
                      iVar33 = 1;
                      puVar23 = (ulong *)0x0;
                      do {
                        if ((puVar23 == (ulong *)0x0) && (uVar34 == 0xfffffffffffffff0)) {
                          puVar23 = puVar45;
                        }
                        uVar10 = (int)uVar28 + iVar33;
                        iVar33 = iVar33 + 1;
                        uVar28 = (ulong)(uVar10 & local_7e0 - 1);
                        puVar45 = local_7f0 + uVar28 * 2;
                        uVar34 = local_7f0[uVar28 * 2];
                        if (uVar19 == uVar34) goto LAB_00672698;
                      } while (uVar34 != 0xfffffffffffffff8);
                      if (puVar23 == (ulong *)0x0) goto LAB_006732b4;
                    }
                    iVar33 = local_7e8 + 1;
                    if (local_7e0 * 3 <= (uint)(iVar33 * 4)) goto LAB_00673350;
                    if (local_7e0 >> 3 < (local_7e0 - local_7e4) - iVar33) goto LAB_006732e4;
                    FUN_00670f88(&local_7f0);
                    if (local_7e0 != 0) {
                      uVar28 = (ulong)(uVar32 & local_7e0 - 1);
                      puVar45 = local_7f0 + uVar28 * 2;
                      uVar34 = local_7f0[uVar28 * 2];
                      if ((uVar19 != uVar34) && (uVar34 != 0xfffffffffffffff8)) {
                        iVar33 = 1;
                        puVar23 = (ulong *)0x0;
                        do {
                          if ((puVar23 == (ulong *)0x0) && (uVar34 == 0xfffffffffffffff0)) {
                            puVar23 = puVar45;
                          }
                          uVar32 = (int)uVar28 + iVar33;
                          iVar33 = iVar33 + 1;
                          uVar28 = (ulong)(uVar32 & local_7e0 - 1);
                          puVar45 = local_7f0 + uVar28 * 2;
                          uVar34 = local_7f0[uVar28 * 2];
                          if (uVar19 == uVar34) goto LAB_0067372c;
                        } while (uVar34 != 0xfffffffffffffff8);
                        if (puVar23 != (ulong *)0x0) {
                          iVar33 = local_7e8 + 1;
                          goto LAB_006732e4;
                        }
                      }
                      goto LAB_0067372c;
                    }
                    goto LAB_0067336c;
                  }
LAB_00672698:
                  local_68 = puVar45[1];
                }
                ppppppplVar18 = (long *******)local_78;
                local_78 = (undefined **)CONCAT71(local_78._1_7_,4);
                local_70 = (long *******)0x0;
                local_78._4_4_ = SUB84(ppppppplVar18,4);
                local_78 = (undefined **)
                           (CONCAT44(local_78._4_4_,(uint)local_78) & 0xfffffffffff000ff);
                FUN_00a5f49c(puVar21,uVar51,&local_78);
              }
              else {
                if ((char)*puVar50 != '\0') goto code_r0x0067245c;
                uVar14 = FUN_00670d7c(param_1,puVar50[1]);
                bVar8 = *(byte *)((long)puVar50 + 3);
                uVar32 = 6;
                if ((bVar8 & 1) == 0) {
                  uVar32 = 4;
                }
                uVar10 = (bVar8 & 1) << 1;
                if ((bVar8 & 2) != 0) {
                  uVar10 = uVar32;
                }
                uVar37 = bVar8 >> 2 & 1;
                uVar32 = uVar10 | 8;
                if ((uVar37 & (bVar8 & 1 ^ 1)) == 0) {
                  uVar32 = uVar10;
                }
                uVar10 = uVar32 | 0x10;
                if ((uVar37 & bVar8) == 0) {
                  uVar10 = uVar32;
                }
                uVar32 = uVar10 | 0x20;
                if ((bVar8 & 0x10) == 0) {
                  uVar32 = uVar10;
                }
                uVar10 = uVar32 | bVar8 & 0x40 | bVar8 & 0xffffff80;
                uVar32 = uVar10 | 0x100;
                if ((bVar8 & 0x20) == 0) {
                  uVar32 = uVar10;
                }
                local_70 = (long *******)0x0;
                local_78._0_4_ =
                     (int)CONCAT41(uVar14,(byte)(uVar32 >> 1) & 1 | (byte)((uVar32 >> 2 & 1) << 1) |
                                          (byte)((uVar32 >> 4 & 1 | uVar32 >> 3 & 1) << 2) |
                                          (byte)((uVar32 >> 5 & 1) << 4) |
                                          (byte)((uVar32 >> 8) << 5) |
                                          (byte)((uVar32 >> 6 & 1) << 6) |
                                          (byte)((uVar32 >> 7 & 1) << 7)) << 0x18;
                local_68 = 0;
                local_60 = 0;
                local_78 = (undefined **)
                           CONCAT44(uVar14,(uint)local_78 | (*puVar50 >> 8 & 0xfff) << 8);
                FUN_00a5f49c(puVar21,uVar51,&local_78);
              }
              puVar50 = puVar50 + 8;
              if (puVar5 == puVar50) break;
            } while( true );
          }
          puVar45 = (ulong *)(lVar30 + 0x40);
          *(ushort *)((long)puVar21 + 0x36) =
               *(ushort *)((long)puVar21 + 0x36) & 0x1ff3 | *(ushort *)(lVar30 + 0x36) & 0xe000 |
               *(ushort *)((long)puVar21 + 0x36) & 0xc;
          local_78 = *(undefined ***)(lVar30 + 0x40);
          if (((ulong)local_78 & 0xfffffffffffffff8) != 0) {
            if ((*(ulong *)(lVar30 + 0x40) & 7) != 0) {
              local_78 = (undefined **)*puVar45;
              if (((uint)local_78 & 7) == 3) {
                local_78 = (undefined **)*puVar45;
                piVar7 = (int *)((ulong)local_78 & 0xfffffffffffffff8);
                if (piVar7 != (int *)0x0) {
                  puVar45 = (ulong *)(piVar7 + 2);
                  lVar49 = (long)*piVar7 << 3;
                  goto LAB_006724f0;
                }
              }
              goto LAB_0067226c;
            }
            local_78 = (undefined **)*puVar45;
            if (((ulong)local_78 & 7) == 0) {
              local_78 = (undefined **)*puVar45;
              uVar19 = (ulong)local_78 & 0xfffffffffffffff8;
            }
            else {
              uVar19 = 0;
            }
            *(ulong *)(lVar30 + 0x40) = uVar19;
            lVar49 = 8;
LAB_006724f0:
            puVar23 = (ulong *)((long)puVar45 + lVar49);
            do {
              if (puVar23 == puVar45) break;
              puVar40 = (ulong *)*puVar45;
              uVar19 = *puVar40;
              if (((uint)uVar19 >> 2 & 1) == 0) {
                local_840 = (long *******)(uVar19 & 0xfffffffffffffff8);
                ppppppplStack_838 = (long *******)puVar40[1];
                if (local_840 == (long *******)0x0) goto LAB_006725e8;
                local_e8 = ppppppplStack_838;
                local_f0 = local_840;
                local_e0._0_4_ = (int)(local_e0 >> 8) << 8;
                pppppplVar22 = *local_840;
                if (*(char *)(pppppplVar22 + 1) == '\x10') {
                  pppppplVar22 = (long ******)*pppppplVar22[2];
                }
                local_e0 = CONCAT44(*(uint *)(pppppplVar22 + 1) >> 8,(uint)local_e0);
                local_78 = (undefined **)puVar40[5];
                local_70 = (long *******)puVar40[6];
                local_68 = puVar40[7];
                local_830 = local_e0;
                uVar51 = FUN_00a514c8(lVar26,&local_840,(short)puVar40[4],puVar40[3],
                                      (uint)(1 << (ulong)(*(ushort *)((long)puVar40 + 0x22) & 0x1f))
                                      >> 1,&local_78,*(undefined8 *)(*puVar45 + 0x40),1,0,0);
              }
              else {
                uVar19 = uVar19 & 0xfffffffffffffff8;
                uVar51 = *(undefined8 *)(lVar26 + 0x178);
                if (uVar19 == 0) {
switchD_006726dc_default:
                  ppppppplStack_838 = (long *******)puVar40[1];
LAB_006725e8:
                  uVar14 = 0;
                  local_f0 = (long *******)((long)&uRam0000000000000000 + 4);
                  local_e8 = ppppppplStack_838;
                  local_e0._0_4_ = (uint)local_e0 & 0xffffff00;
                }
                else {
                  switch(*(undefined4 *)(uVar19 + 8)) {
                  case 0:
                    uVar19 = FUN_00abbccc();
                    local_f0 = (long *******)(uVar19 | 4);
                    puVar40 = (ulong *)*puVar45;
                    break;
                  case 1:
                    uVar19 = FUN_00abbcd4();
                    local_f0 = (long *******)(uVar19 | 4);
                    puVar40 = (ulong *)*puVar45;
                    break;
                  case 2:
                    uVar19 = FUN_00abbce4();
                    local_f0 = (long *******)(uVar19 | 4);
                    puVar40 = (ulong *)*puVar45;
                    break;
                  case 3:
                    uVar19 = FUN_00abbcdc();
                    local_f0 = (long *******)(uVar19 | 4);
                    puVar40 = (ulong *)*puVar45;
                    break;
                  case 4:
                    uVar19 = FUN_00abce58(uVar51,*(undefined4 *)(uVar19 + 0x10));
                    local_f0 = (long *******)(uVar19 | 4);
                    puVar40 = (ulong *)*puVar45;
                    break;
                  case 5:
                    uVar19 = FUN_00abbcec(uVar51,*(undefined8 *)(uVar19 + 0x10));
                    local_f0 = (long *******)(uVar19 | 4);
                    puVar40 = (ulong *)*puVar45;
                    break;
                  case 6:
                  case 7:
                    uVar19 = FUN_00abca00(uVar51,*(undefined8 *)(uVar19 + 0x10));
                    puVar40 = (ulong *)*puVar45;
                    local_e8 = (long *******)puVar40[1];
                    local_f0 = (long *******)(uVar19 | 4);
                    goto joined_r0x00672728;
                  case 8:
                    uVar19 = FUN_00abcba8();
                    local_f0 = (long *******)(uVar19 | 4);
                    puVar40 = (ulong *)*puVar45;
                    break;
                  case 9:
                    uVar19 = FUN_00abcbb0(uVar51);
                    local_f0 = (long *******)(uVar19 | 4);
                    puVar40 = (ulong *)*puVar45;
                    break;
                  default:
                    goto switchD_006726dc_default;
                  }
                  local_e8 = (long *******)puVar40[1];
joined_r0x00672728:
                  local_e0._0_4_ = (uint)local_e0 & 0xffffff00;
                  if (uVar19 == 0) {
                    uVar14 = 0;
                  }
                  else {
                    uVar14 = *(undefined4 *)(uVar19 + 0xc);
                  }
                }
                local_e0 = CONCAT44(uVar14,(uint)local_e0);
                local_78 = (undefined **)puVar40[5];
                local_70 = (long *******)puVar40[6];
                local_68 = puVar40[7];
                local_830 = local_e0;
                local_840 = local_f0;
                ppppppplStack_838 = local_e8;
                uVar51 = FUN_00a514c8(lVar26,&local_840,(short)puVar40[4],puVar40[3],
                                      (uint)(1 << (ulong)(*(ushort *)((long)puVar40 + 0x22) & 0x1f))
                                      >> 1,&local_78,*(undefined8 *)(*puVar45 + 0x40),1,0,0);
              }
              puVar45 = puVar45 + 1;
              FUN_00a5922c(puVar21,lVar26,uVar51);
            } while( true );
          }
          goto LAB_0067226c;
        }
        cVar13 = (**(code **)(*param_1 + 0xa8))(param_1,lVar30,local_8c0,local_8c0 + 0x18);
        if (cVar13 == '\0') goto LAB_006722b4;
        puVar21 = (ulong *)(*(ulong *)(local_8c0 + 0x18) & 0xfffffffffffffff8);
        if ((puVar21 == (ulong *)0x0) || (((uint)*puVar21 >> 2 & 1) == 0)) {
          uVar9 = *(ushort *)((long)puVar21 + 0x36);
          while ((uVar9 >> 2 & 1) != 0) {
            puVar21 = (ulong *)(*puVar21 & 0xfffffffffffffff8);
            uVar9 = *(ushort *)((long)puVar21 + 0x36);
          }
        }
      }
LAB_0067226c:
    }
    puVar45 = *(ulong **)(uVar47 + 0x60);
    puVar21 = *(ulong **)(uVar47 + 0x58);
    uVar46 = uVar46 >> 9 ^ uVar46 >> 4;
    if (puVar21 != puVar45) {
      do {
        puVar23 = local_7f0;
        uVar34 = (ulong)local_7e0;
        uVar19 = *puVar21;
        uVar32 = (uint)uVar19;
        if (local_7e0 == 0) {
LAB_00672d08:
          uVar10 = local_7e0 * 2 - 1;
          uVar10 = uVar10 | uVar10 >> 1;
          uVar10 = uVar10 | uVar10 >> 2;
          uVar10 = uVar10 | uVar10 >> 4;
          uVar10 = uVar10 | uVar10 >> 8;
          local_7e0 = (uVar10 | uVar10 >> 0x10) + 1;
          if (local_7e0 < 0x40) {
            local_7e0 = 0x40;
          }
          local_7f0 = operator_new((ulong)local_7e0 << 4);
          if (puVar23 == (ulong *)0x0) {
            local_7e8 = 0;
            local_7e4 = 0;
            puVar23 = local_7f0;
            if (local_7f0 != local_7f0 + (ulong)local_7e0 * 2) {
              do {
                if (puVar23 != (ulong *)0x0) {
                  *puVar23 = 0xfffffffffffffff8;
                }
                puVar23 = puVar23 + 2;
              } while (local_7f0 + (ulong)local_7e0 * 2 != puVar23);
              goto LAB_00672fe8;
            }
            iVar33 = 1;
          }
          else {
            local_7e8 = 0;
            local_7e4 = 0;
            for (puVar40 = local_7f0; puVar36 = puVar23, puVar40 != local_7f0 + (ulong)local_7e0 * 2
                ; puVar40 = puVar40 + 2) {
              if (puVar40 != (ulong *)0x0) {
                *puVar40 = 0xfffffffffffffff8;
              }
            }
            for (; puVar36 != puVar23 + uVar34 * 2; puVar36 = puVar36 + 2) {
              uVar28 = *puVar36;
              if ((uVar28 != 0xfffffffffffffff8) && (uVar28 != 0xfffffffffffffff0)) {
                if (local_7e0 == 0) goto LAB_00672df4;
                uVar31 = (ulong)(((uint)(uVar28 >> 4) & 0xfffffff ^ (uint)uVar28 >> 9) &
                                local_7e0 - 1);
                puVar40 = local_7f0 + uVar31 * 2;
                uVar35 = local_7f0[uVar31 * 2];
                if ((uVar28 != uVar35) && (uVar35 != 0xfffffffffffffff8)) {
                  iVar33 = 1;
                  puVar41 = (ulong *)0x0;
                  do {
                    if ((puVar41 == (ulong *)0x0) && (uVar35 == 0xfffffffffffffff0)) {
                      puVar41 = puVar40;
                    }
                    uVar10 = (int)uVar31 + iVar33;
                    iVar33 = iVar33 + 1;
                    uVar31 = (ulong)(uVar10 & local_7e0 - 1);
                    puVar40 = local_7f0 + uVar31 * 2;
                    uVar35 = local_7f0[uVar31 * 2];
                    if (uVar28 == uVar35) goto LAB_00672db0;
                  } while (uVar35 != 0xfffffffffffffff8);
                  if (puVar41 != (ulong *)0x0) {
                    puVar40 = puVar41;
                  }
                }
LAB_00672db0:
                *puVar40 = uVar28;
                puVar40[1] = puVar36[1];
                local_7e8 = local_7e8 + 1;
              }
            }
            operator_delete(puVar23);
LAB_00672fe8:
            iVar33 = local_7e8 + 1;
          }
          if (local_7e0 == 0) {
LAB_00673060:
                    /* WARNING: Does not return */
            pcVar11 = (code *)SoftwareBreakpoint(1000,0x673070);
            local_7e8 = iVar33;
            (*pcVar11)();
          }
          uVar34 = (ulong)(uVar46 & local_7e0 - 1);
          puVar40 = local_7f0 + uVar34 * 2;
          uVar28 = local_7f0[uVar34 * 2];
          if ((uVar47 != uVar28) && (uVar28 != 0xfffffffffffffff8)) {
            iVar39 = 1;
            puVar23 = (ulong *)0x0;
            do {
              if ((puVar23 == (ulong *)0x0) && (uVar28 == 0xfffffffffffffff0)) {
                puVar23 = puVar40;
              }
              uVar10 = (int)uVar34 + iVar39;
              iVar39 = iVar39 + 1;
              uVar34 = (ulong)(uVar10 & local_7e0 - 1);
              puVar40 = local_7f0 + uVar34 * 2;
              uVar28 = local_7f0[uVar34 * 2];
              if (uVar47 == uVar28) goto LAB_00672b74;
            } while (uVar28 != 0xfffffffffffffff8);
LAB_006731e4:
            if (puVar23 != (ulong *)0x0) {
              puVar40 = puVar23;
            }
          }
LAB_00672b74:
          if (*puVar40 != 0xfffffffffffffff8) {
            local_7e4 = local_7e4 + -1;
          }
          *puVar40 = uVar47;
          uVar28 = 0;
          puVar40[1] = 0;
          uVar34 = (ulong)local_7e0;
          local_7e8 = iVar33;
          if (local_7e0 != 0) {
            uVar10 = local_7e0 - 1;
            goto LAB_0067281c;
          }
LAB_00672ba8:
          puVar23 = local_7f0;
          uVar10 = (int)uVar34 * 2 - 1;
          uVar10 = uVar10 | uVar10 >> 1;
          uVar10 = uVar10 | uVar10 >> 2;
          uVar10 = uVar10 | uVar10 >> 4;
          uVar10 = uVar10 | uVar10 >> 8;
          local_7e0 = (uVar10 | uVar10 >> 0x10) + 1;
          if (local_7e0 < 0x40) {
            local_7e0 = 0x40;
          }
          local_7f0 = operator_new((ulong)local_7e0 << 4);
          if (puVar23 == (ulong *)0x0) {
            local_7e8 = 0;
            local_7e4 = 0;
            puVar23 = local_7f0;
            if (local_7f0 != local_7f0 + (ulong)local_7e0 * 2) {
              do {
                if (puVar23 != (ulong *)0x0) {
                  *puVar23 = 0xfffffffffffffff8;
                }
                puVar23 = puVar23 + 2;
              } while (local_7f0 + (ulong)local_7e0 * 2 != puVar23);
              goto LAB_00673078;
            }
            local_7e8 = 1;
          }
          else {
            local_7e8 = 0;
            local_7e4 = 0;
            puVar40 = local_7f0;
            while( true ) {
              puVar36 = puVar23;
              uVar51 = uRam0000000000000000;
              if (puVar40 == local_7f0 + (ulong)local_7e0 * 2) break;
              if (puVar40 != (ulong *)0x0) {
                *puVar40 = 0xfffffffffffffff8;
              }
              puVar40 = puVar40 + 2;
            }
            for (; puVar36 != puVar23 + uVar34 * 2; puVar36 = puVar36 + 2) {
              uRam0000000000000000 = *puVar36;
              if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                 (uRam0000000000000000 != 0xfffffffffffffff0)) {
                if (local_7e0 == 0) {
                    /* WARNING: Does not return */
                  pcVar11 = (code *)SoftwareBreakpoint(1000,0x672ca0);
                  (*pcVar11)();
                }
                uVar31 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                 (uint)uRam0000000000000000 >> 9) & local_7e0 - 1);
                puVar40 = local_7f0 + uVar31 * 2;
                uVar35 = local_7f0[uVar31 * 2];
                if ((uRam0000000000000000 != uVar35) && (uVar35 != 0xfffffffffffffff8)) {
                  iVar33 = 1;
                  puVar41 = (ulong *)0x0;
                  do {
                    if ((puVar41 == (ulong *)0x0) && (uVar35 == 0xfffffffffffffff0)) {
                      puVar41 = puVar40;
                    }
                    uVar10 = (int)uVar31 + iVar33;
                    iVar33 = iVar33 + 1;
                    uVar31 = (ulong)(uVar10 & local_7e0 - 1);
                    puVar40 = local_7f0 + uVar31 * 2;
                    uVar35 = local_7f0[uVar31 * 2];
                    if (uRam0000000000000000 == uVar35) goto LAB_00672c50;
                  } while (uVar35 != 0xfffffffffffffff8);
                  if (puVar41 != (ulong *)0x0) {
                    puVar40 = puVar41;
                  }
                }
LAB_00672c50:
                *puVar40 = uRam0000000000000000;
                uRam0000000000000000 = uVar51;
                puVar40[1] = puVar36[1];
                local_7e8 = local_7e8 + 1;
                uVar51 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar51;
              uVar51 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar51;
            operator_delete(puVar23);
LAB_00673078:
            local_7e8 = local_7e8 + 1;
          }
          if (local_7e0 == 0) {
LAB_006730f8:
                    /* WARNING: Does not return */
            pcVar11 = (code *)SoftwareBreakpoint(1000,0x673108);
            (*pcVar11)();
          }
          uVar34 = (ulong)(local_7e0 - 1 & (uVar32 >> 4 ^ uVar32 >> 9));
          puVar23 = local_7f0 + uVar34 * 2;
          uVar31 = local_7f0[uVar34 * 2];
          iVar33 = local_7e8;
          if ((uVar19 != uVar31) && (uVar31 != 0xfffffffffffffff8)) {
            iVar39 = 1;
            puVar40 = (ulong *)0x0;
            do {
              if ((puVar40 == (ulong *)0x0) && (uVar31 == 0xfffffffffffffff0)) {
                puVar40 = puVar23;
              }
              uVar32 = (int)uVar34 + iVar39;
              iVar39 = iVar39 + 1;
              uVar34 = (ulong)(uVar32 & local_7e0 - 1);
              puVar23 = local_7f0 + uVar34 * 2;
              uVar31 = local_7f0[uVar34 * 2];
              if (uVar19 == uVar31) goto LAB_00672b10;
            } while (uVar31 != 0xfffffffffffffff8);
LAB_00673274:
            if (puVar40 != (ulong *)0x0) {
              puVar23 = puVar40;
            }
            iVar33 = local_7e8;
          }
LAB_00672b10:
          local_7e8 = iVar33;
          if (*puVar23 != 0xfffffffffffffff8) {
            local_7e4 = local_7e4 + -1;
          }
          *puVar23 = uVar19;
          uVar19 = 0;
          puVar23[1] = 0;
        }
        else {
          uVar10 = local_7e0 - 1;
          uVar31 = (ulong)(uVar46 & uVar10);
          puVar40 = local_7f0 + uVar31 * 2;
          uVar28 = local_7f0[uVar31 * 2];
          if (uVar47 != uVar28) {
            if (uVar28 != 0xfffffffffffffff8) {
              iVar33 = 1;
              puVar36 = (ulong *)0x0;
              do {
                if ((puVar36 == (ulong *)0x0) && (uVar28 == 0xfffffffffffffff0)) {
                  puVar36 = puVar40;
                }
                uVar37 = (int)uVar31 + iVar33;
                iVar33 = iVar33 + 1;
                uVar31 = (ulong)(uVar37 & uVar10);
                puVar40 = local_7f0 + uVar31 * 2;
                uVar28 = local_7f0[uVar31 * 2];
                if (uVar47 == uVar28) goto LAB_00672818;
              } while (uVar28 != 0xfffffffffffffff8);
              if (puVar36 != (ulong *)0x0) {
                puVar40 = puVar36;
              }
            }
            iVar33 = local_7e8 + 1;
            if (local_7e0 * 3 <= (uint)(iVar33 * 4)) goto LAB_00672d08;
            if ((local_7e0 - local_7e4) - iVar33 <= local_7e0 >> 3) {
              uVar10 = uVar10 | uVar10 >> 1;
              uVar10 = uVar10 | uVar10 >> 2;
              uVar10 = uVar10 | uVar10 >> 4;
              uVar10 = uVar10 | uVar10 >> 8;
              local_7e0 = (uVar10 | uVar10 >> 0x10) + 1;
              if (local_7e0 < 0x40) {
                local_7e0 = 0x40;
              }
              local_7f0 = operator_new((ulong)local_7e0 << 4);
              local_7e8 = 0;
              local_7e4 = 0;
              if (puVar23 == (ulong *)0x0) {
                puVar23 = local_7f0;
                if (local_7f0 != local_7f0 + (ulong)local_7e0 * 2) {
                  do {
                    if (puVar23 != (ulong *)0x0) {
                      *puVar23 = 0xfffffffffffffff8;
                    }
                    puVar23 = puVar23 + 2;
                  } while (local_7f0 + (ulong)local_7e0 * 2 != puVar23);
                  goto LAB_00673170;
                }
                iVar33 = 1;
              }
              else {
                for (puVar40 = local_7f0; puVar36 = puVar23,
                    puVar40 != local_7f0 + (ulong)local_7e0 * 2; puVar40 = puVar40 + 2) {
                  if (puVar40 != (ulong *)0x0) {
                    *puVar40 = 0xfffffffffffffff8;
                  }
                }
                for (; puVar36 != puVar23 + uVar34 * 2; puVar36 = puVar36 + 2) {
                  uVar28 = *puVar36;
                  if ((uVar28 != 0xfffffffffffffff8) && (uVar28 != 0xfffffffffffffff0)) {
                    if (local_7e0 == 0) {
LAB_00672df4:
                      local_7e4 = 0;
                    /* WARNING: Does not return */
                      pcVar11 = (code *)SoftwareBreakpoint(1000,0x672e00);
                      uRam0000000000000000 = uVar28;
                      (*pcVar11)();
                    }
                    uVar31 = (ulong)(((uint)(uVar28 >> 4) & 0xfffffff ^ (uint)uVar28 >> 9) &
                                    local_7e0 - 1);
                    puVar40 = local_7f0 + uVar31 * 2;
                    uVar35 = local_7f0[uVar31 * 2];
                    puVar41 = puVar40;
                    if ((uVar28 != uVar35) && (uVar35 != 0xfffffffffffffff8)) {
                      iVar33 = 1;
                      puVar38 = (ulong *)0x0;
                      do {
                        if ((puVar38 == (ulong *)0x0) && (uVar35 == 0xfffffffffffffff0)) {
                          puVar38 = puVar40;
                        }
                        uVar10 = (int)uVar31 + iVar33;
                        iVar33 = iVar33 + 1;
                        uVar31 = (ulong)(uVar10 & local_7e0 - 1);
                        puVar40 = local_7f0 + uVar31 * 2;
                        uVar35 = local_7f0[uVar31 * 2];
                        puVar41 = puVar40;
                        if (uVar28 == uVar35) goto LAB_00672f98;
                      } while (uVar35 != 0xfffffffffffffff8);
                      puVar41 = puVar38;
                      if (puVar38 == (ulong *)0x0) {
                        puVar41 = puVar40;
                      }
                    }
LAB_00672f98:
                    *puVar41 = uVar28;
                    puVar41[1] = puVar36[1];
                    local_7e8 = local_7e8 + 1;
                  }
                }
                operator_delete(puVar23);
LAB_00673170:
                iVar33 = local_7e8 + 1;
              }
              if (local_7e0 == 0) goto LAB_00673060;
              uVar34 = (ulong)(local_7e0 - 1 & uVar46);
              puVar40 = local_7f0 + uVar34 * 2;
              uVar28 = local_7f0[uVar34 * 2];
              if ((uVar47 == uVar28) || (uVar28 == 0xfffffffffffffff8)) goto LAB_00672b74;
              iVar39 = 1;
              puVar23 = (ulong *)0x0;
              do {
                if ((puVar23 == (ulong *)0x0) && (uVar28 == 0xfffffffffffffff0)) {
                  puVar23 = puVar40;
                }
                uVar10 = (int)uVar34 + iVar39;
                iVar39 = iVar39 + 1;
                uVar34 = (ulong)(uVar10 & local_7e0 - 1);
                puVar40 = local_7f0 + uVar34 * 2;
                uVar28 = local_7f0[uVar34 * 2];
                if (uVar47 == uVar28) goto LAB_00672b74;
              } while (uVar28 != 0xfffffffffffffff8);
              goto LAB_006731e4;
            }
            goto LAB_00672b74;
          }
LAB_00672818:
          uVar28 = puVar40[1];
LAB_0067281c:
          puVar36 = local_7f0;
          uVar37 = (uint)(uVar19 >> 4) & 0xfffffff ^ uVar32 >> 9;
          uVar35 = (ulong)(uVar10 & uVar37);
          puVar23 = local_7f0 + uVar35 * 2;
          uVar31 = local_7f0[uVar35 * 2];
          puVar40 = puVar23;
          if (uVar19 != uVar31) {
            if (uVar31 != 0xfffffffffffffff8) {
              iVar33 = 1;
              puVar23 = (ulong *)0x0;
              do {
                if ((puVar23 == (ulong *)0x0) && (uVar31 == 0xfffffffffffffff0)) {
                  puVar23 = puVar40;
                }
                uVar48 = (int)uVar35 + iVar33;
                iVar33 = iVar33 + 1;
                uVar35 = (ulong)(uVar48 & uVar10);
                puVar40 = local_7f0 + uVar35 * 2;
                uVar31 = local_7f0[uVar35 * 2];
                if (uVar19 == uVar31) goto LAB_0067283c;
              } while (uVar31 != 0xfffffffffffffff8);
              if (puVar23 == (ulong *)0x0) {
                puVar23 = puVar40;
              }
            }
            uVar48 = (uint)uVar34;
            iVar33 = local_7e8 + 1;
            if (uVar48 * 3 <= (uint)(iVar33 * 4)) goto LAB_00672ba8;
            if (uVar48 - (iVar33 + local_7e4) <= uVar48 >> 3) {
              uVar10 = uVar10 | uVar10 >> 1;
              uVar10 = uVar10 | uVar10 >> 2;
              uVar10 = uVar10 | uVar10 >> 4;
              uVar10 = uVar10 | uVar10 >> 8;
              local_7e0 = (uVar10 | uVar10 >> 0x10) + 1;
              if (local_7e0 < 0x40) {
                local_7e0 = 0x40;
              }
              local_7f0 = operator_new((ulong)local_7e0 << 4);
              local_7e8 = 0;
              local_7e4 = 0;
              if (puVar36 == (ulong *)0x0) {
                puVar23 = local_7f0;
                if (local_7f0 == local_7f0 + (ulong)local_7e0 * 2) {
                  local_7e8 = 1;
                }
                else {
                  do {
                    if (puVar23 != (ulong *)0x0) {
                      *puVar23 = 0xfffffffffffffff8;
                    }
                    puVar23 = puVar23 + 2;
                  } while (local_7f0 + (ulong)local_7e0 * 2 != puVar23);
                  local_7e8 = 1;
                }
              }
              else {
                puVar23 = local_7f0;
                while( true ) {
                  puVar40 = puVar36;
                  uVar51 = uRam0000000000000000;
                  if (puVar23 == local_7f0 + (ulong)local_7e0 * 2) break;
                  if (puVar23 != (ulong *)0x0) {
                    *puVar23 = 0xfffffffffffffff8;
                  }
                  puVar23 = puVar23 + 2;
                }
                for (; puVar40 != puVar36 + uVar34 * 2; puVar40 = puVar40 + 2) {
                  uRam0000000000000000 = *puVar40;
                  if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                     (uRam0000000000000000 != 0xfffffffffffffff0)) {
                    if (local_7e0 == 0) {
                    /* WARNING: Does not return */
                      pcVar11 = (code *)SoftwareBreakpoint(1000,0x672ef8);
                      (*pcVar11)();
                    }
                    uVar31 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                     (uint)uRam0000000000000000 >> 9) & local_7e0 - 1);
                    puVar23 = local_7f0 + uVar31 * 2;
                    uVar35 = local_7f0[uVar31 * 2];
                    if ((uRam0000000000000000 != uVar35) && (uVar35 != 0xfffffffffffffff8)) {
                      iVar33 = 1;
                      puVar41 = (ulong *)0x0;
                      do {
                        if ((puVar41 == (ulong *)0x0) && (uVar35 == 0xfffffffffffffff0)) {
                          puVar41 = puVar23;
                        }
                        uVar32 = (int)uVar31 + iVar33;
                        iVar33 = iVar33 + 1;
                        uVar31 = (ulong)(uVar32 & local_7e0 - 1);
                        puVar23 = local_7f0 + uVar31 * 2;
                        uVar35 = local_7f0[uVar31 * 2];
                        if (uRam0000000000000000 == uVar35) goto LAB_00672ea8;
                      } while (uVar35 != 0xfffffffffffffff8);
                      if (puVar41 != (ulong *)0x0) {
                        puVar23 = puVar41;
                      }
                    }
LAB_00672ea8:
                    *puVar23 = uRam0000000000000000;
                    uRam0000000000000000 = uVar51;
                    puVar23[1] = puVar40[1];
                    local_7e8 = local_7e8 + 1;
                    uVar51 = uRam0000000000000000;
                  }
                  uRam0000000000000000 = uVar51;
                  uVar51 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar51;
                operator_delete(puVar36);
                local_7e8 = local_7e8 + 1;
              }
              if (local_7e0 == 0) goto LAB_006730f8;
              uVar34 = (ulong)(local_7e0 - 1 & uVar37);
              puVar23 = local_7f0 + uVar34 * 2;
              uVar31 = local_7f0[uVar34 * 2];
              iVar33 = local_7e8;
              if ((uVar19 == uVar31) || (uVar31 == 0xfffffffffffffff8)) goto LAB_00672b10;
              iVar39 = 1;
              puVar40 = (ulong *)0x0;
              do {
                if ((puVar40 == (ulong *)0x0) && (uVar31 == 0xfffffffffffffff0)) {
                  puVar40 = puVar23;
                }
                uVar32 = (int)uVar34 + iVar39;
                iVar39 = iVar39 + 1;
                uVar34 = (ulong)(uVar32 & local_7e0 - 1);
                puVar23 = local_7f0 + uVar34 * 2;
                uVar31 = local_7f0[uVar34 * 2];
                if (uVar19 == uVar31) goto LAB_00672b10;
              } while (uVar31 != 0xfffffffffffffff8);
              goto LAB_00673274;
            }
            goto LAB_00672b10;
          }
LAB_0067283c:
          uVar19 = puVar40[1];
        }
        puVar21 = puVar21 + 1;
        FUN_00a270f0(uVar28,uVar19,0xffffffff);
      } while (puVar45 != puVar21);
    }
    puVar21 = (ulong *)FUN_00a256f0(uVar47);
    puVar45 = *(ulong **)(uVar47 + 0xa0);
    for (; puVar45 != puVar21; puVar21 = puVar21 + 1) {
      local_78 = (undefined **)*puVar21;
      puVar23 = *(ulong **)(local_8c0 + 0xa0);
      if (puVar23 == *(ulong **)(local_8c0 + 0xa8)) {
        FUN_0066fe54(local_8c0 + 0x98,&local_78);
      }
      else {
        lVar30 = 0;
        if (puVar23 != (ulong *)0x0) {
          *puVar23 = (ulong)local_78;
          lVar30 = *(long *)(local_8c0 + 0xa0);
        }
        *(long *)(local_8c0 + 0xa0) = lVar30 + 8;
      }
    }
    plVar20 = plVar20 + -1;
  } while (plVar17 != plVar20);
LAB_006728dc:
  FUN_007061bc(param_4,lVar16,param_2);
  lVar16 = *(long *)(lVar15 + 0x30);
  if (lVar16 == 0) {
    lVar16 = FUN_005beb5c(lVar15 + 0x78,lVar15);
    *(long *)(lVar15 + 0x30) = lVar16;
  }
  lVar30 = *(long *)(lVar26 + 0x30);
  if (lVar30 == 0) {
    lVar30 = FUN_005beb5c(lVar26 + 0x78,lVar26);
    *(long *)(lVar26 + 0x30) = lVar30;
  }
  this = (_Rb_tree<llvm::Bifrost::SpecialPurposeRegs,llvm::Bifrost::SpecialPurposeRegs,std::_Identity<llvm::Bifrost::SpecialPurposeRegs>,std::less<llvm::Bifrost::SpecialPurposeRegs>,std::allocator<llvm::Bifrost::SpecialPurposeRegs>>
          *)(lVar30 + 0x68);
  *(undefined4 *)(lVar30 + 0x10) = *(undefined4 *)(lVar16 + 0x10);
  *(undefined4 *)(lVar30 + 0x60) = *(undefined4 *)(lVar16 + 0x60);
  *(undefined4 *)(lVar30 + 0x58) = *(undefined4 *)(lVar16 + 0x58);
  *(undefined4 *)(lVar30 + 0x5c) = *(undefined4 *)(lVar16 + 0x5c);
  if (this != (_Rb_tree<llvm::Bifrost::SpecialPurposeRegs,llvm::Bifrost::SpecialPurposeRegs,std::_Identity<llvm::Bifrost::SpecialPurposeRegs>,std::less<llvm::Bifrost::SpecialPurposeRegs>,std::allocator<llvm::Bifrost::SpecialPurposeRegs>>
               *)(lVar16 + 0x68)) {
    std::
    _Rb_tree<llvm::Bifrost::SpecialPurposeRegs,llvm::Bifrost::SpecialPurposeRegs,std::_Identity<llvm::Bifrost::SpecialPurposeRegs>,std::less<llvm::Bifrost::SpecialPurposeRegs>,std::allocator<llvm::Bifrost::SpecialPurposeRegs>>
    ::_M_erase(this,*(_Rb_tree_node **)(lVar30 + 0x78));
    *(undefined8 *)(lVar30 + 0x78) = 0;
    p_Var4 = (_Rb_tree_node *)(lVar30 + 0x70);
    *(_Rb_tree_node **)(lVar30 + 0x80) = p_Var4;
    *(_Rb_tree_node **)(lVar30 + 0x88) = p_Var4;
    *(undefined8 *)(lVar30 + 0x90) = 0;
    if (*(_Rb_tree_node **)(lVar16 + 0x78) != (_Rb_tree_node *)0x0) {
      lVar49 = std::
               _Rb_tree<llvm::Bifrost::SpecialPurposeRegs,llvm::Bifrost::SpecialPurposeRegs,std::_Identity<llvm::Bifrost::SpecialPurposeRegs>,std::less<llvm::Bifrost::SpecialPurposeRegs>,std::allocator<llvm::Bifrost::SpecialPurposeRegs>>
               ::_M_copy(this,*(_Rb_tree_node **)(lVar16 + 0x78),p_Var4);
      *(long *)(lVar30 + 0x78) = lVar49;
      for (lVar29 = lVar49; *(long *)(lVar29 + 0x10) != 0; lVar29 = *(long *)(lVar29 + 0x10)) {
      }
      *(long *)(lVar30 + 0x80) = lVar29;
      for (; *(long *)(lVar49 + 0x18) != 0; lVar49 = *(long *)(lVar49 + 0x18)) {
      }
      *(long *)(lVar30 + 0x88) = lVar49;
      *(undefined8 *)(lVar30 + 0x90) = *(undefined8 *)(lVar16 + 0x90);
    }
  }
  *(undefined1 *)(lVar30 + 0x48) = *(undefined1 *)(lVar16 + 0x48);
  *(undefined4 *)(lVar30 + 0x4c) = *(undefined4 *)(lVar16 + 0x4c);
  *(undefined4 *)(lVar30 + 0x50) = *(undefined4 *)(lVar16 + 0x50);
  *(undefined4 *)(lVar30 + 0x54) = *(undefined4 *)(lVar16 + 0x54);
  FUN_00a81200(*(undefined8 *)(lVar26 + 0x28),lVar26);
  lVar16 = *(long *)(lVar26 + 0x30);
  if (lVar16 == 0) {
    lVar16 = FUN_005beb5c(lVar26 + 0x78,lVar26);
    *(long *)(lVar26 + 0x30) = lVar16;
  }
  __s = (char *)(**(code **)(*param_1 + 0xb0))();
  if (__s == (char *)0x0) {
    uVar14 = 0;
    __n = 0;
  }
  else {
    __n = strlen(__s);
    uVar14 = (undefined4)__n;
  }
  lVar49 = *(long *)(lVar16 + 0x40);
  lVar30 = *(long *)(lVar49 + 0x78);
  if (lVar30 == 0) {
    uVar51 = FUN_0102a4f4(**(undefined8 **)(lVar16 + 0x38),0x50);
    *(undefined8 *)(lVar49 + 0x78) = uVar51;
    lVar30 = *(long *)(*(long *)(lVar16 + 0x40) + 0x78);
  }
  *(undefined4 *)(lVar30 + 0x30) = uVar14;
  __dest = (char *)FUN_0102a4f4(**(undefined8 **)(lVar16 + 0x38),__n);
  strncpy(__dest,__s,__n);
  *(char **)(*(long *)(*(long *)(lVar16 + 0x40) + 0x78) + 0x38) = __dest;
  uVar46 = *(uint *)(lVar15 + 0x170);
  if (*(uint *)(lVar26 + 0x170) < uVar46) {
    uVar47 = *(ulong *)(lVar26 + 0x168);
    lVar16 = lVar26 + 0x160;
    if (uVar47 << 6 < (ulong)uVar46) {
      uVar34 = (ulong)(uVar46 + 0x3f >> 6);
      uVar19 = uVar47 * 2;
      if (uVar47 * 2 < uVar34) {
        uVar19 = uVar34;
      }
      pvVar24 = realloc(*(void **)(lVar26 + 0x160),uVar19 << 3);
      if (pvVar24 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      *(void **)(lVar26 + 0x160) = pvVar24;
      *(ulong *)(lVar26 + 0x168) = uVar19;
      FUN_005f5c54(lVar16,0);
      lVar30 = *(long *)(lVar26 + 0x168) - (uVar47 & 0xffffffff);
      if (lVar30 != 0) {
        memset((void *)(*(long *)(lVar26 + 0x160) + (uVar47 & 0xffffffff) * 8),0,lVar30 * 8);
      }
      uVar32 = *(uint *)(lVar26 + 0x170);
      if (uVar32 < uVar46) goto LAB_00673bc0;
    }
    else {
LAB_00673bc0:
      FUN_005f5c54(lVar16,0);
      uVar32 = *(uint *)(lVar26 + 0x170);
    }
    *(uint *)(lVar26 + 0x170) = uVar46;
    if (uVar46 < uVar32) {
      FUN_005f5c54(lVar16,0);
    }
    uVar46 = *(uint *)(lVar15 + 0x170);
  }
  lVar16 = 0;
  uVar46 = uVar46 + 0x3f >> 6;
  uVar47 = 0;
  if (uVar46 != 0) {
    do {
      uVar47 = uVar47 + 1;
      *(ulong *)(*(long *)(lVar26 + 0x160) + lVar16) =
           *(ulong *)(*(long *)(lVar26 + 0x160) + lVar16) |
           *(ulong *)(*(long *)(lVar15 + 0x160) + lVar16);
      lVar16 = lVar16 + 8;
    } while (uVar46 != uVar47);
  }
  if (local_7d8 != (long *)0x0) {
    operator_delete(local_7d8);
  }
  operator_delete(local_7f0);
  if (local_790 == '\0') goto LAB_00672aa4;
  if (local_798 == 0) {
LAB_00673b9c:
    plVar20 = local_7a8;
  }
  else {
    plVar20 = local_7a8 + (ulong)local_798 * 2;
    plVar17 = local_7a8;
    if (local_7a8 != plVar20) {
      do {
        if (((*plVar17 != -4) && (*plVar17 != -8)) && (plVar17[1] != 0)) {
          FUN_00ef1b74(plVar17 + 1);
        }
        plVar17 = plVar17 + 2;
      } while (plVar20 != plVar17);
      goto LAB_00673b9c;
    }
  }
  operator_delete(plVar20);
LAB_00672aa4:
  if (local_7b0 != 0) {
    puVar6 = local_7c0[0] + (ulong)local_7b0 * 8;
    local_e8 = (long *******)((long)&uRam0000000000000000 + 2);
    local_e0 = 0;
    local_d8 = -8;
    local_f0 = (long *******)&PTR_LAB_0139fd10;
    local_d0[0] = 0;
    local_70 = (long *******)((long)&uRam0000000000000000 + 2);
    local_68 = 0;
    local_60 = -0x10;
    local_78 = &PTR_LAB_0139fd10;
    local_58[0] = 0;
    puVar43 = local_7c0[0];
    if (local_7c0[0] != puVar6) {
      do {
        lVar15 = local_d8;
        if ((puVar43[3] != local_d8) && (lVar15 = local_60, puVar43[3] != local_60)) {
          FUN_0066f890(puVar43 + 5);
          lVar15 = puVar43[3];
        }
        *puVar43 = &PTR_LAB_01395280;
        if ((lVar15 != 0 && lVar15 != -8) && (lVar15 != -0x10)) {
          FUN_00f0f6e0(puVar43 + 1);
        }
        puVar43 = puVar43 + 8;
      } while (puVar6 != puVar43);
    }
    local_78 = &PTR_LAB_01395280;
    FUN_0066f890(&local_70);
    local_f0 = (long *******)&PTR_LAB_01395280;
    FUN_0066f890(&local_e8);
  }
  operator_delete(local_7c0[0]);
  return lVar26;
}

