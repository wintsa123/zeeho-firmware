// 功能：功能未能确认；可见对 QStringMatcher::QStringMatcher、QStringMatcher::indexIn 的调用。
// rea decompile_all
// name: QString::replace
// address: 0x1fef64
// body: available
// range: 0x1fef64-0x1ff14f inclusive
// range: 0x1ff174-0x1ff193 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QString::replace(QChar const*, int, QChar const*, int, Qt::CaseSensitivity) */

QString * __thiscall
QString::replace(QString *this,QChar *param_1,int param_2,QChar *param_3,int param_4,int param_6)

{
  QChar *pQVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  QChar *local_1840;
  void *local_1838;
  QStringMatcher aQStack_1830 [1048];
  QStringMatcher aQStack_1418 [1048];
  uint local_1000 [1024];
  
  if (*(int *)(*(long *)this + 4) == 0) {
    if (param_2 != 0) {
      return this;
    }
  }
  else if ((param_6 == 1 && param_1 == param_3) && (param_2 == param_4)) {
    return this;
  }
  if (param_2 == 0 && param_4 == 0) {
    return this;
  }
  iVar3 = 0;
  QStringMatcher::QStringMatcher(aQStack_1830,param_1,param_2,param_6);
  local_1840 = (QChar *)0x0;
  local_1838 = (void *)0x0;
  do {
    lVar5 = 0;
    do {
      iVar4 = (int)lVar5;
                    /* try { // try from 001ff040 to 001ff107 has its CatchHandler @ 001ff16c */
      uVar2 = QStringMatcher::indexIn(aQStack_1830,this,iVar3);
      if (uVar2 == 0xffffffff) {
        iVar3 = -1;
        if (iVar4 != 0) goto LAB_001ff120;
        goto LAB_001ff178;
      }
      local_1000[lVar5] = uVar2;
      iVar3 = uVar2 + param_2;
      lVar5 = lVar5 + 1;
      if (param_2 == 0) {
        iVar3 = uVar2 + 1;
      }
    } while (lVar5 != 0x400);
    if (iVar3 != -1) {
      if (local_1840 == (QChar *)0x0) {
        lVar5 = *(long *)this;
        pQVar1 = (QChar *)(lVar5 + *(long *)(lVar5 + 0x10));
        if ((pQVar1 <= param_3) && (param_3 < pQVar1 + (long)*(int *)(lVar5 + 4) * 2)) {
          param_3 = (QChar *)FUN_001f81c4(param_3,param_4);
          local_1840 = param_3;
        }
      }
      if (local_1838 == (void *)0x0) {
        lVar5 = *(long *)this;
        pQVar1 = (QChar *)(lVar5 + *(long *)(lVar5 + 0x10));
        if ((pQVar1 <= param_1) && (param_1 < pQVar1 + (long)*(int *)(lVar5 + 4) * 2)) {
          local_1838 = (void *)FUN_001f81c4(param_1,param_2);
          QStringMatcher::QStringMatcher(aQStack_1418,local_1838,param_2,param_6);
                    /* try { // try from 001ff110 to 001ff113 has its CatchHandler @ 001ff150 */
          QStringMatcher::operator=(aQStack_1830,aQStack_1418);
          QStringMatcher::~QStringMatcher(aQStack_1418);
        }
      }
    }
    iVar4 = 0x400;
LAB_001ff120:
                    /* try { // try from 001ff138 to 001ff13b has its CatchHandler @ 001ff16c */
    replace_helper(this,local_1000,iVar4,param_2,param_3,param_4);
    if (iVar3 == -1) {
LAB_001ff178:
      free(local_1840);
      free(local_1838);
      QStringMatcher::~QStringMatcher(aQStack_1830);
      return this;
    }
    iVar3 = iVar3 + (param_4 - param_2) * iVar4;
  } while( true );
}

