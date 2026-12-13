// 功能：功能未能确认；函数体调用了 FUN_00142210。
// rea decompile_all
// name: FUN_00143224
// address: 0x143224
// body: available
// range: 0x143224-0x143337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00143224(long param_1,int param_2,undefined4 *param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  
  lVar9 = *(long *)(param_1 + 0x50);
  uVar11 = *(byte *)(param_1 + 9) + 1;
  iVar3 = *(int *)(*(long *)(param_1 + 0x48) + 0x34);
  uVar6 = (uint)CONCAT11(*(undefined1 *)(lVar9 + (int)uVar11),
                         *(undefined1 *)(lVar9 + (int)uVar11 + 1));
  do {
    uVar5 = uVar6;
    if (iVar3 + -3 <= (int)uVar5) {
      uVar6 = uVar5;
LAB_0014326c:
      if (uVar6 != 0) {
        uVar8 = 0xfad9;
LAB_001432b0:
        uVar7 = FUN_00142210(uVar8);
        *param_3 = uVar7;
      }
      return 0;
    }
    lVar10 = (long)(int)uVar5;
    uVar6 = (uint)CONCAT11(*(undefined1 *)(lVar9 + lVar10 + 2),*(undefined1 *)(lVar9 + lVar10 + 3));
    uVar2 = uVar5 + uVar6;
    iVar4 = uVar6 - param_2;
    if (-1 < iVar4) {
      if ((int)uVar2 <= iVar3) {
        if (iVar4 < 4) {
          lVar1 = (ulong)*(byte *)(param_1 + 9) + 7;
          if (0x39 < *(byte *)(lVar9 + lVar1)) {
            return 0;
          }
          *(undefined2 *)(lVar9 + (int)uVar11) = *(undefined2 *)(lVar9 + lVar10);
          *(char *)(lVar9 + lVar1) = (char)iVar4 + *(char *)(lVar9 + lVar1);
        }
        else {
          *(char *)(lVar9 + lVar10 + 2) = (char)((uint)iVar4 >> 8);
          *(char *)(lVar9 + lVar10 + 3) = (char)iVar4;
        }
        return lVar9 + (int)(uVar5 + iVar4);
      }
      uVar8 = 0xfac2;
      goto LAB_001432b0;
    }
    uVar6 = (uint)CONCAT11(*(undefined1 *)(lVar9 + lVar10),*(undefined1 *)(lVar9 + lVar10 + 1));
    if (uVar6 < uVar2) goto LAB_0014326c;
    uVar11 = uVar5;
  } while( true );
}

