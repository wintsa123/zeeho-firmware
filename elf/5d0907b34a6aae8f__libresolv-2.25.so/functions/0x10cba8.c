// 功能：功能未能确认；可见将 0x100000000a 写入 DAT_00121768 的操作。
// rea decompile_all
// name: FUN_0010cba8
// address: 0x10cba8
// body: available
// range: 0x10cba8-0x10cc67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010cba8(long *param_1,int *param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined2 *puVar6;
  undefined2 *puVar5;
  int iVar7;
  undefined4 *puVar8;
  long lVar9;
  long *plVar10;
  
  DAT_00121768 = 0x100000000a;
  if (*DAT_00121770 != 0) {
    lVar4 = *param_1;
    iVar7 = *param_2;
    iVar3 = -((uint)lVar4 & 3);
    plVar10 = DAT_00121770;
    if (iVar3 + 0x13 < iVar7) {
      do {
        puVar1 = (undefined2 *)(lVar4 + (ulong)(iVar3 + 4U));
        *param_1 = (long)puVar1;
        puVar8 = (undefined4 *)*plVar10;
        *param_2 = iVar7 - (iVar3 + 4U);
        uVar2 = *puVar8;
        puVar6 = puVar1;
        do {
          puVar5 = (undefined2 *)((long)puVar6 + 1);
          *(undefined1 *)puVar6 = 0;
          puVar6 = puVar5;
        } while (puVar1 + 5 != puVar5);
        puVar1[5] = 0xffff;
        *(undefined4 *)(puVar1 + 6) = uVar2;
        iVar7 = *param_2;
        *plVar10 = *param_1;
        iVar7 = iVar7 + -0x10;
        lVar4 = *param_1 + 0x10;
        *param_1 = lVar4;
        plVar10 = plVar10 + 1;
        lVar9 = *plVar10;
        *param_2 = iVar7;
        if (lVar9 == 0) {
          return;
        }
        iVar3 = -((uint)lVar4 & 3);
      } while (iVar3 + 0x13 < iVar7);
    }
    *plVar10 = 0;
  }
  return;
}

