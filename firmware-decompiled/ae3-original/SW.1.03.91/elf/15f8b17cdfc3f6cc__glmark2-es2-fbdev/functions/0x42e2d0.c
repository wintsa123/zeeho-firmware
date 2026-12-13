// 功能：功能未能确认；可见对 std::__cxx11::string::rfind、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: FUN_0042e2d0
// address: 0x42e2d0
// body: available
// range: 0x42e2d0-0x42e3ef inclusive
// range: 0x42e428-0x42e473 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_0042e2d0(void)

{
  long lVar1;
  string *this;
  string *psVar2;
  ulong uVar3;
  undefined4 uVar4;
  string *local_80;
  string *local_78;
  undefined8 local_70;
  undefined1 auStack_68 [32];
  string asStack_48 [32];
  string asStack_28 [32];
  string *local_8;
  
  if (DAT_0046dcf0 == 0) {
    local_80 = (string *)0x0;
    local_78 = (string *)0x0;
    local_70 = 0;
                    /* try { // try from 0042e308 to 0042e30b has its CatchHandler @ 0042e49c */
    FUN_0042d644(auStack_68,"/usr/share/glmark2/models");
                    /* try { // try from 0042e314 to 0042e3af has its CatchHandler @ 0042e494 */
    FUN_0044418c(auStack_68,&local_80);
    for (psVar2 = local_80; psVar2 != local_78; psVar2 = psVar2 + 0x20) {
      lVar1 = std::__cxx11::string::rfind((char *)psVar2,0x449c1e);
      if (lVar1 == -1) {
        uVar3 = 0;
      }
      else {
        uVar3 = lVar1 + 1;
      }
      lVar1 = std::__cxx11::string::rfind((char *)psVar2,0x449ebc);
      if (lVar1 == -1) {
        lVar1 = std::__cxx11::string::rfind((char *)psVar2,0x449ec1);
        if (lVar1 != -1) {
          uVar4 = 2;
          goto LAB_0042e39c;
        }
      }
      else {
        uVar4 = 1;
LAB_0042e39c:
        std::__cxx11::string::string(asStack_48,psVar2,uVar3,lVar1 - uVar3);
                    /* try { // try from 0042e3c0 to 0042e3c3 has its CatchHandler @ 0042e48c */
        this = operator_new(0x48);
                    /* try { // try from 0042e3cc to 0042e3cf has its CatchHandler @ 0042e474 */
        std::__cxx11::string::string(this,asStack_48);
                    /* try { // try from 0042e3d8 to 0042e3db has its CatchHandler @ 0042e3f0 */
        std::__cxx11::string::string(this + 0x20,psVar2);
        *(undefined4 *)(this + 0x40) = uVar4;
                    /* try { // try from 0042e3e8 to 0042e3eb has its CatchHandler @ 0042e48c */
        std::__cxx11::string::string(asStack_28,asStack_48);
        local_8 = this;
                    /* try { // try from 0042e434 to 0042e437 has its CatchHandler @ 0042e47c */
        FUN_0042f778(&DAT_0046dcc8,asStack_28);
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
      }
    }
    std::__cxx11::string::_M_dispose();
    FUN_0040b33c(&local_80);
  }
  return &DAT_0046dcc8;
}

