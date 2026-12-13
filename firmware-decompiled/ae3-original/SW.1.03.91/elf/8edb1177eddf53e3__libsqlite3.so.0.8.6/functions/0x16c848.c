// 功能：功能未能确认；函数体调用了 FUN_0011e0a8、FUN_0016a2f8。
// rea decompile_all
// name: FUN_0016c848
// address: 0x16c848
// body: available
// range: 0x16c848-0x16c9d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0016c848(long param_1,int *param_2,int param_3,int param_4,uint param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  
  uVar7 = param_5 & 0xff;
  uVar10 = *(undefined8 *)(param_1 + 0x10);
  cVar1 = ((param_5 & 1) == 0) + 'N';
  iVar9 = *param_2;
  if (*(char *)(param_1 + 0x23) == '\0') {
    uVar7 = param_5 & 0xfd;
  }
  param_2 = param_2 + 2;
  iVar8 = 0;
  do {
    if (iVar9 <= iVar8) {
      return iVar9;
    }
    if (((uVar7 & 4) == 0) || (*(ushort *)(param_2 + 7) == 0)) {
      iVar2 = iVar8 + param_3;
      uVar6 = *(undefined8 *)param_2;
      if (((uVar7 & 2) == 0) || (iVar4 = FUN_0011e0a8(uVar6,2,0), iVar4 == 0)) {
        iVar4 = FUN_0016a2f8(param_1,uVar6,iVar2);
        if (iVar4 != iVar2) {
          if ((((cVar1 != 'N') || (pcVar5 = (char *)FUN_00114ba8(uVar10,0xffffffff), *pcVar5 != 'N')
               ) || (iVar3 = *(int *)(pcVar5 + 0xc), iVar3 + *(int *)(pcVar5 + 4) + 1 != iVar4)) ||
             (iVar3 + *(int *)(pcVar5 + 8) + 1 != iVar2)) goto LAB_0016c90c;
          *(int *)(pcVar5 + 0xc) = iVar3 + 1;
        }
      }
      else {
        FUN_0014dbac(param_1,uVar6,iVar2);
      }
    }
    else if ((uVar7 >> 3 & 1) == 0) {
      iVar4 = (uint)*(ushort *)(param_2 + 7) + param_4 + -1;
LAB_0016c90c:
      FUN_0013a0f4(uVar10,cVar1,iVar4,iVar8 + param_3);
    }
    else {
      iVar8 = iVar8 + -1;
      iVar9 = iVar9 + -1;
    }
    iVar8 = iVar8 + 1;
    param_2 = param_2 + 8;
  } while( true );
}

