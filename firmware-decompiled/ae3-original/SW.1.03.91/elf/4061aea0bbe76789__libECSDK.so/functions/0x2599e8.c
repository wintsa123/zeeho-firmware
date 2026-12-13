// 功能：NetworkLicense：发送 CheckSN。
// rea decompile_all
// name: CarbitECSDK::NetworkLicense::sendCheckSN
// address: 0x2599e8
// body: available
// range: 0x2599e8-0x259cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x4bcd60 in non-writable block .got.plt, which contains the relocation for _ZSt15__once_callable; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x4bcd70 in non-writable block .got.plt, which contains the relocation for _ZSt11__once_call; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x259cec to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x259cf0 to 0x1ef620 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::NetworkLicense::sendCheckSN(int const&, CarbitECSDK::ECCarAuthQueryType,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&, bool&) */

undefined8 __thiscall
CarbitECSDK::NetworkLicense::sendCheckSN
          (undefined8 param_1_00,undefined4 *param_1,undefined4 param_3,string *param_4,
          string *param_5,string *param_6,string *param_7,undefined1 *param_8)

{
  undefined4 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined **ppuVar6;
  undefined *puVar7;
  undefined **ppuVar8;
  undefined *puVar9;
  code *pcVar10;
  undefined1 auVar11 [16];
  long local_1e0;
  code *local_1d8;
  void *local_1d0;
  undefined4 local_1b8;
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
  undefined1 auStack_18 [24];
  
  *param_8 = 1;
  puVar5 = operator_new(0xd0);
  *(undefined1 *)(puVar5 + 6) = 0;
  *(undefined1 *)(puVar5 + 0xe) = 0;
  *(undefined1 *)(puVar5 + 0x16) = 0;
  *(undefined1 *)(puVar5 + 0x1e) = 0;
  *(undefined1 *)(puVar5 + 0x26) = 0;
  *(undefined1 *)(puVar5 + 0x2e) = 0;
  uVar1 = *param_1;
  *(undefined4 **)(puVar5 + 10) = puVar5 + 0xe;
  *(undefined8 *)(puVar5 + 0xc) = 0;
  *(undefined4 **)(puVar5 + 0x12) = puVar5 + 0x16;
  *(undefined4 **)(puVar5 + 0x1a) = puVar5 + 0x1e;
  *puVar5 = uVar1;
  puVar5[1] = param_3;
  *(undefined4 **)(puVar5 + 2) = puVar5 + 6;
  *(undefined8 *)(puVar5 + 4) = 0;
  *(undefined8 *)(puVar5 + 0x14) = 0;
  *(undefined8 *)(puVar5 + 0x1c) = 0;
  *(undefined4 **)(puVar5 + 0x22) = puVar5 + 0x26;
  *(undefined8 *)(puVar5 + 0x24) = 0;
  *(undefined4 **)(puVar5 + 0x2a) = puVar5 + 0x2e;
  *(undefined8 *)(puVar5 + 0x2c) = 0;
  std::__cxx11::string::_M_assign((string *)(puVar5 + 10),param_4);
  std::__cxx11::string::_M_assign((string *)(puVar5 + 0x12),param_5);
  std::__cxx11::string::_M_assign((string *)(puVar5 + 2),param_6);
  std::__cxx11::string::_M_assign((string *)(puVar5 + 0x2a),param_7);
  uVar2 = tpidr_el0;
  ppuVar6 = &PTR_recv__004b6000;
  ppuVar8 = &PTR_do_unshift_004b5000;
  pcVar10 = Singleton<CarbitECSDK::ECContext>::createInstance;
  pcVar3 = (code *)PTR_004bcd60;
  auVar11 = (*pcVar3)(&PTR_004bcd60,uVar2);
  puVar7 = ppuVar6[0x108];
  *(code ***)(auVar11._8_8_ + auVar11._0_8_) = &local_1d8;
  puVar9 = ppuVar8[0x172];
  pcVar3 = (code *)PTR_004bcd70;
  local_1d8 = pcVar10;
  auVar11 = (*pcVar3)(&PTR_004bcd70);
  *(undefined **)(auVar11._8_8_ + auVar11._0_8_) = puVar9;
  if (puVar7 == (undefined *)0x0) {
    iVar4 = -1;
  }
  else {
    iVar4 = pthread_once(&Singleton<CarbitECSDK::ECContext>::sOnceFlag,__once_proxy);
    if (iVar4 == 0) {
      ECContext::getConfig();
      puVar5[0x32] = local_1b8;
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
      local_1e0 = 0;
      local_1d8 = operator_new(0x18);
      *(undefined ***)local_1d8 = &PTR___State_impl_004ad878;
      *(undefined4 **)(local_1d8 + 8) = puVar5;
      *(code **)(local_1d8 + 0x10) = checkSNThread;
                    /* try { // try from 00259ca0 to 00259ca3 has its CatchHandler @ 00259d00 */
      std::thread::_M_start_thread((thread *)&local_1e0,&local_1d8,pthread_create);
      if (local_1d8 != (code *)0x0) {
        (**(code **)(*(long *)local_1d8 + 8))();
      }
                    /* try { // try from 00259cbc to 00259cbf has its CatchHandler @ 00259cf4 */
      std::thread::detach((thread *)&local_1e0);
      if (local_1e0 != 0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar4);
}

