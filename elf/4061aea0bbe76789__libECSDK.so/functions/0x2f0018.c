// 功能：OurReader：读取 Object。
// rea decompile_all
// name: Json::OurReader::readObject
// address: 0x2f0018
// body: available
// range: 0x2f0018-0x2f05bf inclusive
// range: 0x2f05f0-0x2f05fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2f05bc to 0x1eed50 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2f05f8 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::readObject(Json::OurReader::Token&) */

char __thiscall Json::OurReader::readObject(OurReader *this,Token *param_1)

{
  void *pvVar1;
  ulong uVar2;
  char cVar3;
  char cVar4;
  Value *pVVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulong *puVar9;
  int local_c0 [6];
  int local_a8 [6];
  ulong *local_90;
  ulong local_88;
  ulong local_80 [2];
  ulong *local_70;
  size_t local_68;
  ulong local_60;
  undefined8 uStack_58;
  Value aVStack_50 [40];
  ulong *local_28;
  long local_20;
  ulong auStack_18 [3];
  
  local_90 = local_80;
  local_88 = 0;
  local_80[0] = local_80[0] & 0xffffffffffffff00;
                    /* try { // try from 002f0058 to 002f005b has its CatchHandler @ 002f05e8 */
  Value::Value(aVStack_50,7);
                    /* try { // try from 002f0060 to 002f0117 has its CatchHandler @ 002f05e0 */
  pVVar5 = (Value *)currentValue(this);
  Value::swapPayload(pVVar5,aVStack_50);
  pVVar5 = (Value *)currentValue(this);
  Value::setOffsetStart(pVVar5,*(long *)(param_1 + 8) - *(long *)(this + 0xc0));
LAB_002f00a0:
  do {
    cVar3 = readToken(this,(Token *)local_c0);
    if (cVar3 == '\0') {
LAB_002f0378:
      local_28 = auStack_18;
      FUN_002e82a0(&local_28,"Missing \'}\' or object member name","");
                    /* try { // try from 002f03ac to 002f03af has its CatchHandler @ 002f05c0 */
      cVar3 = addErrorAndRecover(this,&local_28,(Token *)local_c0,2);
LAB_002f03b0:
      puVar9 = local_28;
      if (local_28 != auStack_18) {
LAB_002f03c4:
        operator_delete(puVar9);
      }
      goto LAB_002f0278;
    }
    while (local_c0[0] == 0xf) {
      if (cVar3 == '\0') goto LAB_002f0378;
      cVar3 = readToken(this,(Token *)local_c0);
    }
    if (cVar3 == '\0') goto LAB_002f0378;
    if (local_c0[0] != 2) {
      *(undefined1 *)local_90 = 0;
      if (local_c0[0] != 5) goto LAB_002f00fc;
      local_88 = 0;
      cVar4 = decodeString(this,(Token *)local_c0,(string *)&local_90);
      if (cVar4 != '\0') goto LAB_002f0190;
LAB_002f02ec:
      cVar3 = recoverFromError(this,2);
      goto LAB_002f0278;
    }
    if (local_88 == 0) goto LAB_002f0278;
    *(undefined1 *)local_90 = 0;
LAB_002f00fc:
    local_88 = 0;
    if ((local_c0[0] != 6) || (this[0x10b] == (OurReader)0x0)) goto LAB_002f0378;
    Value::Value((Value *)&local_28,0);
                    /* try { // try from 002f0124 to 002f013b has its CatchHandler @ 002f0618 */
    cVar4 = decodeNumber(this,(Token *)local_c0,(Value *)&local_28);
    if (cVar4 == '\0') {
                    /* try { // try from 002f0480 to 002f0483 has its CatchHandler @ 002f0618 */
      cVar3 = recoverFromError(this,2);
      Value::~Value((Value *)&local_28);
      goto LAB_002f0278;
    }
    Value::asString_abi_cxx11_();
    uVar2 = local_80[0];
    puVar9 = local_90;
    if (local_70 == &local_60) {
      if (local_68 != 0) {
        if (local_68 != 1) {
          memcpy(local_90,&local_60,local_68);
          local_88 = local_68;
          *(undefined1 *)((long)local_90 + local_68) = 0;
          goto LAB_002f0170;
        }
        *(undefined1 *)local_90 = (undefined1)local_60;
      }
      *(undefined1 *)((long)local_90 + local_68) = 0;
      local_88 = local_68;
    }
    else {
      if (local_90 != local_80) {
        local_90 = local_70;
        local_88 = local_68;
        local_80[0] = local_60;
        if (puVar9 != (ulong *)0x0) {
          local_70 = puVar9;
          local_60 = uVar2;
          goto LAB_002f0170;
        }
      }
      local_80[0] = local_60;
      local_88 = local_68;
      local_90 = local_70;
      local_70 = &local_60;
    }
LAB_002f0170:
    local_68 = 0;
    *(undefined1 *)local_70 = 0;
    if (local_70 != &local_60) {
      operator_delete(local_70);
    }
    Value::~Value((Value *)&local_28);
LAB_002f0190:
                    /* try { // try from 002f0198 to 002f039b has its CatchHandler @ 002f05e0 */
    cVar4 = readToken(this,(Token *)local_a8);
    if ((cVar4 == '\0') || (local_a8[0] != 0xe)) {
      local_28 = auStack_18;
                    /* try { // try from 002f0410 to 002f0413 has its CatchHandler @ 002f05e0 */
      FUN_002e82a0(&local_28,"Missing \':\' after object member name","");
                    /* try { // try from 002f0424 to 002f0427 has its CatchHandler @ 002f0614 */
      cVar3 = addErrorAndRecover(this,&local_28,(Token *)local_a8,2);
      goto LAB_002f03b0;
    }
    if (0x3fffffff < local_88) {
      local_28 = auStack_18;
                    /* try { // try from 002f0574 to 002f0577 has its CatchHandler @ 002f05e0 */
      FUN_002e82a0((string *)&local_28,"keylength >= 2^30","");
                    /* try { // try from 002f057c to 002f057f has its CatchHandler @ 002f0580 */
      uVar8 = throwRuntimeError((string *)&local_28);
                    /* catch() { ... } // from try @ 002f057c with catch @ 002f0580 */
      if (local_28 != auStack_18) {
        operator_delete(local_28);
      }
      Value::~Value(aVStack_50);
      if (local_90 != local_80) {
        operator_delete(local_90);
      }
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar8);
    }
    if (this[0x10e] != (OurReader)0x0) {
      pVVar5 = (Value *)currentValue(this);
      cVar4 = Value::isMember(pVVar5,(string *)&local_90);
      if (cVar4 == '\0') goto LAB_002f01e0;
                    /* try { // try from 002f04a8 to 002f04ab has its CatchHandler @ 002f05e0 */
      std::operator+("Duplicate key: \'",(string *)&local_90);
      if (local_20 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002f05f8 to 002f05fb has its CatchHandler @ 002f05c4 */
        std::__throw_length_error("basic_string::append");
      }
                    /* try { // try from 002f04cc to 002f04cf has its CatchHandler @ 002f05c4 */
      puVar7 = (undefined8 *)std::__cxx11::string::_M_append((string *)&local_28,"\'",1);
      local_70 = &local_60;
      if ((ulong *)*puVar7 == puVar7 + 2) {
        local_60 = puVar7[2];
        uStack_58 = puVar7[3];
      }
      else {
        local_60 = puVar7[2];
        local_70 = (ulong *)*puVar7;
      }
      local_68 = puVar7[1];
      *puVar7 = puVar7 + 2;
      puVar7[1] = 0;
      *(undefined1 *)(puVar7 + 2) = 0;
      if (local_28 != auStack_18) {
        operator_delete(local_28);
      }
                    /* try { // try from 002f052c to 002f052f has its CatchHandler @ 002f05c8 */
      cVar3 = addErrorAndRecover(this,&local_70,(Token *)local_c0,2);
      puVar9 = local_70;
      if (local_70 != &local_60) goto LAB_002f03c4;
      goto LAB_002f0278;
    }
LAB_002f01e0:
    pVVar5 = (Value *)currentValue(this);
    local_28 = (ulong *)Value::operator[](pVVar5,(string *)&local_90);
    std::deque<Json::Value*,std::allocator<Json::Value*>>::emplace_back<Json::Value*>
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,(Value **)&local_28);
    cVar4 = readValue(this);
    pvVar1 = *(void **)(this + 0x30);
    if (pvVar1 == *(void **)(this + 0x38)) {
      operator_delete(pvVar1);
      lVar6 = *(long *)(*(long *)(this + 0x48) + -8);
      *(long *)(this + 0x38) = lVar6;
      *(long *)(this + 0x48) = *(long *)(this + 0x48) + -8;
      *(long *)(this + 0x30) = lVar6 + 0x1f8;
      *(long *)(this + 0x40) = lVar6 + 0x200;
    }
    else {
      *(long *)(this + 0x30) = (long)pvVar1 + -8;
    }
    if (cVar4 == '\0') goto LAB_002f02ec;
    cVar4 = readToken(this,(Token *)&local_70);
    if ((cVar4 == '\0') || (((uint)local_70 & 0xfffffffd) != 0xd && (uint)local_70 != 2)) {
      local_28 = auStack_18;
                    /* try { // try from 002f0448 to 002f044b has its CatchHandler @ 002f05e0 */
      FUN_002e82a0((Value *)&local_28,"Missing \',\' or \'}\' in object declaration","");
                    /* try { // try from 002f045c to 002f045f has its CatchHandler @ 002f05fc */
      cVar3 = addErrorAndRecover(this,(Value *)&local_28,(Token *)&local_70,2);
      puVar9 = local_28;
      if (local_28 != auStack_18) goto LAB_002f03c4;
      goto LAB_002f0278;
    }
    while ((uint)local_70 == 0xf) {
      if (cVar4 == '\0') goto LAB_002f00a0;
      cVar4 = readToken(this,(Token *)&local_70);
    }
    if ((uint)local_70 == 2) {
LAB_002f0278:
      Value::~Value(aVStack_50);
      if (local_90 != local_80) {
        operator_delete(local_90);
      }
      return cVar3;
    }
  } while( true );
}

