// 功能：功能未能确认；可见对 std::__throw_system_error、Json::Reader::Reader 的调用。
// rea decompile_all
// name: CarbitECSDK::ECContext::configSEParam
// address: 0x23ba18
// body: available
// range: 0x23ba18-0x23bdc7 inclusive
// range: 0x23be14-0x23be23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x23be20 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECContext::configSEParam(char const*, char const*) */

undefined8 __thiscall
CarbitECSDK::ECContext::configSEParam(ECContext *this,char *param_1,char *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  Value *pVVar9;
  ECContext *__dest;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  undefined8 *puVar13;
  undefined1 *local_180;
  long local_178;
  undefined1 auStack_170 [16];
  Value aVStack_160 [40];
  ECContext *local_138;
  size_t local_130;
  undefined8 local_128 [3];
  void *local_110 [5];
  undefined8 *local_e8;
  long local_c8;
  void *local_c0;
  long local_b0;
  long local_a0;
  long *local_98;
  long local_90;
  long lStack_88;
  long *local_78;
  undefined1 *local_70;
  undefined1 auStack_60 [56];
  undefined1 *local_28;
  undefined1 auStack_18 [24];
  
  iVar8 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar8);
  }
                    /* try { // try from 0023ba5c to 0023ba5f has its CatchHandler @ 0023be2c */
  Json::Reader::Reader((Reader *)local_110);
                    /* try { // try from 0023ba70 to 0023ba73 has its CatchHandler @ 0023be24 */
  Json::Value::Value(aVStack_160,0);
                    /* try { // try from 0023ba90 to 0023bab3 has its CatchHandler @ 0023bdc8 */
  cVar7 = Json::Reader::parse((Reader *)local_110,(string *)(this + 0x2ba8),aVStack_160,true);
  if (cVar7 == '\0') {
                    /* try { // try from 0023bb18 to 0023bb2f has its CatchHandler @ 0023bdc8 */
    pVVar9 = (Value *)Json::Value::operator[](aVStack_160,param_1);
    Json::Value::Value((Value *)&local_138,param_2);
                    /* try { // try from 0023bb38 to 0023bb3b has its CatchHandler @ 0023be00 */
    Json::Value::operator=(pVVar9,(Value *)&local_138);
    Json::Value::~Value((Value *)&local_138);
  }
  else {
    Json::Value::operator[](aVStack_160,param_1);
    Json::Value::asString_abi_cxx11_();
    iVar8 = std::__cxx11::string::compare((string *)&local_180,param_2);
    if ((iVar8 != 0) || (local_178 == 0)) {
                    /* try { // try from 0023bad4 to 0023baeb has its CatchHandler @ 0023be38 */
      pVVar9 = (Value *)Json::Value::operator[](aVStack_160,param_1);
      Json::Value::Value((Value *)&local_138,param_2);
                    /* try { // try from 0023baf4 to 0023baf7 has its CatchHandler @ 0023be54 */
      Json::Value::operator=(pVVar9,(Value *)&local_138);
      Json::Value::~Value((Value *)&local_138);
    }
    if (local_180 != auStack_170) {
      operator_delete(local_180);
    }
  }
                    /* try { // try from 0023bb4c to 0023bb4f has its CatchHandler @ 0023bdc8 */
  Json::Value::toStyledString_abi_cxx11_(aVStack_160);
  __dest = *(ECContext **)(this + 0x2ba8);
  if (local_138 == (ECContext *)local_128) {
    if (local_130 != 0) {
      if (local_130 == 1) {
        *__dest = local_128[0]._0_1_;
        __dest = *(ECContext **)(this + 0x2ba8);
      }
      else {
        memcpy(__dest,local_138,local_130);
        __dest = *(ECContext **)(this + 0x2ba8);
      }
    }
    *(size_t *)(this + 0x2bb0) = local_130;
    __dest[local_130] = (ECContext)0x0;
  }
  else {
    if (__dest == this + 0x2bb8) {
      *(ECContext **)(this + 0x2ba8) = local_138;
      *(size_t *)(this + 0x2bb0) = local_130;
      *(undefined8 *)(this + 0x2bb8) = local_128[0];
    }
    else {
      uVar10 = *(undefined8 *)(this + 0x2bb8);
      *(ECContext **)(this + 0x2ba8) = local_138;
      *(size_t *)(this + 0x2bb0) = local_130;
      *(undefined8 *)(this + 0x2bb8) = local_128[0];
      if (__dest != (ECContext *)0x0) {
        local_138 = __dest;
        local_128[0] = uVar10;
        goto LAB_0023bb90;
      }
    }
    local_138 = (ECContext *)local_128;
  }
LAB_0023bb90:
  local_130 = 0;
  *local_138 = (ECContext)0x0;
  if (local_138 != (ECContext *)local_128) {
    operator_delete(local_138);
  }
  Json::Value::~Value(aVStack_160);
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  plVar2 = local_98;
  plVar3 = local_78;
  plVar12 = local_98;
  plVar4 = local_78;
  plVar5 = local_98;
  if (local_70 != auStack_60) {
    operator_delete(local_70);
    plVar2 = local_98;
    plVar3 = local_78;
    plVar12 = local_98;
    plVar4 = local_78;
    plVar5 = local_98;
  }
  while( true ) {
    local_98 = plVar5;
    local_78 = plVar4;
    plVar4 = local_78;
    plVar5 = local_98;
    plVar12 = plVar12 + 1;
    if (local_78 <= plVar12) break;
    lVar11 = *plVar12;
    lVar1 = lVar11 + 0x200;
    local_98 = plVar2;
    local_78 = plVar3;
    do {
      if (*(void **)(lVar11 + 0x18) != (void *)(lVar11 + 0x28)) {
        operator_delete(*(void **)(lVar11 + 0x18));
      }
      lVar11 = lVar11 + 0x40;
      plVar2 = local_98;
      plVar3 = local_78;
    } while (lVar1 != lVar11);
  }
  bVar6 = local_98 == local_78;
  lVar1 = local_b0;
  local_98 = plVar2;
  local_78 = plVar3;
  if (bVar6) {
    for (; lVar1 != local_90; lVar1 = lVar1 + 0x40) {
      if (*(void **)(lVar1 + 0x18) != (void *)(lVar1 + 0x28)) {
        operator_delete(*(void **)(lVar1 + 0x18));
      }
    }
  }
  else {
    for (; lVar1 != local_a0; lVar1 = lVar1 + 0x40) {
      if (*(void **)(lVar1 + 0x18) != (void *)(lVar1 + 0x28)) {
        operator_delete(*(void **)(lVar1 + 0x18));
      }
    }
    for (lVar1 = lStack_88; local_90 != lVar1; lVar1 = lVar1 + 0x40) {
      if (*(void **)(lVar1 + 0x18) != (void *)(lVar1 + 0x28)) {
        operator_delete(*(void **)(lVar1 + 0x18));
      }
    }
  }
  if (local_c0 != (void *)0x0) {
    if (local_98 < local_78 + 1) {
      do {
        plVar12 = local_98 + 1;
        operator_delete((void *)*local_98);
        local_98 = plVar12;
      } while (plVar12 < local_78 + 1);
    }
    operator_delete(local_c0);
  }
  if (local_110[0] != (void *)0x0) {
    if (local_e8 < (undefined8 *)(local_c8 + 8U)) {
      do {
        puVar13 = local_e8 + 1;
        operator_delete((void *)*local_e8);
        local_e8 = puVar13;
      } while (puVar13 < (undefined8 *)(local_c8 + 8U));
    }
    operator_delete(local_110[0]);
  }
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return 0;
}

