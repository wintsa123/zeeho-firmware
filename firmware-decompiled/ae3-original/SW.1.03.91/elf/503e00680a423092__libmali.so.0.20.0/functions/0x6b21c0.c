// 功能：功能未能确认；可见对 std::string::string、std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_006b21c0
// address: 0x6b21c0
// body: available
// range: 0x6b21c0-0x6b2ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6b2aac to 0x107c96c std::__throw_out_of_range_fmt (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6b2ab0 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006b21c0(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,uint param_5
                 )

{
  ushort uVar1;
  uint uVar2;
  char *__s;
  long lVar3;
  undefined6 uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  size_t __n;
  ulong uVar8;
  undefined4 uVar9;
  code *pcVar10;
  long lVar11;
  int iVar12;
  undefined **ppuVar13;
  long *plVar14;
  ulong uVar15;
  undefined8 local_180;
  long local_158;
  long lStack_140;
  long lStack_138;
  undefined1 *puStack_130;
  undefined1 *puStack_128;
  undefined **ppuStack_120;
  undefined8 uStack_118;
  ulong uStack_110;
  undefined **ppuStack_108;
  ulong uStack_100;
  ulong uStack_f8;
  undefined **ppuStack_f0;
  ulong uStack_e8;
  ulong uStack_e0;
  undefined **ppuStack_d8;
  undefined2 uStack_d0;
  undefined2 uStack_ce;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined **local_c0;
  void *local_b8;
  long local_b0;
  void *local_a8;
  undefined4 local_a0;
  string *local_98;
  undefined **ppuStack_90;
  ulong uStack_88;
  ulong uStack_80;
  undefined **ppuStack_60;
  undefined8 uStack_58;
  code *pcStack_50;
  ulong uStack_48;
  undefined4 uStack_40;
  string *psStack_38;
  undefined **ppuStack_30;
  undefined8 uStack_28;
  code *pcStack_20;
  code *pcStack_18;
  int iStack_10;
  string *psStack_8;
  
  local_180 = 0;
  plVar14 = *(long **)(*(long *)(*(long *)(param_3 + 0x20) + 0x38) + 0x10);
  pcVar10 = *(code **)(*plVar14 + 0x70);
  if (pcVar10 == (code *)&LAB_005bb30c) {
    pcVar10 = *(code **)(*plVar14 + 0x28);
  }
  else {
    local_180 = (*pcVar10)(plVar14);
    pcVar10 = *(code **)(*plVar14 + 0x28);
  }
  local_158 = 0;
  if (pcVar10 != (code *)&LAB_005bb2fc) {
    local_158 = (*pcVar10)(plVar14);
  }
  FUN_006b0dec(&lStack_140,param_4,param_3,0);
  std::string::string((string *)&lStack_138,"{",(allocator *)&ppuStack_30);
  ppuVar13 = *(undefined ***)(param_3 + 0x18);
  local_c0 = &PTR_FUN_01396850;
  local_a0 = 1;
  local_a8 = (void *)0x0;
  local_b0 = 0;
  local_b8 = (void *)0x0;
  local_98 = (string *)&lStack_138;
  FUN_005debd0(&local_c0,"{");
  uStack_cc = 1;
  uStack_c8 = 3;
  uStack_d0 = 0;
  ppuStack_d8 = ppuVar13;
  FUN_005d06a8(&ppuStack_d8);
  uStack_118 = CONCAT44(uStack_cc,CONCAT22(uStack_ce,uStack_d0));
  ppuStack_108 = ppuStack_d8;
  uVar8 = CONCAT44(uStack_c4,uStack_c8);
  ppuStack_90 = ppuStack_d8;
  iVar12 = 0;
  ppuStack_f0 = ppuStack_d8;
  ppuStack_120 = ppuStack_d8;
  uStack_110 = uVar8;
  uStack_100 = uStack_118;
  uStack_f8 = uVar8;
  uStack_e8 = uStack_118;
  uStack_e0 = uVar8;
  uStack_88 = uStack_118;
  uStack_80 = uVar8;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          if ((int)uVar8 == 0x10) goto LAB_006b24b4;
          lVar11 = *(long *)(param_3 + 0x28);
          lVar3 = (uStack_118 & 0xffff) * 0x20;
          uVar15 = uStack_118 & 0xffff;
          iVar5 = (int)uVar8;
          if (*(char *)(lVar11 + lVar3) == '\0') {
            if (iVar12 != 0) {
              FUN_005debd0(&local_c0,"|");
            }
            uStack_48 = 0;
            ppuStack_60 = &PTR_FUN_01396850;
            pcStack_50 = (code *)0x0;
            puStack_130 = &DAT_0140e830;
            uStack_58 = 0;
            uStack_40 = 1;
            psStack_38 = (string *)&puStack_130;
            FUN_00b36ef8((allocator *)&ppuStack_30,*(undefined4 *)(lVar11 + lVar3 + 4),local_180,0,0
                        );
            if (pcStack_20 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_function_call();
            }
            (*pcStack_18)((allocator *)&ppuStack_30,&ppuStack_60);
            if (pcStack_20 != (code *)0x0) {
              (*pcStack_20)((allocator *)&ppuStack_30,(allocator *)&ppuStack_30,3);
            }
            if ((uStack_48 != uStack_58) && (FUN_0101f120(&ppuStack_60), uStack_48 != uStack_58)) {
              FUN_0101f120(&ppuStack_60);
            }
            if (*(long *)(*(long *)psStack_38 + -0x18) == 0) goto LAB_006b2a94;
            std::string::string((string *)&ppuStack_30,psStack_38,1,0xffffffffffffffff);
            std::string::swap((string *)&puStack_130,(string *)&ppuStack_30);
            if (ppuStack_30 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
              FUN_006b0884(ppuStack_30 + -3,&puStack_128);
            }
            uVar7 = FUN_005debd0(&local_c0,&DAT_01215a38);
            uVar7 = FUN_0101f034(uVar7,uVar15);
            uVar7 = FUN_005debd0(uVar7,">");
            FUN_0101f278(uVar7,puStack_130,*(undefined8 *)(puStack_130 + -0x18));
            FUN_0101eb04(&ppuStack_60);
            if ((undefined8 *)(puStack_130 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
              FUN_006b0884(puStack_130 + -0x18,(allocator *)&ppuStack_30);
            }
            iVar5 = (int)uStack_110;
            iVar12 = iVar12 + 1;
          }
          uVar4 = uStack_118._2_6_;
          uVar6 = uStack_118._4_4_;
          if (1 < iVar5 - 1U) break;
          uVar1 = (short)uStack_118 + 1;
          uStack_118 = CONCAT62(uVar4,uVar1);
          if (*(byte *)((long)ppuStack_120 + 4) == uVar1) {
            if ((uVar6 - 3 < 2) || (uVar6 < 2)) {
              uVar9 = 0x10;
            }
            else {
              uVar9 = 3;
            }
            uStack_110 = CONCAT44(uStack_110._4_4_,uVar9);
            FUN_005d06a8(&ppuStack_120,uVar9);
            uVar8 = uStack_110 & 0xffffffff;
          }
          else if (uVar6 == 6) {
            uVar8 = (ulong)(iVar5 + 1U);
            uStack_110 = CONCAT44(uStack_110._4_4_,iVar5 + 1U);
          }
          else {
            uVar2 = iVar5 + 1;
            uStack_110 = CONCAT44(uStack_110._4_4_,uVar2);
            uVar8 = (ulong)uVar2;
            if (uVar2 == *(uint *)(&DAT_01254894 + (ulong)uVar6 * 8)) {
              uStack_110 = CONCAT44(uStack_110._4_4_,0x10);
              goto LAB_006b24b4;
            }
          }
        }
        if (0xb < iVar5 - 3U) {
          uStack_118 = CONCAT44(7,(undefined4)uStack_118);
          uStack_110 = CONCAT44(uStack_110._4_4_,0x10);
          goto LAB_006b24b4;
        }
        if (*(ushort *)ppuStack_120 - 0x141 < 0x672) break;
        FUN_006d2644(&ppuStack_120);
        uVar8 = uStack_110 & 0xffffffff;
      }
      if (uStack_118._4_4_ != 6) break;
      uVar1 = (short)uStack_118 + 1;
      uStack_118 = CONCAT62(uVar4,uVar1);
      if ((int)(uint)uVar1 < (int)(*(ushort *)((long)ppuStack_120 + 2) - 1)) {
        if (iVar5 - 3U < 6) {
          uVar8 = (ulong)(iVar5 + 6U);
          uStack_110 = CONCAT44(uStack_110._4_4_,iVar5 + 6U);
        }
        else if (iVar5 == 0xe) {
          uVar8 = 0xf;
          uStack_110 = CONCAT44(uStack_110._4_4_,0xf);
        }
        else {
          uVar8 = (ulong)(iVar5 - 5U);
          uStack_110 = CONCAT44(uStack_110._4_4_,iVar5 - 5U);
        }
      }
      else {
LAB_006b2954:
        uStack_110 = CONCAT44(uStack_110._4_4_,0xf);
LAB_006b2968:
        FUN_005d06a8(&ppuStack_120);
        uVar8 = uStack_110 & 0xffffffff;
      }
    }
    uVar1 = (short)uStack_118 + 2;
    uStack_118 = CONCAT62(uVar4,uVar1);
    if ((int)(*(ushort *)((long)ppuStack_120 + 2) - 1) <= (int)(uint)uVar1) {
      if (4 < uVar6) goto LAB_006b2954;
      uStack_110 = CONCAT44(uStack_110._4_4_,0x10);
      goto LAB_006b2968;
    }
    uVar2 = iVar5 + 1;
    uVar8 = (ulong)uVar2;
    uStack_110 = CONCAT44(uStack_110._4_4_,uVar2);
  } while (uVar2 != *(uint *)(&DAT_01254894 + (ulong)uVar6 * 8));
  uStack_110 = CONCAT44(uStack_110._4_4_,0x10);
LAB_006b24b4:
  FUN_005debd0(&local_c0,&DAT_011b5b88);
  FUN_005debd0(&local_c0,"|");
  uStack_28._0_4_ = (uint)uStack_28 & 0xffff0000;
  pcStack_20 = (code *)CONCAT44(pcStack_20._4_4_,1);
  uStack_28 = (code *)CONCAT44(6,(uint)uStack_28);
  ppuStack_30 = ppuVar13;
  FUN_005d06a8((allocator *)&ppuStack_30,1);
  if ((int)pcStack_20 == 1) {
    uVar8 = (ulong)uStack_28 & 0xffff;
    iStack_10 = (int)pcStack_20;
    pcStack_18 = (code *)0x0;
    puStack_128 = &DAT_0140e830;
    pcStack_20 = (code *)0x0;
    ppuStack_30 = &PTR_FUN_01396850;
    uStack_28 = (code *)0x0;
    psStack_8 = (string *)&puStack_128;
    FUN_00b36ef8((string *)&ppuStack_60,
                 *(undefined4 *)(*(long *)(param_3 + 0x28) + uVar8 * 0x20 + 4),local_180,0,0);
    FUN_006b21a4((string *)&ppuStack_60,(allocator *)&ppuStack_30);
    if (pcStack_50 != (code *)0x0) {
      (*pcStack_50)((string *)&ppuStack_60,(string *)&ppuStack_60,3);
    }
    if ((pcStack_18 != uStack_28) &&
       (FUN_0101f120((allocator *)&ppuStack_30), pcStack_18 != uStack_28)) {
      FUN_0101f120((allocator *)&ppuStack_30);
    }
    if (*(long *)(*(long *)psStack_8 + -0x18) == 0) {
LAB_006b2a94:
                    /* WARNING: Subroutine does not return */
      std::__throw_out_of_range_fmt
                ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",1,0
                );
    }
    std::string::string((string *)&ppuStack_60,psStack_8,1,0xffffffffffffffff);
    std::string::swap((string *)&puStack_128,(string *)&ppuStack_60);
    if (ppuStack_60 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
      FUN_006b0884(ppuStack_60 + -3,&ppuStack_120);
    }
    FUN_0101f278(&local_c0,puStack_128,*(undefined8 *)(puStack_128 + -0x18));
    uVar6 = (uint)uStack_58;
    pcStack_50 = (code *)CONCAT44(pcStack_50._4_4_,1);
    uStack_58 = CONCAT44(6,uVar6 & 0xffff0000);
    ppuStack_60 = ppuVar13;
    FUN_005d06a8((string *)&ppuStack_60,0xf);
    if ((int)pcStack_50 == 0xf) {
      ppuStack_60 = *(undefined ***)(*(long *)(param_3 + 0x28) + (uStack_58 & 0xffff) * 0x20 + 0x10)
      ;
      uVar6 = (uint)ppuStack_60;
      if (((ulong)ppuStack_60 & 0xf) != 0) {
        uVar7 = FUN_005debd0(&local_c0,&DAT_01215a40);
        FUN_0101f034(uVar7,(uVar6 & 0xf) - 1);
      }
    }
    FUN_005debd0(&local_c0,&UNK_01215a48);
    FUN_0101eb04((allocator *)&ppuStack_30);
    if ((undefined8 *)(puStack_128 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_006b0884(puStack_128 + -0x18,(string *)&ppuStack_60);
    }
  }
  __s = (char *)(*(long *)(local_158 + 0x18) +
                (ulong)*(uint *)(*(long *)(local_158 + 0x10) +
                                (ulong)**(ushort **)(param_3 + 0x18) * 4));
  if (__s != (char *)0x0) {
    __n = strlen(__s);
    if ((ulong)(local_b0 - (long)local_a8) < __n) {
      FUN_0101f278(&local_c0,__s,__n);
    }
    else if (__n != 0) {
      memcpy(local_a8,__s,__n);
      local_a8 = (void *)((long)local_a8 + __n);
    }
  }
  FUN_005debd0(&local_c0,&DAT_011b5b88);
  if (local_a8 != local_b8) {
    FUN_0101f120(&local_c0);
  }
  std::string::string((string *)&ppuStack_30,(ulong)param_5,' ',(allocator *)&ppuStack_120);
  uVar7 = FUN_0101f278(param_2,ppuStack_30,ppuStack_30[-3]);
  uVar7 = FUN_0101f278(uVar7,lStack_140,*(undefined8 *)(lStack_140 + -0x18));
  uVar7 = FUN_005debd0(uVar7," [shape=record,label=\"");
  uVar7 = FUN_0101f278(uVar7,lStack_138,*(undefined8 *)(lStack_138 + -0x18));
  FUN_005debd0(uVar7,&DAT_012154c8);
  if (ppuStack_30 + -3 == (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_0101eb04(&local_c0);
  }
  else {
    FUN_006b0884(ppuStack_30 + -3,&ppuStack_60);
    FUN_0101eb04(&local_c0);
  }
  if ((undefined8 *)(lStack_138 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)(lStack_138 + -0x18),(allocator *)&ppuStack_30);
  }
  if ((undefined8 *)(lStack_140 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
    return;
  }
  FUN_006b0884((undefined8 *)(lStack_140 + -0x18),(allocator *)&ppuStack_30);
  return;
}

