// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: FUN_0041ae10
// address: 0x41ae10
// body: available
// range: 0x41ae10-0x41b093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041ae10(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  char cVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  string asStack_140 [32];
  undefined1 auStack_120 [32];
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [32];
  string asStack_a0 [32];
  string asStack_80 [32];
  string asStack_60 [32];
  string asStack_40 [32];
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined1 local_8;
  
  FUN_0041a8c0(asStack_a0,"ideas");
                    /* try { // try from 0041ae48 to 0041ae4b has its CatchHandler @ 0041b094 */
  FUN_004293ac(param_1,param_2,asStack_a0);
  std::__cxx11::string::_M_dispose();
  *param_1 = &PTR_FUN_00448370;
  param_1[0x10] = 0;
                    /* try { // try from 0041ae70 to 0041ae73 has its CatchHandler @ 0041b100 */
  FUN_0041a8c0(asStack_140,"speed");
  puVar1 = (undefined8 *)param_1[8];
  puVar4 = param_1 + 7;
  while (puVar5 = puVar1, puVar5 != (undefined8 *)0x0) {
    cVar2 = FUN_0040ca58(puVar5 + 4,asStack_140);
    if (cVar2 == '\0') {
      puVar1 = (undefined8 *)puVar5[2];
      puVar4 = puVar5;
    }
    else {
      puVar1 = (undefined8 *)puVar5[3];
    }
  }
  if ((param_1 + 7 == puVar4) || (cVar2 = FUN_0040ca58(asStack_140,puVar4 + 4), cVar2 != '\0')) {
                    /* try { // try from 0041aecc to 0041af6b has its CatchHandler @ 0041b0f8 */
    pvVar3 = operator_new(0xe0);
    std::__cxx11::string::string((string *)((long)pvVar3 + 0x20),asStack_140);
    *(long *)((long)pvVar3 + 0x40) = (long)pvVar3 + 0x50;
    *(undefined8 *)((long)pvVar3 + 0x48) = 0;
    *(long *)((long)pvVar3 + 0x60) = (long)pvVar3 + 0x70;
    *(undefined1 *)((long)pvVar3 + 0x50) = 0;
    *(undefined8 *)((long)pvVar3 + 0x68) = 0;
    *(undefined1 *)((long)pvVar3 + 0x70) = 0;
    *(long *)((long)pvVar3 + 0x80) = (long)pvVar3 + 0x90;
    *(undefined8 *)((long)pvVar3 + 0x88) = 0;
    *(undefined1 *)((long)pvVar3 + 0x90) = 0;
    *(long *)((long)pvVar3 + 0xa0) = (long)pvVar3 + 0xb0;
    *(undefined8 *)((long)pvVar3 + 0xa8) = 0;
    *(undefined1 *)((long)pvVar3 + 0xb0) = 0;
    *(undefined8 *)((long)pvVar3 + 0xc0) = 0;
    *(undefined8 *)((long)pvVar3 + 200) = 0;
    *(undefined8 *)((long)pvVar3 + 0xd0) = 0;
    auVar6 = FUN_00410514(param_1 + 6,puVar4,(string *)((long)pvVar3 + 0x20));
    puVar4 = auVar6._0_8_;
    if (auVar6._8_8_ == 0) {
      FUN_0040f9dc((long)pvVar3 + 0x40);
      std::__cxx11::string::_M_dispose();
      operator_delete(pvVar3);
    }
    else {
      puVar4 = (undefined8 *)FUN_0041bcd8(param_1 + 6,puVar4,auVar6._8_8_,pvVar3);
    }
  }
  FUN_0041a8c0(auStack_120,"speed");
                    /* try { // try from 0041af98 to 0041af9b has its CatchHandler @ 0041b0f0 */
  FUN_0041a8c0(auStack_100,"duration");
                    /* try { // try from 0041afa8 to 0041afab has its CatchHandler @ 0041b0e8 */
  FUN_0041a8c0(auStack_e0,
               "Time coefficient (1.0 is \"wall clock\" speed, <1.0 is slower, >1.0 is faster).  A special value of \"duration\" computes this as a function of the \"duration\" option"
              );
                    /* try { // try from 0041afb8 to 0041afbb has its CatchHandler @ 0041b0e0 */
  FUN_0041a8c0(auStack_c0,"");
                    /* try { // try from 0041afd0 to 0041afd3 has its CatchHandler @ 0041b0a8 */
  FUN_00429268(asStack_a0,auStack_120,auStack_100,auStack_e0,auStack_c0);
  std::__cxx11::string::operator=((string *)(puVar4 + 8),asStack_a0);
  std::__cxx11::string::operator=((string *)(puVar4 + 0xc),asStack_80);
  std::__cxx11::string::operator=((string *)(puVar4 + 0x10),asStack_60);
  std::__cxx11::string::operator=((string *)(puVar4 + 0x14),asStack_40);
  local_158 = puVar4[0x18];
  local_150 = puVar4[0x19];
  local_148 = puVar4[0x1a];
  puVar4[0x18] = local_20;
  local_20 = 0;
  puVar4[0x19] = local_18;
  local_18 = 0;
  puVar4[0x1a] = local_10;
  local_10 = 0;
  FUN_0040b33c(&local_158);
  *(undefined1 *)(puVar4 + 0x1b) = local_8;
  FUN_0040f9dc(asStack_a0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}

