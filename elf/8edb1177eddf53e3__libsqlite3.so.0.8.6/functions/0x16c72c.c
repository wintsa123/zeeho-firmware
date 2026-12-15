// 功能：功能未能确认；函数体调用了 FUN_0011ea28、FUN_0016c534。
// rea decompile_all
// name: FUN_0016c72c
// address: 0x16c72c
// body: available
// range: 0x16c72c-0x16c847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016c72c(long param_1,long param_2,undefined4 param_3,int param_4,long param_5,int param_6)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int local_4;
  
  uVar4 = *(undefined8 *)(param_1 + 0x10);
  lVar7 = *(long *)(param_2 + 0x10);
  if ((*(uint *)(param_2 + 0x40) >> 5 & 1) == 0) {
    lVar5 = 0;
  }
  else {
    lVar5 = FUN_0011ea28(lVar7);
  }
  lVar8 = 0;
  lVar6 = 0;
  uVar3 = 0xffffffff;
  for (; lVar7 != 0; lVar7 = *(long *)(lVar7 + 0x28)) {
    if (((param_5 == 0) || (*(int *)(param_5 + lVar8 * 4) != 0)) && (lVar7 != lVar5)) {
      iVar1 = param_4 + (int)lVar8;
      if (param_6 != iVar1) {
        uVar3 = FUN_0016c534(param_1,lVar7,param_3,0,1,&local_4,lVar6,uVar3);
        if ((*(byte *)(lVar7 + 99) >> 3 & 1) == 0) {
          uVar2 = *(undefined2 *)(lVar7 + 0x60);
        }
        else {
          uVar2 = *(undefined2 *)(lVar7 + 0x5e);
        }
        FUN_0013a098(uVar4,0x86,iVar1,uVar3,uVar2);
        if (local_4 != 0) {
          FUN_00114b68(*(undefined8 *)(param_1 + 0x10));
        }
        lVar6 = lVar7;
      }
    }
    lVar8 = lVar8 + 1;
  }
  return;
}

