// 功能：string：执行赋值操作。
// rea decompile_all
// name: std::__cxx11::string::operator=
// address: 0x60cc58
// body: available
// range: 0x60cc58-0x60cd4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::string::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string&&) */

string * __thiscall std::__cxx11::string::operator=(string *this,string *param_1)

{
  string *__src;
  undefined8 uVar1;
  size_t __n;
  long lVar2;
  string *__dest;
  
  __dest = *(string **)this;
  __src = param_1 + 0x10;
  if (__src == *(string **)param_1) {
    __n = *(size_t *)(param_1 + 8);
    lVar2 = 0;
    if (__n != 0) {
      if (__n == 1) {
        *__dest = param_1[0x10];
        __dest = *(string **)this;
        lVar2 = *(long *)(param_1 + 8);
      }
      else {
        memcpy(__dest,__src,__n);
        __dest = *(string **)this;
        lVar2 = *(long *)(param_1 + 8);
      }
    }
    *(long *)(this + 8) = lVar2;
    __dest[lVar2] = (string)0x0;
    *(undefined8 *)(param_1 + 8) = 0;
    **(undefined1 **)param_1 = 0;
    return this;
  }
  *(string **)this = *(string **)param_1;
  if (__dest == this + 0x10) {
    *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
  }
  else {
    *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
    uVar1 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    if (__dest != (string *)0x0) {
      *(string **)param_1 = __dest;
      *(undefined8 *)(param_1 + 8) = 0;
      *(undefined8 *)(param_1 + 0x10) = uVar1;
      *__dest = (string)0x0;
      return this;
    }
  }
  *(string **)param_1 = __src;
  *(undefined8 *)(param_1 + 8) = 0;
  *__src = (string)0x0;
  return this;
}

