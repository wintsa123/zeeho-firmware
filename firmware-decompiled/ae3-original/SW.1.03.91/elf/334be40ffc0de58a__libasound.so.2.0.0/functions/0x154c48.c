// 功能：功能未能确认；检查 param_1[2] 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: snd1_interval_mul
// address: 0x154c48
// body: available
// range: 0x154c48-0x154d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void snd1_interval_mul(uint *param_1,uint *param_2,int *param_3)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  
  if ((((byte)param_1[2] >> 3 & 1) == 0) && (((byte)param_2[2] >> 3 & 1) == 0)) {
    *(byte *)(param_3 + 2) = *(byte *)(param_3 + 2) & 0xf7;
    uVar1 = *param_1;
    iVar3 = 0;
    if ((uVar1 != 0) && (iVar3 = uVar1 * *param_2, (ulong)*param_2 * (ulong)uVar1 >> 0x20 != 0)) {
      iVar3 = -1;
    }
    *param_3 = iVar3;
    if ((param_1[2] & 1) == 0) {
      bVar2 = (byte)param_2[2] & 1;
    }
    else {
      bVar2 = 1;
    }
    *(byte *)(param_3 + 2) = *(byte *)(param_3 + 2) & 0xfe | bVar2;
    uVar1 = param_1[1];
    iVar3 = 0;
    if ((uVar1 != 0) && (iVar3 = uVar1 * param_2[1], (ulong)param_2[1] * (ulong)uVar1 >> 0x20 != 0))
    {
      iVar3 = -1;
    }
    param_3[1] = iVar3;
    if (((byte)param_1[2] >> 1 & 1) == 0) {
      bVar2 = (byte)param_2[2] >> 1 & 1;
    }
    else {
      bVar2 = 1;
    }
    *(byte *)(param_3 + 2) = *(byte *)(param_3 + 2) & 0xfc | *(byte *)(param_3 + 2) & 1 | bVar2 << 1
    ;
    if (((byte)param_1[2] >> 2 & 1) == 0) {
      bVar2 = 0;
    }
    else {
      bVar2 = (byte)param_2[2] >> 2 & 1;
    }
    *(byte *)(param_3 + 2) = *(byte *)(param_3 + 2) & 0xf8 | *(byte *)(param_3 + 2) & 3 | bVar2 << 2
    ;
  }
  else {
    *(byte *)(param_3 + 2) = *(byte *)(param_3 + 2) | 8;
  }
  return;
}

