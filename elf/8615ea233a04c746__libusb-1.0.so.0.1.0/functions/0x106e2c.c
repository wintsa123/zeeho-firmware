// 功能：功能未能确认；可见对 malloc、free 的调用。
// rea decompile_all
// name: libusb_get_config_descriptor
// address: 0x106e2c
// body: available
// range: 0x106e2c-0x106f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int libusb_get_config_descriptor(long param_1,byte param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  void *__ptr;
  undefined4 local_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [2];
  ushort local_26;
  
  local_3c = 0;
  FUN_0010480c(0,4,"libusb_get_config_descriptor","index %d",param_2);
  if (param_2 < *(byte *)(param_1 + 0x51)) {
    iVar1 = FUN_0010cebc(param_1,param_2,auStack_38,9,&local_3c);
    iVar2 = iVar1;
    if (-1 < iVar1) {
      if (iVar1 < 9) {
        iVar2 = -1;
        FUN_0010480c(*(undefined8 *)(param_1 + 0x38),1,"libusb_get_config_descriptor",
                     "short config descriptor read %d/%d",iVar1,9);
      }
      else {
        FUN_00106344(auStack_38,&DAT_0010faf0,auStack_28,local_3c);
        __ptr = malloc((ulong)local_26);
        if (__ptr == (void *)0x0) {
          iVar2 = -0xb;
        }
        else {
          iVar2 = FUN_0010cebc(param_1,param_2,__ptr,(ulong)local_26,&local_3c);
          if (-1 < iVar2) {
            iVar2 = FUN_001063f0(*(undefined8 *)(param_1 + 0x38),__ptr,iVar2,local_3c,param_3);
          }
          free(__ptr);
        }
      }
    }
  }
  else {
    iVar2 = -5;
  }
  return iVar2;
}

