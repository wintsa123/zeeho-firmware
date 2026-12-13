// 功能：功能未能确认；可见对 fopen64、__errno_location 的调用。
// rea decompile_all
// name: __nl_read_num_str_file
// address: 0x1141dc
// body: available
// range: 0x1141dc-0x114327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int __nl_read_num_str_file(char *param_1,code *param_2)

{
  byte *pbVar1;
  int iVar2;
  FILE *__stream;
  char *pcVar3;
  int *piVar4;
  long lVar5;
  size_t sVar6;
  byte *local_88;
  byte local_80 [128];
  
  __stream = fopen64(param_1,"re");
  if (__stream == (FILE *)0x0) {
    piVar4 = __errno_location();
    iVar2 = nl_syserr2nlerr(*piVar4);
    iVar2 = -iVar2;
  }
  else {
    do {
      do {
        pcVar3 = fgets((char *)local_80,0x80,__stream);
        if (pcVar3 == (char *)0x0) {
          fclose(__stream);
          return 0;
        }
      } while ((local_80[0] < 0x24) && ((0x800002400U >> ((ulong)local_80[0] & 0x3f) & 1) != 0));
      lVar5 = strtol((char *)local_80,(char **)&local_88,0);
      if (local_88 == local_80) {
LAB_001142a8:
        fclose(__stream);
        return -7;
      }
      if (0xfffffffffffffffc < lVar5 + 0x7fffffffffffffffU && lVar5 != 0x7ffffffffffffffe) {
        fclose(__stream);
        return -8;
      }
      for (; pbVar1 = local_88, *local_88 == 0x20 || *local_88 == 9; local_88 = local_88 + 1) {
      }
      sVar6 = strcspn((char *)local_88,"#\r\n\t ");
      if ((int)sVar6 == 0) goto LAB_001142a8;
      pbVar1[(int)sVar6] = 0;
      iVar2 = (*param_2)(lVar5,local_88);
    } while (-1 < iVar2);
    fclose(__stream);
  }
  return iVar2;
}

