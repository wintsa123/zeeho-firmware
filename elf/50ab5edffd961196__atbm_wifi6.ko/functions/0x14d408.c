// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: atbm_build_wsm_hdr
// address: 0x14d408
// body: available
// range: 0x14d408-0x14d523 inclusive
// range: 0x14d528-0x14d53f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_build_wsm_hdr(long *param_1)

{
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  short sVar4;
  short *psVar5;
  long lVar6;
  uint uVar7;
  short sVar8;
  
  _mcount();
  psVar5 = (short *)param_1[5];
  bVar1 = (*(uint *)(param_1[2] + 0x28) >> 0xd & 1) == 0;
  if (bVar1) {
    sVar8 = 0;
  }
  else {
    sVar8 = 2;
  }
  sVar4 = (short)param_1[7] + 0x38;
  psVar5[0xf] = 4;
  psVar5[0xe] = sVar4;
  uVar3 = (*(uint *)(*param_1 + 8) & 7) << 9;
  *(uint *)(psVar5 + 8) = uVar3;
  if (param_1[9] == 0) {
    uVar7 = uVar3;
  }
  else {
    *(uint *)(psVar5 + 8) = uVar3 | 0x800001;
    uVar7 = uVar3 | 0x800001;
    if (*(int *)param_1[9] == 0xfac06) {
      uVar7 = uVar3 | 0xa00001;
    }
  }
  psVar5[1] = -0x1a97;
  *(uint *)(psVar5 + 8) = uVar7 | 0x28000;
  lVar6 = param_1[7];
  *psVar5 = sVar4;
  uVar2 = psVar5[2] | (short)lVar6 - sVar8 & 0x3fffU;
  psVar5[2] = uVar2;
  if (!bVar1) {
    psVar5[2] = uVar2 | 0x8000;
    *(byte *)((long)psVar5 + 0x2b) = *(byte *)((long)psVar5 + 0x2b) | 0x80;
  }
  *(char *)((long)psVar5 + 0x29) =
       (&DAT_002aafe0)[(int)(uint)*(byte *)(param_1[2] + 0x84)] | *(char *)(param_1[3] + 1) << 2;
  *(undefined4 *)(psVar5 + 0x10) = *(undefined4 *)((long)param_1 + 0x34);
  param_1[7] = param_1[7] + 0x38;
  return;
}

