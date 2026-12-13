// 功能：功能未能确认；可见对 strncasecmp、snd_ctl_card_info_get_card 的调用。
// rea decompile_all
// name: FUN_0040d278
// address: 0x40d278
// body: available
// range: 0x40d278-0x40d3e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40d300 to 0x405ec0 <EXTERNAL>::snd_ctl_card_info_get_id (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40d328 to 0x405970 <EXTERNAL>::snd_ctl_card_info_get_driver (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40d350 to 0x405980 <EXTERNAL>::snd_ctl_card_info_get_name (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40d378 to 0x406170 <EXTERNAL>::snd_ctl_card_info_get_longname (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40d3a0 to 0x405c40 <EXTERNAL>::snd_ctl_card_info_get_mixername (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40d3c8 to 0x405b50 <EXTERNAL>::snd_ctl_card_info_get_components (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_0040d278(long param_1,char *param_2)

{
  int iVar1;
  ulong uVar2;
  undefined *puVar3;
  
  iVar1 = strncasecmp(param_2,"CARD",4);
  if (iVar1 == 0) {
    uVar2 = snd_ctl_card_info_get_card(*(undefined8 *)(param_1 + 0x48));
    sprintf(&DAT_00424430,"%u",uVar2 & 0xffffffff);
    puVar3 = &DAT_00424430;
  }
  else {
    iVar1 = strncasecmp(param_2,"ID",2);
    if (iVar1 == 0) {
      puVar3 = (undefined *)snd_ctl_card_info_get_id(*(undefined8 *)(param_1 + 0x48));
      return puVar3;
    }
    iVar1 = strncasecmp(param_2,"DRIVER",6);
    if (iVar1 == 0) {
      puVar3 = (undefined *)snd_ctl_card_info_get_driver(*(undefined8 *)(param_1 + 0x48));
      return puVar3;
    }
    iVar1 = strncasecmp(param_2,"NAME",4);
    if (iVar1 == 0) {
      puVar3 = (undefined *)snd_ctl_card_info_get_name(*(undefined8 *)(param_1 + 0x48));
      return puVar3;
    }
    iVar1 = strncasecmp(param_2,"LONGNAME",8);
    if (iVar1 == 0) {
      puVar3 = (undefined *)snd_ctl_card_info_get_longname(*(undefined8 *)(param_1 + 0x48));
      return puVar3;
    }
    iVar1 = strncasecmp(param_2,"MIXERNAME",9);
    if (iVar1 == 0) {
      puVar3 = (undefined *)snd_ctl_card_info_get_mixername(*(undefined8 *)(param_1 + 0x48));
      return puVar3;
    }
    iVar1 = strncasecmp(param_2,"COMPONENTS",10);
    if (iVar1 == 0) {
      puVar3 = (undefined *)snd_ctl_card_info_get_components(*(undefined8 *)(param_1 + 0x48));
      return puVar3;
    }
    FUN_0040b7c0(param_1,"unknown cardinfo{} attribute \'%s\'",param_2);
    puVar3 = (undefined *)0x0;
  }
  return puVar3;
}

