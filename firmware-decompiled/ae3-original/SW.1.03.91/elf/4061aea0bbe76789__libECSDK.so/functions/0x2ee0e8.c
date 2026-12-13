// 功能：功能未能确认；可见对 addError、memcpy 的调用。
// rea decompile_all
// name: Json::OurReader::decodeDouble
// address: 0x2ee0e8
// body: available
// range: 0x2ee0e8-0x2ee403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2ee400 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::decodeDouble(Json::OurReader::Token&, Json::Value&) */

undefined1 __thiscall Json::OurReader::decodeDouble(OurReader *this,Token *param_1,Value *param_2)

{
  char **ppcVar1;
  char cVar2;
  size_t __n;
  undefined1 uVar3;
  int iVar4;
  undefined8 *puVar5;
  lconv *plVar6;
  char **ppcVar7;
  undefined4 local_78 [2];
  double local_70;
  undefined1 *local_68 [2];
  undefined1 auStack_58 [16];
  undefined8 *local_48;
  long local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  char *local_28 [2];
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_70 = 0.0;
  __n = *(long *)(param_1 + 0x10) - (long)*(void **)(param_1 + 8);
  if ((long)__n < 0) {
    local_28[0] = (char *)&local_18;
    FUN_002e82a0((string *)local_28,"Unable to parse token length","");
                    /* try { // try from 002ee3a0 to 002ee3a3 has its CatchHandler @ 002ee464 */
    uVar3 = addError(this,(string *)local_28,param_1,(char *)0x0);
    if (local_28[0] != (char *)&local_18) {
      operator_delete(local_28[0]);
      return uVar3;
    }
  }
  else {
    local_78[0] = 0x666c25;
    if ((long)__n < 0x21) {
      memcpy(local_28,*(void **)(param_1 + 8),__n);
      *(char *)((long)local_28 + __n) = '\0';
      plVar6 = localeconv();
      if (((plVar6 != (lconv *)0x0) &&
          (cVar2 = *plVar6->decimal_point, cVar2 != '.' && cVar2 != '\0')) &&
         (ppcVar1 = (char **)((long)local_28 + __n), local_28 < ppcVar1)) {
        ppcVar7 = local_28;
        do {
          if (*(char *)ppcVar7 == '.') {
            *(char *)ppcVar7 = cVar2;
          }
          ppcVar7 = (char **)((long)ppcVar7 + 1);
        } while (ppcVar1 != ppcVar7);
      }
      iVar4 = sscanf((char *)local_28,(char *)local_78,&local_70);
    }
    else {
      local_28[0] = (char *)&local_18;
      FUN_002e82a0(local_28);
      iVar4 = sscanf(local_28[0],(char *)local_78,&local_70);
      if (local_28[0] != (char *)&local_18) {
        operator_delete(local_28[0]);
      }
    }
    if (iVar4 == 1) {
      Value::Value((Value *)local_28,local_70);
                    /* try { // try from 002ee344 to 002ee347 has its CatchHandler @ 002ee48c */
      Value::operator=(param_2,(Value *)local_28);
      Value::~Value((Value *)local_28);
      return 1;
    }
    local_68[0] = auStack_58;
    FUN_002e82a0((string *)local_68,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
                    /* try { // try from 002ee1ac to 002ee1af has its CatchHandler @ 002ee43c */
    puVar5 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_68,0,0,"\'",1);
    local_48 = &local_38;
    if ((undefined8 *)*puVar5 == puVar5 + 2) {
      local_38 = puVar5[2];
      uStack_30 = puVar5[3];
    }
    else {
      local_38 = puVar5[2];
      local_48 = (undefined8 *)*puVar5;
    }
    local_40 = puVar5[1];
    *puVar5 = puVar5 + 2;
    puVar5[1] = 0;
    *(undefined1 *)(puVar5 + 2) = 0;
    if (0x7fffffffffffffffU - local_40 < 0x12) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002ee400 to 002ee403 has its CatchHandler @ 002ee404 */
      std::__throw_length_error("basic_string::append");
    }
                    /* try { // try from 002ee20c to 002ee20f has its CatchHandler @ 002ee404 */
    puVar5 = (undefined8 *)
             std::__cxx11::string::_M_append((string *)&local_48,"\' is not a number.",0x12);
    local_28[0] = (char *)&local_18;
    if ((char *)*puVar5 == (char *)(puVar5 + 2)) {
      local_18 = puVar5[2];
      uStack_10 = puVar5[3];
    }
    else {
      local_18 = puVar5[2];
      local_28[0] = (char *)*puVar5;
    }
    local_28[1] = (char *)puVar5[1];
    *puVar5 = puVar5 + 2;
    puVar5[1] = 0;
    *(undefined1 *)(puVar5 + 2) = 0;
                    /* try { // try from 002ee254 to 002ee257 has its CatchHandler @ 002ee444 */
    uVar3 = addError(this,(string *)local_28,param_1,(char *)0x0);
    if (local_28[0] != (char *)&local_18) {
      operator_delete(local_28[0]);
    }
    if (local_48 != &local_38) {
      operator_delete(local_48);
    }
    if (local_68[0] != auStack_58) {
      operator_delete(local_68[0]);
    }
  }
  return uVar3;
}

