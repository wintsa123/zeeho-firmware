// 功能：功能未能确认；可见对 AwPalloc、CdxAtomicSet 的调用。
// rea decompile_all
// name: __CdxMetaCreate
// address: 0x10a1c0
// body: available
// range: 0x10a1c0-0x10a2db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


CdxMetaT * __CdxMetaCreate(AwPoolT *pool,char *file,int line)

{
  CdxMetaT *__s;
  int line_local;
  char *file_local;
  AwPoolT *pool_local;
  CdxMetaImplS *impl;
  char *callFrom;
  
  __s = AwPalloc(pool,0x68,file,line);
  memset(__s,0,0x68);
  __s[1].ops = (CdxMetaOpsS *)pool;
  __s[3].ops = (CdxMetaOpsS *)(__s + 2);
  __s[2].ops = __s[3].ops;
  __s[5].ops = (CdxMetaOpsS *)(__s + 4);
  __s[4].ops = __s[5].ops;
  __s[7].ops = (CdxMetaOpsS *)(__s + 6);
  __s[6].ops = __s[7].ops;
  __s[9].ops = (CdxMetaOpsS *)(__s + 8);
  __s[8].ops = __s[9].ops;
  __s[0xb].ops = (CdxMetaOpsS *)(__s + 10);
  __s[10].ops = __s[0xb].ops;
  CdxAtomicSet((cdx_atomic_t *)(__s + 0xc),1);
  __s->ops = &gMetaOps;
  return __s;
}

