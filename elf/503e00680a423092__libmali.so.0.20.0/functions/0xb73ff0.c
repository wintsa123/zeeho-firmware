// 功能：功能未能确认；可见对 memcpy、std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00b73ff0
// address: 0xb73ff0
// body: available
// range: 0xb73ff0-0xb7473f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb7473c to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b73ff0(long *param_1,long param_2)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined2 *puVar9;
  long lVar10;
  char *pcVar11;
  ulong __n;
  code *pcVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined2 *puVar17;
  undefined1 auVar18 [16];
  undefined1 auStack_68 [8];
  long alStack_60 [2];
  code *pcStack_50;
  code *pcStack_48;
  int iStack_40;
  undefined4 uStack_3c;
  code *pcStack_30;
  code *pcStack_28;
  undefined **ppuStack_20;
  char *pcStack_18;
  code *pcStack_10;
  code *pcStack_8;
  
  uVar6 = FUN_005debd0(*param_1,&DAT_01293c10);
  FUN_0101f054(uVar6,(long)*(int *)(param_2 + 0x30));
  lVar13 = *(long *)(param_2 + 0x28);
  if (lVar13 == 0) {
LAB_00b7425c:
    if (*(char *)(param_2 + 0xb5) != '\0') {
      lVar13 = *param_1;
      pcVar11 = " (";
LAB_00b740d4:
      FUN_005debd0(lVar13,pcVar11);
      FUN_005debd0(*param_1,"address-taken");
      if (*(char *)(param_2 + 0xb4) != '\0') goto LAB_00b740f0;
LAB_00b74678:
      iVar4 = *(int *)(param_2 + 0xb0);
      goto joined_r0x00b7467c;
    }
    if (*(char *)(param_2 + 0xb4) != '\0') {
      lVar13 = *param_1;
      pcVar11 = " (";
      goto LAB_00b740fc;
    }
    if (*(int *)(param_2 + 0xb0) != 0) {
      lVar13 = *param_1;
      pcVar11 = " (";
      goto LAB_00b74124;
    }
  }
  else {
    if ((*(byte *)(lVar13 + 0x17) >> 5 & 1) != 0) {
      lVar10 = FUN_005debd0(*param_1,".");
      auVar18 = FUN_00f0c9c8(lVar13);
      __n = auVar18._8_8_;
      if ((ulong)(*(long *)(lVar10 + 0x10) - (long)*(void **)(lVar10 + 0x18)) < __n) {
        FUN_0101f278(lVar10,auVar18._0_8_,__n);
      }
      else if (__n != 0) {
        memcpy(*(void **)(lVar10 + 0x18),auVar18._0_8_,__n);
        *(ulong *)(lVar10 + 0x18) = *(long *)(lVar10 + 0x18) + __n;
      }
      goto LAB_00b7425c;
    }
    FUN_005debd0(*param_1," (");
    iVar4 = FUN_00e6bad8(param_1[1],lVar13);
    if (iVar4 == -1) {
      FUN_005debd0(*param_1,"<ir-block badref>");
    }
    else {
      pcStack_18 = (char *)CONCAT44(uStack_3c,iVar4);
      ppuStack_20 = (undefined **)0x1293c30;
      lVar13 = *param_1;
      pcStack_10 = (code *)CONCAT62(pcStack_10._2_6_,0xa03);
      iStack_40 = iVar4;
      FUN_01010fb4(alStack_60,&ppuStack_20);
      FUN_0101f278(lVar13,alStack_60[0],*(undefined8 *)(alStack_60[0] + -0x18));
      if ((undefined8 *)(alStack_60[0] + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00b72028((undefined8 *)(alStack_60[0] + -0x18),auStack_68);
      }
    }
    if (*(char *)(param_2 + 0xb5) != '\0') {
      lVar13 = *param_1;
      pcVar11 = ", ";
      goto LAB_00b740d4;
    }
    if (*(char *)(param_2 + 0xb4) == '\0') goto LAB_00b74678;
LAB_00b740f0:
    lVar13 = *param_1;
    pcVar11 = ", ";
LAB_00b740fc:
    FUN_005debd0(lVar13,pcVar11);
    FUN_005debd0(*param_1,"landing-pad");
    iVar4 = *(int *)(param_2 + 0xb0);
joined_r0x00b7467c:
    if (iVar4 != 0) {
      lVar13 = *param_1;
      pcVar11 = ", ";
LAB_00b74124:
      FUN_005debd0(lVar13,pcVar11);
      uVar6 = FUN_005debd0(*param_1,"align ");
      FUN_0101f034(uVar6,*(undefined4 *)(param_2 + 0xb0));
    }
    FUN_005debd0(*param_1,&DAT_0130d950);
  }
  FUN_005debd0(*param_1,":\n");
  cVar2 = FUN_00b73df0(param_1,param_2);
  if ((((*(long *)(param_2 + 0x58) == *(long *)(param_2 + 0x60)) || (DAT_013f1918 != '\0')) &&
      (cVar2 != '\0')) && (cVar3 = FUN_00b72b10(param_1,param_2), cVar3 != '\0')) {
    lVar13 = **(long **)(*(long *)(param_2 + 0x38) + 0x28);
    if ((((uint)**(undefined8 **)(lVar13 + 0x160) >> 2 & 1) == 0) ||
       (*(long *)(param_2 + 0x98) == *(long *)(param_2 + 0xa0))) goto LAB_00b74544;
LAB_00b743e0:
    uVar6 = 0;
    pcVar12 = *(code **)(**(long **)(lVar13 + 0x10) + 0x70);
    if (pcVar12 != (code *)&LAB_005bb30c) {
      uVar6 = (*pcVar12)();
    }
    uVar8 = FUN_010208bc(*param_1,2);
    FUN_005debd0(uVar8,"liveins: ");
    puVar9 = (undefined2 *)FUN_00a256f0(param_2);
    puVar17 = *(undefined2 **)(param_2 + 0xa0);
    if (puVar17 != puVar9) {
      do {
        lVar13 = *param_1;
        FUN_00b36ef8(&iStack_40,*puVar9,uVar6,0,0);
        if (pcStack_30 == (code *)0x0) {
LAB_00b7473c:
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_function_call();
        }
        (*pcStack_28)(&iStack_40,lVar13);
        if (pcStack_30 != (code *)0x0) {
          (*pcStack_30)(&iStack_40,&iStack_40,3);
        }
        if (*(int *)(puVar9 + 2) != -1) {
          uVar8 = FUN_005debd0(*param_1,&DAT_0128fdb0);
          uVar5 = *(undefined4 *)(puVar9 + 2);
          ppuStack_20 = operator_new(4);
          *(undefined4 *)ppuStack_20 = uVar5;
          pcStack_18 = (char *)0x0;
          pcStack_10 = FUN_009f8a34;
          pcStack_8 = FUN_009f89e0;
          FUN_009f89e0(&ppuStack_20,uVar8);
          if (pcStack_10 != (code *)0x0) {
            (*pcStack_10)(&ppuStack_20,&ppuStack_20,3);
          }
        }
        puVar9 = puVar9 + 4;
        if (puVar17 == puVar9) break;
        FUN_005debd0(*param_1,&DAT_011cf468);
      } while( true );
    }
    FUN_005debd0(*param_1,"\n");
  }
  else {
    uVar6 = FUN_010208bc(*param_1,2);
    FUN_005debd0(uVar6,"successors: ");
    puVar14 = *(undefined8 **)(param_2 + 0x58);
    puVar16 = *(undefined8 **)(param_2 + 0x60);
    if (puVar16 != puVar14) {
      puVar15 = puVar14;
      while( true ) {
        if (puVar14 != puVar15) {
          FUN_005debd0(*param_1,&DAT_011cf468);
        }
        lVar13 = *param_1;
        FUN_00a2406c(alStack_60,*puVar15);
        if (pcStack_50 == (code *)0x0) goto LAB_00b7473c;
        (*pcStack_48)(alStack_60,lVar13);
        if (pcStack_50 != (code *)0x0) {
          (*pcStack_50)(alStack_60,alStack_60,3);
        }
        if ((cVar2 == '\0') || (DAT_013f1918 == '\0')) {
          lVar13 = *param_1;
          puVar7 = *(undefined1 **)(lVar13 + 0x18);
          if (puVar7 < *(undefined1 **)(lVar13 + 0x10)) {
            *(undefined1 **)(lVar13 + 0x18) = puVar7 + 1;
            *puVar7 = 0x28;
          }
          else {
            lVar13 = FUN_0101f140(lVar13,0x28);
          }
          uVar5 = FUN_00a25500(param_2,puVar15);
          pcStack_10 = (code *)CONCAT44(pcStack_10._4_4_,uVar5);
          pcStack_18 = "0x%08x";
          ppuStack_20 = &PTR_LAB_013a6370;
          lVar13 = FUN_0101f9e0(lVar13,&ppuStack_20);
          puVar7 = *(undefined1 **)(lVar13 + 0x18);
          if (puVar7 < *(undefined1 **)(lVar13 + 0x10)) {
            *(undefined1 **)(lVar13 + 0x18) = puVar7 + 1;
            *puVar7 = 0x29;
          }
          else {
            FUN_0101f140(lVar13,0x29);
          }
        }
        if (puVar16 == puVar15 + 1) break;
        puVar15 = puVar15 + 1;
        puVar14 = *(undefined8 **)(param_2 + 0x58);
      }
    }
    FUN_005debd0(*param_1,"\n");
    lVar13 = **(long **)(*(long *)(param_2 + 0x38) + 0x28);
    if ((((uint)**(undefined8 **)(lVar13 + 0x160) >> 2 & 1) != 0) &&
       (*(long *)(param_2 + 0x98) != *(long *)(param_2 + 0xa0))) goto LAB_00b743e0;
  }
  FUN_005debd0(*param_1,"\n");
LAB_00b74544:
  lVar13 = *(long *)(param_2 + 0x20);
  bVar1 = false;
  if (param_2 + 0x18 != lVar13) {
    do {
      if (bVar1) {
        if ((*(ushort *)(lVar13 + 0x36) >> 2 & 1) == 0) {
          lVar10 = FUN_010208bc(*param_1,2);
          pcVar11 = *(char **)(lVar10 + 0x18);
          if ((ulong)(*(long *)(lVar10 + 0x10) - (long)pcVar11) < 2) {
            FUN_0101f278(lVar10,"}\n",2);
          }
          else {
            pcVar11[0] = '}';
            pcVar11[1] = '\n';
            *(long *)(lVar10 + 0x18) = *(long *)(lVar10 + 0x18) + 2;
          }
          goto LAB_00b745b0;
        }
        FUN_010208bc(*param_1,4);
        FUN_00b73674(param_1,lVar13);
        lVar10 = *param_1;
        pcVar11 = *(char **)(lVar10 + 0x18);
        if (*(char **)(lVar10 + 0x10) == pcVar11) goto LAB_00b746b0;
LAB_00b74618:
        *pcVar11 = '\n';
        *(long *)(lVar10 + 0x18) = *(long *)(lVar10 + 0x18) + 1;
      }
      else {
LAB_00b745b0:
        bVar1 = false;
        FUN_010208bc(*param_1,2);
        FUN_00b73674(param_1,lVar13);
        if ((*(ushort *)(lVar13 + 0x36) >> 3 & 1) != 0) {
          lVar10 = *param_1;
          pcVar11 = *(char **)(lVar10 + 0x18);
          if ((ulong)(*(long *)(lVar10 + 0x10) - (long)pcVar11) < 2) {
            FUN_0101f278(lVar10," {",2);
          }
          else {
            pcVar11[0] = ' ';
            pcVar11[1] = '{';
            *(long *)(lVar10 + 0x18) = *(long *)(lVar10 + 0x18) + 2;
          }
          bVar1 = true;
        }
        lVar10 = *param_1;
        pcVar11 = *(char **)(lVar10 + 0x18);
        if (*(char **)(lVar10 + 0x10) != pcVar11) goto LAB_00b74618;
LAB_00b746b0:
        FUN_0101f278(lVar10,"\n",1);
      }
      lVar13 = *(long *)(lVar13 + 8);
    } while (param_2 + 0x18 != lVar13);
    if (bVar1) {
      uVar6 = FUN_010208bc(*param_1,2);
      FUN_005debd0(uVar6,"}\n");
    }
  }
  return;
}

