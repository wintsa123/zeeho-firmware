// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QByteArray::number 的调用。
// rea decompile_all
// name: FUN_0011c7d8
// address: 0x11c7d8
// body: available
// range: 0x11c7d8-0x11ca13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0011c7d8(long *param_1,long *param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  QTextStream *this;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  char *pcVar10;
  QDebugStateSaver aQStack_18 [8];
  undefined8 *local_10;
  undefined1 auStack_8 [8];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_18,(QDebug *)param_2);
  this = (QTextStream *)*param_2;
  this[0x20] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  lVar3 = *param_2;
  if (1 < *(int *)(lVar3 + 0x28)) {
    *(uint *)(lVar3 + 0x48) = *(uint *)(lVar3 + 0x48) | 1;
  }
  if (*(int *)(param_3[2] + 4) == 0) {
    puVar5 = (undefined8 *)FUN_0011f354(param_2,"Path with");
    QTextStream::operator<<((QTextStream *)*puVar5,*(int *)(*param_3 + 4));
    uVar4 = FUN_0011f320(puVar5);
    FUN_0011f354(uVar4,"commands");
    lVar8 = *param_3;
    lVar3 = *(long *)(lVar8 + 0x10);
    iVar1 = *(int *)(lVar8 + 4);
    iVar9 = 0;
    for (pcVar10 = (char *)(lVar8 + lVar3); (char *)(lVar8 + iVar1 + lVar3) != pcVar10;
        pcVar10 = pcVar10 + 1) {
      lVar6 = 0;
      while ((&DAT_00136d78)[lVar6 * 0x18] != *pcVar10) {
        lVar6 = lVar6 + 1;
        if (lVar6 == 9) goto LAB_0011c9fc;
      }
      local_10 = &QArrayData::shared_null;
      iVar2 = (&DAT_00136d88)[lVar6 * 6];
      for (lVar7 = 0; (int)lVar7 < iVar2; lVar7 = lVar7 + 1) {
        QByteArray::number((double)*(float *)(param_3[1] + (iVar9 + lVar7) * 4 +
                                             *(long *)(param_3[1] + 0x10)),'g',6);
        QByteArray::append((QByteArray *)&local_10);
        FUN_0011604c(auStack_8);
        QByteArray::append((char)(QByteArray *)&local_10);
      }
      uVar4 = FUN_0011f354(param_2,&DAT_001237e8);
      uVar4 = FUN_0011f354(uVar4,(&PTR_s_moveTo_00136d80)[lVar6 * 3]);
      uVar4 = FUN_0011f354(uVar4,&DAT_001237ea);
      FUN_0011f3c4(uVar4,(QByteArray *)&local_10);
      FUN_0011604c((QByteArray *)&local_10);
      iVar9 = iVar9 + (int)lVar7;
LAB_0011c9fc:
    }
  }
  else {
    uVar4 = FUN_0011f354(param_2,"Path with SVG string");
    FUN_0011f3c4(uVar4,param_3 + 2);
  }
  lVar3 = *param_2;
  iVar1 = *(int *)(lVar3 + 0x18);
  *param_1 = lVar3;
  *(int *)(lVar3 + 0x18) = iVar1 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_18);
  return param_1;
}

