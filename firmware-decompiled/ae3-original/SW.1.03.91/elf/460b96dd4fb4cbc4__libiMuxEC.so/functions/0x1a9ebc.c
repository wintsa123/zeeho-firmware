// 功能：功能未能确认；可见对 socket_connect_unix_abstract、fflush 的调用。
// rea decompile_all
// name: FUN_001a9ebc
// address: 0x1a9ebc
// body: available
// range: 0x1a9ebc-0x1a9ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_001a9ebc(long param_1,long *param_2,undefined4 *param_3)

{
  FILE *__stream;
  int iVar1;
  int iVar2;
  ulong uVar3;
  int *piVar4;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  int iStack_14;
  undefined8 uStack_10;
  long lStack_8;
  
  if ((param_2 == (long *)0x0 || param_3 == (undefined4 *)0x0) || param_1 == 0) {
    uVar8 = 0xffffffea;
  }
  else {
    *param_2 = 0;
    *param_3 = 0;
    uVar3 = socket_connect_unix_abstract("com.carbit.usbmuxd");
    __stream = _stderr;
    uVar8 = uVar3 & 0xffffffff;
    if (-1 < (int)uVar3) {
      DAT_00355b34 = 1;
      iVar2 = DAT_0035d508 + 1;
      DAT_0035d508 = iVar2;
      iVar1 = FUN_001a8878(uVar3,iVar2,"ReadPairRecord",param_1,0);
      if (iVar1 < 1) {
        if (0 < DAT_0035d4f8) {
          fprintf(_stderr,"%s: Error sending ReadPairRecord message!\n","usbmuxd_read_pair_record");
        }
        uVar8 = 0xffffffff;
        fflush(_stderr);
      }
      else {
        iStack_14 = 0;
        uStack_10 = 0;
        uVar6 = FUN_001a8628(uVar8,iVar2,&iStack_14);
        uVar8 = uVar6 & 0xffffffff;
        if ((int)uVar6 == 1) {
          if (iStack_14 != 0) {
            uVar8 = (ulong)(uint)-iStack_14;
            plist_free();
            goto LAB_001a9fe0;
          }
          lVar7 = plist_dict_get_item(uStack_10,"PairRecordData");
          if ((lVar7 != 0) && (iVar2 = plist_get_node_type(), iVar2 == 7)) {
            lStack_8 = 0;
            plist_get_data_val(lVar7,param_2);
            if ((*param_2 != 0) && (lStack_8 != 0)) {
              *param_3 = (int)lStack_8;
              uVar8 = 0;
            }
          }
        }
        plist_free(uStack_10);
      }
LAB_001a9fe0:
      socket_close((int)uVar3);
      return uVar8;
    }
    if (0 < DAT_0035d4f8) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      fprintf(__stream,"%s: Error: Connection to usbmuxd failed: %s\n","usbmuxd_read_pair_record",
              pcVar5);
    }
    fflush(_stderr);
  }
  return uVar8;
}

