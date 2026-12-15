// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2d40 处的操作。
// rea decompile_all
// name: FUN_00117898
// address: 0x117898
// body: available
// range: 0x117898-0x117cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00117898(long param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  
  lVar6 = FUN_0012ea78();
  if (param_2 != 0) {
    lVar7 = FUN_0012e770(param_1);
    lVar8 = lVar7 - *(long *)(param_1 + 0x3030);
    *(long *)(param_1 + 0x3018) = lVar7;
    *(long *)(param_1 + 0x3038) = lVar8;
    if (*(long *)(param_1 + 0x3040) != 0) {
      *(long *)(param_1 + 0x3038) = lVar8 - (lVar7 - *(long *)(param_1 + 0x3040));
    }
    if (*(int *)(param_1 + 0x304c) != 0) {
      lVar8 = (long)(*(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4));
      lVar7 = 0;
      if (lVar8 != 0) {
        lVar7 = *(long *)(param_1 + 0x3038) / lVar8;
      }
      *(long *)(param_1 + 0x2fb8) = lVar7;
    }
  }
  **(undefined1 **)(param_1 + 0x2d38) = 0;
  *(undefined8 *)(param_1 + 0x2d40) = 0;
  FUN_0012eaf4(param_1,0,0);
  FUN_0012bc80(param_1,&DAT_00145309,&DAT_0015f258,*(undefined8 *)(param_1 + 0x3018),&DAT_0015f248);
  uVar1 = *(uint *)(param_1 + 0x2fc8) & 0xffff;
  if (uVar1 == 0x10) {
    uVar2 = *(undefined4 *)(param_1 + 0x2fc0);
    uVar11 = 7;
    uVar3 = *(undefined4 *)(param_1 + 0x2fc4);
LAB_00117b60:
    FUN_0012bc80(param_1,"e8224",0x28,uVar11,uVar3,uVar2);
    FUN_0012bc80(param_1,&DAT_00145315,
                 *(int *)(param_1 + 0x2fc0) * *(int *)(param_1 + 0x304c) *
                 *(int *)(param_1 + 0x2fc4));
    iVar10 = 8;
    iVar4 = *(int *)(param_1 + 0x2fc4);
    iVar9 = *(int *)(param_1 + 0x304c);
LAB_00117b1c:
    FUN_0012bc80(param_1,&DAT_00145318,iVar9 * iVar4,iVar10);
  }
  else {
    if (uVar1 < 0x11) {
      if (uVar1 < 2) {
        return 0x12;
      }
      if (uVar1 < 6) {
        FUN_0012bc80(param_1,"e8224",0x28,1,*(undefined4 *)(param_1 + 0x2fc4),
                     *(undefined4 *)(param_1 + 0x2fc0));
        FUN_0012bc80(param_1,&DAT_00145315,
                     *(int *)(param_1 + 0x2fc0) * *(int *)(param_1 + 0x304c) *
                     *(int *)(param_1 + 0x2fc4));
        FUN_0012bc80(param_1,&DAT_00145318,*(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4),
                     *(int *)(param_1 + 0x304c) << 3);
        goto LAB_00117a58;
      }
      if (7 < uVar1) {
        return 0x12;
      }
      FUN_0012bc80(param_1,"e8224",0x28,3,*(undefined4 *)(param_1 + 0x2fc4),
                   *(undefined4 *)(param_1 + 0x2fc0));
      FUN_0012bc80(param_1,&DAT_00145315,
                   *(int *)(param_1 + 0x2fc0) * *(int *)(param_1 + 0x304c) *
                   *(int *)(param_1 + 0x2fc4));
      iVar4 = *(int *)(param_1 + 0x304c);
      iVar9 = *(int *)(param_1 + 0x2fc4);
      iVar10 = iVar4 << 3;
      goto LAB_00117b1c;
    }
    if (uVar1 == 0x12) {
      iVar5 = FUN_00119280(*(int *)(param_1 + 0x2fc0) * *(int *)(param_1 + 0x2fc4));
      iVar9 = *(int *)(param_1 + 0x2fc4);
      iVar10 = *(int *)(param_1 + 0x2fc0);
      iVar4 = 0;
      if (iVar9 != 0) {
        iVar4 = ((iVar5 + iVar9 * -4) * 2) / iVar9;
      }
      FUN_0012bc80(param_1,&DAT_0014531c,0x30,0x11);
      iVar4 = iVar4 + 1;
      iVar9 = 0;
      if (iVar4 != 0) {
        iVar9 = (iVar5 * iVar10) / iVar4;
      }
      FUN_0012bc80(param_1,&DAT_00143a5f,*(undefined4 *)(param_1 + 0x2fc0),iVar9);
      uVar11 = 4;
LAB_00117c2c:
      FUN_0012bc80(param_1,"e2222",iVar5,uVar11,2,iVar4);
      uVar11 = 4;
    }
    else {
      if (uVar1 < 0x12) {
        uVar11 = 6;
        uVar2 = *(undefined4 *)(param_1 + 0x2fc0);
        uVar3 = *(undefined4 *)(param_1 + 0x2fc4);
        goto LAB_00117b60;
      }
      if (uVar1 != 0x13) {
        if (uVar1 != 0x20) {
          return 0x12;
        }
        iVar4 = *(int *)(param_1 + 0x2fc0);
        FUN_0012bc80(param_1,&DAT_0014531c,0x30,0x31,*(undefined4 *)(param_1 + 0x2fc4));
        FUN_0012bc80(param_1,&DAT_00143a5f,*(undefined4 *)(param_1 + 0x2fc0),(iVar4 * 0x41) / 0x140)
        ;
        iVar4 = 0x140;
        uVar11 = 0;
        iVar5 = 0x41;
        goto LAB_00117c2c;
      }
      iVar5 = FUN_00119280(*(int *)(param_1 + 0x2fc0) * *(int *)(param_1 + 0x2fc4));
      iVar9 = *(int *)(param_1 + 0x2fc4);
      iVar10 = *(int *)(param_1 + 0x2fc0);
      iVar4 = 0;
      if (iVar9 != 0) {
        iVar4 = ((iVar9 * -7 + iVar5) * 2) / iVar9;
      }
      FUN_0012bc80(param_1,&DAT_0014531c,0x50,2);
      iVar4 = iVar4 + 2;
      iVar9 = 0;
      if (iVar4 != 0) {
        iVar9 = (iVar5 * iVar10) / iVar4;
      }
      FUN_0012bc80(param_1,&DAT_00143a5f,*(undefined4 *)(param_1 + 0x2fc0),iVar9);
      FUN_0012bc80(param_1,"e22222",iVar5,4,0x20,iVar4,7);
      FUN_0013a9f4(param_1);
      uVar11 = 6;
    }
    FUN_0012bc80(param_1,&DAT_00146904,uVar11);
  }
  FUN_0012bc80(param_1,&DAT_0014532e,&DAT_0015f268,0x20,*(undefined8 *)(param_1 + 0x2fb8));
LAB_00117a58:
  FUN_0012bc80(param_1,&DAT_00145333,&DAT_0015f278,*(long *)(param_1 + 0x3038) + 0x18);
  FUN_0012e990(*(undefined8 *)(param_1 + 0x2d38),*(undefined8 *)(param_1 + 0x2d40),1,param_1);
  iVar4 = *(int *)(param_1 + 0x2f88);
  if (iVar4 == 0) {
    *(undefined8 *)(param_1 + 0x3030) = *(undefined8 *)(param_1 + 0x2d40);
    if (0 < lVar6) {
      FUN_0012eaf4(param_1,lVar6,0);
    }
    iVar4 = *(int *)(param_1 + 0x2f88);
  }
  return iVar4;
}

