// 功能：功能未能确认；可见对 pthread_getspecific、libusb_alloc_transfer 的调用。
// rea decompile_all
// name: FUN_00109fd0
// address: 0x109fd0
// body: available
// range: 0x109fd0-0x10a123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00109fd0(long param_1,undefined1 param_2,long param_3,undefined4 param_4,undefined4 *param_5
                ,undefined4 param_6,undefined1 param_7)

{
  int iVar1;
  void *pvVar2;
  long *plVar3;
  undefined4 local_4;
  
  local_4 = 0;
  pvVar2 = pthread_getspecific(*(pthread_key_t *)
                                (*(long *)(*(long *)(param_1 + 0x48) + 0x38) + 0x164));
  if (pvVar2 == (void *)0x0) {
    plVar3 = (long *)libusb_alloc_transfer();
    if (plVar3 == (long *)0x0) {
      iVar1 = -0xb;
    }
    else {
      plVar3[5] = (long)&local_4;
      plVar3[6] = param_3;
      *plVar3 = param_1;
      *(undefined1 *)((long)plVar3 + 9) = param_2;
      *(undefined1 *)((long)plVar3 + 10) = param_7;
      *(undefined4 *)((long)plVar3 + 0xc) = param_6;
      *(undefined4 *)((long)plVar3 + 0x14) = param_4;
      plVar3[4] = (long)&LAB_00109f0c;
      iVar1 = libusb_submit_transfer();
      if (-1 < iVar1) {
        FUN_00109f38(plVar3);
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = (int)plVar3[3];
        }
        switch((int)plVar3[2]) {
        case 0:
          iVar1 = 0;
          break;
        case 1:
        case 3:
          iVar1 = -1;
          break;
        case 2:
          iVar1 = -7;
          break;
        case 4:
          iVar1 = -9;
          break;
        case 5:
          iVar1 = -4;
          break;
        case 6:
          iVar1 = -8;
          break;
        default:
          iVar1 = -99;
          FUN_0010480c(*(undefined8 *)(*(long *)(param_1 + 0x48) + 0x38),2,"do_sync_bulk_transfer",
                       "unrecognised status code %d");
        }
      }
      libusb_free_transfer(plVar3);
    }
  }
  else {
    iVar1 = -6;
  }
  return iVar1;
}

