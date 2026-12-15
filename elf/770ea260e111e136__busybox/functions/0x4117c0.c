// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004117c0
// address: 0x4117c0
// body: available
// range: 0x4117c0-0x411d6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4118a0 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4118ec to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x411b34 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004117c0(int param_1,long param_2)

{
  long lVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  ulong uVar15;
  char *pcVar16;
  byte *pbVar17;
  undefined8 uVar18;
  long lVar19;
  undefined1 *puVar20;
  int iVar21;
  ulong uVar22;
  uint uVar23;
  long lVar24;
  undefined1 auStack_48 [32];
  undefined1 local_28;
  undefined1 uStack_27;
  uint6 uStack_26;
  
  uVar6 = FUN_0047c67c(param_2,"^fym:r");
  param_1 = param_1 - optind;
  uVar15 = -(ulong)(optind >> 0x1f) & 0xfffffff800000000 | (ulong)optind << 3;
  lVar1 = param_2 + uVar15;
  uVar7 = FUN_00411068(*(undefined8 *)(param_2 + uVar15));
  uVar8 = FUN_004864ec(*(undefined8 *)(lVar1 + 8),0x10,3,0x77);
  uVar9 = FUN_004864ec(*(undefined8 *)(lVar1 + 0x10),0x10,0,0xff);
  pcVar16 = *(char **)(lVar1 + 0x18);
  if (pcVar16 == (char *)0x0) {
    bVar3 = false;
    iVar21 = 1;
LAB_00411940:
    uVar23 = 0;
LAB_00411a38:
    uVar10 = 0xffffffff;
LAB_00411968:
    if ((uVar6 >> 2 & 1) == 0) goto LAB_00411a60;
    uVar11 = 0xffff;
    if (iVar21 - 1U < 2) {
      uVar11 = 0xff;
    }
    uVar12 = FUN_004864ec(0,0,0,uVar11);
  }
  else {
    param_1 = param_1 + -1;
    if ((*(long *)(lVar1 + 0x20) == 0) && (*pcVar16 != 'c')) {
      bVar3 = false;
switchD_00411d68_caseD_2:
      uVar10 = FUN_004864ec(pcVar16,0,0,0xff);
      iVar21 = 2;
LAB_00411964:
      uVar23 = 0;
      goto LAB_00411968;
    }
    pbVar17 = *(byte **)(lVar1 + (long)param_1 * 8);
    bVar2 = *pbVar17;
    if (bVar2 == 0x69) {
      iVar21 = 8;
    }
    else if (bVar2 < 0x6a) {
      if (bVar2 == 0x62) {
        iVar21 = 2;
      }
      else {
        if (bVar2 != 99) goto LAB_00411894;
        iVar21 = 1;
      }
    }
    else if (bVar2 == 0x73) {
      iVar21 = 5;
    }
    else {
      if (bVar2 != 0x77) {
LAB_00411894:
        FUN_00408420("invalid mode");
                    /* WARNING: Subroutine does not return */
        FUN_004077fc();
      }
      iVar21 = 3;
    }
    bVar3 = pbVar17[1] == 0x70;
    if (iVar21 != 8 && iVar21 != 5) {
      if (iVar21 != 3) {
        if (iVar21 == 5) {
switchD_00411d68_caseD_5:
          lVar19 = 0;
          for (lVar24 = 3; uVar23 = (uint)lVar19, (int)lVar24 < param_1; lVar24 = lVar24 + 1) {
            uVar5 = FUN_004864ec(*(undefined8 *)(lVar1 + lVar24 * 8),0,0,0xff);
            auStack_48[lVar19] = uVar5;
            lVar19 = lVar19 + 1;
          }
          goto LAB_00411a38;
        }
        if (iVar21 != 2) goto LAB_00411940;
        goto switchD_00411d68_caseD_2;
      }
switchD_00411d68_caseD_3:
      iVar21 = 3;
      uVar10 = FUN_004864ec(pcVar16,0,0,0xffff);
      goto LAB_00411964;
    }
    if (bVar3 && iVar21 == 8) {
      pcVar16 = "PEC not supported for I2C block writes";
LAB_004118ec:
                    /* WARNING: Subroutine does not return */
      FUN_004083a8(pcVar16);
    }
    if ((uVar6 >> 2 & 1) != 0) {
      pcVar16 = "mask not supported for block writes";
      goto LAB_004118ec;
    }
    switch(iVar21) {
    case 2:
      goto switchD_00411d68_caseD_2;
    case 3:
      goto switchD_00411d68_caseD_3;
    default:
      uVar23 = 0;
      uVar10 = 0xffffffff;
      break;
    case 5:
    case 8:
      goto switchD_00411d68_caseD_5;
    }
LAB_00411a60:
    uVar12 = 0;
  }
  uVar15 = FUN_00411078(uVar7);
  uVar22 = uVar15 & 0xffffffff;
  FUN_004092e4(uVar15,0x705,&local_28,"can\'t get adapter functionality matrix");
  switch(iVar21 + -1) {
  case 0:
    bVar4 = (uStack_26 & 4) == 0;
    pcVar16 = "SMBus send byte";
    break;
  case 1:
    bVar4 = (uStack_26 & 0x10) == 0;
    pcVar16 = "SMBus write byte";
    break;
  case 2:
    bVar4 = (uStack_26 & 0x40) == 0;
    pcVar16 = "SMBus write word";
    break;
  default:
    pcVar16 = (char *)0x0;
    goto LAB_00411a78;
  case 4:
    bVar4 = (uStack_26 & 0x200) == 0;
    pcVar16 = "SMBus block write";
    break;
  case 7:
    bVar4 = (uStack_26 & 0x800) == 0;
    pcVar16 = "I2C block write";
  }
  if (!bVar4) {
    pcVar16 = (char *)0x0;
  }
LAB_00411a78:
  FUN_004110dc(CONCAT62(uStack_26,CONCAT11(uStack_27,local_28)),bVar3,pcVar16);
  FUN_0041120c(uVar22,uVar8,uVar6 & 1);
  if ((uVar6 >> 1 & 1) == 0) {
    FUN_00411264(uVar8,iVar21,uVar9,bVar3);
  }
  if ((uVar6 & 4) != 0) {
    if (iVar21 == 1) {
      uVar13 = FUN_00411310(uVar22);
    }
    else if (iVar21 == 3) {
      uVar13 = FUN_00411338(uVar22,uVar9);
    }
    else {
      uVar13 = FUN_00411360(uVar22,uVar9);
    }
    if ((int)uVar13 < 0) {
      pcVar16 = "can\'t read old value";
      goto LAB_00411b34;
    }
    uVar10 = uVar13 ^ (uVar13 ^ uVar10) & uVar12;
    if ((uVar6 & 2) == 0) {
      uVar7 = 2;
      if (iVar21 == 3) {
        uVar7 = 4;
      }
      FUN_00408420("old value 0x%0*x, write mask 0x%0*x, will write 0x%0*x to register 0x%02x",uVar7
                   ,uVar13,uVar7,uVar12,uVar7,uVar10,uVar9);
      FUN_00411230();
    }
  }
  if (bVar3 != false) {
    FUN_004092e4(uVar22,0x708,1,"can\'t set PEC");
  }
  uVar12 = uVar9 & 0xff;
  switch(iVar21 + -1) {
  case 0:
    puVar20 = (undefined1 *)0x0;
    uVar18 = 1;
    break;
  default:
    puVar20 = &local_28;
    uVar18 = 2;
    local_28 = (char)uVar10;
    break;
  case 2:
    uStack_27 = (undefined1)(uVar10 >> 8);
    puVar20 = &local_28;
    uVar18 = 3;
    local_28 = (char)uVar10;
    break;
  case 4:
    memcpy(&uStack_27,auStack_48,(ulong)(uVar23 & 0xff));
    puVar20 = &local_28;
    uVar18 = 5;
    local_28 = (char)uVar23;
    break;
  case 7:
    memcpy(&uStack_27,auStack_48,(ulong)(uVar23 & 0xff));
    puVar20 = &local_28;
    uVar18 = 6;
    local_28 = (char)uVar23;
  }
  iVar14 = FUN_004112e8(uVar22,0,uVar12,uVar18,puVar20);
  if (-1 < iVar14) {
    if (bVar3 != false) {
      FUN_004092e4(uVar22,0x708,0,"can\'t set PEC");
    }
    if ((uVar6 >> 3 & 1) != 0) {
      if (iVar21 == 1) {
        uVar6 = FUN_00411310(uVar22);
      }
      else {
        uVar9 = uVar10;
        if (iVar21 == 3) {
          uVar6 = FUN_00411338(uVar22,uVar12);
        }
        else {
          uVar6 = FUN_00411360(uVar22,uVar12);
        }
      }
      if ((int)uVar6 < 0) {
        puts("Warning - readback failed");
      }
      else if (uVar9 == uVar6) {
        iVar14 = 2;
        if (iVar21 == 3) {
          iVar14 = 4;
        }
        printf("Value 0x%0*x written, readback matched\n",iVar14,uVar9);
      }
      else {
        iVar14 = 2;
        if (iVar21 == 3) {
          iVar14 = 4;
        }
        printf("Warning - data mismatch - wrote 0x%0*x, read back 0x%0*x\n",iVar14,uVar9,iVar14,
               uVar6);
      }
    }
    return 0;
  }
  pcVar16 = "write failed";
LAB_00411b34:
                    /* WARNING: Subroutine does not return */
  FUN_004080b8(pcVar16);
}

