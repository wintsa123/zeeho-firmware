// 功能：功能未能确认；可见对 calc_sbc_frame_len 的调用。
// rea decompile_all
// name: CsrSbcConfig
// address: 0x59ea38
// body: available
// range: 0x59ea38-0x59eba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2
CsrSbcConfig(long param_1,byte param_2,undefined1 param_3,ushort param_4,byte param_5,byte param_6,
            byte param_7)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined8 *puVar5;
  
  if (((((param_6 - 4 & 0xfb) == 0) && (param_5 < 0x11)) && ((param_5 & 3) == 0)) && (1 < param_7))
  {
    if (param_4 == 32000) {
      *(undefined1 *)(*(long *)(param_1 + 0x20) + 4) = 1;
    }
    else if (param_4 < 0x7d01) {
      if (param_4 != 16000) goto LAB_0059eac8;
      *(undefined1 *)(*(long *)(param_1 + 0x20) + 4) = 0;
    }
    else if (param_4 == 0xac44) {
      *(undefined1 *)(*(long *)(param_1 + 0x20) + 4) = 2;
    }
    else {
      if (param_4 != 48000) goto LAB_0059eac8;
      *(undefined1 *)(*(long *)(param_1 + 0x20) + 4) = 3;
    }
    if (param_2 < 2) {
      if ((uint)param_6 * 0x10 < (uint)param_7) goto LAB_0059eac8;
      *(byte *)(*(long *)(param_1 + 0x20) + 6) = param_2;
      if (param_2 != 0) goto LAB_0059eaf8;
      **(undefined1 **)(param_1 + 0x20) = 1;
    }
    else {
      if ((uint)param_6 * 0x20 < (uint)param_7) goto LAB_0059eac8;
      *(byte *)(*(long *)(param_1 + 0x20) + 6) = param_2;
LAB_0059eaf8:
      **(undefined1 **)(param_1 + 0x20) = 2;
    }
    *(byte *)(*(long *)(param_1 + 0x20) + 1) = param_5;
    *(byte *)(*(long *)(param_1 + 0x20) + 2) = param_6;
    *(undefined1 *)(*(long *)(param_1 + 0x20) + 7) = param_3;
    *(byte *)(*(long *)(param_1 + 0x20) + 3) = param_7;
    puVar5 = *(undefined8 **)(param_1 + 0x28);
    puVar2 = (undefined2 *)*puVar5;
    puVar4 = puVar2;
    do {
      puVar3 = puVar4 + 1;
      *puVar4 = 0;
      puVar4 = puVar3;
    } while (puVar3 != puVar2 + 0x50);
    puVar2 = (undefined2 *)puVar5[1];
    puVar4 = puVar2;
    do {
      puVar3 = puVar4 + 1;
      *puVar4 = 0;
      puVar4 = puVar3;
    } while (puVar3 != puVar2 + 0x50);
    calc_sbc_frame_len();
    uVar1 = *(undefined2 *)(*(long *)(param_1 + 0x20) + 8);
  }
  else {
LAB_0059eac8:
    uVar1 = 0;
  }
  return uVar1;
}

