// 功能：功能未能确认；可见对 AudioOGGpack_look、AudioOGGpack_adv 的调用。
// rea decompile_all
// name: AudioOGGaw_v_book_decode
// address: 0x10dec0
// body: available
// range: 0x10dec0-0x10dffb inclusive
// range: 0x10e000-0x10e03b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 AudioOGGaw_v_book_decode(long param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  if (*(int *)(param_1 + 8) < 1) {
    return 0xffffffff;
  }
  iVar8 = *(int *)(param_1 + 0x3c);
  iVar4 = AudioOGGpack_look(param_2,*(undefined4 *)(param_1 + 0x38));
  if (iVar4 < 0) {
    uVar7 = 0;
    iVar4 = *(int *)(param_1 + 8);
  }
  else {
    uVar6 = *(uint *)(*(long *)(param_1 + 0x30) + (long)iVar4 * 4);
    if (-1 < (int)uVar6) {
      uVar7 = uVar6 - 1;
      AudioOGGpack_adv(param_2,*(undefined1 *)(*(long *)(param_1 + 0x28) + (long)(int)uVar6 + -1));
      if (uVar7 == 0xffffffff) {
        return 0xffffffff;
      }
      goto LAB_0010dfb4;
    }
    uVar7 = uVar6 >> 0xf & 0x7fff;
    iVar4 = *(int *)(param_1 + 8) - (uVar6 & 0x7fff);
  }
  iVar5 = AudioOGGpack_look(param_2,iVar8);
  if (1 < iVar8 && iVar5 < 0) {
    do {
      iVar8 = iVar8 + -1;
      iVar5 = AudioOGGpack_look(param_2,iVar8);
    } while ((-1 >= iVar5 && iVar8 != 1) && (-1 < iVar5 || 0 < iVar8));
  }
  if (iVar5 < 0) {
    AudioOGGpack_adv(param_2,1);
    return 0xffffffff;
  }
  uVar6 = FUN_0010db20();
  iVar5 = iVar4 - uVar7;
  if (1 < iVar5) {
    do {
      uVar1 = iVar5 >> 1;
      bVar3 = uVar6 < *(uint *)(*(long *)(param_1 + 0x18) + (long)(int)(uVar1 + uVar7) * 4);
      uVar2 = uVar1;
      if (bVar3) {
        uVar2 = 0;
      }
      uVar7 = uVar7 + uVar2;
      iVar4 = iVar4 - (-(uint)bVar3 & uVar1);
      iVar5 = iVar4 - uVar7;
    } while (1 < iVar5);
  }
  if (iVar8 < *(char *)(*(long *)(param_1 + 0x28) + (long)(int)uVar7)) {
    AudioOGGpack_adv(param_2,iVar8 + 1);
    return 0xffffffff;
  }
  AudioOGGpack_adv(param_2);
LAB_0010dfb4:
  return *(undefined4 *)(*(long *)(param_1 + 0x20) + (long)(int)uVar7 * 4);
}

