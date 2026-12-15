// 功能：功能未能确认；可见对 shared_ptr、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_001771ec
// address: 0x1771ec
// body: available
// range: 0x1771ec-0x1772f7 inclusive
// range: 0x1773c4-0x1773d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


future<bool> * FUN_001771ec(future<bool> *param_1,undefined4 param_2,undefined8 param_3)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_98;
  undefined8 uStack_90;
  shared_ptr<std::__future_base::_State_baseV2> asStack_88 [16];
  undefined1 auStack_78 [56];
  shared_ptr<std::__future_base::_State_baseV2> asStack_40 [16];
  undefined1 auStack_30 [48];
  
  local_98 = 0;
  uStack_90 = 0;
  iVar2 = std::operator&(param_2,1);
  if (iVar2 == 1) {
    uVar3 = FUN_00177580(param_3);
                    /* try { // try from 00177244 to 00177247 has its CatchHandler @ 00177314 */
    FUN_00177690(auStack_78,uVar3);
                    /* try { // try from 00177254 to 00177257 has its CatchHandler @ 001772f8 */
    FUN_00177738(asStack_88,auStack_78);
    std::shared_ptr<std::__future_base::_State_baseV2>::operator=
              ((shared_ptr<std::__future_base::_State_baseV2> *)&local_98,asStack_88);
    std::shared_ptr<std::__future_base::_State_baseV2>::~shared_ptr(asStack_88);
    FUN_001771cc(auStack_78);
  }
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)&local_98);
  if (!bVar1) {
    uVar3 = FUN_00177580(param_3);
                    /* try { // try from 001772a8 to 001772ab has its CatchHandler @ 001773b0 */
    FUN_00177690(auStack_30,uVar3);
                    /* try { // try from 001772b8 to 001772bb has its CatchHandler @ 001773a0 */
    FUN_001777d4(asStack_40,auStack_30);
    std::shared_ptr<std::__future_base::_State_baseV2>::operator=
              ((shared_ptr<std::__future_base::_State_baseV2> *)&local_98,asStack_40);
    std::shared_ptr<std::__future_base::_State_baseV2>::~shared_ptr(asStack_40);
    FUN_001771cc(auStack_30);
  }
                    /* try { // try from 001772e4 to 001772e7 has its CatchHandler @ 001773b0 */
  std::future<bool>::future(param_1,(shared_ptr *)&local_98);
  std::shared_ptr<std::__future_base::_State_baseV2>::~shared_ptr
            ((shared_ptr<std::__future_base::_State_baseV2> *)&local_98);
  return param_1;
}

