// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: std::__cxx11::string::_M_assign
// address: 0x5c0a40
// body: available
// range: 0x5c0a40-0x5c0b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::string::_M_assign(std::__cxx11::string const&) */

void __thiscall std::__cxx11::string::_M_assign(string *this,string *param_1)

{
  ulong uVar1;
  ulong __n;
  string *__dest;
  ulong local_8;
  
  if (this == param_1) {
    return;
  }
  uVar1 = 0xf;
  __dest = *(string **)this;
  __n = *(ulong *)(param_1 + 8);
  if (this + 0x10 != __dest) {
    uVar1 = *(ulong *)(this + 0x10);
  }
  if (uVar1 < __n) {
    local_8 = __n;
    __dest = (string *)FUN_005bb4a8(&local_8,uVar1);
    if (this + 0x10 != *(string **)this) {
      operator_delete(*(string **)this);
    }
    *(string **)this = __dest;
    *(ulong *)(this + 0x10) = local_8;
  }
  if (__n != 0) {
    if (__n != 1) {
      memcpy(__dest,*(string **)param_1,__n);
      *(ulong *)(this + 8) = __n;
      *(undefined1 *)(*(long *)this + __n) = 0;
      return;
    }
    *__dest = **(string **)param_1;
    __dest = *(string **)this;
  }
  *(ulong *)(this + 8) = __n;
  __dest[__n] = (string)0x0;
  return;
}

