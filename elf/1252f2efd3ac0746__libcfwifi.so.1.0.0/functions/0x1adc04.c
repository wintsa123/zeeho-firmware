// 功能：功能未能确认。
// rea decompile_all
// name: std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<mmi::wifi::WiFiNetwork*>,mmi::wifi::WiFiNetwork*>
// address: 0x1adc04
// body: available
// range: 0x1adc04-0x1adc7b inclusive
// range: 0x1adca0-0x1adcab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::wifi::WiFiNetwork*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<mmi::wifi::WiFiNetwork*>,
   mmi::wifi::WiFiNetwork*>(std::move_iterator<mmi::wifi::WiFiNetwork*>,
   std::move_iterator<mmi::wifi::WiFiNetwork*>, mmi::wifi::WiFiNetwork*) */

WiFiNetwork *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<mmi::wifi::WiFiNetwork*>,mmi::wifi::WiFiNetwork*>
          (undefined8 param_1,undefined8 param_2,WiFiNetwork *param_3)

{
  bool bVar1;
  WiFiNetwork *pWVar2;
  WiFiNetwork *pWVar3;
  undefined8 local_20;
  undefined8 local_18 [2];
  WiFiNetwork *local_8;
  
  local_20 = param_2;
  local_18[0] = param_1;
  local_8 = param_3;
                    /* try { // try from 001adc2c to 001adc2f has its CatchHandler @ 001adc7c */
  while (bVar1 = operator!=((move_iterator *)local_18,(move_iterator *)&local_20), bVar1) {
    pWVar2 = __addressof<mmi::wifi::WiFiNetwork>(local_8);
    pWVar3 = (WiFiNetwork *)
             move_iterator<mmi::wifi::WiFiNetwork*>::operator*
                       ((move_iterator<mmi::wifi::WiFiNetwork*> *)local_18);
    _Construct<mmi::wifi::WiFiNetwork,mmi::wifi::WiFiNetwork>(pWVar2,pWVar3);
    move_iterator<mmi::wifi::WiFiNetwork*>::operator++
              ((move_iterator<mmi::wifi::WiFiNetwork*> *)local_18);
    local_8 = local_8 + 0x48;
  }
  return local_8;
}

