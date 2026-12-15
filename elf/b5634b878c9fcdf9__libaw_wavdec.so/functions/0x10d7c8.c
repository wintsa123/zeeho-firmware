// 功能：功能未能确认；可见对 pcmIsValidFormat、gsm610IsValidFormat 的调用。
// rea decompile_all
// name: acmdFormatSuggest
// address: 0x10d7c8
// body: available
// range: 0x10d7c8-0x10d92b inclusive
// range: 0x10d930-0x10d953 inclusive
// range: 0x10d958-0x10d963 inclusive
// range: 0x10d968-0x10d973 inclusive
// range: 0x10d978-0x10d98f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint acmdFormatSuggest(undefined8 param_1,long *param_2)

{
  short *psVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_2 + 2);
  if ((uVar4 & 0xf00000) != 0) {
    return 1;
  }
  psVar1 = (short *)*param_2;
  psVar2 = (short *)param_2[1];
  if (*psVar1 == 1) {
    iVar3 = pcmIsValidFormat(psVar1);
    if (iVar3 == 0) {
      return 1;
    }
    if ((uVar4 >> 0x10 & 1) == 0) {
      *psVar2 = 0x31;
    }
    else if (*psVar2 != 0x31) {
      return 1;
    }
    if ((uVar4 >> 0x11 & 1) == 0) {
      psVar2[1] = psVar1[1];
    }
    else if (psVar1[1] != psVar2[1]) {
      return 1;
    }
    if ((uVar4 >> 0x12 & 1) == 0) {
      *(undefined4 *)(psVar2 + 2) = *(undefined4 *)(psVar1 + 2);
    }
    else if (*(int *)(psVar1 + 2) != *(int *)(psVar2 + 2)) {
      return 1;
    }
    if ((uVar4 >> 0x13 & 1) == 0) {
      psVar2[7] = 0;
    }
    else if (psVar2[7] != 0) {
      return 1;
    }
    psVar2[6] = 0x41;
    psVar2[8] = 2;
    psVar2[9] = 0x140;
    *(uint *)(psVar2 + 4) = (uint)(*(int *)(psVar2 + 2) * 0x41) / 0x140;
    return uVar4 & 0xf00000;
  }
  if (*psVar1 != 0x31) {
    return 1;
  }
  iVar3 = gsm610IsValidFormat(psVar1);
  if (iVar3 == 0) {
    return 1;
  }
  if ((uVar4 >> 0x10 & 1) == 0) {
    *psVar2 = 1;
  }
  else if (*psVar2 != 1) {
    return 1;
  }
  if ((uVar4 >> 0x11 & 1) == 0) {
    psVar2[1] = psVar1[1];
  }
  else if (psVar1[1] != psVar2[1]) {
    return 1;
  }
  if ((uVar4 >> 0x12 & 1) == 0) {
    *(undefined4 *)(psVar2 + 2) = *(undefined4 *)(psVar1 + 2);
  }
  else if (*(int *)(psVar1 + 2) != *(int *)(psVar2 + 2)) {
    return 1;
  }
  if ((uVar4 >> 0x13 & 1) == 0) {
    uVar4 = 2;
    psVar2[7] = 0x10;
  }
  else {
    uVar4 = (uint)((ushort)psVar2[7] >> 3);
    if ((psVar2[7] - 8U & 0xfff7) != 0) {
      return 1;
    }
  }
  uVar4 = uVar4 << (ulong)((ushort)psVar2[1] >> 1 & 0x1f);
  psVar2[6] = (short)uVar4;
  *(uint *)(psVar2 + 4) = *(int *)(psVar2 + 2) * (uVar4 & 0xffff);
  return 1;
}

