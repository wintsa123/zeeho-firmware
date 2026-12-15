// 功能：xHttp：读取 LicenseSiteAvaliable。
// rea decompile_all
// name: CarbitECSDK::xHttp::getLicenseSiteAvaliable
// address: 0x27b428
// body: available
// range: 0x27b428-0x27ba17 inclusive
// range: 0x27ba6c-0x27baef inclusive
// range: 0x27bb08-0x27bb13 inclusive
// range: 0x27bb2c-0x27bb37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x4bcd60 in non-writable block .got.plt, which contains the relocation for _ZSt15__once_callable; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x4bcd70 in non-writable block .got.plt, which contains the relocation for _ZSt11__once_call; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x27ba14 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x27bae0 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x27baec to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x27bb10 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x27bb34 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent ve
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* CarbitECSDK::xHttp::getLicenseSiteAvaliable() */

undefined1 __thiscall CarbitECSDK::xHttp::getLicenseSiteAvaliable(xHttp *this)

{
  char *__s;
  code *pcVar1;
  ulong uVar2;
  char cVar3;
  int iVar4;
  size_t sVar5;
  ulong *puVar6;
  xHttp *__dest;
  code *pcVar7;
  undefined **ppuVar8;
  undefined *puVar9;
  undefined8 uVar10;
  code *pcVar11;
  undefined1 uVar12;
  undefined1 auVar13 [16];
  undefined1 *local_298;
  long lStack_290;
  undefined1 auStack_288 [16];
  ulong *local_278;
  size_t local_270;
  ulong local_268 [2];
  ulong *local_258;
  size_t local_250;
  ulong local_248 [2];
  ulong *local_238;
  size_t local_230;
  ulong local_228 [2];
  ulong *local_218;
  size_t local_210;
  ulong local_208 [2];
  xHttp *local_1f8;
  size_t local_1f0;
  undefined8 local_1e8 [2];
  code *local_1d8;
  void *local_1d0;
  int local_1b8;
  undefined1 *local_1b0;
  undefined1 auStack_1a0 [16];
  undefined1 *local_190;
  undefined1 auStack_180 [16];
  undefined1 *local_170;
  undefined1 auStack_160 [16];
  undefined1 *local_150;
  undefined1 auStack_140 [16];
  undefined1 *local_130;
  undefined1 auStack_120 [16];
  undefined1 *local_110;
  undefined1 auStack_100 [16];
  undefined1 *local_f0;
  undefined1 auStack_e0 [16];
  undefined1 *local_d0;
  undefined1 auStack_c0 [16];
  undefined1 *local_b0;
  undefined1 auStack_a0 [16];
  undefined1 *local_90;
  undefined1 auStack_80 [16];
  undefined1 *local_70;
  undefined1 auStack_60 [16];
  undefined1 *local_50;
  undefined1 auStack_40 [24];
  undefined1 *local_28;
  undefined1 auStack_18 [18];
  char local_6;
  char local_3;
  
  uVar10 = tpidr_el0;
  ppuVar8 = &PTR_do_unshift_004b5000;
  pcVar11 = Singleton<CarbitECSDK::ECContext>::createInstance;
  pcVar7 = __pthread_key_create;
  pcVar1 = (code *)PTR_004bcd60;
  auVar13 = (*pcVar1)(&PTR_004bcd60,uVar10);
  puVar9 = ppuVar8[0x172];
  *(code ***)(auVar13._8_8_ + auVar13._0_8_) = &local_1d8;
  pcVar1 = (code *)PTR_004bcd70;
  local_1d8 = pcVar11;
  auVar13 = (*pcVar1)(&PTR_004bcd70);
  *(undefined **)(auVar13._8_8_ + auVar13._0_8_) = puVar9;
  if (pcVar7 == (code *)0x0) {
    iVar4 = -1;
LAB_0027bad8:
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  iVar4 = pthread_once(&Singleton<CarbitECSDK::ECContext>::sOnceFlag,__once_proxy);
  if (iVar4 != 0) goto LAB_0027bad8;
  ECContext::getConfig();
  local_298 = auStack_288;
  __s = "https://";
  if (local_6 == '\0') {
    __s = "http://";
  }
  sVar5 = strlen(__s);
                    /* try { // try from 0027b4fc to 0027b4ff has its CatchHandler @ 0027bb58 */
  FUN_0027b138(&local_298,__s,__s + sVar5);
  local_278 = local_268;
  local_270 = 0;
  local_268[0] = local_268[0] & 0xffffffffffffff00;
  if (local_3 == '\0') {
    if (local_1b8 == 3) {
      local_238 = local_228;
                    /* try { // try from 0027b90c to 0027b90f has its CatchHandler @ 0027bb50 */
      FUN_0027b138((string *)&local_238,local_298,local_298 + lStack_290);
      if (0x7fffffffffffffff - local_230 < 0x10) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0027bb10 to 0027bb13 has its CatchHandler @ 0027bb14 */
        std::__throw_length_error("basic_string::append");
      }
                    /* try { // try from 0027b934 to 0027b937 has its CatchHandler @ 0027bb14 */
      std::__cxx11::string::_M_append((string *)&local_238,"cd.carbit.com.cn",0x10);
      uVar2 = local_268[0];
      puVar6 = local_278;
      if (local_238 == local_228) {
        if (local_230 != 0) {
          if (local_230 == 1) {
            *(undefined1 *)local_278 = (undefined1)local_228[0];
          }
          else {
            memcpy(local_278,local_238,local_230);
          }
        }
        *(undefined1 *)((long)local_278 + local_230) = 0;
        local_270 = local_230;
      }
      else {
        if (local_278 != local_268) {
          local_278 = local_238;
          local_270 = local_230;
          local_268[0] = local_228[0];
          if (puVar6 != (ulong *)0x0) {
            local_238 = puVar6;
            local_228[0] = uVar2;
            goto LAB_0027b974;
          }
        }
        local_268[0] = local_228[0];
        local_270 = local_230;
        local_278 = local_238;
        local_238 = local_228;
      }
LAB_0027b974:
      local_230 = 0;
      *(undefined1 *)local_238 = 0;
      puVar6 = local_238;
      if (local_238 != local_228) goto LAB_0027b694;
    }
    else {
      local_218 = local_208;
                    /* try { // try from 0027b544 to 0027b547 has its CatchHandler @ 0027bb50 */
      FUN_0027b138((string *)&local_218,local_298,local_298 + lStack_290);
      if (0x7fffffffffffffff - local_210 < 0x11) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0027ba14 to 0027ba17 has its CatchHandler @ 0027ba18 */
        std::__throw_length_error("basic_string::append");
      }
                    /* try { // try from 0027b56c to 0027b56f has its CatchHandler @ 0027ba18 */
      std::__cxx11::string::_M_append((string *)&local_218,"reg.carbit.com.cn",0x11);
      uVar2 = local_268[0];
      puVar6 = local_278;
      if (local_218 == local_208) {
        if (local_210 != 0) {
          if (local_210 == 1) {
            *(undefined1 *)local_278 = (undefined1)local_208[0];
          }
          else {
            memcpy(local_278,local_218,local_210);
          }
        }
        *(undefined1 *)((long)local_278 + local_210) = 0;
        local_270 = local_210;
      }
      else {
        if (local_278 != local_268) {
          local_278 = local_218;
          local_270 = local_210;
          local_268[0] = local_208[0];
          if (puVar6 != (ulong *)0x0) {
            local_218 = puVar6;
            local_208[0] = uVar2;
            goto LAB_0027b5ac;
          }
        }
        local_268[0] = local_208[0];
        local_270 = local_210;
        local_278 = local_218;
        local_218 = local_208;
      }
LAB_0027b5ac:
      local_210 = 0;
      *(undefined1 *)local_218 = 0;
      if (local_218 != local_208) {
        operator_delete(local_218);
      }
                    /* try { // try from 0027b5d0 to 0027b617 has its CatchHandler @ 0027bb50 */
      cVar3 = isLicenseSiteAvaliable(this,(char *)local_278);
      uVar12 = 0;
      if (cVar3 == '\0') goto LAB_0027b73c;
    }
  }
  else {
    ecLog(1,2,&DAT_003e7610,"[xHttp]getLicenseSiteAvaliable: use free backend");
    local_258 = local_248;
    FUN_0027b138((string *)&local_258,local_298,local_298 + lStack_290);
    if (0x7fffffffffffffff - local_250 < 0x10) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0027bb34 to 0027bb37 has its CatchHandler @ 0027bb38 */
      std::__throw_length_error("basic_string::append");
    }
                    /* try { // try from 0027b63c to 0027b63f has its CatchHandler @ 0027bb38 */
    std::__cxx11::string::_M_append((string *)&local_258,"cd.carbit.com.cn",0x10);
    uVar2 = local_268[0];
    puVar6 = local_278;
    if (local_258 == local_248) {
      if (local_250 != 0) {
        if (local_250 == 1) {
          *(undefined1 *)local_278 = (undefined1)local_248[0];
        }
        else {
          memcpy(local_278,local_258,local_250);
        }
      }
      *(undefined1 *)((long)local_278 + local_250) = 0;
      local_270 = local_250;
    }
    else {
      if (local_278 != local_268) {
        local_278 = local_258;
        local_270 = local_250;
        local_268[0] = local_248[0];
        if (puVar6 != (ulong *)0x0) {
          local_258 = puVar6;
          local_248[0] = uVar2;
          goto LAB_0027b67c;
        }
      }
      local_268[0] = local_248[0];
      local_270 = local_250;
      local_278 = local_258;
      local_258 = local_248;
    }
LAB_0027b67c:
    local_250 = 0;
    *(undefined1 *)local_258 = 0;
    puVar6 = local_258;
    if (local_258 != local_248) {
LAB_0027b694:
      operator_delete(puVar6);
    }
  }
  local_1f8 = (xHttp *)local_1e8;
                    /* try { // try from 0027b6b0 to 0027b6b3 has its CatchHandler @ 0027bb50 */
  FUN_0027b138((string *)&local_1f8,local_278,(undefined1 *)((long)local_278 + local_270));
  if (0x7fffffffffffffff - local_1f0 < 10) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0027baec to 0027baef has its CatchHandler @ 0027baf0 */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 0027b6d8 to 0027b6db has its CatchHandler @ 0027baf0 */
  std::__cxx11::string::_M_append((string *)&local_1f8,"/index.php",10);
  __dest = *(xHttp **)(this + 0x20);
  if (local_1f8 == (xHttp *)local_1e8) {
    if (local_1f0 != 0) {
      if (local_1f0 == 1) {
        *__dest = local_1e8[0]._0_1_;
        __dest = *(xHttp **)(this + 0x20);
      }
      else {
        memcpy(__dest,local_1f8,local_1f0);
        __dest = *(xHttp **)(this + 0x20);
      }
    }
    *(size_t *)(this + 0x28) = local_1f0;
    __dest[local_1f0] = (xHttp)0x0;
  }
  else {
    if (__dest == this + 0x30) {
      *(xHttp **)(this + 0x20) = local_1f8;
      *(size_t *)(this + 0x28) = local_1f0;
      *(undefined8 *)(this + 0x30) = local_1e8[0];
    }
    else {
      uVar10 = *(undefined8 *)(this + 0x30);
      *(xHttp **)(this + 0x20) = local_1f8;
      *(size_t *)(this + 0x28) = local_1f0;
      *(undefined8 *)(this + 0x30) = local_1e8[0];
      if (__dest != (xHttp *)0x0) {
        local_1f8 = __dest;
        local_1e8[0] = uVar10;
        goto LAB_0027b71c;
      }
    }
    local_1f8 = (xHttp *)local_1e8;
  }
LAB_0027b71c:
  local_1f0 = 0;
  *local_1f8 = (xHttp)0x0;
  if (local_1f8 != (xHttp *)local_1e8) {
    operator_delete(local_1f8);
  }
  uVar12 = 1;
LAB_0027b73c:
  if (local_278 != local_268) {
    operator_delete(local_278);
  }
  if (local_298 != auStack_288) {
    operator_delete(local_298);
  }
  if (local_28 != auStack_18) {
    operator_delete(local_28);
  }
  if (local_50 != auStack_40) {
    operator_delete(local_50);
  }
  if (local_70 != auStack_60) {
    operator_delete(local_70);
  }
  if (local_90 != auStack_80) {
    operator_delete(local_90);
  }
  if (local_b0 != auStack_a0) {
    operator_delete(local_b0);
  }
  if (local_d0 != auStack_c0) {
    operator_delete(local_d0);
  }
  if (local_f0 != auStack_e0) {
    operator_delete(local_f0);
  }
  if (local_110 != auStack_100) {
    operator_delete(local_110);
  }
  if (local_130 != auStack_120) {
    operator_delete(local_130);
  }
  if (local_150 != auStack_140) {
    operator_delete(local_150);
  }
  if (local_170 != auStack_160) {
    operator_delete(local_170);
  }
  if (local_190 != auStack_180) {
    operator_delete(local_190);
  }
  if (local_1b0 != auStack_1a0) {
    operator_delete(local_1b0);
  }
  if (local_1d0 != (void *)0x0) {
    operator_delete(local_1d0);
  }
  return uVar12;
}

