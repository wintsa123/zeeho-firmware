// 功能：功能未能确认；可见对 time、localtime 的调用。
// rea decompile_all
// name: AvrcpCreateImage
// address: 0x2b2ef0
// body: available
// range: 0x2b2ef0-0x2b30d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AvrcpCreateImage(long param_1,undefined8 param_2,byte param_3)

{
  byte bVar1;
  char *pcVar2;
  size_t sVar3;
  undefined8 uVar4;
  char *pcVar5;
  time_t tStack_120;
  undefined *local_118 [3];
  char acStack_100 [256];
  
  memset(acStack_100,0,0x100);
  bVar1 = *(byte *)(param_1 + 0xc);
  local_118[2] = PTR_LAB_006f0328;
  local_118[0] = PTR_s__JPEG_006f0318;
  local_118[1] = PTR_DAT_006f0320;
  time(&tStack_120);
  localtime(&tStack_120);
  pcVar2 = (char *)ap_get_image_path();
  if (pcVar2 != (char *)0x0) {
    sVar3 = strlen(pcVar2);
    if ((*pcVar2 == '/') && (pcVar2[1] == '\0')) {
      if (param_3 < 4) {
        pcVar2 = local_118[param_3];
      }
      else {
        pcVar2 = "";
      }
      snprintf(acStack_100,0x100,"/id3cover%s",pcVar2);
    }
    else if (((int)sVar3 < 2) || (pcVar2[(long)(int)sVar3 + -1] != '/')) {
      if (4 < DAT_00709b84) {
        DAT_00709b84 = 0;
      }
      pcVar2 = (char *)ap_get_image_path();
      DAT_00709b84 = DAT_00709b84 + 1;
      if (param_3 < 4) {
        pcVar5 = local_118[param_3];
      }
      else {
        pcVar5 = "";
      }
      snprintf(acStack_100,0x100,"%s/id3cover%d%s",pcVar2,DAT_00709b84,pcVar5);
    }
    else {
      pcVar2 = (char *)ap_get_image_path();
      if (param_3 < 4) {
        pcVar5 = local_118[param_3];
      }
      else {
        pcVar5 = "";
      }
      snprintf(acStack_100,0x100,"%sid3cover%s",pcVar2,pcVar5);
    }
  }
  uVar4 = CsrBtFopenByMode(acStack_100,&DAT_005a59d0,0x1ff,1);
  memcpy((void *)(param_1 + (ulong)bVar1 * 0x310 + 0xa8),acStack_100,100);
  return uVar4;
}

