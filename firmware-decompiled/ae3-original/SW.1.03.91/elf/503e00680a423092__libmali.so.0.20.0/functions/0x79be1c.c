// 功能：功能未能确认；可见对 std::__throw_bad_function_call、std::string::string 的调用。
// rea decompile_all
// name: FUN_0079be1c
// address: 0x79be1c
// body: available
// range: 0x79be1c-0x79e3fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x79e388 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0079e3ec) */

undefined4 FUN_0079be1c(long param_1,undefined8 *param_2)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  size_t sVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  byte bVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  _Rb_tree_node *p_Var9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  code *pcVar12;
  bool bVar13;
  ushort *puVar28;
  ushort *puVar27;
  ushort *puVar26;
  ushort *puVar25;
  ushort *puVar24;
  ushort *puVar23;
  ushort *puVar22;
  ushort *puVar21;
  ushort *puVar20;
  ushort *puVar19;
  ushort *puVar18;
  ushort *puVar17;
  ushort *puVar16;
  ushort *puVar15;
  ushort *puVar14;
  char cVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  undefined8 *puVar35;
  long *plVar36;
  long lVar37;
  undefined8 uVar38;
  void *pvVar39;
  char *pcVar40;
  ulong *puVar41;
  long lVar42;
  div_t dVar43;
  ulong uVar44;
  undefined8 uVar45;
  undefined8 *puVar46;
  int *piVar47;
  long *plVar48;
  long *plVar49;
  undefined2 *puVar50;
  long lVar51;
  undefined8 *puVar52;
  _Rb_tree_node_base *p_Var53;
  long *plVar54;
  undefined8 *puVar55;
  ulong uVar56;
  long lVar57;
  long lVar58;
  ushort *puVar59;
  uint uVar60;
  long lVar61;
  long lVar62;
  undefined8 *puVar63;
  uint uVar64;
  ulong uVar65;
  void *__s1;
  long *plVar66;
  ushort uVar67;
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  long *local_f8;
  int local_e0;
  long local_d8;
  long local_d0;
  undefined4 local_b0;
  int local_ac;
  undefined2 local_a8;
  undefined2 local_a6;
  undefined2 local_a4;
  undefined8 local_a0;
  allocator aaStack_98 [16];
  undefined1 local_88;
  undefined1 local_87;
  undefined8 local_80;
  ulong local_78;
  ulong local_70;
  undefined8 local_68;
  code *local_58;
  code *local_50;
  long *local_48;
  long local_40;
  code *local_38;
  code *local_30;
  undefined8 local_28;
  _Rb_tree_node *local_20;
  _Rb_tree_node_base *local_18;
  _Rb_tree_node_base *local_10;
  long local_8;
  
  puVar35 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar35 == (code *)&LAB_005ce910) {
    puVar55 = (undefined8 *)puVar35[1];
    if (puVar55 == (undefined8 *)puVar35[2]) {
LAB_0079bea0:
                    /* WARNING: Does not return */
      pcVar12 = (code *)SoftwareBreakpoint(1000,0x79beac);
      (*pcVar12)();
    }
    if ((undefined *)*puVar55 != &DAT_013eff40) {
      do {
        puVar55 = puVar55 + 2;
        if ((undefined8 *)puVar35[2] == puVar55) goto LAB_0079bea0;
      } while ((undefined *)*puVar55 != &DAT_013eff40);
    }
    plVar36 = (long *)puVar55[1];
  }
  else {
    plVar36 = (long *)(**(code **)*puVar35)(puVar35,&DAT_013eff40);
  }
  lVar37 = (**(code **)(*plVar36 + 0x60))(plVar36,&DAT_013eff40);
  uVar38 = 0;
  pcVar12 = *(code **)(**(long **)(lVar37 + 0x78) + 0x60);
  if (pcVar12 != (code *)&LAB_0061a36c) {
    uVar38 = (*pcVar12)(*(long **)(lVar37 + 0x78));
  }
  *(undefined8 *)(param_1 + 0x28) = uVar38;
  *(undefined8 **)(param_1 + 0x698) = param_2;
  puVar35 = operator_new(0x18);
  puVar55 = *(undefined8 **)(param_1 + 0x698);
  *puVar35 = puVar55;
  uVar38 = FUN_00ed90f4(*puVar55);
  puVar35[1] = uVar38;
  local_38 = (code *)CONCAT62(local_38._2_6_,0x100);
  local_48 = (long *)0x11ad788;
  local_38 = (code *)CONCAT71(local_38._1_7_,3);
  lVar37 = FUN_00efdacc(puVar55,(_Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                                 *)&local_48);
  if (lVar37 == 0) {
    uVar38 = 0;
  }
  else {
    lVar37 = FUN_00ef12dc(lVar37,0);
    uVar38 = *(undefined8 *)(*(long *)(lVar37 + (ulong)*(uint *)(lVar37 + 8) * -8) + 0x10);
  }
  puVar35[2] = uVar38;
  pvVar39 = *(void **)(param_1 + 0x30);
  *(undefined8 **)(param_1 + 0x30) = puVar35;
  if (pvVar39 != (void *)0x0) {
    operator_delete(pvVar39);
  }
  *(undefined8 *)(param_1 + 0x6b0) = *(undefined8 *)(param_1 + 0x6a8);
  local_38 = (code *)CONCAT62(local_38._2_6_,0x100);
  local_48 = (long *)0x11cebb8;
  local_38 = (code *)CONCAT71(local_38._1_7_,3);
  uVar38 = FUN_00efdacc(param_2,(_Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                                 *)&local_48);
  local_38 = (code *)CONCAT62(local_38._2_6_,0x100);
  local_48 = (long *)0x11cebb8;
  local_38 = (code *)CONCAT71(local_38._1_7_,3);
  lVar37 = FUN_00efdacc(param_2,(_Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                                 *)&local_48);
  if (lVar37 != 0) {
    iVar30 = FUN_00ef12d0();
    if (iVar30 != 0) {
      iVar34 = 0;
      do {
        while( true ) {
          pcVar40 = (char *)FUN_00ef12dc(uVar38,iVar34);
          local_48 = (long *)pcVar40;
          FUN_007101e8();
          lVar37 = FUN_007101d4(pcVar40);
          if (*(int *)(*(long *)(lVar37 + 0xb0) + 8) == 100) break;
LAB_0079bfd4:
          iVar34 = iVar34 + 1;
          if (iVar34 == iVar30) goto LAB_0079c0c0;
        }
        if (*(char *)(*(long *)(param_1 + 0x28) + 0x48) != '\0') {
          puVar41 = (ulong *)(*(ulong *)((long)local_48 + 0x10) & 0xfffffffffffffff8);
          if (((uint)*(ulong *)((long)local_48 + 0x10) >> 2 & 1) != 0) {
            puVar41 = (ulong *)*puVar41;
          }
          lVar37 = FUN_00ef5ed8(puVar41);
          for (lVar37 = *(long *)(lVar37 + 8); lVar37 != 0; lVar37 = *(long *)(lVar37 + 8)) {
            lVar42 = FUN_00f0b6b8(lVar37);
            if (((((*(char *)(lVar42 + 0x10) == 'O') &&
                  (lVar42 = *(long *)(lVar42 + -0x18), lVar42 != 0)) &&
                 (*(char *)(lVar42 + 0x10) == '\0')) && ((*(byte *)(lVar42 + 0x21) >> 5 & 1) != 0))
               && ((*(int *)(lVar42 + 0x24) != 0x56d || (cVar29 = FUN_00793fe4(), cVar29 == '\0'))))
            goto LAB_0079c08c;
          }
          goto LAB_0079bfd4;
        }
LAB_0079c08c:
        puVar35 = *(undefined8 **)(param_1 + 0x6b0);
        if (puVar35 == *(undefined8 **)(param_1 + 0x6b8)) {
          FUN_0079a3b8(param_1 + 0x6a8,
                       (_Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                        *)&local_48);
          goto LAB_0079bfd4;
        }
        lVar37 = 0;
        if (puVar35 != (undefined8 *)0x0) {
          *puVar35 = local_48;
          lVar37 = *(long *)(param_1 + 0x6b0);
        }
        iVar34 = iVar34 + 1;
        *(long *)(param_1 + 0x6b0) = lVar37 + 8;
      } while (iVar34 != iVar30);
    }
  }
LAB_0079c0c0:
  *(undefined8 *)(param_1 + 0x6a0) = *param_2;
  uVar38 = FUN_00f04f3c();
  *(undefined8 *)(param_1 + 0x6c0) = uVar38;
  uVar38 = FUN_00f04f48(*(undefined8 *)(param_1 + 0x6a0));
  *(undefined8 *)(param_1 + 0x6c8) = uVar38;
  lVar37 = *(long *)(param_1 + 0x30);
  if ((*(long *)(lVar37 + 0x10) == 0) ||
     (lVar42 = *(long *)(*(long *)(lVar37 + 0x10) + 0x58), lVar42 == 0)) {
    *(undefined1 *)(param_1 + 0x3c) = 0;
    lVar37 = *(long *)(lVar37 + 0x10);
    if (lVar37 != 0) goto LAB_0079c10c;
LAB_0079d0b8:
    bVar13 = false;
  }
  else {
    *(bool *)(param_1 + 0x3c) = *(char *)(lVar42 + 1) != '\0';
    lVar37 = *(long *)(lVar37 + 0x10);
    if (lVar37 == 0) goto LAB_0079d0b8;
LAB_0079c10c:
    if (*(char **)(lVar37 + 0x58) == (char *)0x0) goto LAB_0079d0b8;
    bVar13 = **(char **)(lVar37 + 0x58) != '\0';
  }
  *(bool *)(param_1 + 0x3d) = bVar13;
  local_68 = (long *)CONCAT44(local_68._4_4_,0x5aa);
  lVar42 = *(long *)(param_1 + 0x698);
  uVar5 = *(undefined1 *)(*(long *)(param_1 + 0x28) + 0x48);
  local_38 = (code *)0x0;
  local_48 = operator_new(0x10);
  *(undefined1 *)local_48 = uVar5;
  *(long *)((long)local_48 + 8) = param_1 + 0x3c0;
  local_30 = FUN_007935ec;
  lVar37 = lVar42 + 0x18;
  local_38 = FUN_0079338c;
  lVar42 = *(long *)(lVar42 + 0x20);
  if (lVar42 == lVar37) {
LAB_0079c1d0:
    (*local_38)((_Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                 *)&local_48,
                (_Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                 *)&local_48,3);
  }
  else {
    do {
      if (lVar42 == 0) {
                    /* WARNING: Does not return */
        pcVar12 = (code *)SoftwareBreakpoint(1000,0x79c318);
        (*pcVar12)();
      }
      if (*(int *)(lVar42 + -0x14) == 0x5aa) {
        for (lVar61 = *(long *)(lVar42 + -0x30); lVar61 != 0; lVar61 = *(long *)(lVar61 + 8)) {
          uVar38 = FUN_00f0b6b8(lVar61);
          if (local_38 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_function_call();
          }
          (*local_30)((_Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                       *)&local_48,uVar38);
        }
      }
      lVar42 = *(long *)(lVar42 + 8);
    } while (lVar37 != lVar42);
    if (local_38 != (code *)0x0) goto LAB_0079c1d0;
  }
  local_48._0_4_ = 0x53c;
  FUN_0079a76c(*(undefined8 *)(param_1 + 0x698),
               (_Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                *)&local_48,1,param_1 + 0x90);
  local_48._0_4_ = 0x57f;
  FUN_0079a76c(*(undefined8 *)(param_1 + 0x698),
               (_Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                *)&local_48,1,param_1 + 0x1a0);
  local_48 = (long *)CONCAT44(local_48._4_4_,0x56d);
  FUN_0079a76c(*(undefined8 *)(param_1 + 0x698),
               (_Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                *)&local_48,1,param_1 + 0x2b0);
  if (*(char *)(param_1 + 0x3d) == '\0') {
    lVar61 = *(long *)(param_1 + 0x1a0);
    lVar42 = (ulong)*(uint *)(param_1 + 0x1a8) * 8;
    lVar37 = lVar61 + lVar42;
    for (lVar42 = lVar42 >> 3; lVar42 != 0; lVar42 = lVar42 >> 1) {
      pvVar39 = operator_new(lVar42 << 3,(nothrow_t *)&std::nothrow);
      if (pvVar39 != (void *)0x0) {
        FUN_00797094(lVar61,lVar37,pvVar39,lVar42,0);
        goto LAB_0079ccc0;
      }
    }
    local_28._4_4_ = (uint)((ulong)local_28 >> 0x20);
    pvVar39 = (void *)0x0;
    FUN_00795f6c(lVar61,lVar37,0);
LAB_0079ccc0:
    operator_delete(pvVar39,(nothrow_t *)&std::nothrow);
    local_58 = (code *)0x0;
    local_68 = operator_new(1);
    local_50 = (code *)&LAB_007931c4;
    local_58 = FUN_007934a4;
    local_38 = (code *)0x0;
    local_48 = operator_new(1);
    local_18 = (_Rb_tree_node_base *)&local_28;
    local_30 = local_50;
    local_38 = local_58;
    local_28 = (ulong)local_28._4_4_ << 0x20;
    local_20 = (_Rb_tree_node *)0x0;
    local_8 = 0;
    local_10 = local_18;
    if (local_58 != (code *)0x0) {
      (*local_58)(&local_68,&local_68,3);
    }
    lVar37 = FUN_007940c4(*(undefined8 *)(param_1 + 0x698));
    if (lVar37 != 0) {
      FUN_007101e8();
      lVar37 = FUN_007101d4(lVar37);
      plVar36 = *(long **)(param_1 + 0x1a0);
      plVar66 = plVar36 + *(uint *)(param_1 + 0x1a8);
      local_80 = (ulong)**(uint **)(lVar37 + 0xb0);
      uVar33 = **(uint **)(lVar37 + 0xb0);
      if (plVar36 != plVar66) goto LAB_0079cd84;
      goto LAB_0079cecc;
    }
    plVar36 = *(long **)(param_1 + 0x1a0);
    plVar66 = plVar36 + *(uint *)(param_1 + 0x1a8);
    local_80 = 0;
    if (plVar36 != plVar66) {
LAB_0079cd84:
LAB_0079cdb8:
      do {
        lVar42 = *plVar36;
        uVar38 = *(undefined8 *)
                  (*(long *)(lVar42 + ((ulong)*(uint *)(lVar42 + 0x14) & 0xfffffff) * -0x18) + 0x18)
        ;
        FUN_007101e8(uVar38);
        lVar37 = FUN_007101d4(uVar38);
        if (*(int *)(lVar37 + 0x18) != -1) goto LAB_0079cdac;
        lVar42 = *(long *)(lVar42 + ((ulong)*(uint *)(lVar42 + 0x14) & 0xfffffff) * -0x18 + 0x18);
        puVar35 = *(undefined8 **)(lVar42 + 0x18);
        if (0x40 < *(uint *)(lVar42 + 0x20)) {
          puVar35 = (undefined8 *)*puVar35;
        }
        uVar33 = *(uint *)(param_1 + 0x6d0);
        uVar64 = (uint)puVar35;
        if (uVar33 < uVar64) {
          puVar35 = *(undefined8 **)(param_1 + 0x20);
          pcVar12 = *(code **)*puVar35;
          std::string::string((string *)&local_68,
                              "Uniform symbol size greater than max default uniform allocation size"
                              ,aaStack_98);
          (*pcVar12)(puVar35,(string *)&local_68);
          if ((allocator *)(local_68 + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
          {
            plVar36 = local_68 + -1;
            do {
              lVar37 = *plVar36;
              cVar29 = '\x01';
              bVar13 = (bool)ExclusiveMonitorPass(plVar36,0x10);
              if (bVar13) {
                *(int *)plVar36 = (int)lVar37 + -1;
                cVar29 = ExclusiveMonitorsStatus();
              }
            } while (cVar29 != '\0');
            if ((int)lVar37 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_68 + -3));
            }
          }
          std::
          _Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
          ::_M_erase((_Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                      *)&local_48,local_20);
          bVar13 = false;
          if (local_38 == (code *)0x0) {
            return 0;
          }
          goto LAB_0079d074;
        }
        local_e0 = (uint)local_80;
        uVar60 = local_80._4_4_;
        uVar31 = (uint)local_80 + uVar64;
        if (uVar33 < (uint)local_80 + uVar64) {
          if ((local_8 == 0) || (uVar33 <= uVar64 + *(int *)(local_18 + 0x20))) {
            std::
            _Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
            ::_M_insert_unique<std::pair<unsigned_int,unsigned_int>const&>
                      ((_Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                        *)&local_48,(pair *)&local_80);
            local_e0 = 0;
            uVar60 = local_80._4_4_ + 1;
            local_80 = (ulong)uVar60 << 0x20;
            uVar31 = uVar64;
          }
          else {
            local_68 = *(long **)(local_18 + 0x20);
            pvVar39 = (void *)std::_Rb_tree_rebalance_for_erase
                                        (local_18,(_Rb_tree_node_base *)&local_28);
            operator_delete(pvVar39);
            uVar60 = local_68._4_4_;
            local_e0 = (int)local_68;
            local_8 = local_8 + -1;
            local_68 = (long *)CONCAT44(local_68._4_4_,uVar64 + (int)local_68);
            std::
            _Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
            ::_M_insert_unique<std::pair<unsigned_int,unsigned_int>const&>
                      ((_Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                        *)&local_48,(pair *)&local_68);
            uVar31 = uVar64 + (uint)local_80;
          }
        }
        plVar36 = plVar36 + 1;
        *(uint *)(lVar37 + 0x18) = local_e0 + uVar60 * 0x10000;
        local_80 = CONCAT44(local_80._4_4_,uVar31);
      } while (plVar66 != plVar36);
      goto LAB_0079cec8;
    }
    goto LAB_0079d044;
  }
  puVar35 = *(undefined8 **)(param_1 + 0x6a8);
  puVar55 = *(undefined8 **)(param_1 + 0x6b0);
  if (puVar35 == puVar55) {
    uVar33 = *(uint *)(param_1 + 0x4c);
    if (uVar33 == 0) {
      uVar64 = 1;
      goto LAB_0079d394;
    }
    uVar64 = 1;
LAB_0079c2a8:
    uVar44 = (ulong)*(uint *)(param_1 + 0x48);
    uVar60 = 0;
    while( true ) {
      if (uVar33 <= (uint)uVar44) {
        FUN_00793bb0(param_1 + 0x40,0);
        uVar44 = (ulong)*(uint *)(param_1 + 0x48);
      }
      uVar44 = uVar44 & 0xffffffff;
      lVar37 = *(long *)(param_1 + 0x40) + uVar44 * 0x20;
      if (lVar37 != 0) {
        *(undefined8 *)(*(long *)(param_1 + 0x40) + uVar44 * 0x20) = 0;
        *(undefined8 *)(lVar37 + 8) = 0;
        *(undefined8 *)(lVar37 + 0x10) = 0;
        uVar44 = (ulong)*(uint *)(param_1 + 0x48);
      }
      uVar60 = uVar60 + 1;
      uVar44 = uVar44 + 1;
      *(int *)(param_1 + 0x48) = (int)uVar44;
      if (uVar64 <= uVar60) break;
      uVar33 = *(uint *)(param_1 + 0x4c);
    }
  }
  else {
    uVar64 = 0;
    do {
      uVar38 = *puVar35;
      FUN_007101e8(uVar38);
      lVar37 = FUN_007101d4(uVar38);
      if (*(int *)(lVar37 + 0x18) != -1) {
        dVar43 = div(*(int *)(lVar37 + 0x18),0x10000);
        if (uVar64 < (uint)dVar43.quot) {
          uVar64 = dVar43.quot;
        }
      }
      puVar35 = puVar35 + 1;
    } while (puVar55 != puVar35);
    uVar64 = uVar64 + 1;
    if (*(uint *)(param_1 + 0x4c) < uVar64) {
LAB_0079d394:
      FUN_00793bb0(param_1 + 0x40);
    }
    if (uVar64 != 0) {
      uVar33 = *(uint *)(param_1 + 0x4c);
      goto LAB_0079c2a8;
    }
  }
LAB_0079c318:
  puVar35 = *(undefined8 **)(param_1 + 0x30);
  lVar37 = puVar35[2];
  if (lVar37 == 0) {
    if (*(char *)(param_1 + 0x3c) == '\0') {
      plVar36 = (long *)*puVar35;
      uVar33 = 0;
    }
    else {
LAB_0079dcc4:
      puVar55 = *(undefined8 **)(param_1 + 0x6a8);
      puVar46 = *(undefined8 **)(param_1 + 0x6b0);
      if (puVar55 == puVar46) {
        uVar33 = 0;
      }
      else {
        uVar33 = 0;
        do {
          uVar38 = *puVar55;
          FUN_007101e8(uVar38);
          lVar37 = FUN_007101d4(uVar38);
          lVar42 = *(long *)(lVar37 + 0x80);
          lVar37 = lVar42 + (ulong)*(uint *)(lVar37 + 0x78) * 8;
          if (lVar42 != lVar37) {
            lVar61 = lVar42 + 8;
            uVar65 = (ulong)(lVar37 - lVar61) >> 3;
            uVar44 = (uVar65 - 8 >> 3) + 1;
            if (7 < uVar65) {
              auVar70._4_4_ = uVar33;
              auVar70._0_4_ = uVar33;
              auVar70._8_4_ = uVar33;
              auVar70._12_4_ = uVar33;
              puVar59 = (ushort *)(lVar42 + 2);
              uVar56 = 0;
              do {
                uVar67 = *puVar59;
                puVar14 = puVar59 + 2;
                puVar15 = puVar59 + 4;
                puVar16 = puVar59 + 6;
                puVar17 = puVar59 + 8;
                puVar18 = puVar59 + 10;
                puVar19 = puVar59 + 0xc;
                puVar20 = puVar59 + 0xe;
                puVar21 = puVar59 + 0x10;
                puVar22 = puVar59 + 0x12;
                puVar23 = puVar59 + 0x14;
                puVar24 = puVar59 + 0x16;
                puVar25 = puVar59 + 0x18;
                puVar26 = puVar59 + 0x1a;
                puVar27 = puVar59 + 0x1c;
                puVar28 = puVar59 + 0x1e;
                puVar59 = puVar59 + 0x20;
                uVar56 = uVar56 + 1;
                auVar68._0_4_ = (uint)*puVar14 + (uint)uVar67;
                auVar68._4_4_ = (uint)*puVar16 + (uint)*puVar15;
                auVar68._8_4_ = (uint)*puVar18 + (uint)*puVar17;
                auVar68._12_4_ = (uint)*puVar20 + (uint)*puVar19;
                auVar69._4_4_ = (uint)*puVar24 + (uint)*puVar23;
                auVar69._0_4_ = (uint)*puVar22 + (uint)*puVar21;
                auVar69._8_4_ = (uint)*puVar26 + (uint)*puVar25;
                auVar69._12_4_ = (uint)*puVar28 + (uint)*puVar27;
                auVar69 = NEON_umax(auVar69,auVar68,4);
                auVar70 = NEON_umax(auVar70,auVar69,4);
              } while (uVar56 < uVar44);
              uVar33 = NEON_umaxv(auVar70,4);
              lVar42 = lVar42 + uVar44 * 0x40;
              if (uVar44 * 8 == uVar65 + 1) goto LAB_0079df40;
              lVar61 = lVar42 + 8;
            }
            uVar64 = (uint)*(ushort *)(lVar42 + 2) + (uint)*(ushort *)(lVar42 + 6);
            if (uVar33 < uVar64) {
              uVar33 = uVar64;
            }
            if (lVar37 != lVar61) {
              uVar64 = (uint)*(ushort *)(lVar42 + 10) + (uint)*(ushort *)(lVar42 + 0xe);
              if (uVar33 < uVar64) {
                uVar33 = uVar64;
              }
              if (lVar37 != lVar42 + 0x10) {
                uVar64 = (uint)*(ushort *)(lVar42 + 0x12) + (uint)*(ushort *)(lVar42 + 0x16);
                if (uVar33 < uVar64) {
                  uVar33 = uVar64;
                }
                if (lVar37 != lVar42 + 0x18) {
                  uVar64 = (uint)*(ushort *)(lVar42 + 0x1a) + (uint)*(ushort *)(lVar42 + 0x1e);
                  if (uVar33 < uVar64) {
                    uVar33 = uVar64;
                  }
                  if (lVar37 != lVar42 + 0x20) {
                    uVar64 = (uint)*(ushort *)(lVar42 + 0x22) + (uint)*(ushort *)(lVar42 + 0x26);
                    if (uVar33 < uVar64) {
                      uVar33 = uVar64;
                    }
                    if (lVar37 != lVar42 + 0x28) {
                      uVar64 = (uint)*(ushort *)(lVar42 + 0x2a) + (uint)*(ushort *)(lVar42 + 0x2e);
                      if (uVar33 < uVar64) {
                        uVar33 = uVar64;
                      }
                      if (lVar37 != lVar42 + 0x30) {
                        uVar64 = (uint)*(ushort *)(lVar42 + 0x32) + (uint)*(ushort *)(lVar42 + 0x36)
                        ;
                        if (uVar33 < uVar64) {
                          uVar33 = uVar64;
                        }
                        if (lVar37 != lVar42 + 0x38) {
                          uVar64 = (uint)*(ushort *)(lVar42 + 0x3a) +
                                   (uint)*(ushort *)(lVar42 + 0x3e);
                          if (uVar33 < uVar64) {
                            uVar33 = uVar64;
                          }
                          if (lVar37 != lVar42 + 0x40) {
                            uVar64 = (uint)*(ushort *)(lVar42 + 0x42) +
                                     (uint)*(ushort *)(lVar42 + 0x46);
                            if (uVar33 < uVar64) {
                              uVar33 = uVar64;
                            }
                            if (lVar37 != lVar42 + 0x48) {
                              uVar64 = (uint)*(ushort *)(lVar42 + 0x4a) +
                                       (uint)*(ushort *)(lVar42 + 0x4e);
                              if (uVar33 < uVar64) {
                                uVar33 = uVar64;
                              }
                              if (lVar37 != lVar42 + 0x50) {
                                uVar64 = (uint)*(ushort *)(lVar42 + 0x52) +
                                         (uint)*(ushort *)(lVar42 + 0x56);
                                if (uVar33 < uVar64) {
                                  uVar33 = uVar64;
                                }
                                if (lVar37 != lVar42 + 0x58) {
                                  uVar64 = (uint)*(ushort *)(lVar42 + 0x5a) +
                                           (uint)*(ushort *)(lVar42 + 0x5e);
                                  if (uVar33 < uVar64) {
                                    uVar33 = uVar64;
                                  }
                                  if (lVar37 != lVar42 + 0x60) {
                                    uVar64 = (uint)*(ushort *)(lVar42 + 0x62) +
                                             (uint)*(ushort *)(lVar42 + 0x66);
                                    if (uVar33 < uVar64) {
                                      uVar33 = uVar64;
                                    }
                                    if (lVar37 != lVar42 + 0x68) {
                                      uVar64 = (uint)*(ushort *)(lVar42 + 0x6a) +
                                               (uint)*(ushort *)(lVar42 + 0x6e);
                                      if (uVar33 < uVar64) {
                                        uVar33 = uVar64;
                                      }
                                      if (lVar37 != lVar42 + 0x70) {
                                        uVar64 = (uint)*(ushort *)(lVar42 + 0x72) +
                                                 (uint)*(ushort *)(lVar42 + 0x76);
                                        if (uVar33 < uVar64) {
                                          uVar33 = uVar64;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LAB_0079df40:
          puVar55 = puVar55 + 1;
        } while (puVar46 != puVar55);
        puVar35 = *(undefined8 **)(param_1 + 0x30);
        lVar37 = puVar35[2];
      }
      plVar36 = (long *)*puVar35;
      if (lVar37 != 0) goto LAB_0079df5c;
    }
    uVar38 = FUN_00efdc1c(plVar36,"module_metadata",0xf);
    lVar42 = *plVar36;
    plVar36 = operator_new(0x18);
    *(undefined1 *)plVar36 = 0x1f;
    *(undefined1 *)((long)plVar36 + 1) = 1;
    *(undefined2 *)((long)plVar36 + 2) = 0;
    *(undefined4 *)((long)plVar36 + 4) = 0;
    plVar36[1] = lVar42;
    plVar36[2] = 0;
    puVar55 = (undefined8 *)FUN_00ed90f4(lVar42);
    lVar37 = FUN_0102a4f4(*puVar55,0x60);
    plVar36[2] = lVar37;
    FUN_00edb2d0(lVar42,plVar36);
    local_48 = plVar36;
    uVar45 = FUN_00ef5c94(lVar42,(_Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                                  *)&local_48,1,0,1);
    FUN_00ef4fa4(uVar38,uVar45);
    lVar37 = plVar36[2];
    puVar35[2] = lVar37;
LAB_0079df5c:
    if (*(long *)(lVar37 + 0x58) == 0) {
      uVar38 = FUN_0102a4f4(*(undefined8 *)puVar35[1],0x48);
      *(undefined8 *)(lVar37 + 0x58) = uVar38;
      *(uint *)(*(long *)(puVar35[2] + 0x58) + 0xc) = uVar33;
    }
    else {
      *(uint *)(*(long *)(lVar37 + 0x58) + 0xc) = uVar33;
    }
    if (*(char *)(param_1 + 0x3c) != '\0') goto LAB_0079c33c;
LAB_0079df74:
    uVar38 = *(undefined8 *)(param_1 + 0x698);
    auVar70 = FUN_00ec595c(0x665);
    lVar37 = FUN_00efd80c(uVar38,auVar70._0_8_,auVar70._8_8_);
    if ((lVar37 == 0) || (lVar37 = *(long *)(lVar37 + 8), lVar37 == 0)) {
LAB_0079e3e4:
      iVar30 = 0;
    }
    else {
      lVar61 = 0;
      lVar42 = 0;
LAB_0079dfb8:
      do {
        lVar62 = FUN_00f0b6b8(lVar37);
        if (*(char *)(lVar62 + 0x10) == 'O') {
          lVar58 = *(long *)(lVar62 + -0x18);
          if (((lVar58 != 0) && (*(char *)(lVar58 + 0x10) == '\0')) &&
             ((*(byte *)(lVar58 + 0x21) >> 5 & 1) != 0)) {
            lVar61 = *(long *)(lVar62 + ((ulong)*(uint *)(lVar62 + 0x14) & 0xfffffff) * -0x18 + 0x18
                              );
            lVar51 = FUN_00e985c8(*(undefined8 *)(param_1 + 0x6c0),0,0);
            lVar42 = ((ulong)*(uint *)(lVar62 + 0x14) & 0xfffffff) * -0x18 + 0x18;
            lVar58 = lVar62 + lVar42;
            if (*(long *)(lVar62 + lVar42) != 0) {
              puVar35 = (undefined8 *)(*(ulong *)(lVar58 + 0x10) & 0xfffffffffffffffc);
              *puVar35 = *(undefined8 *)(lVar58 + 8);
              lVar57 = *(long *)(lVar58 + 8);
              if (lVar57 != 0) {
                *(ulong *)(lVar57 + 0x10) = *(ulong *)(lVar57 + 0x10) & 3 | (ulong)puVar35;
              }
            }
            *(long *)(lVar62 + lVar42) = lVar51;
            lVar42 = lVar62;
            if (lVar51 != 0) {
              lVar62 = *(long *)(lVar51 + 8);
              *(long *)(lVar58 + 8) = lVar62;
              if (lVar62 != 0) {
                *(ulong *)(lVar62 + 0x10) = *(ulong *)(lVar62 + 0x10) & 3 | lVar58 + 8U;
              }
              *(ulong *)(lVar58 + 0x10) = lVar51 + 8U | *(ulong *)(lVar58 + 0x10) & 3;
              *(long *)(lVar51 + 8) = lVar58;
              lVar37 = *(long *)(lVar37 + 8);
              if (lVar37 == 0) break;
              goto LAB_0079dfb8;
            }
          }
        }
        lVar37 = *(long *)(lVar37 + 8);
      } while (lVar37 != 0);
      if (lVar42 == 0) goto LAB_0079e3e4;
      uVar38 = *(undefined8 *)
                (*(long *)(lVar61 + ((ulong)*(uint *)(lVar61 + 0x14) & 0xfffffff) * -0x18) + 0x18);
      puVar35 = (undefined8 *)FUN_007101e8(uVar38);
      lVar37 = FUN_007101d4(uVar38);
      uVar64 = *(uint *)(lVar37 + 0x78);
      pvVar39 = (void *)FUN_0102a4f4(*puVar35,(ulong)(uVar64 + 1) << 3);
      if (*(uint *)(lVar37 + 0x78) != 0) {
        memcpy(pvVar39,*(void **)(lVar37 + 0x80),(ulong)*(uint *)(lVar37 + 0x78) << 3);
      }
      *(void **)(lVar37 + 0x80) = pvVar39;
      *(uint *)(lVar37 + 0x78) = uVar64 + 1;
      iVar30 = 0x10;
      *(undefined2 *)((long)pvVar39 + (ulong)uVar64 * 8 + 4) = 0;
      *(undefined2 *)((long)pvVar39 + (ulong)uVar64 * 8 + 6) = 0x10;
      *(undefined2 *)((long)pvVar39 + (ulong)uVar64 * 8 + 2) = 0;
    }
    if (uVar33 == 0) {
      iVar34 = FUN_00794268(*(undefined8 *)(param_1 + 0x698));
      uVar33 = iVar34 + iVar30;
    }
  }
  else {
    if ((*(long *)(lVar37 + 0x58) == 0) ||
       (uVar33 = *(uint *)(*(long *)(lVar37 + 0x58) + 0xc), uVar33 == 0)) {
      uVar33 = 0;
      if (*(char *)(param_1 + 0x3c) != '\0') goto LAB_0079dcc4;
      goto LAB_0079df5c;
    }
    if (*(char *)(param_1 + 0x3c) == '\0') goto LAB_0079df74;
LAB_0079c33c:
    plVar66 = *(long **)(param_1 + 0x6b0);
    for (plVar36 = *(long **)(param_1 + 0x6a8); plVar36 != plVar66; plVar36 = plVar36 + 1) {
      lVar62 = *plVar36;
      FUN_007101e8(lVar62);
      lVar42 = FUN_007101d4(lVar62);
      lVar61 = *(long *)(lVar42 + 0x80);
      uVar64 = *(uint *)(lVar42 + 0x78);
      lVar37 = lVar61;
      while (lVar37 != lVar61 + (ulong)uVar64 * 8) {
        while( true ) {
          local_a8 = *(undefined2 *)(lVar37 + 2);
          local_a6 = *(undefined2 *)(lVar37 + 4);
          local_a4 = *(undefined2 *)(lVar37 + 6);
          cVar29 = FUN_0079a5d0(param_1 + 0x698,lVar62,&local_a8);
          if (cVar29 == '\0') break;
          lVar37 = lVar37 + 8;
          if (lVar37 == *(long *)(lVar42 + 0x80) + (ulong)*(uint *)(lVar42 + 0x78) * 8)
          goto LAB_0079c3cc;
        }
        lVar61 = *(long *)(lVar42 + 0x80);
        uVar64 = *(int *)(lVar42 + 0x78) - 1;
        uVar44 = lVar37 - lVar61 >> 3;
        if ((uint)uVar44 < uVar64) {
          uVar65 = uVar44 & 0xffffffff;
          do {
            uVar60 = (int)uVar44 + 1;
            uVar44 = (ulong)uVar60;
            *(undefined8 *)(lVar61 + uVar65 * 8) = *(undefined8 *)(lVar61 + uVar44 * 8);
            lVar61 = *(long *)(lVar42 + 0x80);
            uVar64 = *(int *)(lVar42 + 0x78) - 1;
            uVar65 = uVar44;
          } while (uVar60 < uVar64);
        }
        *(uint *)(lVar42 + 0x78) = uVar64;
      }
LAB_0079c3cc:
      FUN_007101e8(lVar62);
      lVar37 = FUN_007101d4(lVar62);
      if (*(int *)(lVar37 + 0x78) != 0) {
        plVar48 = *(long **)(param_1 + 0x5e0);
        if (plVar48 == *(long **)(param_1 + 0x5e8)) {
          uVar64 = *(uint *)(param_1 + 0x5f4);
          plVar54 = plVar48 + uVar64;
          if (plVar48 == plVar54) {
LAB_0079e280:
            if (*(uint *)(param_1 + 0x5f0) <= uVar64) goto LAB_0079cc0c;
            *(uint *)(param_1 + 0x5f4) = uVar64 + 1;
            *plVar54 = lVar62;
            lVar37 = *(long *)(param_1 + 0x5e0);
            plVar49 = (long *)(lVar37 + (ulong)(*(int *)(param_1 + 0x5f4) - 1) * 8);
            goto LAB_0079cc1c;
          }
          plVar49 = (long *)0x0;
          lVar37 = *plVar48;
          while (lVar62 != lVar37) {
            if (lVar37 == -2) {
              plVar49 = plVar48;
            }
            plVar48 = plVar48 + 1;
            if (plVar54 == plVar48) {
              if (plVar49 == (long *)0x0) goto LAB_0079e280;
              *plVar49 = lVar62;
              *(int *)(param_1 + 0x5f8) = *(int *)(param_1 + 0x5f8) + -1;
              lVar37 = *(long *)(param_1 + 0x5e0);
              goto LAB_0079cc1c;
            }
            lVar37 = *plVar48;
          }
        }
        else {
LAB_0079cc0c:
          plVar49 = (long *)FUN_00ffdf30(param_1 + 0x5e0,lVar62);
          lVar37 = *(long *)(param_1 + 0x5e0);
LAB_0079cc1c:
          plVar48 = plVar49;
          if (*(long *)(param_1 + 0x5e8) == lVar37) {
            plVar54 = (long *)(lVar37 + (ulong)*(uint *)(param_1 + 0x5f4) * 8);
          }
          else {
            plVar54 = (long *)(*(long *)(param_1 + 0x5e8) + (ulong)*(uint *)(param_1 + 0x5f0) * 8);
          }
        }
        if (plVar54 != plVar48) {
          lVar37 = *plVar48;
          while ((lVar37 + 2U < 2 && (plVar48 = plVar48 + 1, plVar48 != plVar54))) {
            lVar37 = *plVar48;
          }
        }
      }
    }
    FUN_00794cd8(param_1,1);
    FUN_0079aabc(param_1);
  }
  lVar37 = *(long *)(*(long *)(param_1 + 0x30) + 0x10);
  if (lVar37 != 0) {
    if (*(long *)(lVar37 + 0x10) == 0) {
      piVar47 = *(int **)(lVar37 + 0x18);
      if (((piVar47 == (int *)0x0) && (piVar47 = *(int **)(lVar37 + 0x20), piVar47 == (int *)0x0))
         && ((piVar47 = *(int **)(lVar37 + 0x28), piVar47 == (int *)0x0 &&
             ((piVar47 = *(int **)(lVar37 + 0x30), piVar47 == (int *)0x0 &&
              (piVar47 = *(int **)(lVar37 + 0x38), piVar47 == (int *)0x0)))))) {
        if (*(int **)(lVar37 + 0x40) == (int *)0x0) goto LAB_0079d17c;
        iVar30 = **(int **)(lVar37 + 0x40);
      }
      else {
        iVar30 = *piVar47;
      }
      if (iVar30 != 1) goto LAB_0079d17c;
    }
    if ((*(char *)(param_1 + 0x3c) != '\0') && (*(char *)(param_1 + 0x3d) != '\0')) {
LAB_0079c430:
      plVar36 = *(long **)(param_1 + 0x90);
      plVar66 = plVar36 + *(uint *)(param_1 + 0x98);
      for (; plVar36 != plVar66; plVar36 = plVar36 + 1) {
        while( true ) {
          lVar37 = *plVar36;
          lVar42 = *(long *)(lVar37 + 8);
          uVar38 = *(undefined8 *)
                    (*(long *)(lVar37 + ((ulong)*(uint *)(lVar37 + 0x14) & 0xfffffff) * -0x18) +
                    0x18);
          if (lVar42 == 0) break;
          do {
            lVar37 = FUN_00f0b6b8(lVar42);
            if ((((*(char *)(lVar37 + 0x10) != 'O') ||
                 (lVar61 = *(long *)(lVar37 + -0x18), lVar61 == 0)) ||
                (*(char *)(lVar61 + 0x10) != '\0')) ||
               (((*(byte *)(lVar61 + 0x21) >> 5 & 1) == 0 || (1 < *(int *)(lVar61 + 0x24) - 0x5a9U))
               )) {
LAB_0079c450:
              FUN_007101e8(uVar38);
              lVar37 = FUN_007101d4(uVar38);
              *(uint *)(lVar37 + 0x10) = *(uint *)(lVar37 + 0x10) | 0x10;
              goto LAB_0079c46c;
            }
            for (lVar37 = *(long *)(lVar37 + 8); lVar37 != 0; lVar37 = *(long *)(lVar37 + 8)) {
              uVar45 = FUN_00f0b6b8(lVar37);
              cVar29 = FUN_00cd1074(uVar45,0);
              if (cVar29 == '\0') goto LAB_0079c450;
            }
            lVar42 = *(long *)(lVar42 + 8);
          } while (lVar42 != 0);
          plVar36 = plVar36 + 1;
          if (plVar66 == plVar36) goto LAB_0079c514;
        }
LAB_0079c46c:
      }
LAB_0079c514:
      plVar66 = *(long **)(param_1 + 0x1a0);
      plVar36 = plVar66 + *(uint *)(param_1 + 0x1a8);
      for (; plVar66 != plVar36; plVar66 = plVar66 + 1) {
        lVar42 = *plVar66;
        uVar38 = *(undefined8 *)
                  (*(long *)(lVar42 + ((ulong)*(uint *)(lVar42 + 0x14) & 0xfffffff) * -0x18) + 0x18)
        ;
        FUN_007101e8(uVar38);
        lVar37 = FUN_007101d4(uVar38);
        uVar38 = *(undefined8 *)(param_1 + 0x6c0);
        dVar43 = div(*(int *)(lVar37 + 0x18),0x10000);
        uVar38 = FUN_00e985c8(uVar38,(ulong)dVar43 >> 0x20,0);
        FUN_00f11284(lVar42,uVar38);
      }
      plVar66 = *(long **)(param_1 + 0x2b0);
      plVar36 = plVar66 + *(uint *)(param_1 + 0x2b8);
      for (; plVar66 != plVar36; plVar66 = plVar66 + 1) {
        lVar42 = *plVar66;
        uVar38 = *(undefined8 *)
                  (*(long *)(lVar42 + ((ulong)*(uint *)(lVar42 + 0x14) & 0xfffffff) * -0x18) + 0x18)
        ;
        FUN_007101e8(uVar38);
        lVar37 = FUN_007101d4(uVar38);
        uVar38 = *(undefined8 *)(param_1 + 0x6c0);
        dVar43 = div(*(int *)(lVar37 + 0x18),0x10000);
        uVar38 = FUN_00e985c8(uVar38,(ulong)(uint)dVar43.quot,0);
        FUN_00f11284(lVar42,uVar38);
      }
      plVar66 = *(long **)(param_1 + 0x90);
      plVar36 = plVar66 + *(uint *)(param_1 + 0x98);
      for (; plVar66 != plVar36; plVar66 = plVar66 + 1) {
        lVar42 = *plVar66;
        uVar38 = *(undefined8 *)
                  (*(long *)(lVar42 + ((ulong)*(uint *)(lVar42 + 0x14) & 0xfffffff) * -0x18) + 0x18)
        ;
        FUN_007101e8(uVar38);
        lVar37 = FUN_007101d4(uVar38);
        uVar38 = *(undefined8 *)(param_1 + 0x6c0);
        dVar43 = div(*(int *)(lVar37 + 0x18),0x10000);
        uVar38 = FUN_00e985c8(uVar38,(ulong)(uint)dVar43.quot,0);
        FUN_00f11284(lVar42,uVar38);
      }
      lVar37 = FUN_007940c4(param_2);
      if (lVar37 != 0) {
        puVar35 = (undefined8 *)FUN_007101e8();
        lVar37 = FUN_007101d4(lVar37);
        uVar4 = **(undefined4 **)(lVar37 + 0xb0);
        if (*(int *)(lVar37 + 0x18) == -1) {
          *(undefined4 *)(lVar37 + 0x18) = 0;
        }
        uVar33 = *(uint *)(lVar37 + 0x78);
        pvVar39 = (void *)FUN_0102a4f4(*puVar35,(ulong)(uVar33 + 1) << 3);
        if (*(uint *)(lVar37 + 0x78) != 0) {
          memcpy(pvVar39,*(void **)(lVar37 + 0x80),(ulong)*(uint *)(lVar37 + 0x78) << 3);
        }
        *(void **)(lVar37 + 0x80) = pvVar39;
        *(uint *)(lVar37 + 0x78) = uVar33 + 1;
        *(undefined2 *)((long)pvVar39 + (ulong)uVar33 * 8 + 4) = 0;
        *(short *)((long)pvVar39 + (ulong)uVar33 * 8 + 6) = (short)uVar4;
        *(undefined2 *)((long)pvVar39 + (ulong)uVar33 * 8 + 2) = 0;
      }
      puVar35 = *(undefined8 **)(param_1 + 0x4d0);
      puVar55 = puVar35 + *(uint *)(param_1 + 0x4d8);
      for (; puVar35 != puVar55; puVar35 = puVar35 + 1) {
        plVar36 = (long *)*puVar35;
        puVar46 = (undefined8 *)*plVar36;
        puVar52 = puVar46 + *(uint *)(plVar36 + 1);
        for (; puVar46 != puVar52; puVar46 = puVar46 + 1) {
          puVar63 = (undefined8 *)*puVar46;
          if (puVar63 != (undefined8 *)0x0) {
            if ((undefined8 *)puVar63[5] != puVar63 + 7) {
              free((undefined8 *)puVar63[5]);
            }
            if ((undefined8 *)*puVar63 != puVar63 + 2) {
              free((undefined8 *)*puVar63);
            }
            operator_delete(puVar63);
          }
        }
        plVar66 = (long *)plVar36[5];
        plVar48 = plVar66 + *(uint *)(plVar36 + 6);
        if (plVar66 != plVar48) {
          do {
            puVar46 = (undefined8 *)*plVar66;
            if (puVar46 != (undefined8 *)0x0) {
              if ((undefined8 *)puVar46[5] != puVar46 + 7) {
                free((undefined8 *)puVar46[5]);
              }
              if ((undefined8 *)*puVar46 != puVar46 + 2) {
                free((undefined8 *)*puVar46);
              }
              operator_delete(puVar46);
            }
            plVar66 = plVar66 + 1;
          } while (plVar48 != plVar66);
          plVar66 = (long *)plVar36[5];
        }
        if (plVar66 != plVar36 + 7) {
          free(plVar66);
        }
        if ((long *)*plVar36 != plVar36 + 2) {
          free((long *)*plVar36);
        }
        operator_delete(plVar36);
      }
      *(undefined4 *)(param_1 + 0x4d8) = 0;
      local_b0 = 0x5aa;
      lVar37 = *(long *)(param_1 + 0x698) + 0x18;
      local_d8 = *(long *)(*(long *)(param_1 + 0x698) + 0x20);
      if (local_d8 != lVar37) {
        do {
          if (local_d8 == 0) {
                    /* WARNING: Does not return */
            pcVar12 = (code *)SoftwareBreakpoint(1000,0x79dc68);
            (*pcVar12)();
          }
          local_ac = *(int *)(local_d8 + -0x14);
          if (((local_ac != 0) &&
              (piVar47 = (int *)FUN_0079a494(&local_b0,&local_ac,&local_ac,0), &local_ac != piVar47)
              ) && (lVar42 = *(long *)(local_d8 + -0x30), lVar42 != 0)) {
            do {
              puVar35 = (undefined8 *)FUN_00f0b6b8(lVar42);
              local_30 = (code *)FUN_00f0e9b0();
              local_48 = (long *)0x0;
              local_38 = (code *)(puVar35 + 3);
              local_28 = 0;
              local_20 = (_Rb_tree_node *)((ulong)local_20 & 0xffffffff00000000);
              local_18 = (_Rb_tree_node_base *)0x0;
              local_10 = (_Rb_tree_node_base *)0x0;
              local_40 = puVar35[5];
              local_68 = (long *)puVar35[6];
              if (local_68 == (long *)0x0) {
                local_48 = (long *)0x0;
              }
              else {
                FUN_00ef4498(&local_68,local_68,2);
                if (local_48 != (long *)0x0) {
                  FUN_00ef1b74((_Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                                *)&local_48);
                }
                local_48 = local_68;
                if (local_68 != (long *)0x0) {
                  FUN_00ef4ba0(&local_68,local_68,
                               (_Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                                *)&local_48);
                }
              }
              local_a0 = *puVar35;
              lVar61 = FUN_00ec6cdc(*(undefined8 *)(param_1 + 0x698),0x5a9,&local_a0,1);
              p_Var11 = local_10;
              p_Var10 = local_18;
              p_Var2 = local_18 + (long)local_10 * 0x20;
              puVar41 = puVar35 + ((ulong)*(uint *)((long)puVar35 + 0x14) & 0xfffffff) * -3;
              local_80 = *puVar41;
              local_78 = puVar41[3];
              local_70 = puVar41[6];
              local_88 = 1;
              local_87 = 1;
              lVar62 = *(long *)(lVar61 + 0x18);
              local_58 = (code *)CONCAT62(local_58._2_6_,0x101);
              if (local_18 == p_Var2) {
                plVar66 = (long *)FUN_00f0bc48(0x48,4,(int)local_10 << 4);
                plVar36 = plVar66 + -0xc;
                iVar30 = 4;
                uVar38 = **(undefined8 **)(lVar62 + 0x10);
              }
              else {
                iVar30 = 0;
                p_Var53 = local_18;
                do {
                  p_Var1 = p_Var53 + 0x20;
                  iVar30 = iVar30 + (int)(*(long *)(p_Var53 + 0x10) - *(long *)(p_Var53 + 8) >> 3);
                  p_Var53 = p_Var1;
                } while (p_Var2 != p_Var1);
                plVar66 = (long *)FUN_00f0bc48(0x48,iVar30 + 4,(int)local_10 << 4);
                uVar44 = 0;
                uVar38 = **(undefined8 **)(lVar62 + 0x10);
                p_Var53 = p_Var10;
                do {
                  p_Var1 = p_Var53 + 0x20;
                  uVar44 = (ulong)(uint)((int)uVar44 +
                                        (int)(*(long *)(p_Var53 + 0x10) - *(long *)(p_Var53 + 8) >>
                                             3));
                  p_Var53 = p_Var1;
                } while (p_Var2 != p_Var1);
                iVar30 = 0;
                plVar36 = plVar66 + (uVar44 + 3) * -3 + -3;
                p_Var53 = p_Var10;
                do {
                  p_Var1 = p_Var53 + 0x20;
                  iVar30 = iVar30 + (int)(*(long *)(p_Var53 + 0x10) - *(long *)(p_Var53 + 8) >> 3);
                  p_Var53 = p_Var1;
                } while (p_Var2 != p_Var1);
                iVar30 = iVar30 + 4;
              }
              FUN_00ecda34(plVar66,uVar38,0x37,plVar36,iVar30,0);
              plVar66[7] = 0;
              FUN_00ed19b4(plVar66,lVar62,lVar61,&local_80,3,p_Var10,p_Var11,&local_68);
              p_Var9 = local_20;
              bVar6 = *(byte *)(plVar66 + 2);
              if (bVar6 < 0x18) {
                if (bVar6 != 5) goto LAB_0079cabc;
                uVar33 = (uint)*(ushort *)((long)plVar66 + 0x12);
                if (uVar33 != 0x35) goto LAB_0079caac;
LAB_0079dc14:
                if (local_28 != 0) {
                  FUN_00efbf54(plVar66,3);
                }
                FUN_00ecdf6c(plVar66,(ulong)p_Var9 & 0xffffffff);
              }
              else {
                uVar33 = bVar6 - 0x18;
                if (uVar33 == 0x35) goto LAB_0079dc14;
LAB_0079caac:
                if ((uVar33 < 0x35) || (2 < uVar33 - 0x3c)) {
                  cVar29 = *(char *)(*plVar66 + 8);
                  if (cVar29 == '\x10') {
                    cVar29 = *(char *)(**(long **)(*plVar66 + 0x10) + 8);
                  }
                  if ((byte)(cVar29 - 1U) < 6) goto LAB_0079dc14;
                }
              }
LAB_0079cabc:
              pcVar12 = local_38;
              if (local_40 != 0) {
                FUN_00e7cee0(local_40 + 0x28,plVar66);
                lVar61 = *(long *)pcVar12;
                plVar66[4] = (long)pcVar12;
                plVar66[3] = lVar61;
                *(long **)(lVar61 + 8) = plVar66 + 3;
                *(long **)pcVar12 = plVar66 + 3;
              }
              FUN_00f115ec(plVar66,aaStack_98,1);
              if (local_48 != (long *)0x0) {
                local_68 = local_48;
                plVar36 = plVar66 + 6;
                FUN_00ef4498(&local_68,local_48,2);
                if (plVar36 == &local_68) {
                  if (local_68 != (long *)0x0) {
                    FUN_00ef1b74(&local_68);
                  }
                }
                else {
                  if (plVar66[6] != 0) {
                    FUN_00ef1b74(plVar36);
                  }
                  *plVar36 = (long)local_68;
                  if (local_68 != (long *)0x0) {
                    FUN_00ef4ba0(&local_68,local_68,plVar36);
                  }
                }
              }
              FUN_00f11284(puVar35,plVar66);
              if (local_48 != (long *)0x0) {
                FUN_00ef1b74((_Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                              *)&local_48);
              }
              lVar42 = *(long *)(lVar42 + 8);
            } while (lVar42 != 0);
          }
          local_d8 = *(long *)(local_d8 + 8);
        } while (lVar37 != local_d8);
      }
      return 1;
    }
  }
LAB_0079d17c:
  FUN_00794cd8(param_1,2);
  puVar35 = *(undefined8 **)(param_1 + 0x40);
  puVar55 = puVar35 + (ulong)*(uint *)(param_1 + 0x48) * 4;
  if (puVar35 != puVar55) {
    do {
      puVar46 = (undefined8 *)*puVar35;
      puVar52 = (undefined8 *)puVar35[1];
      if (puVar46 != puVar52) {
        do {
          local_68 = (long *)*puVar46;
          puVar46 = (undefined8 *)*puVar35;
          if (0xf < (long)puVar52 - (long)puVar46) {
            uVar38 = puVar52[-1];
            puVar52[-1] = *puVar46;
            FUN_00795650(puVar46,0,(long)puVar52 + (-8 - (long)puVar46) >> 3,uVar38);
            puVar46 = (undefined8 *)*puVar35;
            puVar52 = (undefined8 *)puVar35[1];
          }
          plVar36 = local_68;
          puVar35[1] = puVar52 + -1;
          dVar43 = div(*(int *)(local_68[9] + 0x18),0x10000);
          uVar64 = dVar43.rem + *(int *)((long)plVar36 + 100);
          uVar60 = uVar64 + (int)plVar36[0xb];
          if (puVar52 + -1 != puVar46) {
            while( true ) {
              plVar66 = (long *)*puVar46;
              local_48 = plVar66;
              dVar43 = div(*(int *)(plVar66[9] + 0x18),0x10000);
              uVar31 = dVar43.rem + *(int *)((long)plVar66 + 100);
              uVar32 = uVar31 + (int)plVar66[0xc];
              if ((*(char *)((long)plVar36 + 0x6d) == '\0') &&
                 (*(char *)((long)plVar66 + 0x6d) != '\0')) break;
              if (uVar64 == uVar31) {
                uVar31 = *(uint *)(plVar36 + 1);
                if (*(uint *)((long)plVar36 + 0xc) <= uVar31) {
                  FUN_00ffe354(plVar36,plVar36 + 2,0,8);
                  uVar31 = *(uint *)(plVar36 + 1);
                }
                *(long **)(*plVar36 + (ulong)uVar31 * 8) = local_48;
                *(int *)(plVar36 + 1) = (int)plVar36[1] + 1;
                uVar31 = *(uint *)((long)plVar66 + 0x5c);
                if (*(uint *)((long)plVar66 + 0x5c) < *(uint *)((long)local_68 + 0x5c)) {
                  uVar31 = *(uint *)((long)local_68 + 0x5c);
                }
                *(uint *)((long)local_68 + 0x5c) = uVar31;
              }
              else {
                if (uVar60 <= uVar31) break;
                if (uVar60 < uVar32) {
                  uVar31 = (uVar32 + (int)plVar36[0xb]) - uVar60;
                  if (DAT_013e5770 < uVar31) break;
                  uVar32 = *(uint *)(plVar36 + 6);
                  uVar60 = uVar31 + uVar64;
                  *(uint *)(plVar36 + 0xb) = uVar31;
                  if (*(uint *)((long)plVar36 + 0x34) <= uVar32) goto LAB_0079d364;
                }
                else {
                  uVar32 = *(uint *)(plVar36 + 6);
                  if (*(uint *)((long)plVar36 + 0x34) <= uVar32) {
LAB_0079d364:
                    FUN_00ffe354(plVar36 + 5,plVar36 + 7,0,8);
                    uVar32 = *(uint *)(plVar36 + 6);
                  }
                }
                *(long **)(plVar36[5] + (ulong)uVar32 * 8) = local_48;
                *(int *)(plVar36 + 6) = (int)plVar36[6] + 1;
                *(int *)(plVar66 + 0xd) =
                     *(int *)((long)plVar66 + 100) - *(int *)((long)local_68 + 100);
              }
              lVar37 = puVar35[1];
              puVar46 = (undefined8 *)*puVar35;
              if (0xf < lVar37 - (long)puVar46) {
                uVar38 = *(undefined8 *)(lVar37 + -8);
                *(undefined8 *)(lVar37 + -8) = *puVar46;
                FUN_00795650(puVar46,0,(lVar37 + -8) - (long)puVar46 >> 3,uVar38);
                puVar46 = (undefined8 *)*puVar35;
                lVar37 = puVar35[1];
              }
              puVar35[1] = (undefined8 *)(lVar37 + -8);
              if ((undefined8 *)(lVar37 + -8) == puVar46) break;
              plVar36 = local_68;
            }
          }
          puVar46 = *(undefined8 **)(param_1 + 0x78);
          if (puVar46 == *(undefined8 **)(param_1 + 0x80)) {
            FUN_00793510(param_1 + 0x70,&local_68);
            lVar37 = *(long *)(param_1 + 0x78);
          }
          else {
            lVar37 = 0;
            if (puVar46 != (undefined8 *)0x0) {
              *puVar46 = local_68;
              lVar37 = *(long *)(param_1 + 0x78);
            }
            lVar37 = lVar37 + 8;
            *(long *)(param_1 + 0x78) = lVar37;
          }
          lVar61 = *(long *)(param_1 + 0x70);
          lVar62 = *(long *)(lVar37 + -8);
          lVar42 = lVar37 - lVar61 >> 3;
          lVar37 = lVar42 + -1;
          if (0 < lVar37) {
            lVar42 = (lVar42 + -2) / 2;
            plVar36 = (long *)(lVar61 + lVar42 * 8);
            lVar58 = *(long *)(lVar61 + lVar42 * 8);
            cVar29 = *(char *)(lVar58 + 0x6d);
            if (*(char *)(lVar62 + 0x6d) == cVar29) goto LAB_0079d9f0;
            while (lVar51 = lVar42, cVar29 != '\0') {
              while( true ) {
                *(long *)(lVar61 + lVar37 * 8) = lVar58;
                lVar42 = (lVar51 + -1) / 2;
                if (lVar51 < 1) goto LAB_0079d484;
                lVar58 = *(long *)(lVar61 + lVar42 * 8);
                plVar36 = (long *)(lVar61 + lVar42 * 8);
                cVar29 = *(char *)(lVar58 + 0x6d);
                lVar37 = lVar51;
                if (*(char *)(lVar62 + 0x6d) != cVar29) break;
LAB_0079d9f0:
                lVar51 = lVar42;
                if ((*(uint *)(lVar62 + 0x5c) <= *(uint *)(lVar58 + 0x5c)) &&
                   ((*(uint *)(lVar58 + 0x5c) != *(uint *)(lVar62 + 0x5c) ||
                    ((*(uint *)(lVar62 + 0x58) <= *(uint *)(lVar58 + 0x58) &&
                     ((*(uint *)(lVar58 + 0x58) != *(uint *)(lVar62 + 0x58) ||
                      (*(uint *)(lVar62 + 0x70) <= *(uint *)(lVar58 + 0x70)))))))))
                goto LAB_0079d480;
              }
            }
          }
LAB_0079d480:
          plVar36 = (long *)(lVar61 + lVar37 * 8);
LAB_0079d484:
          *plVar36 = lVar62;
          puVar46 = (undefined8 *)*puVar35;
          puVar52 = (undefined8 *)puVar35[1];
        } while (puVar46 != puVar52);
      }
      puVar35 = puVar35 + 4;
    } while (puVar55 != puVar35);
  }
  while( true ) {
    puVar35 = *(undefined8 **)(param_1 + 0x70);
    puVar55 = *(undefined8 **)(param_1 + 0x78);
    if (puVar35 == puVar55) break;
LAB_0079d4c8:
    local_d0 = param_1 + 0x4d0;
    plVar36 = (long *)*puVar35;
    local_48 = plVar36;
    if (0xf < (long)puVar55 - (long)puVar35) {
      uVar38 = puVar55[-1];
      puVar55[-1] = plVar36;
      FUN_007966f8(puVar35,0,(long)puVar55 + (-8 - (long)puVar35) >> 3,uVar38);
      puVar55 = *(undefined8 **)(param_1 + 0x78);
    }
    *(undefined8 **)(param_1 + 0x78) = puVar55 + -1;
    uVar64 = (*(byte *)((long)plVar36 + 0x6c) - 1) + uVar33 & -(uint)*(byte *)((long)plVar36 + 0x6c)
    ;
    if (DAT_013e5770 < uVar64 + (int)plVar36[0xb]) {
      puVar35 = (undefined8 *)*plVar36;
      puVar55 = puVar35 + *(uint *)(plVar36 + 1);
      for (; puVar35 != puVar55; puVar35 = puVar35 + 1) {
        puVar46 = (undefined8 *)*puVar35;
        if (puVar46 != (undefined8 *)0x0) {
          if ((undefined8 *)puVar46[5] != puVar46 + 7) {
            free((undefined8 *)puVar46[5]);
          }
          if ((undefined8 *)*puVar46 != puVar46 + 2) {
            free((undefined8 *)*puVar46);
          }
          operator_delete(puVar46);
        }
      }
      plVar66 = (long *)plVar36[5];
      plVar48 = plVar66 + *(uint *)(plVar36 + 6);
      if (plVar66 != plVar48) {
        do {
          puVar35 = (undefined8 *)*plVar66;
          if (puVar35 != (undefined8 *)0x0) {
            if ((undefined8 *)puVar35[5] != puVar35 + 7) {
              free((undefined8 *)puVar35[5]);
            }
            if ((undefined8 *)*puVar35 != puVar35 + 2) {
              free((undefined8 *)*puVar35);
            }
            operator_delete(puVar35);
          }
          plVar66 = plVar66 + 1;
        } while (plVar48 != plVar66);
        goto LAB_0079d698;
      }
      goto LAB_0079d69c;
    }
    lVar37 = plVar36[1];
    *(uint *)(plVar36 + 0xd) = uVar64;
    if ((int)lVar37 != 0) {
      puVar35 = (undefined8 *)*plVar36;
      lVar42 = 0;
      uVar60 = uVar64;
      do {
        *(uint *)(*(long *)((long)puVar35 + lVar42) + 0x68) = uVar60;
        puVar35 = (undefined8 *)*plVar36;
        lVar62 = *(long *)((long)puVar35 + lVar42);
        lVar61 = **(long **)(lVar62 + 0x50);
        if (*(char *)(lVar61 + 8) == '\x10') {
          uVar60 = *(uint *)(lVar62 + 0x68);
          lVar61 = **(long **)(lVar61 + 0x10);
          if (*(char *)(lVar61 + 8) == '\x0f') goto LAB_0079d5d4;
LAB_0079d56c:
          uVar44 = FUN_00f04b50(lVar61);
          uVar32 = (uint)(uVar44 >> 3) & 0x1fffffff;
          uVar31 = 0;
          if ((uVar44 >> 3 & 0x1fffffff) != 0) {
            uVar31 = uVar60 / uVar32;
          }
          if (uVar60 != uVar31 * uVar32) goto LAB_0079d5e4;
        }
        else {
          uVar60 = *(uint *)(lVar62 + 0x68);
          if (*(char *)(lVar61 + 8) != '\x0f') goto LAB_0079d56c;
LAB_0079d5d4:
          if (uVar60 % 8 != 0) goto LAB_0079d5e4;
        }
        lVar42 = lVar42 + 8;
        if (lVar42 == ((ulong)((int)lVar37 - 1) + 1) * 8) break;
        uVar60 = *(uint *)(plVar36 + 0xd);
      } while( true );
    }
    lVar37 = plVar36[6];
    if ((int)lVar37 != 0) {
      lVar61 = plVar36[5];
      lVar42 = 0;
      do {
        *(int *)(*(long *)(lVar61 + lVar42) + 0x68) =
             *(int *)(*(long *)(lVar61 + lVar42) + 0x68) + (int)plVar36[0xd];
        lVar61 = plVar36[5];
        lVar58 = *(long *)(lVar61 + lVar42);
        lVar62 = **(long **)(lVar58 + 0x50);
        if (*(char *)(lVar62 + 8) == '\x10') {
          uVar60 = *(uint *)(lVar58 + 0x68);
          lVar62 = **(long **)(lVar62 + 0x10);
          if (*(char *)(lVar62 + 8) == '\x0f') goto LAB_0079daf8;
LAB_0079da8c:
          uVar44 = FUN_00f04b50(lVar62);
          uVar32 = (uint)(uVar44 >> 3) & 0x1fffffff;
          uVar31 = 0;
          if ((uVar44 >> 3 & 0x1fffffff) != 0) {
            uVar31 = uVar60 / uVar32;
          }
          if (uVar60 != uVar31 * uVar32) goto LAB_0079db08;
        }
        else {
          uVar60 = *(uint *)(lVar58 + 0x68);
          if (*(char *)(lVar62 + 8) != '\x0f') goto LAB_0079da8c;
LAB_0079daf8:
          if (uVar60 % 8 != 0) goto LAB_0079db08;
        }
        lVar42 = lVar42 + 8;
        if (lVar42 == ((ulong)((int)lVar37 - 1) + 1) * 8) break;
      } while( true );
    }
    uVar60 = *(uint *)(param_1 + 0x4d8);
    uVar33 = uVar64 + (int)plVar36[0xb];
    if (*(uint *)(param_1 + 0x4dc) <= uVar60) {
      FUN_00ffe354(local_d0,param_1 + 0x4e0,0,8);
      uVar60 = *(uint *)(param_1 + 0x4d8);
    }
    *(long **)(*(long *)(param_1 + 0x4d0) + (ulong)uVar60 * 8) = local_48;
    *(int *)(param_1 + 0x4d8) = *(int *)(param_1 + 0x4d8) + 1;
  }
LAB_0079d6d8:
  puVar35 = *(undefined8 **)(param_1 + 0x4d0);
  puVar55 = puVar35 + *(uint *)(param_1 + 0x4d8);
  if (puVar35 != puVar55) {
    do {
      plVar36 = (long *)*puVar35;
      FUN_00799c14(plVar36[10],(int)plVar36[0xd]);
      lVar37 = plVar36[1];
      if ((int)lVar37 != 0) {
        lVar42 = 0;
        do {
          plVar66 = (long *)(*plVar36 + lVar42);
          lVar42 = lVar42 + 8;
          FUN_00799c14(*(undefined8 *)(*plVar66 + 0x50),*(undefined4 *)(*plVar66 + 0x68));
        } while (lVar42 != ((ulong)((int)lVar37 - 1) + 1) * 8);
      }
      lVar37 = plVar36[6];
      if ((int)lVar37 != 0) {
        lVar42 = 0;
        do {
          plVar66 = (long *)(plVar36[5] + lVar42);
          lVar42 = lVar42 + 8;
          FUN_00799c14(*(undefined8 *)(*plVar66 + 0x50),*(undefined4 *)(*plVar66 + 0x68));
        } while (lVar42 != ((ulong)((int)lVar37 - 1) + 1) * 8);
      }
      puVar35 = puVar35 + 1;
    } while (puVar55 != puVar35);
    lVar42 = *(long *)(param_1 + 0x4d0);
    uVar44 = (ulong)*(uint *)(param_1 + 0x4d8) * 8;
    lVar37 = lVar42 + uVar44;
    if (lVar42 != lVar37) {
      FUN_00797514(lVar42,lVar37,(0x3f - LZCOUNT((long)uVar44 >> 3)) * 2,0);
      if (uVar44 < 0x88) {
        FUN_00794314(lVar42,lVar37);
        plVar36 = *(long **)(param_1 + 0x4d0);
        plVar66 = plVar36 + *(uint *)(param_1 + 0x4d8);
        local_f8 = plVar66;
      }
      else {
        lVar61 = lVar42 + 0x80;
        FUN_00794314(lVar42,lVar61);
        for (; lVar37 != lVar61; lVar61 = lVar61 + 8) {
          FUN_007942a0(lVar61);
        }
        plVar36 = *(long **)(param_1 + 0x4d0);
        plVar66 = plVar36 + *(uint *)(param_1 + 0x4d8);
        local_f8 = plVar36 + *(uint *)(param_1 + 0x4d8);
      }
LAB_0079d7fc:
      while (plVar36 != plVar66) {
        lVar37 = (long)plVar66 - (long)plVar36 >> 3;
        if (0 < lVar37) {
          pvVar39 = *(void **)(*(uint **)(*plVar36 + 0x48) + 2);
          uVar44 = (ulong)**(uint **)(*plVar36 + 0x48);
          do {
            lVar42 = lVar37 >> 1;
            uVar65 = (ulong)**(uint **)(plVar36[lVar42] + 0x48);
            __s1 = *(void **)(*(uint **)(plVar36[lVar42] + 0x48) + 2);
            sVar3 = uVar65;
            if (uVar44 < uVar65) {
              sVar3 = uVar44;
            }
            plVar66 = local_f8;
            if (sVar3 == 0) {
              if (uVar65 < uVar44) goto LAB_0079e1a4;
LAB_0079e180:
              if (uVar65 <= uVar44) {
LAB_0079d884:
                lVar61 = lVar42 * 8 >> 3;
                plVar48 = plVar36;
                goto LAB_0079d890;
              }
            }
            else {
              iVar30 = memcmp(__s1,pvVar39,sVar3);
              if (iVar30 == 0) {
                if (uVar44 <= uVar65) goto LAB_0079d868;
              }
              else if (-1 < iVar30) {
LAB_0079d868:
                iVar30 = memcmp(pvVar39,__s1,sVar3);
                if (iVar30 == 0) goto LAB_0079e180;
                if (-1 < iVar30) goto LAB_0079d884;
                goto LAB_0079e18c;
              }
LAB_0079e1a4:
              plVar36 = plVar36 + lVar42 + 1;
              lVar42 = (lVar37 - lVar42) + -1;
            }
LAB_0079e18c:
            lVar37 = lVar42;
          } while (0 < lVar42);
        }
      }
    }
  }
  goto LAB_0079c430;
LAB_0079cdac:
  plVar36 = plVar36 + 1;
  if (plVar66 == plVar36) goto LAB_0079cec8;
  goto LAB_0079cdb8;
LAB_0079cec8:
  uVar33 = (uint)local_80;
LAB_0079cecc:
  if (uVar33 == 0) {
LAB_0079d044:
    uVar33 = 0;
    plVar36 = *(long **)(param_1 + 0x2b0);
    plVar66 = plVar36 + *(uint *)(param_1 + 0x2b8);
    if (plVar36 != plVar66) {
LAB_0079cf04:
      do {
        while( true ) {
          lVar42 = *plVar36;
          uVar38 = *(undefined8 *)
                    (*(long *)(lVar42 + ((ulong)*(uint *)(lVar42 + 0x14) & 0xfffffff) * -0x18) +
                    0x18);
          FUN_007101e8(uVar38);
          lVar37 = FUN_007101d4(uVar38);
          if (*(int *)(lVar37 + 0x18) != -1) break;
          *(uint *)(lVar37 + 0x18) = uVar33 << 0x10;
          lVar37 = *(long *)(lVar42 + ((ulong)*(uint *)(lVar42 + 0x14) & 0xfffffff) * -0x18 + 0x18);
          puVar35 = *(undefined8 **)(lVar37 + 0x18);
          if (0x40 < *(uint *)(lVar37 + 0x20)) {
            puVar35 = (undefined8 *)*puVar35;
          }
          plVar36 = plVar36 + 1;
          uVar33 = uVar33 + (int)puVar35;
          if (plVar66 == plVar36) goto LAB_0079cf78;
        }
        plVar36 = plVar36 + 1;
      } while (plVar66 != plVar36);
      goto LAB_0079cf78;
    }
  }
  else {
    plVar36 = *(long **)(param_1 + 0x2b0);
    plVar66 = plVar36 + *(uint *)(param_1 + 0x2b8);
    uVar33 = local_80._4_4_ + 1;
    if (plVar36 != plVar66) goto LAB_0079cf04;
LAB_0079cf78:
    if (*(uint *)(param_1 + 0x4c) < uVar33) {
      FUN_00793bb0(param_1 + 0x40);
    }
    if (uVar33 != 0) {
      uVar44 = (ulong)*(uint *)(param_1 + 0x48);
      uVar64 = 0;
      do {
        if (*(uint *)(param_1 + 0x4c) <= (uint)uVar44) {
          FUN_00793bb0(param_1 + 0x40,0);
          uVar44 = (ulong)*(uint *)(param_1 + 0x48);
        }
        uVar44 = uVar44 & 0xffffffff;
        lVar37 = *(long *)(param_1 + 0x40) + uVar44 * 0x20;
        if (lVar37 != 0) {
          *(undefined8 *)(*(long *)(param_1 + 0x40) + uVar44 * 0x20) = 0;
          *(undefined8 *)(lVar37 + 8) = 0;
          *(undefined8 *)(lVar37 + 0x10) = 0;
          uVar44 = (ulong)*(uint *)(param_1 + 0x48);
        }
        uVar64 = uVar64 + 1;
        uVar44 = uVar44 + 1;
        *(int *)(param_1 + 0x48) = (int)uVar44;
      } while (uVar64 != uVar33);
    }
  }
  bVar13 = true;
  std::
  _Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
  ::_M_erase((_Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
              *)&local_48,local_20);
  if (local_38 != (code *)0x0) {
LAB_0079d074:
    (*local_38)((_Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                 *)&local_48,
                (_Rb_tree<std::pair<unsigned_int,unsigned_int>,std::pair<unsigned_int,unsigned_int>,std::_Identity<std::pair<unsigned_int,unsigned_int>>,std::function<bool(std::pair<unsigned_int,unsigned_int>const&,std::pair<unsigned_int,unsigned_int>const&)>,std::allocator<std::pair<unsigned_int,unsigned_int>>>
                 *)&local_48,3);
    if (!bVar13) {
      return 0;
    }
  }
  goto LAB_0079c318;
LAB_0079db08:
  puVar35 = (undefined8 *)*plVar36;
LAB_0079d5e4:
  puVar55 = puVar35 + *(uint *)(plVar36 + 1);
  for (; puVar35 != puVar55; puVar35 = puVar35 + 1) {
    puVar46 = (undefined8 *)*puVar35;
    if (puVar46 != (undefined8 *)0x0) {
      if ((undefined8 *)puVar46[5] != puVar46 + 7) {
        free((undefined8 *)puVar46[5]);
      }
      if ((undefined8 *)*puVar46 != puVar46 + 2) {
        free((undefined8 *)*puVar46);
      }
      operator_delete(puVar46);
    }
  }
  plVar66 = (long *)plVar36[5];
  plVar48 = plVar66 + *(uint *)(plVar36 + 6);
  if (plVar66 != plVar48) {
    do {
      puVar35 = (undefined8 *)*plVar66;
      if (puVar35 != (undefined8 *)0x0) {
        if ((undefined8 *)puVar35[5] != puVar35 + 7) {
          free((undefined8 *)puVar35[5]);
        }
        if ((undefined8 *)*puVar35 != puVar35 + 2) {
          free((undefined8 *)*puVar35);
        }
        operator_delete(puVar35);
      }
      plVar66 = plVar66 + 1;
    } while (plVar48 != plVar66);
LAB_0079d698:
    plVar66 = (long *)plVar36[5];
  }
LAB_0079d69c:
  if (plVar66 != plVar36 + 7) {
    free(plVar66);
  }
  if ((long *)*plVar36 != plVar36 + 2) {
    free((long *)*plVar36);
  }
  operator_delete(plVar36);
  puVar35 = *(undefined8 **)(param_1 + 0x70);
  puVar55 = *(undefined8 **)(param_1 + 0x78);
  if (puVar35 == puVar55) goto LAB_0079d6d8;
  goto LAB_0079d4c8;
LAB_0079d890:
  if (0 < lVar61) {
    do {
      lVar62 = lVar61 >> 1;
      uVar65 = (ulong)**(uint **)(plVar48[lVar62] + 0x48);
      sVar3 = uVar44;
      if (uVar65 < uVar44) {
        sVar3 = uVar65;
      }
      if (sVar3 == 0) {
LAB_0079d8bc:
        if (uVar65 < uVar44) goto LAB_0079e168;
      }
      else {
        iVar30 = memcmp(*(void **)(*(uint **)(plVar48[lVar62] + 0x48) + 2),pvVar39,sVar3);
        if (iVar30 == 0) goto LAB_0079d8bc;
        if (iVar30 < 0) goto LAB_0079e168;
      }
      lVar61 = lVar62;
      if (lVar62 < 1) break;
    } while( true );
  }
  plVar54 = plVar36 + lVar42 + 1;
  lVar37 = (long)plVar36 + (lVar37 * 8 - (long)plVar54) >> 3;
LAB_0079d8e0:
  lVar42 = lVar37;
  if (0 < lVar37) {
    do {
      lVar37 = lVar42 >> 1;
      uVar65 = (ulong)**(uint **)(plVar54[lVar37] + 0x48);
      sVar3 = uVar44;
      if (uVar65 < uVar44) {
        sVar3 = uVar65;
      }
      if (sVar3 == 0) {
LAB_0079d90c:
        if (uVar44 < uVar65) goto LAB_0079d8e0;
      }
      else {
        iVar30 = memcmp(pvVar39,*(void **)(*(uint **)(plVar54[lVar37] + 0x48) + 2),sVar3);
        if (iVar30 == 0) goto LAB_0079d90c;
        if (iVar30 < 0) goto LAB_0079d8e0;
      }
      plVar54 = plVar54 + lVar37 + 1;
      lVar42 = (lVar42 - lVar37) + -1;
      if (lVar42 < 1) break;
    } while( true );
  }
  lVar37 = *plVar48;
  plVar36 = plVar48;
  if (plVar54 != plVar48) {
    lVar42 = *(long *)(lVar37 + 0x48);
    uVar64 = *(uint *)(lVar42 + 0x78);
    uVar33 = uVar64 + (int)((long)plVar54 - (long)plVar48 >> 3);
    pvVar39 = (void *)FUN_0102a4f4(**(undefined8 **)(lVar37 + 0x40),(ulong)uVar33 << 3);
    if (*(uint *)(lVar42 + 0x78) != 0) {
      memcpy(pvVar39,*(void **)(lVar42 + 0x80),(ulong)*(uint *)(lVar42 + 0x78) << 3);
    }
    *(void **)(lVar42 + 0x80) = pvVar39;
    *(uint *)(lVar42 + 0x78) = uVar33;
    puVar50 = (undefined2 *)(*(long *)(*(long *)(lVar37 + 0x48) + 0x80) + (ulong)uVar64 * 8);
    do {
      plVar36 = plVar48 + 1;
      lVar37 = *plVar48;
      uVar7 = *(undefined2 *)(lVar37 + 0x68);
      uVar8 = *(undefined2 *)(lVar37 + 100);
      puVar50[3] = *(undefined2 *)(lVar37 + 0x58);
      *puVar50 = 0;
      puVar50[1] = uVar7;
      puVar50[2] = uVar8;
      puVar50 = puVar50 + 4;
      plVar48 = plVar36;
    } while (plVar54 != plVar36);
    plVar36 = plVar54;
  }
  goto LAB_0079d7fc;
LAB_0079e168:
  plVar48 = plVar48 + lVar62 + 1;
  lVar61 = (lVar61 - lVar62) + -1;
  goto LAB_0079d890;
}

