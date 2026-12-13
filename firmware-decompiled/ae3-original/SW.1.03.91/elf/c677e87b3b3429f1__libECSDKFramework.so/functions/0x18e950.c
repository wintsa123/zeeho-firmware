// 功能：功能未能确认；可见对 StreamWriterBuilder::StreamWriterBuilder、hasComment 的调用。
// rea decompile_all
// name: Json::Value::toStyledString[abi:cxx11]
// address: 0x18e950
// body: available
// range: 0x18e950-0x18ea5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::toStyledString[abi:cxx11]() const */

void Json::Value::toStyledString_abi_cxx11_(void)

{
  ulong uVar1;
  char cVar2;
  Factory *in_x0;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  Value *in_x2;
  long *in_x8;
  undefined1 *local_50;
  undefined1 auStack_40 [16];
  StreamWriterBuilder aSStack_30 [48];
  
  StreamWriterBuilder::StreamWriterBuilder(aSStack_30);
                    /* try { // try from 0018e97c to 0018e97f has its CatchHandler @ 0018eaa8 */
  cVar2 = hasComment();
  if (cVar2 == '\0') {
    *in_x8 = (long)(in_x8 + 2);
  }
  else {
    *in_x8 = (long)(in_x8 + 2);
    *(undefined1 *)(in_x8 + 2) = 10;
  }
  uVar3 = (ulong)(cVar2 != '\0');
  in_x8[1] = uVar3;
  *(undefined1 *)((long)(in_x8 + 2) + uVar3) = 0;
                    /* try { // try from 0018e9b8 to 0018e9bb has its CatchHandler @ 0018eaa0 */
  writeString_abi_cxx11_((Json *)aSStack_30,in_x0,in_x2);
                    /* try { // try from 0018e9c4 to 0018e9c7 has its CatchHandler @ 0018ea60 */
  std::__cxx11::string::_M_append((char *)in_x8,(ulong)local_50);
  if (local_50 != auStack_40) {
    operator_delete(local_50);
  }
  plVar4 = (long *)*in_x8;
  uVar1 = in_x8[1];
  uVar5 = 0xf;
  uVar3 = uVar1 + 1;
  if (in_x8 + 2 != plVar4) {
    uVar5 = in_x8[2];
  }
  if (uVar5 < uVar3) {
                    /* try { // try from 0018ea54 to 0018ea57 has its CatchHandler @ 0018eaa0 */
    std::__cxx11::string::_M_mutate((ulong)in_x8,uVar1,(char *)0x0,0);
    plVar4 = (long *)*in_x8;
  }
  *(undefined1 *)((long)plVar4 + uVar1) = 10;
  in_x8[1] = uVar3;
  *(undefined1 *)(*in_x8 + uVar3) = 0;
  StreamWriterBuilder::~StreamWriterBuilder(aSStack_30);
  return;
}

