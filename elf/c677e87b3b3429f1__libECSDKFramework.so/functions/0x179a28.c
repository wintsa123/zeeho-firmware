// 功能：ECSDKTouchKeyManager：读取 Instance。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKTouchKeyManager::getInstance
// address: 0x179a28
// body: available
// range: 0x179a28-0x179ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x1d15b8 in non-writable block .got.plt, which contains the relocation for _ZSt15__once_callable; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x1d15c8 in non-writable block .got.plt, which contains the relocation for _ZSt11__once_call; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x179ab0 to 0x137f10 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKTouchKeyManager::getInstance() */

undefined8 ECSDKFrameWork::ECSDKTouchKeyManager::getInstance(void)

{
  undefined8 uVar1;
  code *pcVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  undefined1 auVar7 [16];
  undefined1 auStack_10 [8];
  undefined1 *local_8;
  
  uVar1 = tpidr_el0;
  ppuVar4 = &PTR_typeinfo_001cf000;
  pcVar2 = (code *)PTR_001d15b8;
  auVar7 = (*pcVar2)(&PTR_001d15b8,uVar1);
  local_8 = auStack_10;
  puVar5 = ppuVar4[0x1c9];
  puVar6 = &LAB_001799e0;
  *(undefined1 ***)(auVar7._8_8_ + auVar7._0_8_) = &local_8;
  pcVar2 = (code *)PTR_001d15c8;
  auVar7 = (*pcVar2)(&PTR_001d15c8);
  *(undefined1 **)(auVar7._8_8_ + auVar7._0_8_) = puVar6;
  if (puVar5 == (undefined *)0x0) {
    iVar3 = -1;
  }
  else {
    iVar3 = pthread_once((pthread_once_t *)&DAT_001d4350,__once_proxy);
    if (iVar3 == 0) {
      return DAT_001d4348;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar3);
}

