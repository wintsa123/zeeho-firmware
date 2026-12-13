// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_001098b8
// address: 0x1098b8
// body: available
// range: 0x1098b8-0x1099e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001098b8(long param_1,int param_2)

{
  char *__s;
  int iVar1;
  size_t sVar2;
  undefined8 uVar3;
  int *piVar4;
  
  piVar4 = (int *)(param_1 + 0x2d60);
  do {
    iVar1 = *piVar4;
    if (iVar1 == 0) {
      return;
    }
    if ((piVar4[1] == param_2) && (iVar1 - 1U < 5)) {
      switch(iVar1) {
      case 1:
        uVar3 = 0x454d414e;
        break;
      case 2:
        uVar3 = 0x20296328;
        break;
      case 3:
        __s = (char *)(*(long *)(param_1 + 0x2f60) + *(long *)(piVar4 + 2));
        sVar2 = strlen(__s);
        FUN_0012bc80(param_1,&DAT_00142760,0x4c505041,(int)sVar2 + 4,0x6167336d,__s,
                     (long)(int)((int)sVar2 + 1U & 0xfffffffe));
        goto LAB_00109978;
      case 4:
        uVar3 = 0x48545541;
        break;
      case 5:
        uVar3 = 0x4f4e4e41;
      }
      FUN_0012bc80(param_1,&DAT_00142766,uVar3,*(long *)(param_1 + 0x2f60) + *(long *)(piVar4 + 2));
    }
LAB_00109978:
    piVar4 = piVar4 + 4;
    if (piVar4 == (int *)(param_1 + 0x2f60)) {
      return;
    }
  } while( true );
}

