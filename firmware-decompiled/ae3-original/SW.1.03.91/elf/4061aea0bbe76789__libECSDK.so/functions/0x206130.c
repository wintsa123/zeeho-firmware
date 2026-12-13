// 功能：RVMirror：启动 RV。
// rea decompile_all
// name: CarbitECSDK::RVMirror::startRV
// address: 0x206130
// body: available
// range: 0x206130-0x20666f inclusive
// range: 0x206710-0x20671b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x20666c to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x206718 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::RVMirror::startRV(bool) */

undefined8 __thiscall CarbitECSDK::RVMirror::startRV(RVMirror *this,bool param_1)

{
  int iVar1;
  long lVar2;
  string *psVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined1 *local_a0;
  long local_98;
  undefined1 auStack_90 [16];
  undefined1 *local_80;
  undefined8 uStack_78;
  undefined1 local_70 [16];
  undefined1 *local_60 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined1 local_30 [16];
  char *local_20;
  ulong local_18;
  char acStack_10 [16];
  
  ecLog(1,1,"DEBUG","[RVMirror]startRV: begin");
  local_a0 = auStack_90;
  FUN_00204bd0((string *)&local_a0,"-quit;-start","");
  local_70[0] = 0;
  local_80 = local_70;
  local_20 = acStack_10;
  uStack_78 = 0;
                    /* try { // try from 002061c8 to 002061cb has its CatchHandler @ 00206670 */
  FUN_00204bd0((string *)&local_20,"-stat","");
                    /* try { // try from 002061d8 to 002061db has its CatchHandler @ 0020671c */
  runRvCmd(this,(string *)&local_20,(string *)&local_80);
  if (local_20 != acStack_10) {
    operator_delete(local_20);
  }
  lVar2 = std::__cxx11::string::find((string *)&local_80,"not found",0,9);
  if (lVar2 != -1) {
                    /* try { // try from 00206228 to 0020629f has its CatchHandler @ 00206670 */
    ecLog(1,1,"DEBUG","[RVMirror]startRV: -stat, rv not found, %s",local_80);
    iVar1 = installRV(this);
    if (iVar1 == 0) goto LAB_00206238;
    ecLog(1,4,"ERROR","[RVMirror]startRV: failed to installRV");
LAB_00206428:
    uVar6 = 0xfffffffd;
    goto LAB_002063c0;
  }
  local_b8 = 0;
  local_b0 = 0;
  local_a8 = 0;
  iVar1 = string2stat(this,(string *)&local_80,(RvStat *)&local_b8);
  if (iVar1 != 0) {
    ecLog(1,4,"ERROR","[RVMirror]startRV: failed to string2stat");
    uVar6 = 0xfffffffd;
    goto LAB_002063c0;
  }
  ecLog(1,1,"DEBUG","[RVMirror]startRV: -stat, [%d][%d,%d][%d,%d]",local_b8 & 0xffffffff,
        local_b8._4_4_,local_b0 & 0xffffffff,local_b0._4_4_,local_a8);
  if (((uint)local_b8 >> 2 & 1) != 0) {
    if ((local_b8 & 2) == 0) {
      ecLog(1,4,"ERROR",
            "[RVMirror]startRV: current RV dose not support phone and no new version RV too");
      uVar6 = 0xfffffffd;
    }
    else {
      ecLog(1,4,"ERROR",
            "[RVMirror]startRV: neither current RV nor new version RV does not support phone");
      uVar6 = 0xfffffffd;
    }
    goto LAB_002063c0;
  }
  if ((local_b8 & 2) == 0) {
    if (((local_b8 & 1) == 0) ||
       (ecLog(1,1,"DEBUG","[RVMirror]startRV: RV already started"), param_1)) goto LAB_00206238;
    uVar4 = local_b8 & 0xffffffff;
    uVar5 = local_b0 & 0xffffffff;
  }
  else {
    ecLog(1,1,"DEBUG","[RVMirror]startRV: upgrade RV");
    local_20 = acStack_10;
    FUN_00204bd0((string *)&local_20,"");
    if ((local_b8 & 1) != 0) {
                    /* try { // try from 002065c4 to 002065ff has its CatchHandler @ 002066f0 */
      std::__cxx11::string::_M_replace((string *)&local_20,0,local_18,"-quit;",6);
    }
    if (0x7fffffffffffffff - local_18 < 9) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00206718 to 0020671b has its CatchHandler @ 002066f0 */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append((string *)&local_20,"-upgrade;",9);
    runRvCmd(this,(string *)&local_20,(string *)&local_80);
    if (local_20 != acStack_10) {
      operator_delete(local_20);
    }
LAB_00206238:
    ecLog(1,1,"DEBUG","[RVMirror]startRV: restartRV");
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    lVar2 = ECContext::getPubkey_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (*(long *)(lVar2 + 8) != 0) {
      local_60[0] = auStack_50;
      FUN_00204bd0((string *)local_60,"carbit_key","");
      local_40 = local_30;
      uStack_38 = 0;
      local_30[0] = 0;
                    /* try { // try from 002062b8 to 002062f3 has its CatchHandler @ 00206720 */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      psVar3 = (string *)
               ECContext::getPubkey_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
      iVar1 = pushPubKey(this,psVar3,(string *)local_60,(string *)&local_40);
      if (iVar1 != 0) {
                    /* try { // try from 00206630 to 00206633 has its CatchHandler @ 00206720 */
        ecLog(1,4,"ERROR","[RVMirror]startRV: failed to pushPubKey");
        if (local_40 != local_30) {
          operator_delete(local_40);
        }
        if (local_60[0] != auStack_50) {
          operator_delete(local_60[0]);
          uVar6 = 0xfffffffd;
          goto LAB_002063c0;
        }
        goto LAB_00206428;
      }
      std::operator+(" -pubfile ",(string *)&local_40);
                    /* try { // try from 002062fc to 002062ff has its CatchHandler @ 002066a4 */
      std::__cxx11::string::_M_append((string *)&local_a0,local_20,local_18);
      if (local_20 != acStack_10) {
        operator_delete(local_20);
      }
      if (local_40 != local_30) {
        operator_delete(local_40);
      }
      if (local_60[0] != auStack_50) {
        operator_delete(local_60[0]);
      }
    }
    if (0x7fffffffffffffffU - local_98 < 6) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0020666c to 0020666f has its CatchHandler @ 00206670 */
      std::__throw_length_error("basic_string::append");
    }
                    /* try { // try from 00206360 to 002065a3 has its CatchHandler @ 00206670 */
    std::__cxx11::string::_M_append((string *)&local_a0,";-stat",6);
    runRvCmd(this,(string *)&local_a0,(string *)&local_80);
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    iVar1 = string2stat(this,(string *)&local_80,(RvStat *)&local_b8);
    if (iVar1 != 0) {
      ecLog(1,4,"ERROR","[RVMirror]startRV: failed to string2stat after restartRV");
      uVar6 = 0xfffffffd;
      goto LAB_002063c0;
    }
    uVar4 = local_b8 & 0xffffffff;
    uVar5 = local_b0 & 0xffffffff;
    if ((local_b8 & 1) == 0) {
      ecLog(1,4,"ERROR","[RVMirror]startRV: failed to restartRV, -stat [%d][%d,%d][%d,%d]",uVar4,
            local_b8._4_4_,uVar5,local_b0._4_4_,local_a8);
      uVar6 = 0xfffffffd;
      goto LAB_002063c0;
    }
  }
  ecLog(1,1,"DEBUG","[RVMirror]startRV: end start ok, -stat [%d][%d,%d][%d,%d]",uVar4,local_b8._4_4_
        ,uVar5,local_b0._4_4_,local_a8);
  uVar6 = 0;
LAB_002063c0:
  if (local_80 != local_70) {
    operator_delete(local_80);
  }
  if (local_a0 != auStack_90) {
    operator_delete(local_a0);
  }
  return uVar6;
}

