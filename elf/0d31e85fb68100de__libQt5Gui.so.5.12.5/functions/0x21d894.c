// 功能：功能未能确认；可见对 QListData::realloc、QByteArray::toLower_helper 的调用。
// rea decompile_all
// name: FUN_0021d894
// address: 0x21d894
// body: available
// range: 0x21d894-0x21dae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0021d894(long *param_1,long *param_2)

{
  char *pcVar1;
  char *pcVar2;
  QChar *pQVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  QByteArray *pQVar7;
  long lVar8;
  QString *pQVar9;
  long lVar10;
  uint uVar11;
  long local_20;
  long local_18;
  int local_10 [2];
  char *local_8;
  
  *param_1 = (long)&QListData::shared_null;
  iVar6 = FUN_001fa21c();
  if (QListData::shared_null._4_4_ < iVar6) {
    cVar5 = FUN_001f4c20(&QListData::shared_null);
    if (cVar5 == '\0') {
      QListData::realloc((int)param_1);
    }
    else {
      FUN_001fdcac(param_1,iVar6);
    }
  }
  pQVar7 = (QByteArray *)FUN_001f3330(param_2);
  lVar10 = *param_2;
  iVar6 = *(int *)(lVar10 + 0xc);
  for (; pQVar7 != (QByteArray *)(lVar10 + 0x10 + (long)iVar6 * 8); pQVar7 = pQVar7 + 8) {
    FUN_0021e650(local_10,"image/");
    QByteArray::toLower_helper(pQVar7);
    pcVar2 = (char *)(local_20 + *(long *)(local_20 + 0x10));
    if (pcVar2 == (char *)0x0) {
      uVar11 = 0;
    }
    else {
      lVar8 = 0;
      do {
        uVar11 = (uint)lVar8;
        if (*(uint *)(local_20 + 4) <= uVar11) break;
        pcVar1 = pcVar2 + lVar8;
        lVar8 = lVar8 + 1;
      } while (*pcVar1 != '\0');
    }
    QString::QString((QString *)&local_18,uVar11 + local_10[0],0);
    iVar4 = local_10[0];
    pQVar3 = (QChar *)(local_18 + *(long *)(local_18 + 0x10));
    QAbstractConcatenable::appendLatin1To(local_8,local_10[0],pQVar3);
    QAbstractConcatenable::appendLatin1To(pcVar2,uVar11,pQVar3 + (long)iVar4 * 2);
    FUN_001f39f0(param_1,(QString *)&local_18);
    FUN_001f37ac((QString *)&local_18);
    FUN_002016dc(&local_20);
  }
  FUN_0021e650(local_10,"image/png");
  local_18 = QString::fromLatin1_helper(local_8,local_10[0]);
  iVar6 = FUN_001fa21c(param_1);
  if (iVar6 < 1) {
LAB_0021da2c:
    iVar6 = -1;
  }
  else {
    pQVar9 = (QString *)FUN_0020da18(param_1,0xffffffff);
    lVar10 = *param_1;
    iVar6 = *(int *)(lVar10 + 0xc);
    do {
      pQVar9 = pQVar9 + 8;
      if (pQVar9 == (QString *)(lVar10 + 0x10 + (long)iVar6 * 8)) goto LAB_0021da2c;
      cVar5 = operator==(pQVar9,(QString *)&local_18);
    } while (cVar5 == '\0');
    lVar10 = FUN_001f3330(param_1);
    iVar6 = (int)((ulong)((long)pQVar9 - lVar10) >> 3);
  }
  FUN_001f37ac((QString *)&local_18);
  if (1 < iVar6 + 1U) {
    cVar5 = FUN_001f4c20(*param_1);
    if (cVar5 != '\0') {
      FUN_001fdcac(param_1,*(undefined4 *)(*param_1 + 4));
    }
    QListData::move((int)param_1,iVar6);
  }
  return param_1;
}

