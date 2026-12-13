// 功能：功能未能确认；可见对 zip_fopen_index、zip_strerror 的调用。
// rea decompile_all
// name: FUN_004021e4
// address: 0x4021e4
// body: available
// range: 0x4021e4-0x40237b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcae4f4f54f1d8034f59889dec3e310d861fb5afa43dfe2e4c97c18e9ff672d5
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004021e4(undefined8 param_1,ulonglong param_2,long param_3,uint param_4)

{
  FILE *pFVar1;
  char *pcVar2;
  uint param4;
  long lVar3;
  char *pcVar4;
  ulong uVar5;
  long param4_00;
  undefined1 auStack_2000 [8192];
  
  lVar3 = zip_fopen_index(param_1,param_2,0);
  pcVar2 = DAT_004133c8;
  pFVar1 = stderr;
  if (lVar3 == 0) {
    pcVar4 = (char *)zip_strerror(param_1);
    fprintf(pFVar1,"%s: cannot open file %llu in archive: %s\n",pcVar2,param_2,pcVar4);
  }
  else {
    param4 = crc32(0,0,0);
    param4_00 = 0;
    while( true ) {
      uVar5 = zip_fread(lVar3,auStack_2000,0x2000);
      pcVar2 = DAT_004133c8;
      pFVar1 = stderr;
      if ((long)uVar5 < 1) break;
      param4_00 = param4_00 + uVar5;
      param4 = crc32(param4,auStack_2000,uVar5 & 0xffffffff);
    }
    if (uVar5 == 0) {
      zip_fclose(lVar3);
      if (param4_00 == param_3) {
        if (param4 == param_4) {
          return 0;
        }
        fprintf(stderr,"%s: file %llu: unexpected length %x (should be %x)\n",DAT_004133c8,param_2,
                param4,param_4);
      }
      else {
        fprintf(stderr,"%s: file %llu: unexpected length %lld (should be %lld)\n",DAT_004133c8,
                param_2,param4_00,param_3);
      }
      return 0xfffffffe;
    }
    pcVar4 = (char *)zip_file_strerror(lVar3);
    fprintf(pFVar1,"%s: error reading file %llu in archive: %s\n",pcVar2,param_2,pcVar4);
    zip_fclose(lVar3);
  }
  return 0xffffffff;
}

