// 功能：功能未能确认；可见对 std::__throw_system_error、sysconf_get_config_dir_abi_cxx11_ 的调用。
// rea decompile_all
// name: FUN_001b5f20
// address: 0x1b5f20
// body: available
// range: 0x1b5f20-0x1b670f inclusive
// range: 0x1b6714-0x1b67a7 inclusive
// range: 0x1b67b8-0x1b67bb inclusive
// range: 0x1b67c4-0x1b6803 inclusive
// range: 0x1b6858-0x1b6877 inclusive
// range: 0x1b6880-0x1b6887 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1b6700 to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b670c to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b6790 to 0x198eb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b679c to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b67b8 to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b67fc to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b6800 to 0x196c00 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra'
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 FUN_001b5f20(void)

{
  undefined8 *puVar1;
  char *pcVar2;
  ulong *puVar3;
  DIR **ppDVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  dirent *pdVar8;
  size_t sVar9;
  long lVar10;
  ulong uVar11;
  _Rb_tree_node_base *p_Var12;
  undefined8 uVar13;
  _Rb_tree_node_base *p_Var14;
  char *pcVar15;
  ulong uVar16;
  bool bVar17;
  undefined4 *puVar18;
  undefined1 *puVar19;
  undefined4 *puVar20;
  ulong uVar21;
  _Rb_tree_node_base *p_Var22;
  undefined1 auVar23 [16];
  DIR *local_110;
  DIR *local_108;
  char *local_100;
  char acStack_f0 [16];
  undefined1 *local_e0;
  size_t local_d8;
  undefined1 auStack_d0 [16];
  function<void()> afStack_c0 [16];
  code *local_b0;
  code *local_a8;
  undefined1 *local_a0;
  size_t local_98;
  undefined1 auStack_90 [16];
  function<void()> afStack_80 [16];
  code *local_70;
  code *local_68;
  ulong *local_60;
  ulong local_58;
  ulong local_50 [2];
  ulong *local_40;
  size_t local_38;
  ulong local_30 [2];
  DIR **local_20 [2];
  DIR *local_10;
  undefined1 *puStack_8;
  
  iVar6 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0035e648);
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar6);
  }
                    /* try { // try from 001b5f68 to 001b5f6b has its CatchHandler @ 001b6878 */
  sysconf_get_config_dir_abi_cxx11_();
                    /* try { // try from 001b5f6c to 001b5fab has its CatchHandler @ 001b6824 */
  FUN_001b5618();
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&DAT_0035e618,DAT_0035e628);
  DAT_0035e628 = (_Rb_tree_node *)0x0;
  DAT_0035e630 = &DAT_0035e620;
  DAT_0035e638 = &DAT_0035e620;
  DAT_0035e640 = 0;
  get_device_record_path_abi_cxx11_("SystemConfiguration");
  local_20[0] = &local_110;
  local_110 = (DIR *)0x0;
  local_10 = (DIR *)FUN_001b4a78;
  puStack_8 = &LAB_001b4e68;
                    /* try { // try from 001b5fe0 to 001b5fe3 has its CatchHandler @ 001b6804 */
  std::function<void()>::function(afStack_c0,(function *)local_20);
  if (local_10 != (DIR *)0x0) {
    (*(code *)local_10)((function *)local_20,(function *)local_20,3);
  }
                    /* try { // try from 001b6000 to 001b606f has its CatchHandler @ 001b682c */
  local_110 = opendir(local_100);
  if (local_110 == (DIR *)0x0) {
                    /* try { // try from 001b66c8 to 001b66cb has its CatchHandler @ 001b682c */
    imux_log(6,"[%s]line = %d occur error","sysconf_load_known_macaddrs",0x92);
    if (local_b0 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (*local_a8)(afStack_c0);
    if (local_b0 != (code *)0x0) {
      (*local_b0)(afStack_c0,afStack_c0,3);
    }
    uVar13 = 0xffffffff;
  }
  else {
LAB_001b6028:
    pdVar8 = readdir(local_110);
    pcVar2 = local_100;
    if (pdVar8 != (dirent *)0x0) {
      if (pdVar8->d_type == '\b') {
        pcVar15 = (char *)0xffffffffffffffff;
        local_a0 = auStack_90;
        if (local_100 != (char *)0x0) {
          sVar9 = strlen(local_100);
          pcVar15 = pcVar2 + sVar9;
        }
        FUN_001b4ea8(&local_a0,pcVar2,pcVar15);
        if (local_98 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001b679c to 001b679f has its CatchHandler @ 001b6710 */
          std::__throw_length_error("basic_string::append");
        }
                    /* try { // try from 001b6090 to 001b60e7 has its CatchHandler @ 001b6710 */
        std::__cxx11::string::_M_append((char *)&local_a0,0x2e9c78);
        sVar9 = strlen(pdVar8->d_name);
        if (0x7fffffffffffffff - local_98 < sVar9) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001b670c to 001b670f has its CatchHandler @ 001b6710 */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((char *)&local_a0,(ulong)pdVar8->d_name);
        puVar19 = local_a0;
        if ((local_98 != local_d8) ||
           ((local_98 != 0 && (iVar6 = memcmp(local_a0,local_e0,local_98), iVar6 != 0)))) {
          imux_log(3,"reading file=%s\n",puVar19);
          local_108 = (DIR *)0x0;
          local_10 = (DIR *)FUN_001b4ab8;
          puStack_8 = &LAB_001b4d90;
          local_20[0] = &local_108;
                    /* try { // try from 001b6114 to 001b6117 has its CatchHandler @ 001b6830 */
          std::function<void()>::function(afStack_80,(function *)local_20);
          if (local_10 != (DIR *)0x0) {
            (*(code *)local_10)((function *)local_20,(function *)local_20,3);
          }
          local_58 = 0;
          local_50[0] = local_50[0] & 0xffffffffffffff00;
          local_60 = local_50;
                    /* try { // try from 001b6140 to 001b625b has its CatchHandler @ 001b6850 */
          local_108 = (DIR *)FUN_001b52a0(local_a0);
          lVar10 = plist_dict_get_item(local_108,"WiFiMACAddress");
          if (lVar10 == 0) {
                    /* try { // try from 001b65a4 to 001b65a7 has its CatchHandler @ 001b6850 */
            imux_log(6,"Failed to read macaddr from pairing record");
          }
          else {
            local_20[0] = (DIR **)0x0;
            plist_get_string_val(lVar10,(function *)local_20);
            ppDVar4 = local_20[0];
            if (local_20[0] != (DIR **)0x0) {
              local_40 = local_30;
              sVar9 = strlen((char *)local_20[0]);
              FUN_001b4ea8(&local_40,ppDVar4,(long)ppDVar4 + sVar9);
              uVar16 = local_50[0];
              puVar3 = local_60;
              if (local_40 == local_30) {
                sVar9 = local_38;
                if (local_38 != 0) {
                  if (local_38 == 1) {
                    *(undefined1 *)local_60 = (undefined1)local_30[0];
                    sVar9 = local_38;
                  }
                  else {
                    memcpy(local_60,local_40,local_38);
                    sVar9 = local_38;
                  }
                }
                *(undefined1 *)((long)local_60 + sVar9) = 0;
                local_58 = sVar9;
              }
              else {
                if (local_60 != local_50) {
                  local_60 = local_40;
                  local_58 = local_38;
                  local_50[0] = local_30[0];
                  if (puVar3 != (ulong *)0x0) {
                    local_40 = puVar3;
                    local_30[0] = uVar16;
                    goto LAB_001b61cc;
                  }
                }
                local_50[0] = local_30[0];
                local_58 = local_38;
                local_60 = local_40;
                local_40 = local_30;
              }
LAB_001b61cc:
              local_38 = 0;
              *(undefined1 *)local_40 = 0;
              if (local_40 != local_30) {
                operator_delete(local_40);
              }
              if (local_20[0] != (DIR **)0x0) {
                free(local_20[0]);
              }
              lVar10 = std::__cxx11::string::find_last_of
                                 ((char *)&local_a0,0x2e9c78,0xffffffffffffffff);
              uVar16 = lVar10 + 1;
              lVar10 = std::__cxx11::string::find((char *)&local_a0,0x2f1340,0);
              if (local_98 < uVar16) {
                    /* try { // try from 001b686c to 001b686f has its CatchHandler @ 001b6850 */
                uVar13 = std::__throw_out_of_range_fmt
                                   ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                                    "basic_string::substr",uVar16);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 001b6270 with catch @ 001b6870
                       catch(type#1 @ 00000000) { ... } // from try @ 001b63e8 with catch @ 001b6870
                        */
                if (local_20[0] != &local_10) {
                  operator_delete(local_20[0]);
                }
                if (local_60 != local_50) {
                  operator_delete(local_60);
                }
                guard::~guard((guard *)afStack_80);
                if (local_a0 != auStack_90) {
                  operator_delete(local_a0);
                }
                guard::~guard((guard *)afStack_c0);
                if (local_e0 != auStack_d0) {
                  operator_delete(local_e0);
                }
                if (local_100 != acStack_f0) {
                  operator_delete(local_100);
                }
                pthread_mutex_unlock((pthread_mutex_t *)&DAT_0035e648);
                    /* WARNING: Subroutine does not return */
                _Unwind_Resume(uVar13);
              }
              local_20[0] = &local_10;
              uVar21 = local_98 - uVar16;
              if (lVar10 - uVar16 < local_98 - uVar16) {
                uVar21 = lVar10 - uVar16;
              }
              FUN_001b4ea8((function *)local_20,local_a0 + uVar16,local_a0 + uVar16 + uVar21);
                    /* try { // try from 001b6270 to 001b6333 has its CatchHandler @ 001b6870 */
              imux_log(3,"adding macaddr=%s for uuid=%s",local_60,local_20[0]);
              uVar16 = local_58;
              puVar3 = local_60;
              if (DAT_0035e628 == (_Rb_tree_node *)0x0) {
                puVar20 = &DAT_0035e620;
LAB_001b6328:
                p_Var12 = operator_new(0x60);
                p_Var22 = p_Var12 + 0x20;
                *(_Rb_tree_node_base **)(p_Var12 + 0x20) = p_Var12 + 0x30;
                    /* try { // try from 001b635c to 001b635f has its CatchHandler @ 001b67a8 */
                FUN_001b4ea8(p_Var22,local_60,(undefined1 *)((long)local_60 + local_58));
                *(_Rb_tree_node_base **)(p_Var12 + 0x40) = p_Var12 + 0x50;
                *(undefined8 *)(p_Var12 + 0x48) = 0;
                p_Var12[0x50] = (_Rb_tree_node_base)0x0;
                auVar23 = std::
                          _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          ::_M_get_insert_hint_unique_pos
                                    ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                                      *)&DAT_0035e618,puVar20,p_Var22);
                p_Var14 = auVar23._8_8_;
                lVar10 = auVar23._0_8_;
                if (p_Var14 == (_Rb_tree_node_base *)0x0) {
                  if (p_Var12 + 0x50 != *(_Rb_tree_node_base **)(p_Var12 + 0x40)) {
                    operator_delete(*(_Rb_tree_node_base **)(p_Var12 + 0x40));
                  }
                  if (p_Var12 + 0x30 != *(_Rb_tree_node_base **)(p_Var12 + 0x20)) {
                    operator_delete(*(_Rb_tree_node_base **)(p_Var12 + 0x20));
                  }
                  p_Var22 = (_Rb_tree_node_base *)(lVar10 + 0x20);
                  operator_delete(p_Var12);
                }
                else {
                  bVar17 = p_Var14 == (_Rb_tree_node_base *)&DAT_0035e620 || lVar10 != 0;
                  if (p_Var14 != (_Rb_tree_node_base *)&DAT_0035e620 && lVar10 == 0) {
                    uVar16 = *(ulong *)(p_Var14 + 0x28);
                    uVar21 = *(ulong *)(p_Var12 + 0x28);
                    sVar9 = uVar21;
                    if (uVar16 < uVar21) {
                      sVar9 = uVar16;
                    }
                    if ((sVar9 == 0) ||
                       (iVar6 = memcmp(*(void **)(p_Var12 + 0x20),*(void **)(p_Var14 + 0x20),sVar9),
                       iVar6 == 0)) {
                      lVar10 = uVar21 - uVar16;
                      if (lVar10 < 0x80000000) {
                        if (lVar10 < -0x80000000) {
                          bVar17 = true;
                        }
                        else {
                          bVar17 = (bool)((byte)((ulong)lVar10 >> 0x18) >> 7);
                        }
                      }
                    }
                    else {
                      bVar17 = SUB41((uint)iVar6 >> 0x1f,0);
                    }
                  }
                  std::_Rb_tree_insert_and_rebalance
                            (bVar17,p_Var12,p_Var14,(_Rb_tree_node_base *)&DAT_0035e620);
                  DAT_0035e640 = DAT_0035e640 + 1;
                }
              }
              else {
                puVar18 = &DAT_0035e620;
                puVar5 = (undefined4 *)DAT_0035e628;
                do {
                  while( true ) {
                    puVar20 = puVar5;
                    uVar21 = *(ulong *)(puVar20 + 10);
                    sVar9 = uVar21;
                    if (uVar16 < uVar21) {
                      sVar9 = uVar16;
                    }
                    if (sVar9 != 0) break;
LAB_001b62b0:
                    uVar11 = uVar21 - uVar16;
                    if (0x7fffffff < (long)uVar11) goto LAB_001b6520;
                    if (-0x80000001 < (long)uVar11) goto LAB_001b62cc;
LAB_001b62d0:
                    puVar1 = (undefined8 *)(puVar20 + 6);
                    puVar20 = puVar18;
                    puVar5 = (undefined4 *)*puVar1;
                    if ((undefined4 *)*puVar1 == (undefined4 *)0x0) goto LAB_001b62d8;
                  }
                  uVar7 = memcmp(*(void **)(puVar20 + 8),puVar3,sVar9);
                  uVar11 = (ulong)uVar7;
                  if (uVar7 == 0) goto LAB_001b62b0;
LAB_001b62cc:
                  if ((int)uVar11 < 0) goto LAB_001b62d0;
LAB_001b6520:
                  puVar18 = puVar20;
                  puVar5 = *(undefined4 **)(puVar20 + 4);
                } while (*(undefined4 **)(puVar20 + 4) != (undefined4 *)0x0);
LAB_001b62d8:
                if (puVar20 == &DAT_0035e620) goto LAB_001b6328;
                uVar21 = *(ulong *)(puVar20 + 10);
                sVar9 = uVar16;
                if (uVar21 < uVar16) {
                  sVar9 = uVar21;
                }
                if (sVar9 == 0) {
LAB_001b6308:
                  uVar11 = uVar16 - uVar21;
                  if ((long)uVar11 < 0x80000000) {
                    if ((long)uVar11 < -0x80000000) goto LAB_001b6328;
                    goto LAB_001b6324;
                  }
                }
                else {
                  uVar7 = memcmp(puVar3,*(void **)(puVar20 + 8),sVar9);
                  uVar11 = (ulong)uVar7;
                  if (uVar7 == 0) goto LAB_001b6308;
LAB_001b6324:
                  if ((int)uVar11 < 0) goto LAB_001b6328;
                }
                p_Var22 = (_Rb_tree_node_base *)(puVar20 + 8);
              }
                    /* try { // try from 001b63e8 to 001b63eb has its CatchHandler @ 001b6870 */
              std::__cxx11::string::_M_assign((string *)(p_Var22 + 0x20));
              if (local_20[0] != &local_10) {
                operator_delete(local_20[0]);
              }
              if (local_60 != local_50) {
                operator_delete(local_60);
              }
              if (local_70 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_function_call();
              }
              (*local_68)(afStack_80);
              if (local_70 != (code *)0x0) {
                (*local_70)(afStack_80,afStack_80,3);
              }
              if (local_a0 != auStack_90) {
                operator_delete(local_a0);
              }
              goto LAB_001b6028;
            }
                    /* try { // try from 001b6610 to 001b6613 has its CatchHandler @ 001b6850 */
            imux_log(6,"Faile to get str ptr from MacAddress");
          }
          if (local_60 != local_50) {
            operator_delete(local_60);
          }
          if (local_70 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_function_call();
          }
          (*local_68)(afStack_80);
          if (local_70 != (code *)0x0) {
            (*local_70)(afStack_80,afStack_80,3);
          }
          puVar19 = local_a0;
        }
        if (puVar19 != auStack_90) {
          operator_delete(puVar19);
        }
      }
      goto LAB_001b6028;
    }
    if (local_b0 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (*local_a8)(afStack_c0);
    if (local_b0 != (code *)0x0) {
      (*local_b0)(afStack_c0,afStack_c0,3);
    }
    uVar13 = 0;
  }
  if (local_e0 != auStack_d0) {
    operator_delete(local_e0);
  }
  if (local_100 != acStack_f0) {
    operator_delete(local_100);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0035e648);
  return uVar13;
}

