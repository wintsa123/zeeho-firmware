// 功能：OurReader：读取 Object。
// rea decompile_all
// name: Json::OurReader::readObject
// address: 0x184d58
// body: available
// range: 0x184d58-0x1853a7 inclusive
// range: 0x1853c4-0x1853db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1853a4 to 0x137e20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1853cc to 0x136010 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1853d8 to 0x136010 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::readObject(Json::OurReader::Token&) */

char __thiscall Json::OurReader::readObject(OurReader *this,Token *param_1)

{
  void *pvVar1;
  ulong uVar2;
  char cVar3;
  char cVar4;
  Value *pVVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  ulong *puVar8;
  long lVar9;
  ulong local_c8;
  int local_c0 [6];
  ulong local_a8 [3];
  ulong *local_90;
  ulong local_88;
  ulong local_80 [2];
  ulong *local_70;
  size_t local_68;
  ulong local_60;
  undefined8 uStack_58;
  Value aVStack_50 [40];
  ulong *local_28;
  ulong local_20;
  ulong local_18 [3];
  
  local_90 = local_80;
  local_88 = 0;
  local_80[0] = local_80[0] & 0xffffffffffffff00;
                    /* try { // try from 00184d98 to 00184d9b has its CatchHandler @ 001853ac */
  Value::Value(aVStack_50,7);
                    /* try { // try from 00184da0 to 00184e57 has its CatchHandler @ 00185418 */
  pVVar5 = (Value *)currentValue(this);
  Value::swapPayload(pVVar5,aVStack_50);
  pVVar5 = (Value *)currentValue(this);
  Value::setOffsetStart(pVVar5,*(long *)(param_1 + 8) - *(long *)(this + 0xc0));
LAB_00184de0:
  do {
    cVar3 = readToken(this,(Token *)local_c0);
    if (cVar3 == '\0') {
LAB_001850bc:
      local_28 = local_18;
      local_a8[0] = 0x21;
      local_28 = (ulong *)std::__cxx11::string::_M_create((ulong *)&local_28,(ulong)local_a8);
      local_18[0] = local_a8[0];
      *local_28 = 0x20676e697373694d;
      local_28[1] = 0x6f20726f20277d27;
      local_28[2] = 0x656d207463656a62;
      local_28[3] = 0x6d616e207265626d;
      *(char *)(local_28 + 4) = 'e';
      local_20 = local_a8[0];
      *(char *)((long)local_28 + local_a8[0]) = '\0';
                    /* try { // try from 0018512c to 0018512f has its CatchHandler @ 001853a8 */
      cVar3 = addErrorAndRecover(this,&local_28,(Token *)local_c0,2);
LAB_00185130:
      puVar8 = local_28;
      if (local_28 != local_18) {
LAB_00185144:
        operator_delete(puVar8);
      }
      goto LAB_00184fb8;
    }
    while (local_c0[0] == 0xf) {
      if (cVar3 == '\0') goto LAB_001850bc;
      cVar3 = readToken(this,(Token *)local_c0);
    }
    if (cVar3 == '\0') goto LAB_001850bc;
    if (local_c0[0] != 2) {
      *(char *)local_90 = '\0';
      if (local_c0[0] != 5) goto LAB_00184e3c;
      local_88 = 0;
      cVar4 = decodeString(this,(Token *)local_c0,(string *)&local_90);
      if (cVar4 != '\0') goto LAB_00184ed0;
LAB_0018502c:
      cVar3 = recoverFromError(this,2);
      goto LAB_00184fb8;
    }
    if (local_88 == 0) goto LAB_00184fb8;
    *(char *)local_90 = '\0';
LAB_00184e3c:
    local_88 = 0;
    if ((local_c0[0] != 6) || (this[0x113] == (OurReader)0x0)) goto LAB_001850bc;
    Value::Value((Value *)&local_28,0);
                    /* try { // try from 00184e64 to 00184e7b has its CatchHandler @ 001853b4 */
    cVar4 = decodeNumber(this,(Token *)local_c0,(Value *)&local_28);
    if (cVar4 == '\0') {
                    /* try { // try from 0018523c to 0018523f has its CatchHandler @ 001853b4 */
      cVar3 = recoverFromError(this,2);
      Value::~Value((Value *)&local_28);
      goto LAB_00184fb8;
    }
    Value::asString_abi_cxx11_();
    uVar2 = local_80[0];
    puVar8 = local_90;
    if (local_70 == &local_60) {
      if (local_68 != 0) {
        if (local_68 != 1) {
          memcpy(local_90,&local_60,local_68);
          local_88 = local_68;
          *(char *)((long)local_90 + local_68) = '\0';
          goto LAB_00184eb0;
        }
        *(char *)local_90 = (char)local_60;
      }
      *(char *)((long)local_90 + local_68) = '\0';
      local_88 = local_68;
    }
    else {
      if (local_90 != local_80) {
        local_90 = local_70;
        local_88 = local_68;
        local_80[0] = local_60;
        if (puVar8 != (ulong *)0x0) {
          local_70 = puVar8;
          local_60 = uVar2;
          goto LAB_00184eb0;
        }
      }
      local_80[0] = local_60;
      local_88 = local_68;
      local_90 = local_70;
      local_70 = &local_60;
    }
LAB_00184eb0:
    local_68 = 0;
    *(char *)local_70 = '\0';
    if (local_70 != &local_60) {
      operator_delete(local_70);
    }
    Value::~Value((Value *)&local_28);
LAB_00184ed0:
    if (0x3fffffff < local_88) {
                    /* try { // try from 0018535c to 0018535f has its CatchHandler @ 00185418 */
      FUN_0017b900((string *)&local_28,"keylength >= 2^30");
                    /* try { // try from 00185364 to 00185367 has its CatchHandler @ 00185368 */
      uVar7 = throwRuntimeError((string *)&local_28);
                    /* catch() { ... } // from try @ 00185364 with catch @ 00185368 */
      if (local_28 != local_18) {
        operator_delete(local_28);
      }
      Value::~Value(aVStack_50);
      if (local_90 != local_80) {
        operator_delete(local_90);
      }
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar7);
    }
    if (this[0x116] != (OurReader)0x0) {
                    /* try { // try from 00184eec to 001850df has its CatchHandler @ 00185418 */
      pVVar5 = (Value *)currentValue(this);
      cVar4 = Value::isMember(pVVar5,(string *)&local_90);
      if (cVar4 == '\0') goto LAB_00184f00;
      local_28 = local_18;
      local_20 = 0;
      local_18[0] = local_18[0] & 0xffffffffffffff00;
                    /* try { // try from 0018526c to 001852a3 has its CatchHandler @ 001853f8 */
      std::__cxx11::string::reserve((ulong)&local_28);
      if (0x7fffffffffffffff - local_20 < 0x10) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001853d8 to 001853db has its CatchHandler @ 001853f8 */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)&local_28,0x1a27a0);
      std::__cxx11::string::_M_append((char *)&local_28,(ulong)local_90);
      if (local_20 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001853cc to 001853cf has its CatchHandler @ 001853dc */
        std::__throw_length_error("basic_string::append");
      }
                    /* try { // try from 001852c4 to 001852c7 has its CatchHandler @ 001853dc */
      puVar6 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_28,0x1a2620);
      local_70 = &local_60;
      if ((ulong *)*puVar6 == puVar6 + 2) {
        local_60 = puVar6[2];
        uStack_58 = puVar6[3];
      }
      else {
        local_60 = puVar6[2];
        local_70 = (ulong *)*puVar6;
      }
      local_68 = puVar6[1];
      *puVar6 = puVar6 + 2;
      puVar6[1] = 0;
      *(undefined1 *)(puVar6 + 2) = 0;
      if (local_28 != local_18) {
        operator_delete(local_28);
      }
                    /* try { // try from 00185324 to 00185327 has its CatchHandler @ 001853e0 */
      cVar3 = addErrorAndRecover(this,&local_70,(Token *)local_c0,2);
      puVar8 = local_70;
      if (local_70 != &local_60) goto LAB_00185144;
      goto LAB_00184fb8;
    }
LAB_00184f00:
    cVar4 = readToken(this,(Token *)local_a8);
    if ((cVar4 == '\0') || ((int)local_a8[0] != 0xe)) {
      local_28 = local_18;
                    /* try { // try from 00185190 to 00185193 has its CatchHandler @ 00185418 */
      FUN_0017b828(&local_28,"Missing \':\' after object member name","");
                    /* try { // try from 001851a4 to 001851a7 has its CatchHandler @ 00185414 */
      cVar3 = addErrorAndRecover(this,&local_28,(Token *)local_a8,2);
      goto LAB_00185130;
    }
    pVVar5 = (Value *)currentValue(this);
    local_28 = (ulong *)Value::operator[](pVVar5,(string *)&local_90);
    std::deque<Json::Value*,std::allocator<Json::Value*>>::emplace_back<Json::Value*>
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,(Value **)&local_28);
    cVar4 = readValue(this);
    pvVar1 = *(void **)(this + 0x30);
    if (pvVar1 == *(void **)(this + 0x38)) {
      operator_delete(pvVar1);
      lVar9 = *(long *)(*(long *)(this + 0x48) + -8);
      *(long *)(this + 0x38) = lVar9;
      *(long *)(this + 0x30) = lVar9 + 0x1f8;
      *(long **)(this + 0x48) = (long *)(*(long *)(this + 0x48) + -8);
      *(long *)(this + 0x40) = lVar9 + 0x200;
    }
    else {
      *(long *)(this + 0x30) = (long)pvVar1 + -8;
    }
    if (cVar4 == '\0') goto LAB_0018502c;
    cVar4 = readToken(this,(Token *)&local_70);
    if ((cVar4 == '\0') || (((uint)local_70 & 0xfffffffd) != 0xd && (uint)local_70 != 2)) {
      local_28 = local_18;
      local_c8 = 0x28;
                    /* try { // try from 001851c8 to 001851cb has its CatchHandler @ 00185418 */
      local_28 = (ulong *)std::__cxx11::string::_M_create((ulong *)&local_28,(ulong)&local_c8);
      local_18[0] = local_c8;
      *local_28 = 0x20676e697373694d;
      local_28[1] = 0x2720726f20272c27;
      local_28[2] = 0x626f206e6920277d;
      local_28[3] = 0x636564207463656a;
      local_28[4] = 0x6e6f69746172616c;
      local_20 = local_c8;
      *(char *)((long)local_28 + local_c8) = '\0';
                    /* try { // try from 00185218 to 0018521b has its CatchHandler @ 001853fc */
      cVar3 = addErrorAndRecover(this,(Value *)&local_28,(Token *)&local_70,2);
      puVar8 = local_28;
      if (local_28 != local_18) goto LAB_00185144;
      goto LAB_00184fb8;
    }
    while ((uint)local_70 == 0xf) {
      if (cVar4 == '\0') goto LAB_00184de0;
      cVar4 = readToken(this,(Token *)&local_70);
    }
    if ((uint)local_70 == 2) {
LAB_00184fb8:
      Value::~Value(aVStack_50);
      if (local_90 != local_80) {
        operator_delete(local_90);
      }
      return cVar3;
    }
  } while( true );
}

