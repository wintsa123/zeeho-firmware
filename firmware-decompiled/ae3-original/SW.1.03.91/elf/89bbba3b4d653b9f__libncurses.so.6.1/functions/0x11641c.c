// 功能：功能未能确认。
// rea decompile_all
// name: color_content_sp
// address: 0x11641c
// body: available
// range: 0x11641c-0x11655b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
color_content_sp(long param_1,short param_2,undefined2 *param_3,undefined2 *param_4,
                undefined2 *param_5)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  
  uVar6 = (uint)param_2;
  if ((((param_1 == 0) || ((int)uVar6 < 0)) || (COLORS <= (int)uVar6)) ||
     (((int)*(short *)(*(long *)(cur_term + 0x18) + 0x1a) <= (int)uVar6 ||
      (*(int *)(param_1 + 0x2e8) == 0)))) {
    uVar9 = 0xffffffff;
  }
  else {
    if (*(int *)(param_1 + 0x3b4) == 0) {
      lVar1 = *(long *)(param_1 + 0x3b8) + (long)(int)uVar6 * 0x1c;
      iVar8 = *(int *)(*(long *)(param_1 + 0x3b8) + (long)(int)uVar6 * 0x1c);
      iVar10 = *(int *)(lVar1 + 4);
      iVar11 = *(int *)(lVar1 + 8);
    }
    else {
      uVar3 = (1 << (ulong)(*(byte *)(param_1 + 0x3b4) & 0x1f)) - 1;
      bVar2 = *(byte *)(param_1 + 0x3b6);
      uVar4 = (1 << (ulong)(*(byte *)(param_1 + 0x3b5) & 0x1f)) - 1;
      uVar5 = (1 << (ulong)(bVar2 & 0x1f)) - 1;
      iVar11 = 0;
      if (uVar5 != 0) {
        iVar11 = (int)((uVar6 & uVar5) * 1000) / (int)uVar5;
      }
      iVar10 = 0;
      if (uVar4 != 0) {
        iVar10 = (int)(((int)uVar6 >> (bVar2 & 0x1f) & uVar4) * 1000) / (int)uVar4;
      }
      iVar8 = 0;
      if (uVar3 != 0) {
        iVar8 = (int)(((int)uVar6 >> ((uint)*(byte *)(param_1 + 0x3b5) + (uint)bVar2 & 0x1f) & uVar3
                      ) * 1000) / (int)uVar3;
      }
    }
    if (iVar8 < 0x8000) {
      uVar7 = (undefined2)iVar8;
      if (iVar8 < -0x7fff) {
        uVar7 = 0x8001;
      }
    }
    else {
      uVar7 = 0x7fff;
    }
    *param_3 = uVar7;
    uVar7 = 0x7fff;
    if ((iVar10 < 0x8000) && (uVar7 = (undefined2)iVar10, iVar10 < -0x7fff)) {
      uVar7 = 0x8001;
    }
    *param_4 = uVar7;
    uVar7 = 0x7fff;
    if ((iVar11 < 0x8000) && (uVar7 = (undefined2)iVar11, iVar11 < -0x7fff)) {
      uVar7 = 0x8001;
    }
    *param_5 = uVar7;
    uVar9 = 0;
  }
  return uVar9;
}

