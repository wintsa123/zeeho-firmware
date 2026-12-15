// 功能：功能未能确认；可见对 fseek、ftell 的调用。
// rea decompile_all
// name: FUN_0040cf28
// address: 0x40cf28
// body: available
// range: 0x40cf28-0x40d09f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040cf28(long param_1,long param_2,int param_3,FILE *param_4,undefined8 *param_5)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  
  if (param_2 == 0) {
    param_2 = *(long *)(param_1 + 0x28);
    fseek(param_4,0,2);
    lVar1 = ftell(param_4);
    if (lVar1 == 0) {
      *param_5 = 0;
      param_5[1] = 0;
      param_5[2] = 0;
      return 0;
    }
    lVar3 = lVar1;
    if (0xffff < lVar1) {
      lVar3 = 0x10000;
    }
    iVar4 = (int)lVar3;
    uVar2 = FUN_0040ceb4(param_4,param_2,lVar3,lVar1 - iVar4,param_1 + 0x10);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  else {
    iVar4 = param_3;
    if (0x10000 < param_3) {
      iVar4 = 0x10000;
    }
    param_2 = param_2 + (param_3 - iVar4);
  }
  lVar1 = (long)(iVar4 + -0x14);
  while( true ) {
    if ((int)lVar1 < 0) {
      uVar2 = sqlite3_mprintf("cannot find end of central directory record");
      *(undefined8 *)(param_1 + 0x10) = uVar2;
      return 1;
    }
    if ((((*(char *)(param_2 + lVar1) == 'P') &&
         (lVar3 = param_2 + lVar1, *(char *)(lVar3 + 1) == 'K')) && (*(char *)(lVar3 + 2) == '\x05')
        ) && (*(char *)(lVar3 + 3) == '\x06')) break;
    lVar1 = lVar1 + -1;
  }
  lVar3 = param_2 + lVar1 + 4;
  *(ushort *)param_5 = CONCAT11(*(undefined1 *)(lVar3 + 1),*(undefined1 *)(param_2 + lVar1 + 4));
  *(undefined2 *)((long)param_5 + 2) = *(undefined2 *)(lVar3 + 2);
  *(undefined2 *)((long)param_5 + 4) = *(undefined2 *)(lVar3 + 4);
  *(undefined2 *)((long)param_5 + 6) = *(undefined2 *)(lVar3 + 6);
  uVar2 = FUN_00406edc(lVar3 + 8);
  param_5[1] = uVar2;
  uVar2 = FUN_00406edc(lVar3 + 0xc);
  param_5[2] = uVar2;
  return 0;
}

