// 功能：功能未能确认；可见对 memcmp、std::string::string 的调用。
// rea decompile_all
// name: FUN_00b32ff8
// address: 0xb32ff8
// body: available
// range: 0xb32ff8-0xb33c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb331a8 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; This procedure reads bytes affected by the loader relocation at 0x13b69f8 in non-writable block .got.plt, which contains the relocation for _ZSt15__once_callable; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x13b6a08 in non-writable block .got.plt, which contains the relocation for _ZSt11__once_call; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0xb3363c to 0x107ce30 std::__throw_system_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb33c20 to 0xfec1d0 FUN_00fec1d0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b33af4) */
/* WARNING: Type propagation algorithm not settling */

void FUN_00b32ff8(long *param_1)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  void *pvVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  code *pcVar10;
  int *piVar11;
  undefined **ppuVar12;
  undefined **ppuVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [12];
  void *local_88;
  long local_80;
  char *local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  void **local_60;
  undefined1 local_50;
  undefined1 local_4f;
  allocator local_48 [16];
  undefined1 local_38;
  undefined1 local_37;
  undefined1 auStack_30 [24];
  long local_18 [3];
  
  *(undefined1 *)((long)param_1 + 0x72) = 1;
  pvVar4 = DAT_013ef0e8;
  lVar14 = *(long *)((long)DAT_013ef0e8 + -0x18);
  if ((lVar14 != 0) &&
     ((lVar14 != 0x12 || (iVar7 = memcmp(DAT_013ef0e8,"option-unspecified",0x12), iVar7 != 0)))) {
    local_88 = pvVar4;
    local_80 = lVar14;
    uVar8 = FUN_00f01c30();
    lVar14 = FUN_00f01e0c(uVar8,local_88,local_80);
    if (lVar14 == 0) {
      local_60 = &local_88;
      local_38 = 8;
      local_48[0] = (allocator)0x22;
      local_50 = 5;
      local_37 = 1;
      local_4f = 1;
      FUN_00711e40(auStack_30,local_48);
      local_78[0] = "\" pass is not registered.";
      local_67 = 1;
      local_68 = 3;
      FUN_00711e40(local_18,auStack_30,local_78);
                    /* WARNING: Subroutine does not return */
      FUN_00fec1d0(local_18,1);
    }
    uVar8 = FUN_00f01c30();
    lVar9 = FUN_00f01e0c(uVar8,"machineinstr-printer",0x14);
    lVar15 = param_1[0x10];
    uVar17 = *(undefined8 *)(lVar9 + 0x28);
    uVar8 = *(undefined8 *)(lVar14 + 0x28);
    uVar6 = *(uint *)(lVar15 + 0x20);
    if (*(uint *)(lVar15 + 0x24) <= uVar6) {
      FUN_00ffe354(lVar15 + 0x18,lVar15 + 0x28,0,0x20);
      uVar6 = *(uint *)(lVar15 + 0x20);
    }
    lVar14 = *(long *)(lVar15 + 0x18) + (ulong)uVar6 * 0x20;
    if (lVar14 != 0) {
      *(undefined8 *)(*(long *)(lVar15 + 0x18) + (ulong)uVar6 * 0x20) = uVar8;
      *(undefined8 *)(lVar14 + 8) = uVar17;
      *(undefined8 *)(lVar14 + 0x10) = 0;
      *(undefined1 *)(lVar14 + 0x18) = 1;
      *(undefined1 *)(lVar14 + 0x19) = 1;
      uVar6 = *(uint *)(lVar15 + 0x20);
    }
    *(uint *)(lVar15 + 0x20) = uVar6 + 1;
  }
  std::string::string((string *)local_18,"After Instruction Selection",local_48);
  if ((*(byte *)(param_1[0xf] + 0x298) & 1) != 0) {
    plVar16 = (long *)param_1[5];
    pcVar10 = *(code **)(*plVar16 + 0x10);
    uVar8 = thunk_FUN_010210a8();
    uVar8 = FUN_00a58a4c(uVar8,(string *)local_18);
    (*pcVar10)(plVar16,uVar8);
  }
  if (DAT_013f05d0 == 1) {
    plVar16 = (long *)param_1[5];
    pcVar10 = *(code **)(*plVar16 + 0x10);
    uVar8 = FUN_00a98610((string *)local_18);
    (*pcVar10)(plVar16,uVar8);
  }
  if ((allocator *)(local_18[0] + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar11 = (int *)(local_18[0] + -8);
    do {
      iVar7 = *piVar11;
      cVar5 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar1) {
        *piVar11 = iVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_18[0] + -0x18));
    }
  }
  FUN_00b32718(param_1,PTR_DAT_01385190);
  iVar7 = FUN_00babe50(param_1[0xf]);
  if (iVar7 == 0) {
    FUN_00b32a00(param_1,PTR_DAT_013855b8);
    if ((*(byte *)(param_1[0xf] + 0x2b1) & 1) == 0) goto LAB_00b33138;
LAB_00b331cc:
    uVar8 = FUN_00b9a1d0();
    FUN_00b31c58(param_1,uVar8,1);
    pcVar10 = *(code **)(*param_1 + 0x178);
    if (pcVar10 == (code *)&LAB_00b2fc90) goto LAB_00b33150;
LAB_00b331fc:
    (*pcVar10)(param_1);
    if (DAT_013ef3e8 != 1) goto LAB_00b33160;
LAB_00b33214:
    uVar8 = tpidr_el0;
    ppuVar13 = &PTR____class_type_info_013b4000;
    lVar9 = *param_1;
    pcVar10 = (code *)PTR_013b69f8;
    auVar18 = (*pcVar10)(&PTR_013b69f8,uVar8);
    ppuVar12 = &PTR____class_type_info_013b4000;
    lVar14 = 0xb2f000;
    *(string **)(auVar18._8_8_ + auVar18._0_8_) = (string *)local_18;
    pcVar10 = (code *)PTR_013b6a08;
    auVar18 = (*pcVar10)(&PTR_013b6a08);
    pcVar10 = *(code **)(lVar9 + 0x198);
    local_18[0] = lVar14 + 0xce0;
    *(undefined **)(auVar18._8_8_ + auVar18._0_8_) = ppuVar13[0x1d2];
    if (ppuVar12[0x155] != (undefined *)0x0) {
      iVar7 = pthread_once((pthread_once_t *)&DAT_013ef580,__once_proxy);
      if (iVar7 != 0) goto LAB_00b3363c;
      if (DAT_013ef1d0 == (code *)&LAB_00b2fcd8) {
        if (*(code **)(*param_1 + 0x180) == (code *)&LAB_00b3001c) {
          uVar8 = FUN_00ac32a0();
        }
        else {
          uVar8 = (**(code **)(*param_1 + 0x180))(param_1,1);
        }
      }
      else {
        uVar8 = (*DAT_013ef1d0)();
      }
      (*pcVar10)(param_1,uVar8);
LAB_00b332a8:
      pcVar10 = *(code **)(*param_1 + 0x1a8);
      if (pcVar10 == (code *)&LAB_005c53e8) {
LAB_00b332c0:
        iVar7 = FUN_00babe50(param_1[0xf]);
      }
      else {
LAB_00b33730:
        (*pcVar10)(param_1);
        iVar7 = FUN_00babe50(param_1[0xf]);
      }
      if (iVar7 != 0) {
        FUN_00b32718(param_1,PTR_DAT_013858b0);
        FUN_00b32718(param_1,PTR_DAT_01385be0);
      }
      puVar3 = PTR_DAT_013859f0;
      auVar19 = FUN_00b31bbc(param_1,PTR_DAT_013859f0);
      puVar2 = PTR_DAT_013859e0;
      cVar5 = DAT_013efe68;
      if ((((((puVar3 != PTR_DAT_013859e0) && (cVar5 = DAT_013f0460, puVar3 != PTR_DAT_01384fc0)) &&
            (cVar5 = DAT_013efc08, puVar3 != PTR_DAT_01385c00)) &&
           (((((cVar5 = DAT_013f0688, puVar3 != PTR_DAT_01385c08 &&
               (cVar5 = DAT_013ef330, puVar3 != PTR_DAT_013855f8)) &&
              ((cVar5 = DAT_013eeeb8, puVar3 != PTR_DAT_01385bf8 &&
               ((cVar5 = DAT_013eeb18, puVar3 != PTR_DAT_01385180 &&
                (cVar5 = DAT_013ef790, puVar3 != PTR_DAT_013861e0)))))) &&
             (cVar5 = DAT_013ef6d8, puVar3 != PTR_DAT_01385618)) &&
            ((((cVar5 = DAT_013eee00, puVar3 != PTR_DAT_01385600 &&
               (cVar5 = DAT_013f0518, puVar3 != PTR_DAT_01385620)) &&
              (cVar5 = DAT_013f0b50, puVar3 != PTR_DAT_013858b8)) &&
             ((cVar5 = DAT_013eea60, puVar3 != PTR_DAT_013858b0 &&
              (cVar5 = DAT_013ef1a8, puVar3 != PTR_DAT_01385608)))))))) || (cVar5 == '\0')) &&
         (((auVar19._0_8_ != (undefined *)0x0 && (puVar3 == auVar19._0_8_)) &&
          ((auVar19._8_4_ & 0xff) == 0)))) {
        uVar8 = FUN_00ab4a94();
        FUN_00b31c58(param_1,uVar8,1);
      }
      iVar7 = FUN_00babe50(param_1[0xf]);
      if (iVar7 != 0) {
        if (*(code **)(*param_1 + 0x1b0) == FUN_00b343f8) {
          FUN_00b32718(param_1,PTR_DAT_01384fc0);
          if ((*(byte *)(param_1[0xf] + 0x220) & 1) == 0) {
            FUN_00b32718(param_1,PTR_DAT_01385c00);
          }
          FUN_00b32718(param_1,PTR_DAT_01385608);
        }
        else {
          (**(code **)(*param_1 + 0x1b0))(param_1);
        }
      }
      FUN_00b32718(param_1,PTR_DAT_01385198);
      if (*(code **)(*param_1 + 0x1b8) != (code *)&LAB_00b2fc94) {
        (**(code **)(*param_1 + 0x1b8))(param_1);
      }
      if (DAT_013efd80 != '\0') {
        FUN_00b32718(param_1,PTR_DAT_013861f0);
      }
      iVar7 = FUN_00babe50(param_1[0xf]);
      if ((iVar7 == 0) ||
         ((*(code **)(*(long *)param_1[0xf] + 0x50) != (code *)&LAB_005c5244 &&
          (cVar5 = (**(code **)(*(long *)param_1[0xf] + 0x50))(), cVar5 != '\0')))) {
LAB_00b33460:
        pcVar10 = *(code **)(*param_1 + 0x1c0);
        if (pcVar10 == FUN_00b33c24) goto LAB_00b33478;
LAB_00b338cc:
        cVar5 = (*pcVar10)(param_1);
        if (cVar5 != '\0') goto LAB_00b3348c;
      }
      else {
        if (DAT_013eebd0 == '\0') {
          FUN_00b32718(param_1,puVar2);
          goto LAB_00b33460;
        }
        FUN_00b32718(param_1,PTR_DAT_01385838);
        pcVar10 = *(code **)(*param_1 + 0x1c0);
        if (pcVar10 != FUN_00b33c24) goto LAB_00b338cc;
LAB_00b33478:
        FUN_00b32a00(param_1,PTR_DAT_013861e8);
LAB_00b3348c:
        if (DAT_013ef278 != '\0') {
          thunk_FUN_010210a8();
          uVar8 = FUN_009dc4e8();
          FUN_00b31c58(param_1,uVar8,0,0);
        }
      }
      iVar7 = FUN_00babe50(param_1[0xf]);
      if (iVar7 != 0) {
        if (*(code **)(*param_1 + 0x1c8) == FUN_00b33f08) {
          lVar14 = FUN_00b32718(param_1,PTR_DAT_013855f8);
          if ((lVar14 != 0) && (DAT_013f0a98 != '\0')) {
            FUN_00b32718(param_1,PTR_DAT_013855f0);
          }
        }
        else {
          (**(code **)(*param_1 + 0x1c8))(param_1);
        }
      }
      if (*(code **)(*param_1 + 0x1d0) != (code *)&LAB_00b2fc98) {
        (**(code **)(*param_1 + 0x1d0))(param_1);
      }
      if ((*(byte *)(param_1[0xf] + 0x2b1) & 1) != 0) {
        uVar8 = FUN_00b99344();
        FUN_00b31c58(param_1,uVar8,1);
      }
      FUN_00b32a00(param_1,PTR_DAT_013851a8);
      FUN_00b32a00(param_1,PTR_DAT_01385bf0);
      FUN_00b32a00(param_1,PTR_DAT_013855a0);
      FUN_00b32a00(param_1,PTR_DAT_013851a0);
      FUN_00b32a00(param_1,PTR_DAT_013861d8);
      FUN_00b32a00(param_1,PTR_DAT_013858d0);
      if ((((*(byte *)(param_1[0xf] + 0x2b1) >> 2 & 1) == 0) || (iVar7 = FUN_00babe50(), iVar7 == 0)
          ) || (DAT_013f0c08 == 1)) {
LAB_00b3354c:
        pcVar10 = *(code **)(*param_1 + 0x1d8);
      }
      else {
        if (DAT_013f0c08 == 0) {
          uVar8 = FUN_00b83060();
          FUN_00b31c58(param_1,uVar8,1);
        }
        else {
          if ((*(byte *)(param_1[0xf] + 0x2b1) >> 3 & 1) == 0) goto LAB_00b3354c;
          uVar8 = FUN_00b83060();
          FUN_00b31c58(param_1,uVar8,1);
        }
        pcVar10 = *(code **)(*param_1 + 0x1d8);
      }
      if (pcVar10 == (code *)&LAB_005c53ec) {
        *(undefined1 *)((long)param_1 + 0x72) = 0;
        return;
      }
      (*pcVar10)(param_1);
      *(undefined1 *)((long)param_1 + 0x72) = 0;
      return;
    }
  }
  else {
    (**(code **)(*param_1 + 0x168))(param_1);
    if ((*(byte *)(param_1[0xf] + 0x2b1) & 1) != 0) goto LAB_00b331cc;
LAB_00b33138:
    pcVar10 = *(code **)(*param_1 + 0x178);
    if (pcVar10 != (code *)&LAB_00b2fc90) goto LAB_00b331fc;
LAB_00b33150:
    if (DAT_013ef3e8 == 1) goto LAB_00b33214;
LAB_00b33160:
    if ((DAT_013ef3e8 != 2) && (iVar7 = FUN_00babe50(param_1[0xf]), iVar7 != 0)) goto LAB_00b33214;
    if ((DAT_013f07f8 != (code *)&LAB_00b2fcd8) && (DAT_013f07f8 != FUN_00b939e0)) {
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("Must use fast (default) register allocator for unoptimized regalloc.",1);
    }
    uVar8 = tpidr_el0;
    ppuVar13 = &PTR____class_type_info_013b4000;
    lVar9 = *param_1;
    pcVar10 = (code *)PTR_013b69f8;
    auVar18 = (*pcVar10)(&PTR_013b69f8,uVar8);
    ppuVar12 = &PTR____class_type_info_013b4000;
    lVar14 = 0xb2f000;
    *(string **)(auVar18._8_8_ + auVar18._0_8_) = (string *)local_18;
    pcVar10 = (code *)PTR_013b6a08;
    auVar18 = (*pcVar10)(&PTR_013b6a08);
    pcVar10 = *(code **)(lVar9 + 0x188);
    local_18[0] = lVar14 + 0xce0;
    *(undefined **)(auVar18._8_8_ + auVar18._0_8_) = ppuVar13[0x1d2];
    if (ppuVar12[0x155] != (undefined *)0x0) {
      iVar7 = pthread_once((pthread_once_t *)&DAT_013ef580,__once_proxy);
      if (iVar7 != 0) goto LAB_00b3363c;
      if (DAT_013ef1d0 == (code *)&LAB_00b2fcd8) {
        if (*(code **)(*param_1 + 0x180) == (code *)&LAB_00b3001c) {
          lVar14 = FUN_00b939e0();
        }
        else {
          lVar14 = (**(code **)(*param_1 + 0x180))(param_1,0);
        }
      }
      else {
        lVar14 = (*DAT_013ef1d0)();
      }
      if (pcVar10 != FUN_00b340dc) {
        (*pcVar10)(param_1,lVar14);
        goto LAB_00b332a8;
      }
      FUN_00b32a00(param_1,PTR_DAT_013858c8);
      FUN_00b32a00(param_1,PTR_DAT_013861c0);
      if (lVar14 == 0) goto LAB_00b332a8;
      FUN_00b31c58(param_1,lVar14,1);
      pcVar10 = *(code **)(*param_1 + 0x1a8);
      if (pcVar10 == (code *)&LAB_005c53e8) goto LAB_00b332c0;
      goto LAB_00b33730;
    }
  }
  iVar7 = -1;
LAB_00b3363c:
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar7);
}

