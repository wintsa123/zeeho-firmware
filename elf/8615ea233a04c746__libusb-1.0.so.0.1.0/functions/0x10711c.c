// 功能：功能未能确认；可见对 malloc 的调用。
// rea decompile_all
// name: libusb_get_ss_endpoint_companion_descriptor
// address: 0x10711c
// body: available
// range: 0x10711c-0x107213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
libusb_get_ss_endpoint_companion_descriptor(undefined8 param_1,long param_2,undefined8 *param_3)

{
  void *pvVar1;
  int iVar2;
  int extraout_w9;
  char *pcVar3;
  char *extraout_x10;
  undefined8 extraout_x11;
  byte *pbVar4;
  byte *extraout_x12;
  long lVar5;
  byte local_8;
  char local_7;
  
  pcVar3 = "bb";
  pbVar4 = &local_8;
  iVar2 = *(int *)(param_2 + 0x18);
  lVar5 = *(long *)(param_2 + 0x10);
  *param_3 = 0;
  while( true ) {
    if (iVar2 < 2) {
      return 0xfffffffb;
    }
    FUN_00106344(lVar5,pcVar3,pbVar4,0);
    if ((local_8 < 2) || (extraout_w9 < (int)(uint)local_8)) break;
    if (local_7 == '0') {
      if (5 < local_8) {
        pvVar1 = malloc(6);
        *param_3 = pvVar1;
        if (pvVar1 == (void *)0x0) {
          return 0xfffffff5;
        }
        FUN_00106344(lVar5,&DAT_0010faee,pvVar1,0);
        return 0;
      }
      pcVar3 = "invalid ss-ep-comp-desc length %d";
      goto LAB_00107180;
    }
    lVar5 = lVar5 + (ulong)local_8;
    iVar2 = extraout_w9 - (uint)local_8;
    pcVar3 = extraout_x10;
    pbVar4 = extraout_x12;
  }
  pcVar3 = "invalid descriptor length %d";
LAB_00107180:
  FUN_0010480c(extraout_x11,1,"libusb_get_ss_endpoint_companion_descriptor",pcVar3);
  return 0xffffffff;
}

