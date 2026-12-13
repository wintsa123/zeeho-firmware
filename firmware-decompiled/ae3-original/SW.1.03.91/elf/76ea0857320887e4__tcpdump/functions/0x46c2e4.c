// 功能：功能未能确认；可见对 snprintf、SBORROW8 的调用。
// rea decompile_all
// name: FUN_0046c2e4
// address: 0x46c2e4
// body: available
// range: 0x46c2e4-0x46c563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046c2e4(long param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  tm *ptVar9;
  char *pcVar10;
  ulong uVar11;
  ulong uVar12;
  code *pcVar13;
  long local_20;
  char acStack_18 [24];
  
  switch(*(undefined4 *)(param_1 + 0x20)) {
  case 0:
    pcVar13 = *(code **)(param_1 + 0x98);
    pcVar10 = (char *)FUN_0046bd18(*(undefined4 *)(param_1 + 0x44),
                                   (int)((long)DAT_0061d18c + *param_2) +
                                   (int)(((long)DAT_0061d18c + *param_2) / 0x15180) * -0x15180,
                                   (int)param_2[1],acStack_18);
    goto LAB_0046c360;
  case 1:
    break;
  case 2:
    pcVar13 = *(code **)(param_1 + 0x98);
    if (*(int *)(param_1 + 0x44) == 0) {
      pcVar10 = "%u.%06u";
    }
    else {
      pcVar10 = "%u.%09u";
      if (*(int *)(param_1 + 0x44) != 1) {
        pcVar10 = "%u.{unknown}";
      }
    }
    snprintf(acStack_18,0x15,pcVar10,*param_2,param_2[1]);
    pcVar10 = acStack_18;
LAB_0046c360:
    (*pcVar13)(param_1,&DAT_00490479,pcVar10);
    break;
  case 3:
  case 5:
    if ((DAT_0061cee0 == 0) && (DAT_0061cee8 == 0)) {
      DAT_0061cee0 = *param_2;
      DAT_0061cee8 = param_2[1];
    }
    lVar4 = *param_2;
    lVar5 = param_2[1];
    bVar7 = SBORROW8(lVar4,DAT_0061cee0);
    lVar1 = lVar4 - DAT_0061cee0;
    if (lVar4 == DAT_0061cee0) {
      bVar7 = SBORROW8(lVar5,DAT_0061cee8);
      lVar1 = lVar5 - DAT_0061cee8;
    }
    bVar7 = lVar1 < 0 == bVar7;
    if (bVar7) {
      uVar12 = lVar4 - DAT_0061cee0;
      uVar11 = lVar5 - DAT_0061cee8;
    }
    else {
      uVar12 = DAT_0061cee0 - lVar4;
      uVar11 = DAT_0061cee8 - lVar5;
    }
    if ((long)uVar11 < 0) {
      lVar1 = 1000000;
      if (*(int *)(param_1 + 0x44) == 1) {
        lVar1 = 1000000000;
      }
      uVar12 = uVar12 - 1;
      uVar11 = uVar11 + lVar1;
    }
    pcVar10 = " ";
    if (!bVar7) {
      pcVar10 = "-";
    }
    (**(code **)(param_1 + 0x98))(param_1,pcVar10);
    pcVar13 = *(code **)(param_1 + 0x98);
    uVar8 = FUN_0046bd18(*(undefined4 *)(param_1 + 0x44),uVar12 & 0xffffffff,uVar11 & 0xffffffff,
                         acStack_18);
    (*pcVar13)(param_1,&DAT_00490479,uVar8);
    if (*(int *)(param_1 + 0x20) == 3) {
      DAT_0061cee0 = *param_2;
      DAT_0061cee8 = param_2[1];
    }
    break;
  case 4:
    uVar11 = ((long)DAT_0061d18c + *param_2) % 0x15180;
    local_20 = ((long)DAT_0061d18c + *param_2) - uVar11;
    ptVar9 = gmtime(&local_20);
    pcVar13 = *(code **)(param_1 + 0x98);
    if (ptVar9 == (tm *)0x0) {
      (*pcVar13)(param_1,"Date fail  ");
    }
    else {
      iVar2 = ptVar9->tm_mday;
      iVar3 = ptVar9->tm_mon;
      iVar6 = ptVar9->tm_year;
      uVar8 = FUN_0046bd18(*(undefined4 *)(param_1 + 0x44),uVar11 & 0xffffffff,(int)param_2[1],
                           acStack_18);
      (*pcVar13)(param_1,"%04d-%02d-%02d %s ",iVar6 + 0x76c,iVar3 + 1,iVar2,uVar8);
    }
    break;
  default:
    return;
  }
  return;
}

