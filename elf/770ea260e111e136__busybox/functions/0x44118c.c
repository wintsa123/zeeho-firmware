// 功能：功能未能确认；可见对 strcmp、strstr 的调用。
// rea decompile_all
// name: FUN_0044118c
// address: 0x44118c
// body: available
// range: 0x44118c-0x441733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x441314 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x44132c to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044118c(int param_1,undefined8 *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  ulong uVar6;
  undefined8 uVar7;
  size_t sVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  long lVar11;
  undefined8 *puVar12;
  uint uVar13;
  char *unaff_x22;
  char *pcVar14;
  char *pcVar15;
  int local_170;
  int local_16c;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  int local_158;
  int local_154;
  char *local_150;
  char *local_148;
  int iStack_140;
  int iStack_13c;
  int iStack_138;
  int aiStack_134 [3];
  int aiStack_128 [2];
  int local_120;
  int local_11c;
  undefined4 local_118;
  int local_114;
  int local_110;
  undefined4 local_10c;
  int local_108;
  int local_104;
  undefined4 local_100;
  int local_fc;
  int local_f8;
  undefined4 local_f4;
  undefined4 local_ec;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined1 auStack_c0 [4];
  undefined1 auStack_bc [28];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_88;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  
  pcVar14 = "/etc/fb.modes";
  pcVar15 = "/dev/fb0";
  uVar13 = 0;
  memset(&local_a0,0xff,0xa0);
  while( true ) {
    param_1 = param_1 + -1;
    puVar12 = param_2 + 1;
    if ((param_1 < 1) || (pcVar5 = (char *)*puVar12, pcVar5 == (char *)0x0)) break;
    if (*pcVar5 == '-') {
      lVar11 = 0;
      do {
        iVar3 = (int)lVar11;
        if (lVar11 == 0x24) goto LAB_0044132c;
        iVar4 = strcmp(pcVar5 + 1,&DAT_004a4064 + lVar11 * 0xb);
        lVar11 = lVar11 + 1;
      } while (iVar4 != 0);
      lVar11 = (long)iVar3 * 0xb;
      bVar2 = (&DAT_004a406d)[lVar11];
      if (param_1 <= (int)(uint)bVar2) goto LAB_0044132c;
      bVar1 = (&DAT_004a406e)[lVar11];
      if (bVar1 == 7) {
        local_20 = local_20 | 2;
LAB_004413ac:
        if ((1L << ((ulong)bVar1 & 0x3f) & 0x2806U) == 0) goto LAB_00441490;
      }
      else {
        if (bVar1 < 8) {
          if (bVar1 == 3) {
            local_a0 = FUN_0048653c(param_2[2]);
            local_9c = FUN_0048653c(param_2[3]);
            local_98 = FUN_0048653c(param_2[4]);
            local_94 = FUN_0048653c(param_2[5]);
            local_88 = FUN_0048653c(param_2[6]);
          }
          else if (bVar1 < 4) {
            if (bVar1 == 1) {
              pcVar15 = (char *)param_2[2];
            }
            else {
              if (bVar1 != 2) goto LAB_00441524;
              pcVar14 = (char *)param_2[2];
            }
          }
          else if (bVar1 == 4) {
            local_3c = FUN_0048653c(param_2[2]);
            local_38 = FUN_0048653c(param_2[3]);
            local_34 = FUN_0048653c(param_2[4]);
            local_30 = FUN_0048653c(param_2[5]);
            local_2c = FUN_0048653c(param_2[6]);
            local_28 = FUN_0048653c(param_2[7]);
            local_24 = FUN_0048653c(param_2[8]);
          }
          else {
            if (bVar1 != 6) goto LAB_00441524;
            local_20 = local_20 | 1;
          }
          goto LAB_004413ac;
        }
        if (bVar1 == 100) {
          local_a0 = FUN_0048653c(param_2[2]);
        }
        else {
          if (bVar1 < 0x65) {
            if (bVar1 == 0xb) {
              uVar13 = uVar13 | 8;
            }
            else {
              if (bVar1 != 0xd) goto LAB_00441524;
              uVar13 = uVar13 | 2;
            }
            goto LAB_004413ac;
          }
          if (bVar1 == 0x65) {
            local_9c = FUN_0048653c(param_2[2]);
          }
          else if (bVar1 == 0x68) {
            local_88 = FUN_0048653c(param_2[2]);
          }
          else {
LAB_00441524:
            if (bVar1 < 0xe) goto LAB_004413ac;
          }
        }
LAB_00441490:
        uVar13 = uVar13 | 1;
      }
      param_1 = param_1 - (uint)bVar2;
      puVar12 = puVar12 + bVar2;
    }
    else {
      if (param_1 != 1) {
LAB_0044132c:
                    /* WARNING: Subroutine does not return */
        FUN_004077fc();
      }
      uVar13 = uVar13 | 4;
      param_1 = 1;
      unaff_x22 = pcVar5;
    }
    param_2 = puVar12;
  }
  uVar6 = FUN_00408ca4(pcVar15,0);
  FUN_00409454(uVar6,0x4600,&iStack_140,"FBIOGET_VSCREENINFO");
  if ((uVar13 >> 2 & 1) != 0) {
    uVar7 = FUN_00481658(pcVar14);
    while (iVar3 = FUN_00481698(uVar7,&local_150,0x470102,&DAT_004a3ffe), iVar3 != 0) {
      iVar3 = strcmp(local_150,"mode");
      if (((iVar3 == 0) && (local_148 != (char *)0x0)) &&
         (pcVar14 = strstr(local_148,unaff_x22), pcVar14 != (char *)0x0)) {
        sVar8 = strlen(unaff_x22);
        bVar2 = pcVar14[sVar8];
        if (((((bVar2 & 0xdf) == 0) || ((byte)(bVar2 - 9) < 5)) && (pcVar14[sVar8 - 1] != '\"')) ||
           ((bVar2 == 0x22 && (pcVar14[-1] == '\"')))) break;
      }
    }
    if (local_150 == (char *)0x0) {
LAB_00441308:
                    /* WARNING: Subroutine does not return */
      FUN_004083a8("unknown video mode \'%s\'",unaff_x22);
    }
switchD_00441570_default:
    iVar3 = FUN_00481698(uVar7,&local_150,0x470102,&DAT_0049ad20);
    pcVar14 = local_150;
    if (iVar3 == 0) goto LAB_00441308;
    iVar3 = strcmp(local_150,"endmode");
    pcVar15 = local_148;
    if (iVar3 == 0) {
      uVar13 = uVar13 | 1;
      goto LAB_004416f8;
    }
    iVar3 = FUN_00407d98("geometry",pcVar14);
    switch(iVar3) {
    case 0:
      sscanf(pcVar15,"%d %d %d %d %d",&iStack_140,&iStack_13c,&iStack_138,aiStack_134,aiStack_128);
      goto switchD_00441570_default;
    case 1:
      sscanf(pcVar15,"%d %d %d %d %d %d %d",&iStack_dc,&iStack_d8,&iStack_d4,&iStack_d0,&iStack_cc,
             &iStack_c8,&iStack_c4);
      goto switchD_00441570_default;
    case 2:
    case 3:
      pcVar14 = "false";
      uVar10 = *(undefined4 *)(&DAT_00489a90 + (long)(iVar3 + -2) * 4);
      puVar9 = auStack_bc;
      goto LAB_004415f8;
    case 4:
    case 5:
    case 6:
      pcVar14 = "low";
      uVar10 = *(undefined4 *)(&DAT_00489a98 + (long)(iVar3 + -4) * 4);
      break;
    case 7:
      pcVar14 = "false";
      uVar10 = 4;
      break;
    case 8:
      sscanf(pcVar15,"%d/%d,%d/%d,%d/%d,%d/%d",&local_16c,&local_170,&local_164,&local_168,
             &local_15c,&local_160,&local_154,&local_158);
      local_120 = local_170;
      local_11c = local_16c;
      local_114 = local_168;
      local_110 = local_164;
      local_108 = local_160;
      local_104 = local_15c;
      local_fc = local_158;
      local_118 = 0;
      local_10c = 0;
      local_100 = 0;
      local_f8 = local_154;
      local_f4 = 0;
    default:
      goto switchD_00441570_default;
    }
    puVar9 = auStack_c0;
LAB_004415f8:
    FUN_00440fb4(puVar9,uVar10,pcVar15,pcVar14);
    goto switchD_00441570_default;
  }
LAB_004416f8:
  if ((uVar13 & 1) == 0) {
    if (uVar13 == 0) goto LAB_004416c8;
  }
  else {
    FUN_00441130(&iStack_140,&local_a0);
    if (uVar13 >> 3 != 0) {
      local_ec = 0x40;
    }
    FUN_00409454(uVar6 & 0xffffffff,0x4601,&iStack_140,"FBIOPUT_VSCREENINFO");
  }
  if ((uVar13 >> 1 & 1) == 0) {
    return 0;
  }
LAB_004416c8:
  FUN_00440ff4(&iStack_140);
  return 0;
}

