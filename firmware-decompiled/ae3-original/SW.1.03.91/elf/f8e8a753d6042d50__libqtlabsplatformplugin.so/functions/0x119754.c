// 功能：功能未能确认；可见对 QListData::realloc、QListData::detach 的调用。
// rea decompile_all
// name: FUN_00119754
// address: 0x119754
// body: available
// range: 0x119754-0x1198b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00119754(long *param_1,long *param_2)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  QString *pQVar6;
  QUrl *this;
  undefined8 *puVar7;
  long lVar8;
  QUrl aQStack_10 [8];
  undefined8 local_8;
  
  *param_1 = (long)&QListData::shared_null;
  if (QListData::shared_null._4_4_ < *(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8)) {
    if ((uint)QListData::shared_null < 2) {
      QListData::realloc((int)param_1);
    }
    else {
      uVar3 = FUN_00113304(param_1);
      uVar4 = QListData::detach((int)param_1);
      uVar5 = FUN_00113304(param_1);
      FUN_001195b8(uVar5,*param_1 + 0x10 + (long)*(int *)(*param_1 + 0xc) * 8,uVar3);
      cVar2 = FUN_0010d00c(uVar4);
      if (cVar2 == '\0') {
        FUN_00119564(uVar4);
      }
    }
  }
  pQVar6 = (QString *)FUN_00113304(param_2);
  lVar8 = *param_2;
  iVar1 = *(int *)(lVar8 + 0xc);
  for (; pQVar6 != (QString *)(lVar8 + 0x10 + (long)iVar1 * 8); pQVar6 = pQVar6 + 8) {
    QUrl::fromLocalFile(pQVar6);
    if (*(uint *)*param_1 < 2) {
      QUrl::QUrl((QUrl *)&local_8,aQStack_10);
      puVar7 = (undefined8 *)QListData::append();
      *puVar7 = local_8;
    }
    else {
      this = (QUrl *)FUN_00113854(param_1,0x7fffffff,1);
      if (this != (QUrl *)0x0) {
        QUrl::QUrl(this,aQStack_10);
      }
    }
    QUrl::~QUrl(aQStack_10);
  }
  return param_1;
}

