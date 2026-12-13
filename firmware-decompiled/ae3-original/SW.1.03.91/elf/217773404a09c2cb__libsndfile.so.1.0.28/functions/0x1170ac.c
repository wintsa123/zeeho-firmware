// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2d40 处的操作。
// rea decompile_all
// name: FUN_001170ac
// address: 0x1170ac
// body: available
// range: 0x1170ac-0x117323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001170ac(long param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  lVar3 = FUN_0012ea78();
  if (param_2 != 0) {
    lVar4 = FUN_0012e770(param_1);
    lVar5 = lVar4 - *(long *)(param_1 + 0x3030);
    *(long *)(param_1 + 0x3018) = lVar4;
    *(long *)(param_1 + 0x3038) = lVar5;
    if (*(long *)(param_1 + 0x3040) != 0) {
      *(long *)(param_1 + 0x3038) = lVar5 - (lVar4 - *(long *)(param_1 + 0x3040));
    }
    lVar5 = (long)(*(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4));
    lVar4 = 0;
    if (lVar5 != 0) {
      lVar4 = *(long *)(param_1 + 0x3038) / lVar5;
    }
    *(long *)(param_1 + 0x2fb8) = lVar4;
  }
  uVar1 = *(uint *)(param_1 + 0x2fc8);
  **(undefined1 **)(param_1 + 0x2d38) = 0;
  *(undefined8 *)(param_1 + 0x2d40) = 0;
  uVar1 = uVar1 & 0xffff;
  FUN_0012eaf4(param_1,0,0);
  FUN_0012bc80(param_1,&DAT_00145237,"Creative Voice File",0x13,0x1a);
  FUN_0012bc80(param_1,&DAT_00144ed3,0x1a,0x114,0x111f);
  iVar2 = *(int *)(param_1 + 0x2fc4);
  if (uVar1 == 5) {
    if (iVar2 != 1) {
      if (iVar2 != 2) goto LAB_00117258;
      iVar2 = 0;
      if (*(int *)(param_1 + 0x2fc0) != 0) {
        iVar2 = -128000000 / *(int *)(param_1 + 0x2fc0);
      }
      FUN_0012bc80(param_1,"e13211",8,4,iVar2 + 0x10000,0,1);
    }
    iVar2 = 0;
    if (*(int *)(param_1 + 0x2fc0) != 0) {
      iVar2 = -1000000 / *(int *)(param_1 + 0x2fc0);
    }
    FUN_0012bc80(param_1,"e1311",1,(int)*(undefined8 *)(param_1 + 0x3038) + 1,iVar2 + 0x100,0);
    goto LAB_001171c4;
  }
LAB_00117258:
  if (1 < iVar2 - 1U) {
    return 0x22;
  }
  if (uVar1 == 5) {
    *(undefined4 *)(param_1 + 0x304c) = 1;
    iVar6 = iVar2 * (int)*(undefined8 *)(param_1 + 0x2fb8);
LAB_001172c0:
    uVar8 = 4;
    uVar7 = 0x10;
  }
  else {
    if (uVar1 < 6) {
      if (uVar1 != 2) {
        return 0x12;
      }
      *(undefined4 *)(param_1 + 0x304c) = 2;
      iVar6 = iVar2 * (int)*(undefined8 *)(param_1 + 0x2fb8) * 2;
      goto LAB_001172c0;
    }
    if (uVar1 == 0x10) {
      *(undefined4 *)(param_1 + 0x304c) = 1;
      uVar8 = 7;
      iVar6 = (int)*(undefined8 *)(param_1 + 0x2fb8);
    }
    else {
      if (uVar1 != 0x11) {
        return 0x12;
      }
      *(undefined4 *)(param_1 + 0x304c) = 1;
      uVar8 = 6;
      iVar6 = (int)*(undefined8 *)(param_1 + 0x2fb8);
    }
    iVar6 = iVar2 * iVar6;
    uVar7 = 8;
  }
  FUN_0012bc80(param_1,"e1341124",9,iVar6 + 0xc,*(undefined4 *)(param_1 + 0x2fc0),uVar7,iVar2,uVar8,
               0);
LAB_001171c4:
  FUN_0012e990(*(undefined8 *)(param_1 + 0x2d38),*(undefined8 *)(param_1 + 0x2d40),1,param_1);
  iVar2 = *(int *)(param_1 + 0x2f88);
  if (iVar2 == 0) {
    *(undefined8 *)(param_1 + 0x3030) = *(undefined8 *)(param_1 + 0x2d40);
    if (0 < lVar3) {
      FUN_0012eaf4(param_1,lVar3,0);
    }
    iVar2 = *(int *)(param_1 + 0x2f88);
  }
  return iVar2;
}

