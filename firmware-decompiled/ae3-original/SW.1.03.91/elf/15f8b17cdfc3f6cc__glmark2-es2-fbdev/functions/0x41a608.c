// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、stringstream 的调用。
// rea decompile_all
// name: FUN_0041a608
// address: 0x41a608
// body: available
// range: 0x41a608-0x41a6bb inclusive
// range: 0x41a6d8-0x41a773 inclusive
// range: 0x41a778-0x41a80f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0041a608(long param_1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  undefined4 *puVar4;
  size_t sVar5;
  uint uVar6;
  long lVar7;
  undefined4 *__dest;
  void *__dest_00;
  double dVar8;
  undefined8 local_1b0;
  undefined1 auStack_1a8 [32];
  undefined4 *local_188;
  size_t local_180;
  undefined4 *local_178;
  
  uVar6 = FUN_00429be8();
  if ((uVar6 & 0xff) != 0) {
    FUN_0041a204(auStack_1a8,"grid-size");
                    /* try { // try from 0041a654 to 0041a667 has its CatchHandler @ 0041a810 */
    lVar7 = FUN_00410654(param_1 + 0x30,auStack_1a8);
    std::__cxx11::stringstream::stringstream((stringstream *)&local_188,lVar7 + 0x20,0x18);
    local_1b0 = (double)((ulong)local_1b0._4_4_ << 0x20);
                    /* try { // try from 0041a674 to 0041a677 has its CatchHandler @ 0041a6bc */
    std::istream::operator>>((istream *)&local_188,(int *)&local_1b0);
    dVar2 = local_1b0;
    iVar1 = (int)local_1b0;
    std::__cxx11::stringstream::~stringstream((stringstream *)&local_188);
    std::__cxx11::string::_M_dispose();
    FUN_0041a204(auStack_1a8,"grid-length");
                    /* try { // try from 0041a6a4 to 0041a6b7 has its CatchHandler @ 0041a818 */
    lVar7 = FUN_00410654(param_1 + 0x30,auStack_1a8);
    std::__cxx11::stringstream::stringstream((stringstream *)&local_188,lVar7 + 0x20,0x18);
    local_1b0 = 0.0;
                    /* try { // try from 0041a6e4 to 0041a6e7 has its CatchHandler @ 0041a774 */
    std::istream::operator>>((istream *)&local_188,(double *)&local_1b0);
    dVar3 = local_1b0;
    std::__cxx11::stringstream::~stringstream((stringstream *)&local_188);
    std::__cxx11::string::_M_dispose();
    local_188 = (undefined4 *)0x0;
    local_180 = 0;
    local_178 = (undefined4 *)0x0;
                    /* try { // try from 0041a708 to 0041a7db has its CatchHandler @ 0041a81c */
    __dest = operator_new(4);
    puVar4 = local_188;
    *__dest = 3;
    if (local_188 != (undefined4 *)0x0) {
      memmove(__dest,local_188,-(long)local_188);
    }
    sVar5 = local_180;
    __dest_00 = (void *)((long)__dest + (4 - (long)puVar4));
    if (local_180 != 0) {
      __dest_00 = memmove(__dest_00,(void *)0x0,local_180);
    }
    if (puVar4 != (undefined4 *)0x0) {
      operator_delete(puVar4);
    }
    local_178 = __dest + 1;
    lVar7 = param_1 + 0xf8;
    local_188 = __dest;
    local_180 = (long)__dest_00 + sVar5;
    FUN_0042c0fc(lVar7,&local_188);
    if (iVar1 < 2) {
      dVar8 = 0.0;
    }
    else {
      dVar8 = (dVar3 * 0.124) / ((double)iVar1 - 1.0);
    }
    FUN_0042c3dc(dVar3,dVar3,dVar8,lVar7,(ulong)dVar2 & 0xffffffff,(ulong)dVar2 & 0xffffffff,0);
    FUN_0042ca54(lVar7);
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x1a0) = 0;
    if (local_188 != (undefined4 *)0x0) {
      operator_delete(local_188);
    }
  }
  return uVar6;
}

