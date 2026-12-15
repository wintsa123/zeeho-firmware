// 功能：功能未能确认；可见对 QUrl 的调用。
// rea decompile_all
// name: FUN_00112e20
// address: 0x112e20
// body: available
// range: 0x112e20-0x112f5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00112e20(long param_1,long *param_2)

{
  long lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  QUrl *pQVar5;
  QUrl *this;
  QUrl *pQVar6;
  undefined8 uVar7;
  QUrl aQStack_10 [8];
  undefined8 local_8;
  
  if (*(long *)(param_1 + 0x60) == *param_2) {
    return;
  }
  lVar1 = param_1 + 0x60;
  iVar3 = FUN_001132f4(lVar1);
  iVar4 = FUN_001132f4(param_2);
  if (iVar3 == iVar4) {
    pQVar5 = (QUrl *)FUN_00113304(param_2);
    this = (QUrl *)FUN_00113304(lVar1);
    pQVar6 = (QUrl *)FUN_00113318(lVar1);
    for (; pQVar6 != this; this = this + 8) {
      cVar2 = QUrl::operator==(this,pQVar5);
      if (cVar2 == '\0') goto LAB_00112eb8;
      pQVar5 = pQVar5 + 8;
    }
  }
  else {
LAB_00112eb8:
    FUN_001133d0(aQStack_10,lVar1,0);
    FUN_001133d0((QUrl *)&local_8,param_2,0);
    cVar2 = QUrl::operator!=(aQStack_10,(QUrl *)&local_8);
    QUrl::~QUrl((QUrl *)&local_8);
    QUrl::~QUrl(aQStack_10);
    if (*(long *)(param_1 + 0x60) != *param_2) {
      FUN_001137cc((QUrl *)&local_8,param_2);
      uVar7 = *(undefined8 *)(param_1 + 0x60);
      *(undefined8 *)(param_1 + 0x60) = local_8;
      local_8 = uVar7;
      FUN_00113650((QUrl *)&local_8);
    }
    if (cVar2 != '\0') {
      FUN_0011af44(param_1);
    }
    FUN_0011af58(param_1);
  }
  return;
}

