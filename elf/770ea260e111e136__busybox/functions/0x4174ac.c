// 功能：功能未能确认；可见对 strcmp、ioctl 的调用。
// rea decompile_all
// name: FUN_004174ac
// address: 0x4174ac
// body: available
// range: 0x4174ac-0x41776b inclusive
// range: 0x4177b4-0x4177b7 inclusive
// range: 0x4177c0-0x4177c7 inclusive
// range: 0x417800-0x417a5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x417578 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4175d0 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x417618 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4177b4 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x417a30 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF objec
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004174ac(undefined8 param_1,undefined *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  char *pcVar6;
  long *plVar7;
  long lVar8;
  char *pcVar9;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  uint local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 local_8;
  
  DAT_004be078 = &DAT_004abdba;
  uVar4 = FUN_00409210(2,2,0);
  FUN_00408d9c(uVar4,3);
  DAT_004be068 = (undefined8 *)FUN_0041c970(&DAT_0049e150);
  DAT_004be070 = (undefined8 *)FUN_0041c9b4("ether");
  uVar1 = FUN_0047c67c(param_2,"A:p:H:t:i:adnDsv",&local_b8,&local_b8,&local_c0,&local_c0,
                       &DAT_004be078);
  lVar8 = (long)optind;
  plVar7 = (long *)(param_2 + lVar8 * 8);
  if (((uVar1 & 3) != 0) &&
     (DAT_004be068 = (undefined8 *)FUN_0041c970(local_b8), DAT_004be068 == (undefined8 *)0x0)) {
    pcVar6 = "address family";
LAB_00417570:
    pcVar5 = "%s: unknown %s";
LAB_00417578:
                    /* WARNING: Subroutine does not return */
    FUN_004083a8(pcVar5,local_b8,pcVar6);
  }
  if ((uVar1 & 0xc) != 0) {
    DAT_004be070 = (undefined8 *)FUN_0041c9b4(local_c0);
    if (DAT_004be070 == (undefined8 *)0x0) {
      pcVar6 = "hardware type";
      local_b8 = local_c0;
      goto LAB_00417570;
    }
    _DAT_004be080 = 1;
  }
  if (*(int *)(DAT_004be068 + 2) != 2) {
                    /* WARNING: Subroutine does not return */
    FUN_004083a8("%s: kernel only supports \'inet\'",*DAT_004be068);
  }
  if (*(int *)((long)DAT_004be070 + 0x14) < 1) {
    pcVar6 = "hardware type";
    pcVar5 = "%s: %s without ARP support";
    local_b8 = *DAT_004be070;
    goto LAB_00417578;
  }
  pcVar6 = *(char **)(param_2 + lVar8 * 8);
  if ((uVar1 & 0x240) == 0) {
    uVar4 = FUN_004171f8(pcVar6);
    return uVar4;
  }
  if (pcVar6 == (char *)0x0) {
    pcVar6 = "need host name";
    goto LAB_00417618;
  }
  pcVar5 = pcVar6;
  if ((uVar1 >> 9 & 1) == 0) {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    local_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    local_8 = 0;
    iVar2 = (*(code *)DAT_004be068[5])(pcVar6,&local_a0);
    if (-1 < iVar2) {
      local_48 = local_a0;
      uStack_40 = uStack_98;
      if (_DAT_004be080 != 0) {
        local_38 = CONCAT62(local_38._2_6_,(short)*(undefined4 *)(DAT_004be070 + 2));
      }
      param_2 = &DAT_0049e34e;
      plVar7 = plVar7 + 1;
      uVar1 = 0;
      local_28 = 4;
LAB_0041788c:
      if (*plVar7 == 0) goto code_r0x00417894;
      uVar3 = FUN_00407d98(&DAT_0049e34e);
      switch(uVar3) {
      case 0:
        uVar1 = uVar1 | 1;
        break;
      case 1:
        uVar1 = uVar1 | 2;
        break;
      case 2:
        local_28 = local_28 & 0xfffffffb;
        break;
      case 3:
        local_28 = local_28 | 0x10;
        break;
      case 4:
        pcVar6 = "feature ATF_DONTPUB is not supported";
        goto LAB_0041799c;
      case 5:
        pcVar6 = "feature ATF_MAGIC is not supported";
LAB_0041799c:
        FUN_00408420(pcVar6);
        break;
      case 6:
        if ((undefined1 *)plVar7[1] != (undefined1 *)0x0) {
          DAT_004be078 = (undefined1 *)plVar7[1];
          goto LAB_004179c0;
        }
        goto switchD_00417960_default;
      case 7:
        pcVar6 = (char *)plVar7[1];
        if (pcVar6 == (char *)0x0) goto switchD_00417960_default;
        iVar2 = strcmp(pcVar6,"255.255.255.255");
        if (iVar2 != 0) {
          iVar2 = (*(code *)DAT_004be068[5])(pcVar6,&local_a0);
          if (-1 < iVar2) {
            uStack_24 = (undefined4)local_a0;
            uStack_20 = (undefined4)((ulong)local_a0 >> 0x20);
            uStack_1c = (undefined4)uStack_98;
            local_18 = (undefined4)((ulong)uStack_98 >> 0x20);
            local_28 = local_28 | 0x20;
            pcVar5 = pcVar6;
            goto LAB_004179c0;
          }
          pcVar9 = pcVar6;
          goto LAB_004177c0;
        }
LAB_004179c0:
        plVar7 = plVar7 + 2;
        goto LAB_0041788c;
      default:
        goto switchD_00417960_default;
      }
      plVar7 = plVar7 + 1;
      goto LAB_0041788c;
    }
  }
  else {
    local_90 = 0;
    uStack_88 = 0;
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    local_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    local_50 = 0;
    iVar2 = (*(code *)DAT_004be068[5])(pcVar6,&local_b0);
    if (-1 < iVar2) {
      lVar8 = plVar7[1];
      local_90 = local_b0;
      uStack_88 = uStack_a8;
      if (lVar8 == 0) {
        pcVar6 = "need hardware address";
LAB_00417618:
                    /* WARNING: Subroutine does not return */
        FUN_004083a8(pcVar6);
      }
      if ((DAT_004be484 >> 8 & 1) == 0) {
        iVar2 = (*(code *)DAT_004be070[4])(lVar8,&local_80);
        if (iVar2 < 0) {
          pcVar6 = "invalid hardware address";
          goto LAB_00417618;
        }
      }
      else {
        FUN_00408544(&local_48,lVar8);
        FUN_004092e4(3,0x8927,&local_48,"can\'t get HW-Address for \'%s\'",lVar8);
        if ((_DAT_004be080 != 0) && ((uint)(ushort)local_38 != *(uint *)(DAT_004be070 + 2))) {
          pcVar6 = "protocol type mismatch";
          goto LAB_00417618;
        }
        local_80 = local_38;
        uStack_78 = uStack_30;
      }
      pcVar9 = "pub";
      param_2 = &UNK_00489868;
      uVar1 = 6;
      goto LAB_004176ec;
    }
  }
  pcVar9 = (char *)(ulong)uVar1;
LAB_004177c0:
  FUN_0047d6d0("%s",pcVar6);
  uVar1 = (uint)pcVar5 | 0x20;
  uStack_6c = (undefined4)local_b0;
  uStack_68 = (undefined4)((ulong)local_b0 >> 0x20);
  uStack_64 = (undefined4)uStack_a8;
  local_60 = (undefined4)((ulong)uStack_a8 >> 0x20);
LAB_004176ec:
  if (plVar7[2] == 0) {
    local_70 = uVar1;
    FUN_00408544(&uStack_5c,DAT_004be078);
    FUN_00409454(3,0x8955,&local_90,"SIOCSARP");
    return 0;
  }
  uVar1 = FUN_00407d98(pcVar9);
  if (uVar1 < 8) {
                    /* WARNING: Could not recover jumptable at 0x00417768. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&UNK_0041776c + (long)(char)param_2[uVar1] * 4))();
    return uVar4;
  }
switchD_00417960_default:
                    /* WARNING: Subroutine does not return */
  FUN_004077fc();
code_r0x00417894:
  if (uVar1 == 0) {
    uVar1 = 3;
  }
  FUN_00408544(&uStack_14,DAT_004be078);
  if (uVar1 >> 1 == 0) {
    iVar2 = -1;
LAB_00417a38:
    if ((uVar1 & 1) == 0) {
      return 0;
    }
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    iVar2 = ioctl(3,0x8953,&local_48);
    if (-1 < iVar2) goto LAB_00417a38;
    if (*DAT_004be030 != 6) {
      pcVar6 = "SIOCDARP(priv)";
      goto LAB_00417a30;
    }
    if ((uVar1 & 1) == 0) goto LAB_00417918;
  }
  local_28 = local_28 | 8;
  iVar2 = ioctl(3,0x8953,&local_48);
  if (-1 < iVar2) {
    return 0;
  }
  if (*DAT_004be030 == 6) {
LAB_00417918:
    printf("No ARP entry for %s\n",pcVar5);
    return 0xffffffff;
  }
  pcVar6 = "SIOCDARP(pub)";
LAB_00417a30:
                    /* WARNING: Subroutine does not return */
  FUN_004080b8(pcVar6);
}

