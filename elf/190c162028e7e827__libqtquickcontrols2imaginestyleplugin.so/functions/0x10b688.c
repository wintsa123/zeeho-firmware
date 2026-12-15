// 功能：功能未能确认；可见对 QString::fromLatin1_helper、QString::reallocData 的调用。
// rea decompile_all
// name: FUN_0010b688
// address: 0x10b688
// body: available
// range: 0x10b688-0x10b807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90bbd5e9c28b1d674f5996a24f2f19406c0301198f775be0eff18822263e3a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0010b688(undefined8 *param_1,QString *param_2,long *param_3,undefined8 param_4)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  QString aQStack_20 [8];
  long local_18;
  QFileSelector aQStack_10 [16];
  
  lVar4 = FUN_0010c1d4(param_4);
  lVar5 = FUN_0010c1e8(param_4);
  while( true ) {
    if (lVar5 == lVar4) {
      uVar7 = QString::fromLatin1_helper("",0);
      *param_1 = uVar7;
      return param_1;
    }
    local_18 = *param_3;
    FUN_0010c068();
    cVar3 = FUN_0010c12c(local_18);
    if ((cVar3 != '\0') || ((*(uint *)(local_18 + 8) & 0x7fffffff) < *(int *)(local_18 + 4) + 2U)) {
      QString::reallocData((uint)&local_18,(bool)((char)*(undefined4 *)(local_18 + 4) + '\x02'));
    }
    uVar2 = *(uint *)(local_18 + 4);
    *(uint *)(local_18 + 4) = uVar2 + 1;
    uVar6 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1;
    lVar1 = local_18 + *(long *)(local_18 + 0x10);
    *(undefined2 *)(lVar1 + uVar6) = 0x2e;
    *(undefined2 *)(lVar1 + uVar6 + 2) = 0;
    FUN_0010c188(aQStack_10,&local_18,lVar4);
    QDir::filePath(param_2);
    FUN_0010c13c(aQStack_10);
    FUN_0010c13c(&local_18);
    cVar3 = QFile::exists(aQStack_20);
    if (cVar3 != '\0') break;
    FUN_0010c13c(aQStack_20);
    lVar4 = lVar4 + 8;
  }
  QFileSelector::QFileSelector(aQStack_10,(QObject *)0x0);
  QFileSelector::select((QString *)aQStack_10);
  QFileSelector::~QFileSelector(aQStack_10);
  FUN_0010c13c(aQStack_20);
  return param_1;
}

