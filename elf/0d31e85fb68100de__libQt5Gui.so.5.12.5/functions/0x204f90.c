// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、qt_QMetaEnum_flagDebugOperator 的调用。
// rea decompile_all
// name: operator<<
// address: 0x204f90
// body: available
// range: 0x204f90-0x205277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QSurfaceFormat const&) */

long * operator<<(long *param_1,long *param_2,long *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  QDebugStateSaver aQStack_48 [8];
  QTextStream *local_40;
  QDebug aQStack_38 [8];
  long local_30;
  QDebug aQStack_28 [8];
  long local_20;
  QDebug aQStack_18 [8];
  long local_10;
  QTextStream *local_8;
  
  lVar4 = *param_3;
  QDebugStateSaver::QDebugStateSaver(aQStack_48,(QDebug *)param_2);
  *(undefined1 *)(*param_2 + 0x20) = 0;
  uVar1 = FUN_001f37f0(param_2,"QSurfaceFormat(");
  uVar1 = FUN_001f37f0(uVar1,"version ");
  puVar2 = (undefined8 *)FUN_001f33cc(uVar1,*(undefined4 *)(lVar4 + 0x30));
  QTextStream::operator<<((QTextStream *)*puVar2,'.');
  uVar1 = FUN_001f3370(puVar2);
  uVar1 = FUN_001f33cc(uVar1,*(undefined4 *)(lVar4 + 0x34));
  plVar3 = (long *)FUN_001f37f0(uVar1,", options ");
  local_40 = (QTextStream *)*plVar3;
  *(int *)(local_40 + 0x18) = *(int *)(local_40 + 0x18) + 2;
  local_8 = local_40;
  qt_QMetaEnum_flagDebugOperator
            ((QDebug *)&local_8,(ulong)*(uint *)(lVar4 + 4),
             (QMetaObject *)QSurfaceFormat::staticMetaObject,"FormatOption");
  QDebug::~QDebug((QDebug *)&local_8);
  uVar1 = FUN_001f37f0(aQStack_38,", depthBufferSize ");
  uVar1 = FUN_001f33cc(uVar1,*(undefined4 *)(lVar4 + 0x18));
  uVar1 = FUN_001f37f0(uVar1,", redBufferSize ");
  uVar1 = FUN_001f33cc(uVar1,*(undefined4 *)(lVar4 + 8));
  uVar1 = FUN_001f37f0(uVar1,", greenBufferSize ");
  uVar1 = FUN_001f33cc(uVar1,*(undefined4 *)(lVar4 + 0xc));
  uVar1 = FUN_001f37f0(uVar1,", blueBufferSize ");
  uVar1 = FUN_001f33cc(uVar1,*(undefined4 *)(lVar4 + 0x10));
  uVar1 = FUN_001f37f0(uVar1,", alphaBufferSize ");
  uVar1 = FUN_001f33cc(uVar1,*(undefined4 *)(lVar4 + 0x14));
  uVar1 = FUN_001f37f0(uVar1,", stencilBufferSize ");
  uVar1 = FUN_001f33cc(uVar1,*(undefined4 *)(lVar4 + 0x1c));
  uVar1 = FUN_001f37f0(uVar1,", samples ");
  uVar1 = FUN_001f33cc(uVar1,*(undefined4 *)(lVar4 + 0x24));
  plVar3 = (long *)FUN_001f37f0(uVar1,", swapBehavior ");
  local_30 = *plVar3;
  *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
  qt_QMetaEnum_debugOperator
            ((QDebug *)&local_30,*(int *)(lVar4 + 0x20),
             (QMetaObject *)QSurfaceFormat::staticMetaObject,"SwapBehavior");
  uVar1 = FUN_001f37f0(aQStack_28,", swapInterval ");
  uVar1 = FUN_001f33cc(uVar1,*(undefined4 *)(lVar4 + 0x38));
  plVar3 = (long *)FUN_001f37f0(uVar1,", colorSpace ");
  local_20 = *plVar3;
  *(int *)(local_20 + 0x18) = *(int *)(local_20 + 0x18) + 1;
  qt_QMetaEnum_debugOperator
            ((QDebug *)&local_20,*(int *)(lVar4 + 0x3c),
             (QMetaObject *)QSurfaceFormat::staticMetaObject,"ColorSpace");
  plVar3 = (long *)FUN_001f37f0(aQStack_18,", profile  ");
  local_10 = *plVar3;
  *(int *)(local_10 + 0x18) = *(int *)(local_10 + 0x18) + 1;
  qt_QMetaEnum_debugOperator
            ((QDebug *)&local_10,*(int *)(lVar4 + 0x2c),
             (QMetaObject *)QSurfaceFormat::staticMetaObject,"OpenGLContextProfile");
  QTextStream::operator<<(local_8,')');
  FUN_001f3370((QDebug *)&local_8);
  QDebug::~QDebug((QDebug *)&local_8);
  QDebug::~QDebug((QDebug *)&local_10);
  QDebug::~QDebug(aQStack_18);
  QDebug::~QDebug((QDebug *)&local_20);
  QDebug::~QDebug(aQStack_28);
  QDebug::~QDebug((QDebug *)&local_30);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug((QDebug *)&local_40);
  lVar4 = *param_2;
  *param_1 = lVar4;
  *(int *)(lVar4 + 0x18) = *(int *)(lVar4 + 0x18) + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_48);
  return param_1;
}

