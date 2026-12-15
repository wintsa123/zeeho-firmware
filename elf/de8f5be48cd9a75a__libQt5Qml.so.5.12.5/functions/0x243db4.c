// 功能：功能未能确认；可见对 QRegExp::pattern、QRegExp::patternSyntax 的调用。
// rea decompile_all
// name: FUN_00243db4
// address: 0x243db4
// body: available
// range: 0x243db4-0x243f7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00243db4(long *param_1)

{
  ushort uVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined2 uVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  char cVar13;
  char cVar14;
  uint uVar15;
  long local_10;
  undefined8 *local_8;
  
  QRegExp::pattern();
  uVar4 = QRegExp::patternSyntax();
  qt_regexp_toCanonical((QString *)&local_10,(QString *)&local_8,uVar4);
  FUN_001be5ec((QString *)&local_8);
  cVar3 = QRegExp::isMinimal();
  if (cVar3 != '\0') {
    local_8 = &QArrayData::shared_null;
    iVar5 = *(int *)(local_10 + 4);
    FUN_001f5a20((QString *)&local_8,iVar5);
    lVar11 = local_10 + *(long *)(local_10 + 0x10);
    uVar9 = 0;
    cVar13 = '\0';
    while (iVar8 = (int)uVar9, iVar8 < iVar5) {
      uVar9 = -(uVar9 >> 0x1f) & 0xfffffffe00000000 | uVar9 << 1;
      uVar15 = iVar8 + 1;
      uVar1 = *(ushort *)(lVar11 + uVar9);
      FUN_001d14ec((QString *)&local_8,uVar1);
      cVar14 = cVar3;
      if (uVar1 != 0x5b) {
        cVar14 = cVar13;
        if (uVar1 < 0x5c) {
          if (0x29 < uVar1) {
            if (0x2b < uVar1) {
              bVar2 = uVar1 == 0x3f;
LAB_00243ea0:
              if (!bVar2) goto LAB_00243ed0;
            }
            if (cVar13 == '\0') {
              uVar7 = 0x3f;
              goto LAB_00243eac;
            }
          }
        }
        else if (uVar1 == 0x5d) {
          cVar14 = '\0';
        }
        else {
          if (0x5c < uVar1) {
            bVar2 = uVar1 == 0x7d;
            goto LAB_00243ea0;
          }
          if (iVar5 <= (int)uVar15) goto LAB_00243ed0;
          uVar15 = iVar8 + 2;
          uVar7 = *(undefined2 *)(lVar11 + uVar9 + 2);
LAB_00243eac:
          FUN_001d14ec((QString *)&local_8,uVar7);
        }
      }
LAB_00243ed0:
      cVar13 = cVar14;
      uVar9 = (ulong)uVar15;
    }
    QString::operator=((QString *)&local_10,(QString *)&local_8);
    FUN_001be5ec((QString *)&local_8);
  }
  lVar11 = *(long *)(*param_1 + 8);
  plVar10 = *(long **)(lVar11 + 8);
  *(long **)(lVar11 + 8) = plVar10 + 1;
  *plVar10 = (long)param_1;
  iVar5 = QRegExp::caseSensitivity();
  lVar12 = *plVar10;
  uVar6 = FUN_0024d9d0(lVar11,(QString *)&local_10,(ulong)(iVar5 == 0) << 1);
  *(undefined8 *)(lVar12 + 0x18) = uVar6;
  FUN_00243cf0(plVar10);
  *(long **)(lVar11 + 8) = plVar10;
  FUN_001be5ec((QString *)&local_10);
  return;
}

