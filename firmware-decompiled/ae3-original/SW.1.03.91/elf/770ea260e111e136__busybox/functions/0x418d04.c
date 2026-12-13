// 功能：功能未能确认；可见对 strcmp、strtoul 的调用。
// rea decompile_all
// name: FUN_00418d04
// address: 0x418d04
// body: available
// range: 0x418d04-0x419153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x418e8c to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x418eac to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00418d04(undefined8 param_1,long param_2)

{
  ushort uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong *puVar9;
  char *pcVar10;
  long lVar11;
  undefined **ppuVar12;
  byte bVar13;
  uint uVar14;
  undefined **ppuVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  ulong uVar19;
  uint uVar20;
  undefined4 local_7c;
  undefined **local_70;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_50 [2];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  undefined4 local_2c;
  ulong local_28 [2];
  undefined4 local_18;
  
  plVar18 = (long *)(param_2 + 8);
  pcVar10 = *(char **)(param_2 + 8);
  lVar11 = 0;
  if (pcVar10 != (char *)0x0) {
    if (((*pcVar10 == '-') && (pcVar10[1] == 'a')) && (pcVar10[2] == '\0')) {
      plVar18 = (long *)(param_2 + 0x10);
      lVar11 = 1;
    }
    else {
      lVar11 = 0;
    }
  }
  if ((*plVar18 == 0) || (lVar11 = *plVar18, plVar18[1] == 0)) {
    uVar5 = FUN_0041d22c(lVar11);
    return uVar5;
  }
  uVar3 = FUN_00409210(2,2,0);
  uVar20 = 0;
  FUN_00408544(local_28,*plVar18);
  local_70 = &PTR_s_SIFADDR_00487e50;
  do {
    pcVar10 = (char *)plVar18[1];
    plVar17 = plVar18 + 1;
    if (pcVar10 == (char *)0x0) {
      return 0;
    }
    if (*pcVar10 == '-') {
      pcVar10 = pcVar10 + 1;
      bVar13 = 0x2a;
    }
    else {
      bVar13 = 0x15;
    }
    ppuVar15 = &PTR_s_metric_00487e60;
    while( true ) {
      plVar16 = plVar17;
      if (*ppuVar15 == (char *)0x0) break;
      iVar4 = strcmp(pcVar10,*ppuVar15);
      if (iVar4 == 0) {
        bVar13 = bVar13 & *(byte *)(ppuVar15 + 1);
        if (bVar13 == 0) {
          pcVar6 = "bad: \'%s\'";
          pcVar10 = pcVar10 + -1;
          goto LAB_00418e8c;
        }
        if ((bVar13 & 0x30) == 0) goto LAB_00418edc;
        uVar14 = (uint)*(byte *)((long)ppuVar15 + 9);
        if ((uVar20 & uVar14) != 0) goto LAB_00418eac;
        ppuVar12 = ppuVar15 + -0x20;
        plVar16 = plVar18 + 2;
        if (plVar18[2] != 0) goto LAB_00418e0c;
        if ((*(byte *)((long)ppuVar15 + 9) >> 4 & 1) != 0) goto LAB_00418eac;
        uVar14 = uVar14 & 0x40;
        goto LAB_00418ed4;
      }
      ppuVar15 = ppuVar15 + 2;
    }
    uVar14 = (uint)*(byte *)((long)ppuVar15 + 9);
    ppuVar12 = local_70;
LAB_00418e0c:
    pcVar10 = (char *)*plVar16;
    uVar20 = (int)(char)uVar14 & 0x20U | uVar20;
    if ((uVar14 >> 1 & 1) == 0) {
      uVar8 = strtoul(pcVar10,(char **)0x0,0);
      uVar19 = (ulong)*(ushort *)((long)ppuVar12 + 10);
      if ((uVar14 & 0xc) == 0) {
        if ((uVar14 & 1) == 0) {
          *(int *)((long)local_28 + uVar19) = (int)uVar8;
        }
        else {
LAB_0041909c:
          *(ulong *)((long)local_28 + uVar19) = uVar8;
        }
      }
      else {
        FUN_00409454(uVar3,0x8970,local_28,"SIOCGIFMAP");
        if ((uVar14 & 0xc) == 0xc) {
          *(char *)((long)local_28 + uVar19) = (char)uVar8;
        }
        else {
          if ((uVar14 >> 3 & 1) == 0) goto LAB_0041909c;
          *(short *)((long)local_28 + uVar19) = (short)uVar8;
        }
      }
LAB_00419010:
      FUN_004092e4(uVar3,*(undefined2 *)(ppuVar12 + 1),local_28,"SIOC%s",*ppuVar12);
      plVar17 = plVar16;
      if ((char)uVar14 < 0) {
        sVar2 = 0;
        for (puVar9 = local_28; (char)*puVar9 != '\0'; puVar9 = (ulong *)((long)puVar9 + 1)) {
          if ((char)*puVar9 == ':') {
            sVar2 = sVar2 + 1;
          }
        }
        if ((sVar2 != 0) && (*(char *)((long)puVar9 + -1) == '-')) goto LAB_004190d8;
      }
LAB_00418ed4:
      plVar16 = plVar17;
      if ((uVar14 >> 6 & 1) != 0) {
        bVar13 = 4;
LAB_00418edc:
        FUN_00409454(uVar3,0x8913,local_28,"SIOCGIFFLAGS");
        uVar1 = *(ushort *)((long)ppuVar15 + 10) | (ushort)local_18;
        if ((bVar13 & 0xc) == 0) {
          uVar1 = (ushort)local_18 & (*(ushort *)((long)ppuVar15 + 10) ^ 0xffff);
        }
        local_18 = CONCAT22(local_18._2_2_,uVar1);
        FUN_00409454(uVar3,0x8914,local_28,"SIOCSIFFLAGS");
      }
    }
    else {
      if ((uVar14 & 1) == 0) {
        iVar4 = FUN_00407df0("ether",pcVar10);
        if (iVar4 == -1) {
LAB_00418eac:
                    /* WARNING: Subroutine does not return */
          FUN_004077fc();
        }
        plVar18 = plVar16 + 1;
        pcVar10 = (char *)plVar16[1];
        if (pcVar10 == (char *)0x0) goto LAB_00418eac;
        if (iVar4 == 0) {
          iVar4 = FUN_0047dac0();
        }
        else {
          iVar4 = FUN_0041c944(pcVar10,local_50);
        }
        if (iVar4 != 0) {
          pcVar6 = "invalid hw-addr %s";
LAB_00418e8c:
                    /* WARNING: Subroutine does not return */
          FUN_004083a8(pcVar6,pcVar10);
        }
        puVar7 = local_50;
LAB_00419000:
        uVar1 = *(ushort *)((long)ppuVar12 + 10);
        uVar5 = puVar7[1];
        *(undefined8 *)((long)local_28 + (ulong)uVar1) = *puVar7;
        *(undefined8 *)((long)local_28 + (ulong)uVar1 + 8) = uVar5;
        plVar16 = plVar18;
        goto LAB_00419010;
      }
      iVar4 = strcmp(pcVar10,"inet");
      if (iVar4 != 0) {
        local_60 = 2;
        iVar4 = strcmp(pcVar10,"default");
        if (iVar4 == 0) {
          local_5c = 0;
LAB_00418e58:
          puVar7 = (undefined8 *)&local_60;
          plVar18 = plVar16;
          goto LAB_00419000;
        }
        pcVar6 = strchr(pcVar10,0x2f);
        if (pcVar6 == (char *)0x0) {
          local_7c = 0;
        }
        else {
          local_7c = FUN_00486514(pcVar6 + 1,0,0x80);
          *pcVar6 = '\0';
        }
        while (lVar11 = FUN_00486bb4(pcVar10,0), *(short *)(lVar11 + 4) != 10) {
          if (pcVar6 == (char *)0x0) {
            local_5c = *(undefined4 *)(lVar11 + 8);
            goto LAB_00418e58;
          }
          *pcVar6 = '/';
        }
        uVar8 = FUN_00409210(10,2,0);
        FUN_00409454(uVar8,0x8933,local_28,"SIOCGIFINDEX");
        local_2c = local_18;
        local_30 = local_7c;
        local_40 = *(undefined8 *)(lVar11 + 0xc);
        uStack_38 = *(undefined8 *)(lVar11 + 0x14);
        FUN_004092e4(uVar8 & 0xffffffff,*(undefined2 *)(ppuVar12 + 1),&local_40,"SIOC%s",*ppuVar12);
      }
    }
LAB_004190d8:
    plVar18 = plVar16;
  } while( true );
}

