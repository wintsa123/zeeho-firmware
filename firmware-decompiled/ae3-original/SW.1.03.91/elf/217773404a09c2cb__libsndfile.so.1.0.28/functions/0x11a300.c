// 功能：功能未能确认；根据 iVar4 分派处理分支。
// rea decompile_all
// name: FUN_0011a300
// address: 0x11a300
// body: available
// range: 0x11a300-0x11a4df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011a300(long param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  
  iVar1 = FUN_0013d9a4();
  if (iVar1 != 0) {
    piVar5 = (int *)(param_1 + 0x2d60);
    iVar1 = (int)*(undefined8 *)(param_1 + 0x2d40) + 4;
    FUN_0012bc80(param_1,&DAT_00147345,0x5453494c,0xbadbad,0x4f464e49);
    do {
      iVar4 = *piVar5;
      if (iVar4 == 0) break;
      if ((iVar4 < 0) || (piVar5[1] != param_2)) goto switchD_0011a3b4_caseD_8;
      switch(iVar4) {
      case 1:
        uVar2 = 0x4d414e49;
        lVar3 = *(long *)(param_1 + 0x2f60) + *(long *)(piVar5 + 2);
        break;
      case 2:
        uVar2 = 0x504f4349;
        lVar3 = *(long *)(param_1 + 0x2f60) + *(long *)(piVar5 + 2);
        break;
      case 3:
        uVar2 = 0x54465349;
        lVar3 = *(long *)(param_1 + 0x2f60) + *(long *)(piVar5 + 2);
        break;
      case 4:
        uVar2 = 0x54524149;
        lVar3 = *(long *)(param_1 + 0x2f60) + *(long *)(piVar5 + 2);
        break;
      case 5:
        uVar2 = 0x544d4349;
        lVar3 = *(long *)(param_1 + 0x2f60) + *(long *)(piVar5 + 2);
        break;
      case 6:
        uVar2 = 0x4349;
        lVar3 = *(long *)(param_1 + 0x2f60) + *(long *)(piVar5 + 2);
        goto LAB_0011a498;
      case 7:
        uVar2 = 0x5049;
        lVar3 = *(long *)(param_1 + 0x2f60) + *(long *)(piVar5 + 2);
LAB_0011a498:
        uVar2 = uVar2 | 0x44520000;
        break;
      default:
        goto switchD_0011a3b4_caseD_8;
      case 9:
        uVar2 = 0x4b525449;
        lVar3 = *(long *)(param_1 + 0x2f60) + *(long *)(piVar5 + 2);
        break;
      case 0x10:
        uVar2 = 0x524e4749;
        lVar3 = *(long *)(param_1 + 0x2f60) + *(long *)(piVar5 + 2);
      }
      FUN_0012bc80(param_1,&DAT_00144c54,uVar2,lVar3);
switchD_0011a3b4_caseD_8:
      piVar5 = piVar5 + 4;
    } while ((int *)(param_1 + 0x2f60) != piVar5);
    uVar6 = *(undefined8 *)(param_1 + 0x2d40);
    *(long *)(param_1 + 0x2d40) = (long)iVar1;
    iVar4 = (int)uVar6;
    FUN_0012bc80(param_1,"4",(iVar4 - iVar1) + -4);
    *(long *)(param_1 + 0x2d40) = (long)iVar4;
  }
  return;
}

