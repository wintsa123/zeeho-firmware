// 功能：功能未能确认；可见对 freopen64、fseeko64 的调用。
// rea decompile_all
// name: FUN_0047aac8
// address: 0x47aac8
// body: available
// range: 0x47aac8-0x47ac03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0047aac8(long *param_1)

{
  int iVar1;
  FILE *pFVar2;
  long lVar3;
  char *__filename;
  undefined1 auStack_80 [16];
  uint local_70;
  long local_50;
  
LAB_0047aae8:
  do {
    __filename = *(char **)param_1[3];
    if (__filename == (char *)0x0) {
      if ((int)param_1[9] != 0) {
        return 0;
      }
    }
    else {
      param_1[3] = (long)((undefined8 *)param_1[3] + 1);
      if (((*__filename != '-') || (__filename[1] != '\0')) &&
         (pFVar2 = freopen64(__filename,"r",stdin), pFVar2 == (FILE *)0x0)) {
        FUN_00408150(__filename);
        *(undefined4 *)((long)param_1 + 0x44) = 1;
        goto LAB_0047aae8;
      }
    }
    *(undefined4 *)(param_1 + 9) = 1;
    if (*param_1 != 0) {
      if (__filename == (char *)0x0) {
        __filename = "stdin";
      }
      FUN_004092c4(0,auStack_80,__filename);
      if (((local_70 & 0xf000) == 0x8000) && (local_50 <= *param_1)) {
        *param_1 = *param_1 - local_50;
        param_1[7] = param_1[7] + local_50;
      }
      else {
        iVar1 = fseeko64(stdin,*param_1,0);
        if (iVar1 != 0) {
          FUN_00408160(__filename);
        }
        lVar3 = *param_1;
        *param_1 = 0;
        param_1[5] = param_1[7] + lVar3;
        param_1[7] = param_1[7] + lVar3;
      }
    }
    if (*param_1 == 0) {
      return 1;
    }
  } while( true );
}

