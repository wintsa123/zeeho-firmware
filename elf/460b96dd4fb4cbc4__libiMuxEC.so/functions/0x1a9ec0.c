// 功能：功能未能确认；可见对 socket_connect_unix_abstract、fflush 的调用。
// rea decompile_all
// name: usbmuxd_read_pair_record
// address: 0x1a9ec0
// body: available
// range: 0x1a9ec0-0x1aa0cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong usbmuxd_read_pair_record(long param_1,long *param_2,undefined4 *param_3)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  ulong uVar3;
  int *piVar4;
  char *param3;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  int local_14;
  undefined8 local_10;
  long local_8;
  
  if ((param_2 == (long *)0x0 || param_3 == (undefined4 *)0x0) || param_1 == 0) {
    uVar7 = 0xffffffea;
  }
  else {
    *param_2 = 0;
    *param_3 = 0;
    uVar3 = socket_connect_unix_abstract("com.carbit.usbmuxd");
    param0 = _stderr;
    uVar7 = uVar3 & 0xffffffff;
    if (-1 < (int)uVar3) {
      DAT_00355b34 = 1;
      iVar2 = DAT_0035d508 + 1;
      DAT_0035d508 = iVar2;
      iVar1 = FUN_001a8878(uVar3,iVar2,"ReadPairRecord",param_1,0);
      if (iVar1 < 1) {
        if (0 < DAT_0035d4f8) {
          fprintf(_stderr,"%s: Error sending ReadPairRecord message!\n","usbmuxd_read_pair_record");
        }
        uVar7 = 0xffffffff;
        fflush(_stderr);
      }
      else {
        local_14 = 0;
        local_10 = 0;
        uVar5 = FUN_001a8628(uVar7,iVar2,&local_14);
        uVar7 = uVar5 & 0xffffffff;
        if ((int)uVar5 == 1) {
          if (local_14 != 0) {
            uVar7 = (ulong)(uint)-local_14;
            plist_free();
            goto LAB_001a9fe0;
          }
          lVar6 = plist_dict_get_item(local_10,"PairRecordData");
          if ((lVar6 != 0) && (iVar2 = plist_get_node_type(), iVar2 == 7)) {
            local_8 = 0;
            plist_get_data_val(lVar6,param_2);
            if ((*param_2 != 0) && (local_8 != 0)) {
              *param_3 = (int)local_8;
              uVar7 = 0;
            }
          }
        }
        plist_free(local_10);
      }
LAB_001a9fe0:
      socket_close((int)uVar3);
      return uVar7;
    }
    if (0 < DAT_0035d4f8) {
      piVar4 = __errno_location();
      param3 = strerror(*piVar4);
      fprintf(param0,"%s: Error: Connection to usbmuxd failed: %s\n","usbmuxd_read_pair_record",
              param3);
    }
    fflush(_stderr);
  }
  return uVar7;
}

