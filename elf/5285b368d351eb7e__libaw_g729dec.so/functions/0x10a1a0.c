// 功能：更新 exc_err。
// rea decompile_all
// name: update_exc_err
// address: 0x10a1a0
// body: available
// range: 0x10a1a0-0x10a25b inclusive
// range: 0x10a260-0x10a2bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void update_exc_err(long param_1,short param_2,short param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  
  iVar7 = (int)param_2;
  if ((short)(param_3 + -0x28) < 0) {
    uVar8 = AudioG729L_add(0x4000,(((int)((*(uint *)(param_1 + 0x658) >> 1 & 0x7fff) * iVar7) >> 0xf
                                   ) + ((int)*(uint *)(param_1 + 0x658) >> 0x10) * iVar7) * 4);
    iVar9 = (int)uVar8;
    iVar10 = iVar9;
    if (iVar9 < 0) {
      iVar10 = -1;
    }
    iVar7 = AudioG729L_add(0x4000,(((int)(((uint)((uVar8 & 0xffffffff) >> 1) & 0x7fff) * iVar7) >>
                                   0xf) + iVar7 * (iVar9 >> 0x10)) * 4);
    if (iVar10 < iVar7) {
      iVar10 = iVar7;
    }
  }
  else {
    iVar10 = -1;
    iVar9 = (int)*(short *)(tab_zone + (long)(int)(short)(param_3 + -0x28) * 2);
    sVar5 = *(short *)(tab_zone + (long)(short)(param_3 + -1) * 2);
    if (*(short *)(tab_zone + (long)(int)(short)(param_3 + -0x28) * 2) <= sVar5) {
      do {
        uVar1 = *(uint *)(param_1 + (long)iVar9 * 4 + 0x658);
        iVar9 = (int)(short)((short)iVar9 + 1);
        iVar6 = AudioG729L_add(0x4000,(((int)((uVar1 >> 1 & 0x7fff) * iVar7) >> 0xf) +
                                      ((int)uVar1 >> 0x10) * iVar7) * 4);
        if (iVar10 < iVar6) {
          iVar10 = iVar6;
        }
      } while (iVar9 <= sVar5);
    }
  }
  uVar2 = *(undefined4 *)(param_1 + 0x658);
  uVar3 = *(undefined4 *)(param_1 + 0x65c);
  uVar4 = *(undefined4 *)(param_1 + 0x660);
  *(int *)(param_1 + 0x658) = iVar10;
  *(undefined4 *)(param_1 + 0x65c) = uVar2;
  *(undefined4 *)(param_1 + 0x660) = uVar3;
  *(undefined4 *)(param_1 + 0x664) = uVar4;
  return;
}

