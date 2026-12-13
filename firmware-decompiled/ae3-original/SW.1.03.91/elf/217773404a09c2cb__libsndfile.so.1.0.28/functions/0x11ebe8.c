// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + 0x2fc4) 分派处理分支。
// rea decompile_all
// name: FUN_0011ebe8
// address: 0x11ebe8
// body: available
// range: 0x11ebe8-0x11f133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011ebe8(long param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined *puVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  
  lVar9 = *(long *)(param_1 + 0x3078);
  if (lVar9 == 0) {
    return 0x1e;
  }
  lVar3 = FUN_0012ea78();
  lVar4 = *(long *)(param_1 + 0x3030);
  if (param_2 != 0) {
    lVar5 = FUN_0012e770(param_1);
    lVar6 = lVar5 - *(long *)(param_1 + 0x3030);
    *(long *)(param_1 + 0x3018) = lVar5;
    *(long *)(param_1 + 0x3038) = lVar6;
    if (*(long *)(param_1 + 0x3040) != 0) {
      *(long *)(param_1 + 0x3038) = lVar6 - (lVar5 - *(long *)(param_1 + 0x3040));
    }
    if (0 < *(int *)(param_1 + 0x304c)) {
      lVar6 = (long)(*(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4));
      lVar5 = 0;
      if (lVar6 != 0) {
        lVar5 = *(long *)(param_1 + 0x3038) / lVar6;
      }
      *(long *)(param_1 + 0x2fb8) = lVar5;
    }
  }
  **(undefined1 **)(param_1 + 0x2d38) = 0;
  *(undefined8 *)(param_1 + 0x2d40) = 0;
  FUN_0012eaf4(param_1,0,0);
  if ((*(int *)(lVar9 + 0x20c) == 0) || (lVar5 = *(long *)(param_1 + 0x3018), 0xfffffffe < lVar5)) {
    FUN_0012bc80(param_1,&DAT_00147344,0x34364652,0xffffffff,0x45564157);
    bVar2 = false;
    FUN_0012bc80(param_1,"m48884",0x34367364,0x1c,*(long *)(param_1 + 0x3018) + -8,
                 *(undefined8 *)(param_1 + 0x3038),*(undefined8 *)(param_1 + 0x2fb8),0);
  }
  else {
    lVar6 = lVar5 + -8;
    bVar2 = true;
    if (lVar5 < 8) {
      lVar6 = 8;
    }
    FUN_0012bc80(param_1,"etm8m",0x46464952,lVar6,0x45564157);
    FUN_0012bc80(param_1,"m4884",0x4b4e554a,0x14,0,0,0,0);
  }
  FUN_0012bc80(param_1,&DAT_00147347,0x20746d66);
  uVar1 = *(uint *)(param_1 + 0x2fc8) & 0xfff0000;
  if ((uVar1 != 0x130000) && (uVar1 != 0x220000)) {
    if (uVar1 == 0x10000) {
      FUN_0012b2d0(param_1,"ooops SF_FORMAT_WAV\n");
      return 0x12;
    }
    return 0x12;
  }
  piVar10 = *(int **)(param_1 + 0x3078);
  if (piVar10 == (int *)0x0) {
    return 0x1e;
  }
  uVar1 = *(uint *)(param_1 + 0x2fc8) & 0xffff;
  if ((0x11 < uVar1) || ((1L << ((ulong)uVar1 & 0x3f) & 0x300fcU) == 0)) {
LAB_0011ec10:
    return 0x12;
  }
  FUN_0012bc80(param_1,&DAT_001468e5,0x28,0xfffe,*(undefined4 *)(param_1 + 0x2fc4),
               *(undefined4 *)(param_1 + 0x2fc0));
  FUN_0012bc80(param_1,"4",
               *(int *)(param_1 + 0x2fc0) * *(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4))
  ;
  FUN_0012bc80(param_1,&DAT_0014281e,*(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4),
               *(int *)(param_1 + 0x304c) << 3);
  FUN_0012bc80(param_1,"2",0x16);
  FUN_0012bc80(param_1,"2",*(int *)(param_1 + 0x304c) << 3);
  if (*piVar10 == 0x40) {
    iVar8 = piVar10[1];
    if (iVar8 == 0) {
      switch(*(undefined4 *)(param_1 + 0x2fc4)) {
      case 1:
        iVar8 = 4;
        break;
      case 2:
        iVar8 = 3;
        break;
      default:
        iVar8 = 0;
        break;
      case 4:
        iVar8 = 0x33;
        break;
      case 6:
        iVar8 = 0x3f;
        break;
      case 8:
        iVar8 = 0xff;
      }
    }
  }
  else {
    iVar8 = 0;
  }
  FUN_0012bc80(param_1,"4",iVar8);
  switch(uVar1) {
  case 2:
  case 3:
  case 4:
  case 5:
    puVar7 = &DAT_001472e8;
    if (*piVar10 == 0x40) {
      puVar7 = &DAT_001472d8;
    }
    break;
  case 6:
  case 7:
    puVar7 = &UNK_00147308;
    if (*piVar10 == 0x40) {
      puVar7 = &DAT_001472f8;
    }
    break;
  default:
    goto LAB_0011ec10;
  case 0x10:
    puVar7 = &DAT_00147318;
    break;
  case 0x11:
    puVar7 = &DAT_00147328;
  }
  FUN_001184a8(param_1,puVar7);
  if (bVar2) {
    FUN_0012bc80(param_1,&DAT_001468f0,0x74636166,4,*(undefined8 *)(param_1 + 0x2fb8));
  }
  if (*(long *)(param_1 + 0x3000) != 0) {
    FUN_00119464(param_1);
  }
  if (*(long *)(param_1 + 0x3008) != 0) {
    FUN_00119808(param_1);
  }
  if ((*(uint *)(param_1 + 0x2f78) >> 10 & 1) != 0) {
    FUN_0011a300(param_1,0x400);
  }
  if ((*(int **)(param_1 + 0x2fe0) != (int *)0x0) && (**(int **)(param_1 + 0x2fe0) == 0x2a)) {
    FUN_0011a66c(param_1);
  }
  if (*(int *)(param_1 + 0x3194) != 0) {
    FUN_0011a720(param_1);
  }
  lVar5 = (*(long *)(param_1 + 0x3030) + -0x10) - *(long *)(param_1 + 0x2d40);
  if (-1 < lVar5) {
    FUN_0012bc80(param_1,&DAT_00146902,0x20444150,lVar5,(long)(int)lVar5);
  }
  if ((*(int *)(lVar9 + 0x20c) == 0) || (0xfffffffe < *(long *)(param_1 + 0x3018))) {
    FUN_0012bc80(param_1,&DAT_00142777,0x61746164,0xffffffff);
  }
  else {
    FUN_0012bc80(param_1,&DAT_0014276b,0x61746164,*(undefined8 *)(param_1 + 0x3038));
  }
  FUN_0012e990(*(undefined8 *)(param_1 + 0x2d38),*(undefined8 *)(param_1 + 0x2d40),1,param_1);
  if (*(int *)(param_1 + 0x2f88) != 0) {
    return *(int *)(param_1 + 0x2f88);
  }
  lVar9 = *(long *)(param_1 + 0x2d40);
  if ((0 < lVar4 && lVar4 < lVar3) && (*(long *)(param_1 + 0x3030) != lVar9)) {
    FUN_0012b2d0(param_1,"Oooops : has_data && psf->dataoffset != psf->header.indx\n");
    *(undefined4 *)(param_1 + 0x2f88) = 0x1e;
    return 0x1e;
  }
  *(long *)(param_1 + 0x3030) = lVar9;
  if (0 < lVar4 && lVar4 < lVar3) {
    if (lVar3 < 1) goto LAB_0011f118;
    lVar9 = lVar3;
  }
  FUN_0012eaf4(param_1,lVar9,0);
LAB_0011f118:
  return *(int *)(param_1 + 0x2f88);
}

