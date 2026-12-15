// 功能：功能未能确认；可见对 QListData::remove 的调用。
// rea decompile_all
// name: QQmlDataBlob::cancelAllWaitingFor
// address: 0x2e6944
// body: available
// range: 0x2e6944-0x2e6a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDataBlob::cancelAllWaitingFor() */

void __thiscall QQmlDataBlob::cancelAllWaitingFor(QQmlDataBlob *this)

{
  QQmlDataBlob *pQVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  int iVar9;
  long local_8;
  
  pQVar1 = this + 0x58;
  do {
    if (*(int *)(*(long *)pQVar1 + 4) == 0) {
      return;
    }
    FUN_002f1200(pQVar1);
    uVar8 = *(undefined8 *)pQVar1;
    lVar4 = FUN_002e3dc0(uVar8);
    local_8 = *(long *)(lVar4 + -8);
    *(undefined8 *)(lVar4 + -8) = 0;
    cVar2 = FUN_001bd1f8(uVar8);
    lVar4 = *(long *)pQVar1;
    if (cVar2 == '\0') {
      iVar3 = *(int *)(lVar4 + 4) + -1;
      *(int *)(lVar4 + 4) = iVar3;
      FUN_002ed704(lVar4 + *(long *)(lVar4 + 0x10) + (long)iVar3 * 8);
    }
    else {
      FUN_002ee8b8(pQVar1,*(int *)(lVar4 + 4) + -1,*(uint *)(lVar4 + 8) & 0x7fffffff,0);
    }
    lVar4 = local_8 + 0x50;
    iVar3 = FUN_001c02bc(lVar4);
    if (0 < iVar3) {
      puVar5 = (undefined8 *)FUN_001c02cc(lVar4,0xffffffff);
      puVar6 = (undefined8 *)FUN_001b9ac0(lVar4);
      do {
        puVar5 = puVar5 + 1;
        if (puVar6 == puVar5) goto LAB_002e6a3c;
      } while (this != (QQmlDataBlob *)*puVar5);
      lVar7 = FUN_001b99a4(lVar4);
      iVar9 = (int)((long)puVar5 - lVar7 >> 3);
      if ((-1 < iVar9) && (iVar9 < iVar3)) {
        FUN_002f1414(lVar4);
        QListData::remove((int)lVar4);
      }
    }
LAB_002e6a3c:
    FUN_002ed704(&local_8);
  } while( true );
}

