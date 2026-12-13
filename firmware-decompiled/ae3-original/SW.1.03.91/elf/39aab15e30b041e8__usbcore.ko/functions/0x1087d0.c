// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: usb_free_streams
// address: 0x1087d0
// body: available
// range: 0x1087d0-0x1088c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 usb_free_streams(long param_1,long *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  
  _mcount();
  lVar3 = *(long *)(param_1 + 0x30);
  if (4 < *(uint *)(lVar3 + -0x7c)) {
    if (param_3 == 0) {
      uVar2 = (**(code **)(*(long *)(*(long *)(lVar3 + -0x58) + 0x108) + 0xe8))
                        (*(long *)(lVar3 + -0x58),lVar3 + -0x98,param_2,0,param_4);
      return uVar2;
    }
    if ((*param_2 != 0) && (*(int *)(*param_2 + 0x48) != 0)) {
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 1;
        if (iVar1 == param_3) {
          uVar2 = (**(code **)(*(long *)(*(long *)(lVar3 + -0x58) + 0x108) + 0xe8))
                            (*(long *)(lVar3 + -0x58),lVar3 + -0x98,param_2,param_3,param_4);
          iVar1 = 0;
          if ((int)uVar2 < 0) {
            return uVar2;
          }
          do {
            lVar3 = (long)iVar1;
            iVar1 = iVar1 + 1;
            *(undefined4 *)(param_2[lVar3] + 0x48) = 0;
          } while (iVar1 != param_3);
          return uVar2;
        }
      } while ((param_2[iVar1] != 0) && (*(int *)(param_2[iVar1] + 0x48) != 0));
    }
  }
  return 0xffffffea;
}

