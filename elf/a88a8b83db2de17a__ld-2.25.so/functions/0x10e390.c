// 功能：功能未能确认；可见对 open、__fxstat 的调用。
// rea decompile_all
// name: _dl_sysdep_read_whole_file
// address: 0x10e390
// body: available
// range: 0x10e390-0x10e42b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * _dl_sysdep_read_whole_file(char *param_1,size_t *param_2,int param_3)

{
  int __fildes;
  int iVar1;
  void *pvVar2;
  undefined1 auStack_80 [48];
  size_t local_50;
  
  __fildes = open(param_1,0x80000);
  if (__fildes < 0) {
    return (void *)0xffffffffffffffff;
  }
  iVar1 = __fxstat(0,__fildes,(stat *)auStack_80);
  if (-1 < iVar1) {
    *param_2 = local_50;
    if (local_50 != 0) {
      pvVar2 = mmap64((void *)0x0,local_50,param_3,2,__fildes,0);
      goto LAB_0010e3dc;
    }
  }
  pvVar2 = (void *)0xffffffffffffffff;
LAB_0010e3dc:
  close(__fildes);
  return pvVar2;
}

