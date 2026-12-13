// 功能：读取 PROCID。
// rea decompile_all
// name: getPROCID
// address: 0x419994
// body: available
// range: 0x419994-0x419aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * getPROCID(long param_1,char param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  long lVar6;
  
  if (param_2 == '\x01') {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
  }
  if (*(long *)(param_1 + 0xd8) == 0) {
    if (*(short *)(param_1 + 0x56) == 0) {
      if (*(int *)(param_1 + 100) < 0x20) {
        lVar6 = param_1 + 0x1e0;
      }
      else {
        lVar6 = *(long *)(param_1 + 0x1e0);
      }
      lVar4 = 0;
      do {
        iVar3 = (int)lVar4;
        if (*(int *)(param_1 + 100) <= iVar3) goto LAB_00419a90;
        pcVar1 = (char *)(lVar6 + lVar4);
        lVar4 = lVar4 + 1;
      } while (*pcVar1 != '[');
      iVar2 = cstrConstruct(param_1 + 0xd8);
      if (iVar2 == 0) {
        lVar4 = (long)(iVar3 + 1);
        do {
          if (*(int *)(param_1 + 100) <= (int)lVar4) {
            rsCStrDestruct(param_1 + 0xd8);
            break;
          }
          if (*(char *)(lVar6 + lVar4) == ']') {
            lVar6 = (*(long **)(param_1 + 0xd8))[2];
            if (lVar6 != 0) {
              *(undefined1 *)(**(long **)(param_1 + 0xd8) + lVar6) = 0;
            }
            break;
          }
          iVar3 = cstrAppendChar();
          lVar4 = lVar4 + 1;
        } while (iVar3 == 0);
      }
      if (*(long *)(param_1 + 0xd8) != 0) goto LAB_00419a60;
    }
LAB_00419a90:
    puVar5 = &DAT_00459ee5;
  }
  else {
LAB_00419a60:
    puVar5 = (undefined *)cstrGetSzStrNoNULL();
  }
  if (param_2 == '\x01') {
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
  }
  return puVar5;
}

