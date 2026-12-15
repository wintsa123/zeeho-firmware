// 功能：功能未能确认；函数体调用了 FUN_00192400、FUN_00120160。
// rea decompile_all
// name: FUN_001926d4
// address: 0x1926d4
// body: available
// range: 0x1926d4-0x19282f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001926d4(undefined8 *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  
  iVar5 = 1 - (uint)*(byte *)((long)param_1 + 9);
  if (param_1[(long)iVar5 + 0xb] != 0) {
    FUN_00192400(*param_1);
    param_1[(long)iVar5 + 0xb] = 0;
  }
  if (*(char *)((long)param_1 + 9) == '\0') {
    iVar5 = *(int *)((long)param_1 + 0x24);
    if (iVar5 != 0) {
      puVar7 = (undefined8 *)param_1[6];
      iVar4 = iVar5 + -1;
      *(int *)((long)param_1 + (ulong)*(byte *)(puVar7 + 2) * 4 + 0x80) =
           *(int *)((long)param_1 + (ulong)*(byte *)(puVar7 + 2) * 4 + 0x80) + -1;
      puVar8 = puVar7 + (long)iVar4 * 3;
      uVar2 = *puVar8;
      uVar3 = puVar8[1];
      *(int *)((long)param_1 + 0x24) = iVar4;
      *puVar7 = uVar2;
      puVar7[1] = uVar3;
      puVar7[2] = puVar8[2];
      if (iVar4 < 4) {
        param_1[0xc] = param_1[(long)iVar5 + 0xb];
        param_1[(long)iVar5 + 0xb] = 0;
      }
      uVar9 = 0;
      while( true ) {
        iVar5 = (int)uVar9 * 2;
        uVar12 = iVar5 + 1;
        if (iVar4 <= (int)uVar12) break;
        lVar6 = param_1[6];
        uVar1 = iVar5 + 2;
        lVar10 = lVar6 + (long)(int)uVar12 * 0x18;
        lVar11 = lVar6 + (long)(int)uVar9 * 0x18;
        if ((int)uVar1 < iVar4) {
          lVar6 = lVar6 + (long)(int)uVar1 * 0x18;
          iVar5 = FUN_00120160(lVar6,lVar10);
          if (-1 < iVar5) goto LAB_00192808;
          iVar5 = FUN_00120160(lVar6,lVar11);
          if (-1 < iVar5) {
            return;
          }
          FUN_00192574(param_1,uVar9 & 0xffffffff,uVar1);
          uVar12 = uVar1;
        }
        else {
LAB_00192808:
          iVar5 = FUN_00120160(lVar10,lVar11);
          if (-1 < iVar5) {
            return;
          }
          FUN_00192574(param_1,uVar9 & 0xffffffff,uVar12);
        }
        uVar9 = (ulong)uVar12;
      }
    }
  }
  else {
    *(int *)((long)param_1 + (ulong)*(byte *)(param_1 + 10) * 4 + 0x80) =
         *(int *)((long)param_1 + (ulong)*(byte *)(param_1 + 10) * 4 + 0x80) + -1;
    *(undefined1 *)((long)param_1 + 9) = 0;
  }
  return;
}

