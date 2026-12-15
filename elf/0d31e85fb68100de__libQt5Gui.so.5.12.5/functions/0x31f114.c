// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QPageLayout::isValid 的调用。
// rea decompile_all
// name: operator<<
// address: 0x31f114
// body: available
// range: 0x31f114-0x31f33f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QPageLayout const&) */

long * operator<<(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,long *param_6,QPageLayout *param_7)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  QChar *pQVar5;
  undefined8 uVar6;
  char *pcVar7;
  QDebugStateSaver aQStack_38 [8];
  QPageSize aQStack_30 [8];
  long local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  QDebugStateSaver::QDebugStateSaver(aQStack_38,(QDebug *)param_6);
  lVar4 = *param_6;
  *(undefined1 *)(lVar4 + 0x20) = 0;
  if (1 < *(int *)(lVar4 + 0x28)) {
    *(uint *)(lVar4 + 0x48) = *(uint *)(lVar4 + 0x48) | 1;
  }
  FUN_001f37f0(param_6,"QPageLayout(");
  cVar1 = QPageLayout::isValid(param_7);
  if (cVar1 != '\0') {
    local_20 = QPageLayout::margins(param_7);
    local_18 = param_3;
    local_10 = param_4;
    local_8 = param_5;
    pQVar5 = (QChar *)FUN_001f33a4(param_6,0x22);
    QPageLayout::pageSize();
    QPageSize::name();
    QDebug::putString(pQVar5,local_28 + *(long *)(local_28 + 0x10));
    uVar6 = FUN_001f3370(pQVar5);
    uVar6 = FUN_001f37f0(uVar6,&DAT_00437080);
    iVar2 = QPageLayout::orientation(param_7);
    pcVar7 = "Portrait";
    if (iVar2 != 0) {
      pcVar7 = "Landscape";
    }
    uVar6 = FUN_001f37f0(uVar6,pcVar7);
    FUN_001f37f0(uVar6,&DAT_00437084);
    uVar6 = FUN_0021c288(local_20);
    FUN_001f37f0(uVar6,&DAT_00437089);
    uVar6 = FUN_0021c288(local_10);
    FUN_001f37f0(uVar6,&DAT_0043708d);
    uVar6 = FUN_0021c288(local_18);
    FUN_001f37f0(uVar6,&DAT_00437091);
    uVar6 = FUN_0021c288(local_8);
    FUN_001f33a4(uVar6,0x20);
    FUN_001f37ac(&local_28);
    QPageSize::~QPageSize(aQStack_30);
    uVar3 = QPageLayout::units(param_7);
    switch(uVar3) {
    case 0:
      pcVar7 = "mm";
      break;
    case 1:
      pcVar7 = "pt";
      break;
    case 2:
      pcVar7 = "in";
      break;
    case 3:
      pcVar7 = "pc";
      break;
    case 4:
      pcVar7 = "DD";
      break;
    case 5:
      pcVar7 = "CC";
      break;
    default:
      goto switchD_0031f2ac_default;
    }
    FUN_001f37f0(param_6,pcVar7);
  }
switchD_0031f2ac_default:
  FUN_001f33a4(param_6,0x29);
  lVar4 = *param_6;
  iVar2 = *(int *)(lVar4 + 0x18);
  *param_1 = lVar4;
  *(int *)(lVar4 + 0x18) = iVar2 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_38);
  return param_1;
}

