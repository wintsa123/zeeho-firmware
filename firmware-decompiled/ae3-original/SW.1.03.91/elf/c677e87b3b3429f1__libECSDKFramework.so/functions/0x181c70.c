// 功能：Reader：读取 Object。
// rea decompile_all
// name: Json::Reader::readObject
// address: 0x181c70
// body: available
// range: 0x181c70-0x18220b inclusive
// range: 0x182268-0x182273 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x182270 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Reader::readObject(Json::Reader::Token&) */

char __thiscall Json::Reader::readObject(Reader *this,Token *param_1)

{
  void *pvVar1;
  ulong uVar2;
  char cVar3;
  char cVar4;
  Value *pVVar5;
  char *__s;
  size_t __n;
  ulong *puVar6;
  long lVar7;
  size_t local_d8;
  long local_d0;
  long local_c8;
  int local_c0 [6];
  long local_a8 [3];
  ulong *local_90;
  size_t local_88;
  ulong local_80 [2];
  ulong *local_70;
  size_t local_68;
  size_t local_60 [2];
  Value aVStack_50 [40];
  long *local_28;
  long local_20;
  long local_18 [3];
  
  local_90 = local_80;
  local_88 = 0;
  local_80[0] = local_80[0] & 0xffffffffffffff00;
                    /* try { // try from 00181cb8 to 00181cbb has its CatchHandler @ 00182274 */
  Value::Value(aVStack_50,7);
                    /* try { // try from 00181cc0 to 00181d77 has its CatchHandler @ 0018225c */
  pVVar5 = (Value *)currentValue(this);
  Value::swapPayload(pVVar5,aVStack_50);
  pVVar5 = (Value *)currentValue(this);
  Value::setOffsetStart(pVVar5,*(long *)(param_1 + 8) - *(long *)(this + 0xc0));
LAB_00181d00:
  do {
    cVar3 = readToken(this,(Token *)local_c0);
    if (cVar3 == '\0') {
LAB_0018203c:
      local_28 = local_18;
      local_a8[0] = 0x21;
                    /* try { // try from 0018205c to 0018205f has its CatchHandler @ 0018225c */
      local_28 = (long *)std::__cxx11::string::_M_create((ulong *)&local_28,(ulong)local_a8);
      local_18[0] = local_a8[0];
      *local_28 = 0x20676e697373694d;
      local_28[1] = 0x6f20726f20277d27;
      local_28[2] = 0x656d207463656a62;
      local_28[3] = 0x6d616e207265626d;
      *(char *)(local_28 + 4) = 'e';
      local_20 = local_a8[0];
      *(char *)((long)local_28 + local_a8[0]) = '\0';
                    /* try { // try from 001820ac to 001820af has its CatchHandler @ 00182264 */
      cVar3 = addErrorAndRecover(this,&local_28,(Token *)local_c0,2);
LAB_001820b0:
      if (local_28 != local_18) {
LAB_001820c4:
        operator_delete(local_28);
      }
      break;
    }
    while (local_c0[0] == 0xc) {
      if (cVar3 == '\0') goto LAB_0018203c;
      cVar3 = readToken(this,(Token *)local_c0);
    }
    if (cVar3 == '\0') goto LAB_0018203c;
    if (local_c0[0] != 2) {
      *(undefined1 *)local_90 = 0;
      if (local_c0[0] != 5) goto LAB_00181d5c;
      local_88 = 0;
      cVar4 = decodeString(this,(Token *)local_c0,(string *)&local_90);
      if (cVar4 != '\0') goto LAB_00181e2c;
LAB_00181f5c:
      cVar3 = recoverFromError(this,2);
      break;
    }
    if (local_88 == 0) break;
    *(undefined1 *)local_90 = 0;
LAB_00181d5c:
    local_88 = 0;
    if ((local_c0[0] != 6) || (this[0x10b] == (Reader)0x0)) goto LAB_0018203c;
    Value::Value((Value *)&local_28,0);
                    /* try { // try from 00181d84 to 00181d97 has its CatchHandler @ 0018224c */
    cVar4 = decodeNumber(this,(Token *)local_c0,(Value *)&local_28);
    if (cVar4 == '\0') {
                    /* try { // try from 001821f8 to 001821fb has its CatchHandler @ 0018224c */
      cVar3 = recoverFromError(this,2);
      Value::~Value((Value *)&local_28);
      break;
    }
    __s = (char *)Value::asCString((Value *)&local_28);
    local_70 = local_60;
    if (__s == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00182270 to 00182273 has its CatchHandler @ 0018224c */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    __n = strlen(__s);
    local_d8 = __n;
    if (__n < 0x10) {
      if (__n == 1) {
        local_60[0] = CONCAT71(local_60[0]._1_7_,*__s);
      }
      else {
        puVar6 = local_60;
        if (__n != 0) goto LAB_00181f8c;
      }
      *(undefined1 *)((long)local_60 + __n) = 0;
      local_68 = __n;
      if (local_70 == local_60) goto LAB_00181fb8;
LAB_00181de4:
      uVar2 = local_80[0];
      local_d8 = local_68;
      if (local_90 == local_80) {
LAB_00182024:
        local_80[0] = local_60[0];
        local_88 = local_68;
        puVar6 = local_70;
        local_70 = local_60;
      }
      else {
        local_88 = local_68;
        local_80[0] = local_60[0];
        if (local_90 == (ulong *)0x0) goto LAB_00182024;
        local_60[0] = uVar2;
        puVar6 = local_70;
        local_70 = local_90;
      }
    }
    else {
                    /* try { // try from 00181f7c to 00181f7f has its CatchHandler @ 0018224c */
      local_70 = (ulong *)std::__cxx11::string::_M_create((ulong *)&local_70,(ulong)&local_d8);
      local_60[0] = local_d8;
      puVar6 = local_70;
LAB_00181f8c:
      memcpy(puVar6,__s,__n);
      local_68 = local_d8;
      *(undefined1 *)((long)local_70 + local_d8) = 0;
      if (local_70 != local_60) goto LAB_00181de4;
LAB_00181fb8:
      local_d8 = local_68;
      if (local_68 != 0) {
        if (local_68 != 1) {
          memcpy(local_90,local_60,local_68);
          local_88 = local_68;
          *(undefined1 *)((long)local_90 + local_68) = 0;
          puVar6 = local_90;
          goto LAB_00181e0c;
        }
        *(undefined1 *)local_90 = (undefined1)local_60[0];
      }
      *(undefined1 *)((long)local_90 + local_68) = 0;
      puVar6 = local_90;
      local_88 = local_68;
    }
LAB_00181e0c:
    local_90 = puVar6;
    local_68 = 0;
    *(undefined1 *)local_70 = 0;
    if (local_70 != local_60) {
      operator_delete(local_70);
    }
    Value::~Value((Value *)&local_28);
LAB_00181e2c:
                    /* try { // try from 00181e34 to 00181f67 has its CatchHandler @ 0018225c */
    cVar4 = readToken(this,(Token *)local_a8);
    if ((cVar4 == '\0') || ((int)local_a8[0] != 0xb)) {
      local_28 = local_18;
      local_d0 = 0x24;
                    /* try { // try from 00182110 to 00182113 has its CatchHandler @ 0018225c */
      local_28 = (long *)std::__cxx11::string::_M_create((ulong *)&local_28,(ulong)&local_d0);
      local_18[0] = local_d0;
      *local_28 = 0x20676e697373694d;
      local_28[1] = 0x6574666120273a27;
      local_28[2] = 0x7463656a626f2072;
      local_28[3] = 0x207265626d656d20;
      *(undefined4 *)(local_28 + 4) = 0x656d616e;
      local_20 = local_d0;
      *(char *)((long)local_28 + local_d0) = '\0';
                    /* try { // try from 00182160 to 00182163 has its CatchHandler @ 0018220c */
      cVar3 = addErrorAndRecover(this,&local_28,(Token *)local_a8,2);
      goto LAB_001820b0;
    }
    pVVar5 = (Value *)currentValue(this);
    local_28 = (long *)Value::operator[](pVVar5,(string *)&local_90);
    std::deque<Json::Value*,std::allocator<Json::Value*>>::emplace_back<Json::Value*>
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,(Value **)&local_28);
    cVar4 = readValue(this);
    pvVar1 = *(void **)(this + 0x30);
    if (pvVar1 == *(void **)(this + 0x38)) {
      operator_delete(pvVar1);
      lVar7 = *(long *)(*(long *)(this + 0x48) + -8);
      *(long *)(this + 0x38) = lVar7;
      *(long *)(this + 0x30) = lVar7 + 0x1f8;
      *(long **)(this + 0x48) = (long *)(*(long *)(this + 0x48) + -8);
      *(long *)(this + 0x40) = lVar7 + 0x200;
    }
    else {
      *(long *)(this + 0x30) = (long)pvVar1 + -8;
    }
    if (cVar4 == '\0') goto LAB_00181f5c;
    cVar4 = readToken(this,(Token *)&local_70);
    if ((cVar4 == '\0') || (((uint)local_70 & 0xfffffff7) != 2 && (uint)local_70 != 0xc)) {
      local_28 = local_18;
      local_c8 = 0x28;
                    /* try { // try from 00182184 to 00182187 has its CatchHandler @ 0018225c */
      local_28 = (long *)std::__cxx11::string::_M_create((ulong *)&local_28,(ulong)&local_c8);
      local_18[0] = local_c8;
      *local_28 = 0x20676e697373694d;
      local_28[1] = 0x2720726f20272c27;
      local_28[2] = 0x626f206e6920277d;
      local_28[3] = 0x636564207463656a;
      local_28[4] = 0x6e6f69746172616c;
      local_20 = local_c8;
      *(char *)((long)local_28 + local_c8) = '\0';
                    /* try { // try from 001821d4 to 001821d7 has its CatchHandler @ 0018227c */
      cVar3 = addErrorAndRecover(this,(Value *)&local_28,(Token *)&local_70,2);
      if (local_28 != local_18) goto LAB_001820c4;
      break;
    }
    while ((uint)local_70 == 0xc) {
      if (cVar4 == '\0') goto LAB_00181d00;
      cVar4 = readToken(this,(Token *)&local_70);
    }
  } while ((uint)local_70 != 2);
  Value::~Value(aVStack_50);
  if (local_90 != local_80) {
    operator_delete(local_90);
  }
  return cVar3;
}

