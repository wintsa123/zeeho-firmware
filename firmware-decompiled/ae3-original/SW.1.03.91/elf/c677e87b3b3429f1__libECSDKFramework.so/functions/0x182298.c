// 功能：功能未能确认；可见对 _M_destroy_data_aux、readValue 的调用。
// rea decompile_all
// name: Json::Reader::parse
// address: 0x182298
// body: available
// range: 0x182298-0x1825af inclusive
// range: 0x1825d4-0x1825df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1825dc to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Reader::parse(char const*, char const*, Json::Value&, bool) */

undefined1 __thiscall
Json::Reader::parse(Reader *this,char *param_1,char *param_2,Value *param_3,bool param_4)

{
  Reader RVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 uVar5;
  char cVar6;
  void *pvVar7;
  void *pvVar8;
  undefined8 uVar9;
  long lVar10;
  ulong __n;
  undefined1 *__src;
  undefined8 *puVar11;
  ulong local_48;
  undefined8 local_40;
  char *pcStack_38;
  char *local_30;
  undefined8 uStack_28;
  Value *local_20;
  ulong uStack_18;
  ulong local_10;
  undefined8 uStack_8;
  
  *(char **)(this + 200) = param_2;
  *(char **)(this + 0xc0) = param_1;
  RVar1 = (Reader)0x0;
  if (this[0x108] != (Reader)0x0) {
    RVar1 = (Reader)param_4;
  }
  *(char **)(this + 0xd0) = param_1;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  this[0x10c] = RVar1;
  **(undefined1 **)(this + 0xe8) = 0;
  uVar2 = *(undefined8 *)(this + 0x60);
  uVar3 = *(undefined8 *)(this + 0x68);
  pcStack_38 = *(char **)(this + 0x68);
  local_40 = *(undefined8 *)(this + 0x60);
  uStack_28 = *(undefined8 *)(this + 0x78);
  local_30 = *(char **)(this + 0x70);
  uVar9 = *(undefined8 *)(this + 0x70);
  uStack_18 = *(ulong *)(this + 0x88);
  local_20 = *(Value **)(this + 0x80);
  uStack_8 = *(undefined8 *)(this + 0x98);
  local_10 = *(ulong *)(this + 0x90);
  puVar11 = *(undefined8 **)(this + 0x78);
  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::_M_destroy_data_aux
            ((deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)(this + 0x50)
             ,(Token *)&local_40,(string *)&local_20);
  lVar10 = *(long *)(this + 0x98);
  puVar4 = puVar11;
  while (puVar4 = puVar4 + 1, puVar4 < (undefined8 *)(lVar10 + 8U)) {
    operator_delete((void *)*puVar4);
  }
  pvVar8 = *(void **)(this + 0x10);
  pvVar7 = *(void **)(this + 0x30);
  *(undefined8 *)(this + 0x88) = uVar3;
  *(undefined8 *)(this + 0x80) = uVar2;
  *(undefined8 **)(this + 0x98) = puVar11;
  *(undefined8 *)(this + 0x90) = uVar9;
  while (pvVar8 != pvVar7) {
    while (pvVar7 != *(void **)(this + 0x38)) {
      pvVar7 = (void *)((long)pvVar7 + -8);
      *(void **)(this + 0x30) = pvVar7;
      if (pvVar8 == pvVar7) goto LAB_001823bc;
    }
    operator_delete(pvVar7);
    pvVar8 = *(void **)(this + 0x10);
    lVar10 = *(long *)(*(long *)(this + 0x48) + -8);
    pvVar7 = (void *)(lVar10 + 0x1f8);
    *(long *)(this + 0x38) = lVar10;
    *(void **)(this + 0x30) = pvVar7;
    *(long **)(this + 0x48) = (long *)(*(long *)(this + 0x48) + -8);
    *(long *)(this + 0x40) = lVar10 + 0x200;
  }
LAB_001823bc:
  local_20 = param_3;
  std::deque<Json::Value*,std::allocator<Json::Value*>>::emplace_back<Json::Value*>
            ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,&local_20);
  uVar5 = readValue(this);
  skipCommentTokens(this,(Token *)&local_40);
  if ((this[0x10c] == (Reader)0x0) || (__n = *(ulong *)(this + 0xf0), __n == 0)) goto LAB_001823f4;
  __src = *(undefined1 **)(this + 0xe8);
  local_20 = (Value *)&local_10;
  if (__src + __n != (undefined1 *)0x0 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_48 = __n;
  if (__n < 0x10) {
    if (__n != 1) goto LAB_00182598;
    local_10 = CONCAT71(local_10._1_7_,*__src);
  }
  else {
    local_20 = (Value *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_48);
    local_10 = local_48;
LAB_00182598:
    memcpy(local_20,__src,__n);
  }
  local_20[local_48] = (Value)0x0;
  uStack_18 = local_48;
                    /* try { // try from 00182560 to 00182563 has its CatchHandler @ 001825e0 */
  Value::setComment(param_3,(string *)&local_20,2);
  if (local_20 != (Value *)&local_10) {
    operator_delete(local_20);
  }
LAB_001823f4:
  if (((this[0x109] != (Reader)0x0) && (cVar6 = Value::isArray(param_3), cVar6 == '\0')) &&
     (cVar6 = Value::isObject(param_3), cVar6 == '\0')) {
    local_40 = CONCAT44(local_40._4_4_,0xd);
    local_20 = (Value *)&local_10;
    local_48 = 0x41;
    pcStack_38 = param_1;
    local_30 = param_2;
    local_20 = (Value *)std::__cxx11::string::_M_create((ulong *)&local_20,(ulong)&local_48);
    local_10 = local_48;
    *(undefined8 *)local_20 = 0x2064696c61762041;
    *(undefined8 *)((long)local_20 + 8) = 0x636f64204e4f534a;
    *(undefined8 *)((long)local_20 + 0x10) = 0x756d20746e656d75;
    *(undefined8 *)((long)local_20 + 0x18) = 0x6965206562207473;
    *(undefined8 *)((long)local_20 + 0x20) = 0x206e612072656874;
    *(undefined8 *)((long)local_20 + 0x28) = 0x726f207961727261;
    *(undefined8 *)((long)local_20 + 0x30) = 0x656a626f206e6120;
    *(undefined8 *)((long)local_20 + 0x38) = 0x65756c6176207463;
    *(char *)((long)local_20 + 0x40) = '.';
    uStack_18 = local_48;
    *(char *)((long)local_20 + local_48) = '\0';
                    /* try { // try from 001824f8 to 001824fb has its CatchHandler @ 001825b0 */
    addError(this,(string *)&local_20,(Token *)&local_40,(char *)0x0);
    if (local_20 != (Value *)&local_10) {
      operator_delete(local_20);
    }
    uVar5 = 0;
  }
  return uVar5;
}

