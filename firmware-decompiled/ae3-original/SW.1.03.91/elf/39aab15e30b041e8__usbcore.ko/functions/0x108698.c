// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: usb_alloc_streams
// address: 0x108698
// body: available
// range: 0x108698-0x108723 inclusive
// range: 0x108728-0x108793 inclusive
// range: 0x108798-0x1087cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
usb_alloc_streams(long param_1,long *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  code *pcVar6;
  
  _mcount();
  lVar5 = *(long *)(param_1 + 0x30);
  lVar2 = *(long *)(lVar5 + -0x58);
  pcVar6 = *(code **)(*(long *)(lVar2 + 0x108) + 0xe0);
  if (((pcVar6 != (code *)0x0) && (*(long *)(*(long *)(lVar2 + 0x108) + 0xe8) != 0)) &&
     (4 < *(uint *)(lVar5 + -0x7c))) {
    if (*(uint *)(lVar5 + -0x80) < 7) {
      return 0xffffffed;
    }
    if (param_3 == 0) {
      uVar3 = (*pcVar6)(lVar2,lVar5 + -0x98,param_2,0,param_4,param_5);
      return uVar3;
    }
    if ((*(byte *)(*param_2 + 3) & 3) == 2) {
      iVar4 = 0;
      iVar1 = *(int *)(*param_2 + 0x48);
      while (iVar1 == 0) {
        iVar4 = iVar4 + 1;
        if (iVar4 == param_3) {
          uVar3 = (*pcVar6)(lVar2,lVar5 + -0x98,param_2,param_3,param_4,param_5);
          iVar4 = 0;
          if ((int)uVar3 < 0) {
            return uVar3;
          }
          do {
            lVar2 = (long)iVar4;
            iVar4 = iVar4 + 1;
            *(int *)(param_2[lVar2] + 0x48) = (int)uVar3;
          } while (iVar4 != param_3);
          return uVar3;
        }
        if ((*(byte *)(param_2[iVar4] + 3) & 3) != 2) {
          return 0xffffffea;
        }
        iVar1 = *(int *)(param_2[iVar4] + 0x48);
      }
    }
  }
  return 0xffffffea;
}

