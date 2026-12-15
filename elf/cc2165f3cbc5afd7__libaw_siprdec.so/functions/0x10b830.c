// 功能：功能未能确认。
// rea decompile_all
// name: copybits
// address: 0x10b830
// body: available
// range: 0x10b830-0x10b873 inclusive
// range: 0x10b878-0x10b8fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void copybits(long param_1,long param_2,uint param_3,uint param_4,int param_5)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  uVar4 = param_3 & 0xf;
  uVar5 = param_4 & 0xf;
  if (-1 < (int)-param_3) {
    uVar4 = -(-param_3 & 0xf);
  }
  if (-1 < (int)-param_4) {
    uVar5 = -(-param_4 & 0xf);
  }
  iVar6 = 0;
  puVar2 = (ushort *)(param_1 + (long)((int)param_3 >> 4) * 2);
  puVar3 = (ushort *)(param_2 + (long)((int)param_4 >> 4) * 2);
  if (0 < param_5) {
    do {
      while (uVar1 = (ushort)(1 << (ulong)(uVar4 & 0x1f)),
            ((int)(uint)*puVar3 >> (uVar5 & 0x1f) & 1U) != 0) {
        *puVar2 = uVar1 | *puVar2;
        if (uVar5 != 0xf) goto LAB_0010b898;
LAB_0010b8d8:
        puVar3 = puVar3 + 1;
        uVar5 = 0;
        if (uVar4 == 0xf) goto LAB_0010b8e8;
LAB_0010b8a0:
        iVar6 = iVar6 + 1;
        uVar4 = uVar4 + 1;
        if (param_5 == iVar6) {
          return;
        }
      }
      *puVar2 = *puVar2 & (uVar1 ^ 0xffff);
      if (uVar5 == 0xf) goto LAB_0010b8d8;
LAB_0010b898:
      uVar5 = uVar5 + 1;
      if (uVar4 != 0xf) goto LAB_0010b8a0;
LAB_0010b8e8:
      iVar6 = iVar6 + 1;
      puVar2 = puVar2 + 1;
      uVar4 = 0;
    } while (param_5 != iVar6);
  }
  return;
}

