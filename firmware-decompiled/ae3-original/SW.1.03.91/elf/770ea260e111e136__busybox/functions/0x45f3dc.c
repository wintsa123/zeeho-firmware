// 功能：功能未能确认；可见查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_0045f3dc
// address: 0x45f3dc
// body: available
// range: 0x45f3dc-0x45f7bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x45f438 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x45f4e0 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0045f3dc(undefined8 param_1,byte *param_2,int *param_3)

{
  byte bVar1;
  byte bVar2;
  undefined *puVar3;
  uint uVar4;
  char *pcVar5;
  long lVar6;
  undefined8 uVar7;
  code *pcVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  byte *local_8;
  
  pbVar10 = param_2 + 1;
  bVar1 = *param_2;
  if (bVar1 == 0x66) {
    bVar1 = param_2[1];
    pcVar5 = strchr("FDL",(uint)bVar1);
    if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
      if ((bVar1 - 0x30 & 0xff) < 10) {
        uVar4 = FUN_0040a420(pbVar10,&local_8,0);
        if (((*DAT_004be030 == 0x22) || (0x10 < uVar4)) || ((&DAT_004a9309)[uVar4] == '\0')) {
          pcVar5 = "floating point";
          goto LAB_0045f4d0;
        }
        pbVar10 = local_8;
      }
      else {
        uVar4 = 8;
      }
    }
    else {
      pbVar10 = param_2 + 2;
      uVar4 = (uint)(byte)pcVar5[4];
    }
    uVar9 = (uint)(byte)(&DAT_004a9309)[uVar4];
    if (uVar9 == 6) {
      uVar7 = FUN_00408f08(" %%%d.%de",0xf,7);
      uVar4 = 0xf;
      pcVar8 = (code *)&UNK_0045f200;
    }
    else if (uVar9 == 7) {
      uVar7 = FUN_00408f08(" %%%d.%de",0x17,0xf);
      uVar4 = 0x17;
      pcVar8 = FUN_0045f1b8;
    }
    else {
      uVar7 = FUN_00408f08(" %%%d.%dLe",0x17,0xf);
      uVar4 = 0x17;
      pcVar8 = FUN_0045f17c;
    }
    iVar11 = 4;
    goto LAB_0045f5bc;
  }
  uVar9 = (uint)bVar1;
  if (bVar1 < 0x67) {
    if (uVar9 == 99) {
      pcVar8 = (code *)&UNK_0045f83c;
      uVar7 = 0;
      iVar11 = 6;
      uVar4 = 3;
    }
    else {
      if (bVar1 == 100) goto LAB_0045f454;
      if (bVar1 != 0x61) goto LAB_0045f428;
      pcVar8 = FUN_0045f95c;
      uVar7 = 0;
      iVar11 = 5;
      uVar4 = 3;
    }
LAB_0045f608:
    uVar9 = 1;
  }
  else {
    if (((bVar1 != 0x75) && (bVar1 != 0x78)) && (uVar9 != 0x6f)) {
LAB_0045f428:
                    /* WARNING: Subroutine does not return */
      FUN_004083a8("invalid character \'%c\' in type string \'%s\'",uVar9,param_1);
    }
LAB_0045f454:
    bVar1 = param_2[1];
    pcVar5 = strchr("CSIL",(uint)bVar1);
    if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
      if ((bVar1 - 0x30 & 0xff) < 10) {
        uVar4 = FUN_0040a420(pbVar10,&local_8,0);
        if (((*DAT_004be030 == 0x22) || (8 < uVar4)) || ((&DAT_004a931a)[uVar4] == '\0')) {
          pcVar5 = "integral";
LAB_0045f4d0:
                    /* WARNING: Subroutine does not return */
          FUN_004083a8("invalid type string \'%s\'; %u-byte %s type is not supported",param_1,uVar4,
                       pcVar5);
        }
        pbVar10 = local_8;
      }
      else {
        uVar4 = 4;
      }
    }
    else {
      pbVar10 = param_2 + 2;
      uVar4 = (uint)(byte)pcVar5[5];
    }
    pcVar5 = strchr("doux",uVar9);
    iVar12 = (int)pcVar5 + -0x4a92c5;
    lVar6 = (long)iVar12;
    iVar11 = *(int *)(&DAT_00489d00 + lVar6 * 4);
    bVar1 = (&DAT_004a931a)[uVar4];
    uVar9 = (uint)bVar1;
    bVar2 = (&PTR_DAT_00489328)[lVar6][uVar4];
    uVar4 = (uint)bVar2;
    if (bVar1 == 4) {
      puVar3 = &UNK_004a92cb;
    }
    else {
      puVar3 = &UNK_004a92cc;
      if (bVar1 == 5) {
        puVar3 = &UNK_004a92ca;
      }
    }
    uVar7 = FUN_00408f08(&UNK_004a92da + (long)iVar12 * 9,bVar2,puVar3 + lVar6 * 4);
    switch(bVar1) {
    case 1:
      uVar4 = (uint)bVar2;
      if (iVar11 == 0) {
        pcVar8 = (code *)&UNK_0045f3a4;
      }
      else {
        pcVar8 = (code *)&UNK_0045f36c;
      }
      goto LAB_0045f608;
    case 2:
      if (iVar11 == 0) {
        pcVar8 = FUN_0045f324;
      }
      else {
        pcVar8 = (code *)&UNK_0045f2dc;
      }
      uVar9 = 2;
      break;
    case 3:
      pcVar8 = FUN_0045f294;
      uVar9 = 3;
      break;
    case 4:
      pcVar8 = FUN_0045f24c;
      uVar9 = 4;
      break;
    default:
      pcVar8 = FUN_0045f24c;
    }
  }
LAB_0045f5bc:
  *param_3 = iVar11;
  param_3[1] = uVar9;
  *(code **)(param_3 + 2) = pcVar8;
  *(undefined8 *)(param_3 + 4) = uVar7;
  param_3[7] = uVar4;
  bVar1 = *pbVar10;
  param_3[6] = (uint)(bVar1 == 0x7a);
  if (bVar1 == 0x7a) {
    pbVar10 = pbVar10 + 1;
  }
  return pbVar10;
}

