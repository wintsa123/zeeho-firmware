// 功能：功能未能确认；可见对 snd_ctl_elem_id_get_interface、snd_ctl_elem_id_get_device 的调用。
// rea decompile_all
// name: FUN_00406638
// address: 0x406638
// body: available
// range: 0x406638-0x40674b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00406638(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *__pattern;
  char *__name;
  
  iVar2 = snd_ctl_elem_id_get_interface();
  if (iVar2 == -1) {
LAB_0040665c:
    iVar2 = snd_ctl_elem_id_get_device(param_1);
    if (iVar2 != -1) {
      iVar2 = snd_ctl_elem_id_get_device(param_1);
      iVar3 = snd_ctl_elem_id_get_device(param_2);
      if (iVar2 != iVar3) goto LAB_004066d8;
    }
    iVar2 = snd_ctl_elem_id_get_subdevice(param_1);
    if (iVar2 != -1) {
      iVar2 = snd_ctl_elem_id_get_subdevice(param_1);
      iVar3 = snd_ctl_elem_id_get_subdevice(param_2);
      if (iVar2 != iVar3) goto LAB_004066d8;
    }
    iVar2 = snd_ctl_elem_id_get_index(param_1);
    if (iVar2 != -1) {
      iVar2 = snd_ctl_elem_id_get_index(param_1);
      iVar3 = snd_ctl_elem_id_get_index(param_2);
      if (iVar2 != iVar3) goto LAB_004066d8;
    }
    __pattern = (char *)snd_ctl_elem_id_get_name(param_1);
    __name = (char *)snd_ctl_elem_id_get_name(param_2);
    iVar2 = fnmatch(__pattern,__name,0);
    bVar1 = iVar2 == 0;
  }
  else {
    iVar2 = snd_ctl_elem_id_get_interface(param_1);
    iVar3 = snd_ctl_elem_id_get_interface(param_2);
    if (iVar2 == iVar3) goto LAB_0040665c;
LAB_004066d8:
    bVar1 = false;
  }
  return bVar1;
}

