// 功能：功能未能确认；可见对 opendir、CsrPmemAlloc 的调用。
// rea decompile_all
// name: FUN_0050bd4c
// address: 0x50bd4c
// body: available
// range: 0x50bd4c-0x50bf77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0050bd4c(char *param_1,char *param_2,undefined8 *param_3)

{
  long *param0;
  char *param0_00;
  int iVar1;
  DIR *__dirp;
  void *__src;
  dirent *pdVar2;
  size_t sVar3;
  size_t sVar4;
  void *__dest;
  int local_294;
  int local_288;
  stat asStack_280 [4];
  
  *param_3 = 0;
  __dirp = opendir(param_1);
  if (__dirp == (DIR *)0x0) {
    local_288 = 0;
  }
  else {
    __src = (void *)CsrPmemAlloc(0x2100);
    if (__src == (void *)0x0) {
      closedir(__dirp);
      local_288 = 0;
    }
    else {
      local_288 = 0;
      local_294 = 0x10;
      param0 = asStack_280[0].__unused + 1;
      while (pdVar2 = readdir(__dirp), pdVar2 != (dirent *)0x0) {
        if (pdVar2->d_name[0] != '.') {
          snprintf((char *)param0,0x200,"%s/%s",param_1,pdVar2->d_name);
          iVar1 = __xstat(0,(char *)param0,asStack_280);
          if ((iVar1 == 0) && (((uint)asStack_280[0].st_nlink & 0xf000) == 0x8000)) {
            sVar3 = strlen(pdVar2->d_name);
            sVar4 = strlen(param_2);
            if ((sVar4 <= sVar3) &&
               (iVar1 = strcmp((char *)((long)pdVar2 + (sVar3 - sVar4) + 0x13),param_2), iVar1 == 0)
               ) {
              if (local_288 < local_294) {
                sVar3 = (long)local_288 * 0x210;
              }
              else {
                local_294 = local_294 << 1;
                __dest = (void *)CsrPmemAlloc((long)local_294 * 0x210);
                if (__dest == (void *)0x0) {
                  CsrPmemFree(__src);
                  closedir(__dirp);
                  return 0;
                }
                sVar3 = (long)local_288 * 0x210;
                memcpy(__dest,__src,sVar3);
                CsrPmemFree(__src);
                __src = __dest;
              }
              param0_00 = (char *)((long)__src + sVar3);
              local_288 = local_288 + 1;
              snprintf(param0_00,0x200,"%s",(char *)param0);
              *(__off_t *)(param0_00 + 0x200) = asStack_280[0].st_size;
              *(__time_t *)(param0_00 + 0x208) = asStack_280[0].st_mtim.tv_sec;
            }
          }
        }
      }
      closedir(__dirp);
      if (local_288 == 0) {
        CsrPmemFree(__src);
      }
      else {
        *param_3 = __src;
      }
    }
  }
  return local_288;
}

