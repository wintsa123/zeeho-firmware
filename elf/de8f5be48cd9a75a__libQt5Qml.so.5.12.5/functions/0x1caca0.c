// 功能：功能未能确认；可见对 QStringRef::toString、QListData::detach 的调用。
// rea decompile_all
// name: QQmlJS::AST::FormalParameterList::formals
// address: 0x1caca0
// body: available
// range: 0x1caca0-0x1cae43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlJS::AST::FormalParameterList::formals() const */

void QQmlJS::AST::FormalParameterList::formals(void)

{
  int iVar1;
  char cVar2;
  long in_x0;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long *in_x8;
  int iVar7;
  QString *pQVar8;
  int iVar9;
  QString aQStack_30 [8];
  undefined1 auStack_28 [8];
  undefined4 local_20 [2];
  char *local_18;
  undefined4 *local_10;
  undefined1 *puStack_8;
  
  iVar9 = 0;
  *in_x8 = (long)&QListData::shared_null;
  do {
    if (*(long *)(in_x0 + 0x10) != 0) {
      QStringRef::toString();
      lVar3 = *in_x8;
      iVar7 = *(int *)(lVar3 + 0xc);
      if (0 < iVar7 - *(int *)(lVar3 + 8)) {
        pQVar8 = (QString *)(lVar3 + 0x10 + (long)*(int *)(lVar3 + 8) * 8 + -8);
        do {
          pQVar8 = pQVar8 + 8;
          if (pQVar8 == (QString *)(lVar3 + 0x10 + (long)iVar7 * 8)) goto LAB_001cae04;
          cVar2 = operator==(pQVar8,aQStack_30);
        } while (cVar2 == '\0');
        lVar3 = FUN_001b99a4();
        iVar7 = (int)((long)pQVar8 - lVar3 >> 3);
        if (-1 < iVar7) {
          cVar2 = FUN_001bd1f8(*in_x8);
          if (cVar2 != '\0') {
            uVar4 = FUN_001b99a4();
            uVar5 = QListData::detach((int)in_x8);
            uVar6 = FUN_001b99a4();
            FUN_001c8350(uVar6,*in_x8 + 0x10 + (long)*(int *)(*in_x8 + 0xc) * 8,uVar4);
            cVar2 = FUN_001b88e8(uVar5);
            if (cVar2 == '\0') {
              FUN_001c86ec(uVar5);
            }
          }
          lVar3 = *in_x8;
          iVar1 = *(int *)(lVar3 + 8);
          local_18 = "#";
          local_20[0] = 1;
          QString::number(iVar9,10);
          local_10 = local_20;
          puStack_8 = auStack_28;
          FUN_001cc374(lVar3 + 0x10 + ((long)iVar1 + (long)iVar7) * 8,&local_10);
          FUN_001be5ec(auStack_28);
        }
      }
LAB_001cae04:
      FUN_001cc110();
      FUN_001be5ec(aQStack_30);
    }
    in_x0 = *(long *)(in_x0 + 0x18);
    iVar9 = iVar9 + 1;
    if (in_x0 == 0) {
      return;
    }
  } while( true );
}

