// 功能：功能未能确认；可见返回表达式 param_2 & 0xff。
// rea decompile_all
// name: FUN_004329d0
// address: 0x4329d0
// body: available
// range: 0x4329d0-0x432ac3 inclusive
// range: 0x432ac8-0x432b0b inclusive
// range: 0x432b10-0x432b3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004329d0(uint *param_1,uint param_2)

{
  long lVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  
  uVar7 = *(ulong *)(param_1 + 2);
  uVar8 = *(ulong *)(param_1 + 6);
  uVar5 = *param_1;
  uVar2 = (undefined1)param_2;
  if (uVar8 < uVar7) {
    if ((uVar5 >> 8 & 1) == 0) {
      if (*(byte *)(uVar7 - 1) == param_2) {
        *(ulong *)(param_1 + 2) = uVar7 - 1;
        goto LAB_00432a58;
      }
      if (*(long *)(param_1 + 0x12) == 0) goto LAB_00432b10;
      iVar3 = FUN_00430ee8(param_1,uVar7);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      uVar7 = *(ulong *)(param_1 + 0x16);
      uVar6 = *(undefined8 *)(param_1 + 4);
      *param_1 = *param_1 | 0x100;
      *(ulong *)(param_1 + 4) = uVar7;
      *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_1 + 0x12);
      *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_1 + 2);
      *(undefined8 *)(param_1 + 0x16) = uVar6;
    }
    *(ulong *)(param_1 + 2) = uVar7 - 1;
    *(undefined1 *)(uVar7 - 1) = uVar2;
  }
  else {
    if ((uVar5 >> 8 & 1) != 0) {
      lVar9 = *(long *)(param_1 + 4) - uVar8;
      lVar4 = FUN_00437870(lVar9 * 2);
      if (lVar4 == 0) {
        return 0xffffffff;
      }
      lVar1 = lVar4 + lVar9;
      FUN_00401d00(lVar1,uVar8,lVar9);
      FUN_00437fd0(uVar8);
      *(long *)(param_1 + 4) = lVar1 + lVar9;
      *(long *)(param_1 + 6) = lVar4;
      *(long *)(param_1 + 0x14) = lVar1;
      *(long *)(param_1 + 2) = lVar1 + -1;
      *(undefined1 *)(lVar1 + -1) = uVar2;
      goto LAB_00432a58;
    }
    lVar4 = *(long *)(param_1 + 0x12);
    if (lVar4 == 0) {
LAB_00432b10:
      lVar4 = FUN_00437870(0x80);
      if (lVar4 == 0) {
        return 0xffffffff;
      }
      lVar9 = lVar4 + 0x80;
      uVar5 = *param_1;
      *(long *)(param_1 + 0x14) = lVar9;
    }
    else {
      lVar9 = *(long *)(param_1 + 0x16);
    }
    uVar6 = *(undefined8 *)(param_1 + 4);
    *(long *)(param_1 + 4) = lVar9;
    *(long *)(param_1 + 6) = lVar4;
    *param_1 = uVar5 | 0x100;
    *(ulong *)(param_1 + 0x12) = uVar7;
    *(undefined8 *)(param_1 + 0x16) = uVar6;
    *(long *)(param_1 + 2) = lVar9 + -1;
    *(undefined1 *)(lVar9 + -1) = uVar2;
  }
LAB_00432a58:
  return param_2 & 0xff;
}

