// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: std::__cxx11::string::compare
// address: 0x6a2cc8
// body: available
// range: 0x6a2cc8-0x6a2d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::string::compare(std::__cxx11::string const&) const */

int __thiscall std::__cxx11::string::compare(string *this,string *param_1)

{
  size_t __n;
  int iVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  
  uVar2 = *(ulong *)(this + 8);
  uVar4 = *(ulong *)(param_1 + 8);
  __n = uVar2;
  if (uVar4 < uVar2) {
    __n = uVar4;
  }
  if ((__n != 0) && (iVar1 = memcmp(*(void **)this,*(void **)param_1,__n), iVar1 != 0)) {
    return iVar1;
  }
  lVar3 = uVar2 - uVar4;
  if (0x7fffffff < lVar3) {
    return 0x7fffffff;
  }
  iVar1 = -0x80000000;
  if (-0x80000001 < lVar3) {
    iVar1 = (int)lVar3;
  }
  return iVar1;
}

