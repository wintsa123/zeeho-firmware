// 功能：功能未能确认；可见对 open64、__errno_location 的调用。
// rea decompile_all
// name: mnt_table_parse_dir
// address: 0x118894
// body: available
// range: 0x118894-0x1189e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int mnt_table_parse_dir(undefined8 param_1,char *param_2)

{
  long lVar1;
  char *__file;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  FILE *__stream;
  long lVar6;
  void *local_88;
  undefined1 auStack_80 [16];
  uint local_70;
  
  local_88 = (void *)0x0;
  iVar2 = open64(param_2,0x84000);
  if (iVar2 < 0) {
    piVar5 = __errno_location();
    iVar2 = -*piVar5;
  }
  else {
    iVar3 = scandirat64(iVar2,&DAT_0013df7f,&local_88,&LAB_001175d4,versionsort64);
    if (0 < iVar3) {
      lVar6 = 0;
      do {
        __file = (char *)(*(long *)((long)local_88 + lVar6 * 8) + 0x13);
        iVar4 = FUN_0013bd70(iVar2,__file,auStack_80,0);
        if ((((iVar4 == 0) && ((local_70 & 0xf000) == 0x8000)) &&
            (iVar4 = openat64(iVar2,__file,0x80000), -1 < iVar4)) &&
           (__stream = fdopen(iVar4,"re"), __stream != (FILE *)0x0)) {
          mnt_table_parse_stream(param_1,__stream,__file);
          fclose(__stream);
        }
        lVar6 = lVar6 + 1;
      } while ((int)lVar6 < iVar3);
      lVar6 = 0;
      do {
        lVar1 = lVar6 * 8;
        lVar6 = lVar6 + 1;
        free(*(void **)((long)local_88 + lVar1));
      } while ((int)lVar6 < iVar3);
      free(local_88);
    }
    close(iVar2);
    iVar2 = 0;
  }
  return iVar2;
}

