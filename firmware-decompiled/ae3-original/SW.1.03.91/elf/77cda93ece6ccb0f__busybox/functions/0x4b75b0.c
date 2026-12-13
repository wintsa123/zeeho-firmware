// 功能：功能未能确认；函数体调用了 FUN_00439e18、FUN_004b6084。
// rea decompile_all
// name: FUN_004b75b0
// address: 0x4b75b0
// body: available
// range: 0x4b75b0-0x4b777f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004b75b0(undefined4 *param_1,long *param_2,int param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  long lVar9;
  int iVar10;
  
  uVar5 = 0;
  do {
    lVar7 = DAT_00529358;
    if (*param_4 == '\0') {
LAB_004b7754:
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = uVar5;
      }
      return param_3;
    }
    iVar4 = FUN_00439e18(param_4,*(undefined8 *)(DAT_00529358 + 0x98));
    if (iVar4 != 0) {
      if ((*(uint *)(param_2 + 2) >> 1 & 1) == 0) {
        FUN_004b6084(param_2,param_4,iVar4);
      }
      else {
        pcVar8 = param_4;
        iVar10 = iVar4;
        while (iVar2 = iVar10 + -1, -1 < iVar2) {
          cVar1 = *pcVar8;
          if ((cVar1 + 0x85U & 0xfd) == 0) {
            FUN_004b5d10(param_2,0x5c);
          }
          FUN_004b5d10(param_2,cVar1);
          pcVar3 = pcVar8 + 1;
          if ((cVar1 == '\\') && (FUN_004b5d10(param_2,0x5c), iVar2 != 0)) {
            FUN_004b5d10(param_2,0x5c);
            FUN_004b5d10(param_2,pcVar8[1]);
            pcVar3 = pcVar8 + 2;
            iVar2 = iVar10 + -2;
          }
          iVar10 = iVar2;
          pcVar8 = pcVar3;
        }
      }
      param_4 = param_4 + iVar4;
      if (*param_4 == '\0') {
        uVar5 = 0;
        goto LAB_004b7754;
      }
    }
    lVar9 = *(long *)(lVar7 + 0xa0);
    lVar6 = FUN_0043a560(param_4,lVar9);
    param_4 = param_4 + lVar6;
    if (*param_4 == '\0') {
      uVar5 = 1;
      goto LAB_004b7754;
    }
    if ((lVar9 == *(long *)(lVar7 + 0x98)) || (lVar7 = FUN_00401f70(), lVar7 == 0)) {
      if ((*(int *)((long)param_2 + 0x14) != 0) ||
         ((0 < param_3 && (*(char *)(*param_2 + (long)(int)param_2[1] + -1) != '\0'))))
      goto LAB_004b7728;
    }
    else {
      lVar7 = FUN_0043a560(param_4 + 1,lVar9);
      param_4 = param_4 + 1 + lVar7;
LAB_004b7728:
      FUN_004b5d10(param_2,0);
      param_3 = FUN_004b74b0(param_2,param_3);
    }
    uVar5 = 1;
  } while( true );
}

