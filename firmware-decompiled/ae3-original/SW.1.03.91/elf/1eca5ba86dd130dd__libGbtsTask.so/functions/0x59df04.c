// 功能：功能未能确认；可见对 bitAllocate、calcLevels 的调用。
// rea decompile_all
// name: CsrSbcDecode
// address: 0x59df04
// body: available
// range: 0x59df04-0x59e087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrSbcDecode(long *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  ulong uVar5;
  char cVar6;
  long *plVar7;
  byte bVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  byte bVar13;
  
  puVar4 = (undefined1 *)param_1[4];
  bitAllocate(param_1,puVar4[7],*puVar4,puVar4[6],puVar4[2],puVar4[4],puVar4[3]);
  calcLevels(param_1);
  *(undefined8 *)(param_1[4] + 0x10) = param_2;
  FUN_0059d9ec(param_1);
  lVar11 = param_1[4];
  if (*(char *)(lVar11 + 6) == '\x03') {
    bVar8 = *(byte *)(lVar11 + 1);
    lVar12 = *param_1;
    if (bVar8 == 0) {
      return;
    }
    cVar6 = *(char *)(lVar11 + 2);
    bVar13 = 0;
    do {
      uVar5 = (ulong)*(byte *)(lVar11 + 5);
      uVar3 = (uint)(byte)(cVar6 - 1);
      if (cVar6 != '\0') {
        do {
          if ((uVar5 & 1) != 0) {
            plVar7 = *(long **)(lVar12 + (ulong)bVar13 * 8);
            lVar9 = plVar7[1];
            lVar10 = *plVar7;
            iVar1 = *(int *)(lVar9 + (ulong)uVar3 * 4);
            iVar2 = *(int *)(lVar10 + (ulong)uVar3 * 4);
            *(int *)(lVar10 + (ulong)uVar3 * 4) = iVar2 + iVar1;
            *(int *)(lVar9 + (ulong)uVar3 * 4) = iVar2 - iVar1;
          }
          uVar3 = uVar3 - 1 & 0xff;
          uVar5 = uVar5 >> 1;
        } while (uVar3 != 0xff);
        cVar6 = *(char *)(lVar11 + 2);
        bVar8 = *(byte *)(lVar11 + 1);
      }
      bVar13 = bVar13 + 1;
    } while (bVar13 < bVar8);
  }
  else {
    cVar6 = *(char *)(lVar11 + 2);
    bVar8 = *(byte *)(lVar11 + 1);
  }
  if (cVar6 == '\x04') {
    if (bVar8 != 0) {
      bVar8 = 0;
      do {
        bVar13 = bVar8 + 1;
        polyPhaseSynthesisSB4(param_1,bVar8,param_3,param_1[6]);
        bVar8 = bVar13;
      } while (bVar13 < *(byte *)(param_1[4] + 1));
      return;
    }
  }
  else {
    bVar13 = 0;
    if (bVar8 != 0) {
      do {
        bVar8 = bVar13 + 1;
        polyPhaseSynthesisSB8(param_1,bVar13,param_3,param_1[6]);
        if (param_1[4] == 0) {
          return;
        }
        bVar13 = bVar8;
      } while (bVar8 < *(byte *)(param_1[4] + 1));
    }
  }
  return;
}

