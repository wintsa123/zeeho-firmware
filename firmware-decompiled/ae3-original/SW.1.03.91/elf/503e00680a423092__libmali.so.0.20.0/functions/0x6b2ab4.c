// 功能：功能未能确认；可见对 std::string::string、std::string::append 的调用。
// rea decompile_all
// name: FUN_006b2ab4
// address: 0x6b2ab4
// body: available
// range: 0x6b2ab4-0x6b342f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6b3428 to 0x107c96c std::__throw_out_of_range_fmt (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6b342c to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006b2ab4(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,uint param_5
                 ,string *param_6)

{
  ushort uVar1;
  uint uVar2;
  undefined6 uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  size_t __n;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  char *pcVar10;
  long *plVar11;
  undefined **ppuVar12;
  long lVar13;
  undefined8 local_188;
  char *pcStack_180;
  allocator aaStack_140 [8];
  undefined1 *puStack_138;
  undefined1 *puStack_130;
  undefined1 *puStack_128;
  undefined **ppuStack_120;
  undefined8 uStack_118;
  ulong uStack_110;
  undefined **ppuStack_108;
  ulong uStack_100;
  undefined8 uStack_f8;
  undefined **ppuStack_f0;
  ulong uStack_e8;
  undefined8 uStack_e0;
  undefined **ppuStack_d8;
  undefined2 uStack_d0;
  undefined2 uStack_ce;
  undefined4 uStack_cc;
  uint uStack_c8;
  undefined4 uStack_c4;
  undefined **ppuStack_c0;
  void *pvStack_b8;
  long lStack_b0;
  void *pvStack_a8;
  undefined4 uStack_a0;
  string *psStack_98;
  undefined **ppuStack_90;
  code *pcStack_88;
  code *pcStack_80;
  code *pcStack_78;
  int iStack_70;
  string *psStack_68;
  undefined **local_60;
  ulong uStack_58;
  undefined8 uStack_50;
  undefined **ppuStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  ulong uStack_18;
  undefined4 uStack_10;
  string *psStack_8;
  
  local_188 = 0;
  plVar11 = *(long **)(*(long *)(*(long *)(param_3 + 0x20) + 0x38) + 0x10);
  lVar8 = *plVar11;
  if (*(code **)(lVar8 + 0x70) != (code *)&LAB_005bb30c) {
    local_188 = (**(code **)(lVar8 + 0x70))(plVar11);
    lVar8 = *plVar11;
  }
  lVar13 = 0;
  if (*(code **)(lVar8 + 0x28) != (code *)&LAB_005bb2fc) {
    lVar13 = (**(code **)(lVar8 + 0x28))(plVar11);
  }
  ppuVar12 = *(undefined ***)(param_3 + 0x18);
  std::string::string((string *)&local_60,(ulong)param_5,' ',(allocator *)&ppuStack_c0);
  uVar6 = FUN_0101f278(param_2,local_60,local_60[-3]);
  uVar6 = FUN_005debd0(uVar6,"<node id=\"");
  FUN_006b0dec((string *)&ppuStack_30,param_4,param_3,1);
  uVar6 = FUN_0101f278(uVar6,ppuStack_30,*(undefined8 *)((long)ppuStack_30 + -0x18));
  FUN_005debd0(uVar6,"\">\n");
  if ((undefined8 *)((long)ppuStack_30 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884((undefined8 *)((long)ppuStack_30 + -0x18),(string *)&ppuStack_90);
  }
  if (local_60 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884(local_60 + -3,(string *)&ppuStack_30);
  }
  puStack_138 = &DAT_0140e830;
  ppuStack_c0 = &PTR_FUN_01396850;
  uStack_a0 = 1;
  pvStack_a8 = (void *)0x0;
  lStack_b0 = 0;
  pvStack_b8 = (void *)0x0;
  psStack_98 = (string *)&puStack_138;
  std::string::append((string *)&puStack_138,param_6);
  uStack_28._0_4_ = (uint)uStack_28 & 0xffff0000;
  uStack_28 = CONCAT44(6,(uint)uStack_28);
  uStack_20 = (code *)CONCAT44(uStack_20._4_4_,1);
  ppuStack_30 = ppuVar12;
  FUN_005d06a8((string *)&ppuStack_30,1);
  if ((int)uStack_20 == 1) {
    iStack_70 = (int)uStack_20;
    puStack_130 = &DAT_0140e830;
    ppuStack_90 = &PTR_FUN_01396850;
    pcStack_78 = (code *)0x0;
    pcStack_80 = (code *)0x0;
    pcStack_88 = (code *)0x0;
    psStack_68 = (string *)&puStack_130;
    FUN_00b36ef8((string *)&ppuStack_30,
                 *(undefined4 *)(*(long *)(param_3 + 0x28) + (uStack_28 & 0xffff) * 0x20 + 4),
                 local_188,0,0);
    FUN_006b21a4((string *)&ppuStack_30,(string *)&ppuStack_90);
    if (uStack_20 != (code *)0x0) {
      (*uStack_20)((string *)&ppuStack_30,(string *)&ppuStack_30,3);
    }
    if ((pcStack_78 != pcStack_88) &&
       (FUN_0101f120((string *)&ppuStack_90), pcStack_78 != pcStack_88)) {
      FUN_0101f120((string *)&ppuStack_90);
    }
    if (*(long *)(*(long *)psStack_68 + -0x18) == 0) {
LAB_006b3410:
                    /* WARNING: Subroutine does not return */
      std::__throw_out_of_range_fmt
                ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",1,0
                );
    }
    std::string::string((string *)&ppuStack_30,psStack_68,1,0xffffffffffffffff);
    std::string::swap((string *)&puStack_130,(string *)&ppuStack_30);
    if (ppuStack_30 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
      FUN_006b0884(ppuStack_30 + -3,(string *)&local_60);
    }
    FUN_0101f278((allocator *)&ppuStack_c0,puStack_130,*(undefined8 *)(puStack_130 + -0x18));
    uStack_28._0_4_ = (uint)uStack_28 & 0xffff0000;
    uStack_20 = (code *)CONCAT44(uStack_20._4_4_,1);
    uStack_28 = CONCAT44(6,(uint)uStack_28);
    ppuStack_30 = ppuVar12;
    FUN_005d06a8((string *)&ppuStack_30,0xf);
    if (((int)uStack_20 == 0xf) &&
       (ppuStack_30 = *(undefined ***)
                       (*(long *)(param_3 + 0x28) + (uStack_28 & 0xffff) * 0x20 + 0x10),
       ((ulong)ppuStack_30 & 0xf) != 0)) {
      pcStack_180._0_4_ = (uint)ppuStack_30 & 0xf;
      uVar6 = FUN_005debd0((allocator *)&ppuStack_c0,&DAT_01215a40);
      FUN_0101f034(uVar6,(uint)pcStack_180 - 1);
    }
    FUN_005debd0((allocator *)&ppuStack_c0," = ");
    FUN_0101eb04((string *)&ppuStack_90);
    if ((undefined8 *)(puStack_130 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_006b0884(puStack_130 + -0x18,(string *)&ppuStack_30);
    }
  }
  pcVar10 = (char *)(*(long *)(lVar13 + 0x18) +
                    (ulong)*(uint *)(*(long *)(lVar13 + 0x10) +
                                    (ulong)**(ushort **)(param_3 + 0x18) * 4));
  if (pcVar10 != (char *)0x0) {
    __n = strlen(pcVar10);
    if ((ulong)(lStack_b0 - (long)pvStack_a8) < __n) {
      FUN_0101f278((allocator *)&ppuStack_c0,pcVar10,__n);
    }
    else if (__n != 0) {
      memcpy(pvStack_a8,pcVar10,__n);
      pvStack_a8 = (void *)((long)pvStack_a8 + __n);
    }
  }
  uStack_cc = 1;
  uStack_c8 = 3;
  uStack_d0 = 0;
  ppuStack_d8 = ppuVar12;
  FUN_005d06a8(&ppuStack_d8);
  uVar5 = uStack_c8;
  uStack_f8 = CONCAT44(uStack_c4,uStack_c8);
  uStack_50 = CONCAT44(uStack_c4,uStack_c8);
  pcStack_180 = ", ";
  uStack_118 = CONCAT44(uStack_cc,CONCAT22(uStack_ce,uStack_d0));
  ppuStack_108 = ppuStack_d8;
  uStack_110 = uStack_50;
  ppuStack_120 = ppuStack_d8;
  ppuStack_f0 = ppuStack_d8;
  local_60 = ppuStack_d8;
  uVar9 = (ulong)uStack_c8;
  uStack_100 = uStack_118;
  uStack_e8 = uStack_118;
  uStack_e0 = uStack_f8;
  uStack_58 = uStack_118;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          uVar7 = (uint)uVar9;
          if (uVar7 == 0x10) goto LAB_006b2eb4;
          lVar13 = *(long *)(param_3 + 0x28);
          lVar8 = (uStack_118 & 0xffff) * 0x20;
          if (*(char *)(lVar13 + lVar8) == '\0') {
            pcVar10 = pcStack_180;
            if (uVar7 == uVar5) {
              pcVar10 = " ";
            }
            FUN_005debd0((allocator *)&ppuStack_c0,pcVar10);
            uStack_18 = 0;
            uStack_20 = (code *)0x0;
            ppuStack_30 = &PTR_FUN_01396850;
            uStack_28 = 0;
            puStack_128 = &DAT_0140e830;
            uStack_10 = 1;
            psStack_8 = (string *)&puStack_128;
            FUN_00b36ef8((string *)&ppuStack_90,*(undefined4 *)(lVar13 + lVar8 + 4),local_188,0,0);
            if (pcStack_80 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_function_call();
            }
            (*pcStack_78)((string *)&ppuStack_90,(string *)&ppuStack_30);
            if (pcStack_80 != (code *)0x0) {
              (*pcStack_80)((string *)&ppuStack_90,(string *)&ppuStack_90,3);
            }
            if ((uStack_18 != uStack_28) &&
               (FUN_0101f120((string *)&ppuStack_30), uStack_18 != uStack_28)) {
              FUN_0101f120((string *)&ppuStack_30);
            }
            if (*(long *)(*(long *)psStack_8 + -0x18) == 0) goto LAB_006b3410;
            std::string::string((string *)&ppuStack_90,psStack_8,1,0xffffffffffffffff);
            std::string::swap((string *)&puStack_128,(string *)&ppuStack_90);
            if (ppuStack_90 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
              FUN_006b0884(ppuStack_90 + -3,&puStack_130);
            }
            FUN_0101f278((allocator *)&ppuStack_c0,puStack_128,*(undefined8 *)(puStack_128 + -0x18))
            ;
            FUN_0101eb04((string *)&ppuStack_30);
            if ((undefined8 *)(puStack_128 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
              FUN_006b0884(puStack_128 + -0x18,(string *)&ppuStack_90);
            }
            uVar7 = (uint)uStack_110;
          }
          uVar3 = uStack_118._2_6_;
          uVar4 = uStack_118._4_4_;
          if (1 < uVar7 - 1) break;
          uVar1 = (short)uStack_118 + 1;
          uStack_118 = CONCAT62(uVar3,uVar1);
          if (*(byte *)((long)ppuStack_120 + 4) == uVar1) goto LAB_006b30bc;
          if (uVar4 == 6) {
            uVar9 = (ulong)(uVar7 + 1);
            uStack_110 = CONCAT44(uStack_110._4_4_,uVar7 + 1);
          }
          else {
            uVar7 = uVar7 + 1;
            uStack_110 = CONCAT44(uStack_110._4_4_,uVar7);
            uVar9 = (ulong)uVar7;
            if (uVar7 == *(uint *)(&DAT_01254894 + (ulong)uVar4 * 8)) {
              uStack_110 = CONCAT44(uStack_110._4_4_,0x10);
              goto LAB_006b2eb4;
            }
          }
        }
        if (0xb < uVar7 - 3) {
          uStack_118 = CONCAT44(7,(undefined4)uStack_118);
          uStack_110 = CONCAT44(uStack_110._4_4_,0x10);
          goto LAB_006b2eb4;
        }
        if (*(ushort *)ppuStack_120 - 0x141 < 0x672) break;
        FUN_006d2644(&ppuStack_120);
        uVar9 = uStack_110 & 0xffffffff;
      }
      if (uStack_118._4_4_ != 6) break;
      uVar1 = (short)uStack_118 + 1;
      uStack_118 = CONCAT62(uVar3,uVar1);
      if ((int)(uint)uVar1 < (int)(*(ushort *)((long)ppuStack_120 + 2) - 1)) {
        if (uVar7 - 3 < 6) {
          uVar9 = (ulong)(uVar7 + 6);
          uStack_110 = CONCAT44(uStack_110._4_4_,uVar7 + 6);
        }
        else if (uVar7 == 0xe) {
          uVar9 = 0xf;
          uStack_110 = CONCAT44(uStack_110._4_4_,0xf);
        }
        else {
          uVar9 = (ulong)(uVar7 - 5);
          uStack_110 = CONCAT44(uStack_110._4_4_,uVar7 - 5);
        }
      }
      else {
LAB_006b30bc:
        FUN_005bcd74((long)&uStack_118 + 4);
        FUN_005d06a8(&ppuStack_120,uStack_110 & 0xffffffff);
        uVar9 = uStack_110 & 0xffffffff;
      }
    }
    uVar1 = (short)uStack_118 + 2;
    uStack_118 = CONCAT62(uVar3,uVar1);
    uVar2 = *(ushort *)((long)ppuStack_120 + 2) - 1;
    if (uVar2 == uVar1 || (int)uVar2 < (int)(uint)uVar1) goto LAB_006b30bc;
    uVar7 = uVar7 + 1;
    uVar9 = (ulong)uVar7;
    uStack_110 = CONCAT44(uStack_110._4_4_,uVar7);
  } while (uVar7 != *(uint *)(&DAT_01254894 + (ulong)uVar4 * 8));
  uStack_110 = CONCAT44(uStack_110._4_4_,0x10);
LAB_006b2eb4:
  if (pvStack_a8 != pvStack_b8) {
    FUN_0101f120((allocator *)&ppuStack_c0);
  }
  std::string::string((string *)&ppuStack_120,"#000000",aaStack_140);
  std::string::string((string *)&ppuStack_90,"#FFCC00",(allocator *)&puStack_130);
  FUN_006b19f0((string *)&ppuStack_30,(string *)&puStack_138,param_5 + 4,(string *)&ppuStack_120,
               (string *)&ppuStack_90);
  FUN_0101f278(param_2,ppuStack_30,ppuStack_30[-3]);
  if (ppuStack_30 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884(ppuStack_30 + -3,&puStack_128);
  }
  if (ppuStack_90 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884(ppuStack_90 + -3,(string *)&ppuStack_30);
  }
  if (ppuStack_120 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_006b0884(ppuStack_120 + -3,(string *)&ppuStack_30);
  }
  std::string::string((string *)&ppuStack_30,(ulong)param_5,' ',(allocator *)&ppuStack_120);
  uVar6 = FUN_0101f278(param_2,ppuStack_30,ppuStack_30[-3]);
  FUN_005debd0(uVar6,"</node>\n");
  if (ppuStack_30 + -3 == (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_0101eb04((allocator *)&ppuStack_c0);
  }
  else {
    FUN_006b0884(ppuStack_30 + -3,(string *)&ppuStack_90);
    FUN_0101eb04((allocator *)&ppuStack_c0);
  }
  if ((undefined8 *)(puStack_138 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
    return;
  }
  FUN_006b0884(puStack_138 + -0x18,(string *)&ppuStack_30);
  return;
}

