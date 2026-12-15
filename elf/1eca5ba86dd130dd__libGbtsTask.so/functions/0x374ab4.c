// 功能：功能未能确认；可见对 CsrBtObexHeaderIndex、CsrBtPbReverseCopy 的调用。
// rea decompile_all
// name: FUN_00374ab4
// address: 0x374ab4
// body: available
// range: 0x374ab4-0x374be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00374ab4(long param_1,long param_2)

{
  ushort uVar1;
  short sVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ushort local_2;
  
  if (((param_2 != 0) &&
      ((((*(short *)(param_1 + 0x1a) - 7U & 0xfffd) == 0 || (*(short *)(param_1 + 0x1a) == 2)) &&
       (sVar2 = CsrBtObexHeaderIndex(0,param_2,0x4c,&local_2), sVar2 != 0)))) && (3 < local_2)) {
    uVar1 = sVar2 + 3;
    local_2 = sVar2 + (local_2 - 1);
    if (uVar1 < local_2) {
      do {
        uVar5 = (ulong)uVar1;
        switch(*(undefined1 *)(param_2 + uVar5)) {
        case 8:
          lVar3 = param_1 + 0x22;
          uVar4 = 2;
          break;
        case 9:
          lVar3 = param_1 + 0x24;
          uVar4 = 1;
          break;
        case 10:
          lVar3 = param_1 + 0x25;
          uVar4 = 0x10;
          break;
        case 0xb:
          lVar3 = param_1 + 0x35;
          uVar4 = 0x10;
          break;
        default:
          lVar3 = 0;
          uVar4 = 0;
          break;
        case 0xd:
          lVar3 = param_1 + 0x45;
          uVar4 = 0x10;
        }
        CsrBtPbReverseCopy(lVar3,param_2 + uVar5 + 2,uVar4);
        uVar1 = uVar1 + *(byte *)(param_2 + uVar5 + 1) + 2;
      } while (uVar1 < local_2);
    }
  }
  return;
}

