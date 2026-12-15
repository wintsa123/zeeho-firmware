// 功能：读取 audio。
// rea decompile_all
// name: get_audio
// address: 0x1122d0
// body: available
// range: 0x1122d0-0x11236b inclusive
// range: 0x112370-0x11240f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint get_audio(long param_1)

{
  short *psVar1;
  short *psVar2;
  undefined4 uVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  short *psVar10;
  
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x440c) == 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  iVar8 = FREADPCM(*(undefined8 *)(param_1 + 0xa158),param_1 + 0x4410,2,
                   *(int *)(param_1 + 0x5610) * *(int *)(param_1 + 0xa0));
  psVar10 = (short *)(param_1 + 0x4410 + (long)iVar8 * 2);
  iVar4 = *(int *)(param_1 + 0xa0);
  uVar6 = 0;
  if (iVar4 != 0) {
    uVar6 = iVar8 / iVar4;
  }
  if (iVar4 == 2) {
    uVar7 = uVar6 - 1;
    if (-1 < (int)uVar7) {
      psVar2 = psVar10 + (ulong)uVar7 * -2 + -2;
      piVar9 = (int *)(param_1 + (long)(int)(uVar7 + *(int *)(param_1 + 0x18)) * 4 + 0xc0);
      do {
        psVar1 = psVar10 + -1;
        psVar10 = psVar10 + -2;
        sVar5 = *psVar10;
        piVar9[0x65f] = (int)*psVar1 << 10;
        *piVar9 = (int)sVar5 << 10;
        piVar9 = piVar9 + -1;
      } while (psVar2 != psVar10);
    }
  }
  else if (iVar4 == 1) {
    memset((void *)(param_1 + 0x1a3c + (long)*(int *)(param_1 + 0x18) * 4),0,
           -(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar6 << 2);
    uVar7 = uVar6 - 1;
    if (-1 < (int)uVar7) {
      psVar2 = psVar10 + (-1 - (ulong)uVar7);
      piVar9 = (int *)(param_1 + (long)(int)(uVar7 + *(int *)(param_1 + 0x18)) * 4 + 0xc0);
      do {
        psVar10 = psVar10 + -1;
        *piVar9 = (int)*psVar10 << 10;
        piVar9 = piVar9 + -1;
      } while (psVar10 != psVar2);
    }
  }
  *(uint *)(param_1 + 0x4408) = *(int *)(param_1 + 0x4408) + uVar6;
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  return uVar6;
}

