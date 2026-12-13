// 功能：功能未能确认；可见对 QRegExp::QRegExp、QRegExp 的调用。
// rea decompile_all
// name: FUN_0033b4f0
// address: 0x33b4f0
// body: available
// range: 0x33b4f0-0x33b793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033b4f0(long param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  QString *pQVar5;
  QString *pQVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined1 local_28 [8];
  long local_20;
  long local_18;
  undefined1 *local_10;
  long *plStack_8;
  
  lVar10 = *(long *)(param_1 + 8);
  lVar9 = *param_2;
  lVar11 = *(long *)(lVar10 + 0x140);
  if (lVar11 != lVar9) {
    iVar2 = *(int *)(lVar11 + 0xc);
    if (*(int *)(lVar9 + 0xc) - *(int *)(lVar9 + 8) == iVar2 - *(int *)(lVar11 + 8)) {
      pQVar5 = (QString *)FUN_00229d14(param_2);
      for (pQVar6 = (QString *)FUN_00229d14(lVar10 + 0x140);
          pQVar6 != (QString *)(lVar11 + 0x10 + (long)iVar2 * 8); pQVar6 = pQVar6 + 8) {
        cVar4 = operator==(pQVar6,pQVar5);
        if (cVar4 == '\0') goto LAB_0033b58c;
        pQVar5 = pQVar5 + 8;
      }
    }
    else {
LAB_0033b58c:
      if (*(long *)(lVar10 + 0x140) != *param_2) {
        FUN_0022a120((QRegExp *)&local_10,param_2);
        uVar8 = *(undefined8 *)(lVar10 + 0x140);
        *(undefined1 **)(lVar10 + 0x140) = local_10;
        local_10 = (undefined1 *)uVar8;
        FUN_0022a0e4((QRegExp *)&local_10);
      }
      lVar9 = *param_2;
      if (*(int *)(lVar9 + 0xc) == *(int *)(lVar9 + 8)) {
        QRegExp::QRegExp((QRegExp *)&local_10);
        uVar8 = *(undefined8 *)(lVar10 + 0x148);
        *(undefined1 **)(lVar10 + 0x148) = local_10;
        local_10 = (undefined1 *)uVar8;
        QRegExp::~QRegExp((QRegExp *)&local_10);
      }
      else {
        lVar11 = 1;
        QRegExp::escape((QString *)(lVar9 + 0x10 + (long)*(int *)(lVar9 + 8) * 8));
        QString::QString((QString *)&local_20,*(int *)(local_18 + 4) + 1,0);
        local_10 = (undefined1 *)(local_20 + *(long *)(local_20 + 0x10) + 2);
        *(undefined2 *)(local_20 + *(long *)(local_20 + 0x10)) = 0x28;
        FUN_0033c4b0(&local_18,(QRegExp *)&local_10);
        FUN_0021a56c(&local_18);
        while( true ) {
          lVar9 = *param_2;
          if (*(int *)(lVar9 + 0xc) - *(int *)(lVar9 + 8) <= (int)lVar11) break;
          lVar1 = lVar11 + *(int *)(lVar9 + 8);
          local_28[0] = 0x7c;
          lVar11 = lVar11 + 1;
          QRegExp::escape((QString *)(lVar9 + 0x10 + lVar1 * 8));
          local_10 = local_28;
          plStack_8 = &local_18;
          FUN_0033c64c((QString *)&local_20,(QRegExp *)&local_10);
          FUN_0021a56c(&local_18);
        }
        cVar4 = FUN_00229bf8(local_20);
        if ((cVar4 != '\0') ||
           ((*(uint *)(local_20 + 8) & 0x7fffffff) < *(int *)(local_20 + 4) + 2U)) {
          QString::reallocData
                    ((uint)(QString *)&local_20,(bool)((char)*(undefined4 *)(local_20 + 4) + '\x02')
                    );
        }
        uVar3 = *(uint *)(local_20 + 4);
        *(uint *)(local_20 + 4) = uVar3 + 1;
        uVar7 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar3 << 1;
        local_20 = local_20 + *(long *)(local_20 + 0x10);
        *(undefined2 *)(local_20 + uVar7) = 0x29;
        *(undefined2 *)(local_20 + uVar7 + 2) = 0;
        uVar8 = QString::replace((QString *)&local_20,2,&DAT_003ee6e1,2,&DAT_003ee6e4,1);
        QRegExp::QRegExp((QRegExp *)&local_10,uVar8,1,0);
        uVar8 = *(undefined8 *)(lVar10 + 0x148);
        *(undefined1 **)(lVar10 + 0x148) = local_10;
        local_10 = (undefined1 *)uVar8;
        QRegExp::~QRegExp((QRegExp *)&local_10);
        FUN_0021a56c((QString *)&local_20);
      }
      FUN_0033ab28(param_1);
    }
  }
  return;
}

