// 功能：功能未能确认；可见对 _mcount、usb_find_alt_setting 的调用。
// rea decompile_all
// name: FUN_00118b10
// address: 0x118b10
// body: available
// range: 0x118b10-0x118ba3 inclusive
// range: 0x118ba8-0x118beb inclusive
// range: 0x118bf0-0x118c1b inclusive
// range: 0x118c20-0x118c67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00118b10(long param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  _mcount();
  iVar2 = *(int *)(*(long *)(param_1 + 0x10) + 0x18);
  if (iVar2 - 6U < 2 || iVar2 == 4) {
    if (((param_2 & 0x60) != 0x40) &&
       (((uVar1 = param_4 & 0xff, param_2 != 0xa1 || param_3 != 0 ||
         (lVar4 = usb_find_alt_setting
                            (*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x370),param_4 >> 8,uVar1),
         lVar4 == 0)) || (*(char *)(lVar4 + 5) != '\a')))) {
      if ((param_2 & 0x1f) == 1) {
        uVar3 = FUN_001183a8(param_1,uVar1);
        return uVar3;
      }
      if (((param_2 & 0x1f) == 2) && ((param_4 & 0x7f) != 0)) {
        lVar5 = *(long *)(param_1 + 0x10);
        lVar4 = lVar5 + 0x370;
        uVar3 = FUN_00118a18(lVar4,uVar1);
        if ((int)uVar3 < 0) {
          uVar3 = FUN_00118a18(lVar4,uVar1 ^ 0x80);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
          lVar4 = sp_el0;
          _dev_info(lVar5 + 0x98,"%s: process %i (%s) requesting ep %02x but needs %02x\n",
                    "check_ctrlrecip",*(undefined4 *)(lVar4 + 0x408),lVar4 + 0x5c8,uVar1,
                    uVar1 ^ 0x80);
        }
        uVar3 = FUN_001183a8(param_1,uVar3 & 0xffffffff);
        return uVar3;
      }
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffff8f;
  }
  return uVar3;
}

