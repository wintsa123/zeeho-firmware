// 功能：功能未能确认；检查条件 param_8 == 0。
// rea decompile_all
// name: FUN_0042081c
// address: 0x42081c
// body: available
// range: 0x42081c-0x420a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0042081c(long param_1,long param_2,undefined4 param_3,char *param_4,undefined2 param_5,
            void *param_6,undefined8 param_7,long param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  iVar1 = FUN_00424e84(*(undefined4 *)(param_1 + 0x41c),*(undefined8 *)(param_1 + 0x40));
  FUN_004161dc(2,
               "WPA: Send EAPOL-Key frame to %02x:%02x:%02x:%02x:%02x:%02x ver=%d mic_len=%d key_mgmt=0x%x"
               ,*param_4,param_4[1],param_4[2],param_4[3],param_4[4],param_4[5],param_3,iVar1,
               *(undefined4 *)(param_1 + 0x41c));
  pcVar4 = param_4;
  if ((((*param_4 == '\0' && param_4[1] == '\0') && (param_4[2] == '\0' && param_4[3] == '\0')) &&
       (param_4[4] == '\0' && param_4[5] == '\0')) &&
     (((*(char *)(param_1 + 0x3f8) == '\0' && *(char *)(param_1 + 0x3f9) == '\0') &&
      (*(char *)(param_1 + 0x3fa) == '\0' && *(char *)(param_1 + 0x3fb) == '\0')) &&
      (*(char *)(param_1 + 0x3fc) == '\0' && *(char *)(param_1 + 0x3fd) == '\0'))) {
    pcVar4 = (char *)(param_1 + 0x3f8);
    iVar2 = (*(code *)(*(undefined8 **)(param_1 + 0x370))[7])
                      (**(undefined8 **)(param_1 + 0x370),pcVar4);
    if (iVar2 < 0) {
      FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,
                   "WPA: Failed to read BSSID for EAPOL-Key destination address");
      pcVar4 = param_4;
    }
    else {
      FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,
                   "WPA: Use BSSID (%02x:%02x:%02x:%02x:%02x:%02x) as the destination for EAPOL-Key"
                   ,*(undefined1 *)(param_1 + 0x3f8),*(undefined1 *)(param_1 + 0x3f9),
                   *(undefined1 *)(param_1 + 0x3fa),*(undefined1 *)(param_1 + 0x3fb),
                   *(undefined1 *)(param_1 + 0x3fc),*(undefined1 *)(param_1 + 0x3fd));
    }
  }
  if (iVar1 != 0) {
    if (param_8 == 0) {
      if (param_2 != 0) {
LAB_00420974:
        FUN_004162d4(2,"WPA: KCK",param_2,*(undefined8 *)(param_2 + 0xe0));
      }
      FUN_004162a8(2,"WPA: Derived Key MIC",param_8,iVar1);
      FUN_004162a8(1,"WPA: TX EAPOL-Key",param_6,param_7);
      uVar3 = (*(code *)(*(undefined8 **)(param_1 + 0x370))[8])
                        (**(undefined8 **)(param_1 + 0x370),pcVar4,param_5,param_6,param_7);
      FUN_0045a100(*(undefined8 *)(param_1 + 800));
      goto LAB_004209e8;
    }
    if ((param_2 != 0) && (*(long *)(param_2 + 0xe0) != 0)) {
      iVar2 = FUN_00424f64(param_2,*(long *)(param_2 + 0xe0),*(undefined4 *)(param_1 + 0x41c),
                           param_3,param_6,param_7,param_8);
      if (iVar2 == 0) goto LAB_00420974;
      FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),5,
                   "WPA: Failed to generate EAPOL-Key version %d key_mgmt 0x%x MIC",param_3,
                   *(undefined4 *)(param_1 + 0x41c));
    }
  }
  uVar3 = 0xffffffff;
LAB_004209e8:
  free(param_6);
  return uVar3;
}

