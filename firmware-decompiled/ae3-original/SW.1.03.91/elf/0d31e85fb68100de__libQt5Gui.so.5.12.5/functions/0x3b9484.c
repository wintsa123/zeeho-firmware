// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、qt_QMetaEnum_debugOperator 的调用。
// rea decompile_all
// name: operator<<
// address: 0x3b9484
// body: available
// range: 0x3b9484-0x3b99b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QOpenGLTexture const*) */

undefined8 operator<<(undefined8 param_1,long *param_2,QOpenGLTexture *param_3)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  QDebugStateSaver aQStack_68 [8];
  QDebug aQStack_60 [8];
  QDebug aQStack_58 [8];
  QDebug aQStack_50 [8];
  QDebug aQStack_48 [8];
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  QDebug aQStack_20 [8];
  QDebug aQStack_18 [8];
  QDebug aQStack_10 [8];
  QDebug aQStack_8 [8];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_68,(QDebug *)param_2);
  *(undefined1 *)(*param_2 + 0x20) = 0;
  FUN_001f37f0(param_2,"QOpenGLTexture(");
  if (param_3 == (QOpenGLTexture *)0x0) {
    QTextStream::operator<<((QTextStream *)*param_2,'0');
    FUN_001f3370(param_2);
  }
  else {
    lVar4 = *(long *)param_3;
    FUN_001f3358(aQStack_20,param_2);
    qt_QMetaEnum_debugOperator
              (aQStack_20,*(int *)(lVar4 + 0x10),(QMetaObject *)QOpenGLTexture::staticMetaObject,
               "Target");
    uVar2 = FUN_001f37f0(aQStack_18,", bindingTarget=");
    FUN_001f3358(aQStack_10,uVar2);
    qt_QMetaEnum_debugOperator
              (aQStack_10,*(int *)(lVar4 + 0x14),(QMetaObject *)QOpenGLTexture::staticMetaObject,
               "BindingTarget");
    uVar2 = FUN_001f37f0(aQStack_8,", size=[");
    uVar2 = FUN_001f33cc(uVar2,*(undefined4 *)(lVar4 + 0x24));
    uVar2 = FUN_001f37f0(uVar2,&DAT_00437081);
    FUN_001f33cc(uVar2,*(undefined4 *)(lVar4 + 0x28));
    QDebug::~QDebug(aQStack_8);
    QDebug::~QDebug(aQStack_10);
    QDebug::~QDebug(aQStack_18);
    QDebug::~QDebug(aQStack_20);
    if (*(int *)(lVar4 + 0x10) == 0x806f) {
      uVar2 = FUN_001f37f0(param_2,&DAT_00437081);
      FUN_001f33cc(uVar2,*(undefined4 *)(lVar4 + 0x2c));
    }
    uVar2 = FUN_001f37f0(param_2,"], format=");
    FUN_001f3358(aQStack_10,uVar2);
    qt_QMetaEnum_debugOperator
              (aQStack_10,*(int *)(lVar4 + 0x1c),(QMetaObject *)QOpenGLTexture::staticMetaObject,
               "TextureFormat");
    uVar2 = FUN_001f37f0(aQStack_8,", formatClass=");
    FUN_001f33cc(uVar2,*(undefined4 *)(lVar4 + 0x20));
    QDebug::~QDebug(aQStack_8);
    QDebug::~QDebug(aQStack_10);
    cVar1 = QOpenGLTexture::isCreated(param_3);
    if (cVar1 != '\0') {
      puVar3 = (undefined8 *)FUN_001f37f0(param_2,", textureId=");
      QTextStream::operator<<((QTextStream *)*puVar3,*(uint *)(lVar4 + 0x18));
      FUN_001f3370(puVar3);
    }
    cVar1 = QOpenGLTexture::isBound(param_3);
    if (cVar1 != '\0') {
      FUN_001f37f0(param_2,", [bound]");
    }
    cVar1 = QOpenGLTexture::isTextureView(param_3);
    if (cVar1 != '\0') {
      FUN_001f37f0(param_2,", [view]");
    }
    if (*(char *)(lVar4 + 0x44) != '\0') {
      FUN_001f37f0(param_2,", [fixedSamplePositions]");
    }
    uVar2 = FUN_001f37f0(param_2,", mipLevels=");
    uVar2 = FUN_001f33cc(uVar2,*(undefined4 *)(lVar4 + 0x30));
    uVar2 = FUN_001f37f0(uVar2,", layers=");
    uVar2 = FUN_001f33cc(uVar2,*(undefined4 *)(lVar4 + 0x38));
    uVar2 = FUN_001f37f0(uVar2,", faces=");
    uVar2 = FUN_001f33cc(uVar2,*(undefined4 *)(lVar4 + 0x3c));
    uVar2 = FUN_001f37f0(uVar2,", samples=");
    uVar2 = FUN_001f33cc(uVar2,*(undefined4 *)(lVar4 + 0x40));
    uVar2 = FUN_001f37f0(uVar2,", depthStencilMode=");
    FUN_001f3358(aQStack_60,uVar2);
    qt_QMetaEnum_debugOperator
              (aQStack_60,*(int *)(lVar4 + 0x60),(QMetaObject *)QOpenGLTexture::staticMetaObject,
               "DepthStencilMode");
    uVar2 = FUN_001f37f0(aQStack_58,", comparisonFunction=");
    FUN_001f3358(aQStack_50,uVar2);
    qt_QMetaEnum_debugOperator
              (aQStack_50,*(int *)(lVar4 + 100),(QMetaObject *)QOpenGLTexture::staticMetaObject,
               "ComparisonFunction");
    uVar2 = FUN_001f37f0(aQStack_48,", comparisonMode=");
    uVar2 = FUN_001f33cc(uVar2,*(undefined4 *)(lVar4 + 0x68));
    uVar2 = FUN_001f37f0(uVar2,", features=");
    FUN_001f3358(aQStack_40,uVar2);
    FUN_001f3358(aQStack_8,aQStack_40);
    qt_QMetaEnum_flagDebugOperator
              (aQStack_8,(ulong)*(uint *)(lVar4 + 0xb0),
               (QMetaObject *)QOpenGLTexture::staticMetaObject,"Feature");
    QDebug::~QDebug(aQStack_8);
    uVar2 = FUN_001f37f0(aQStack_38,", minificationFilter=");
    FUN_001f3358(aQStack_30,uVar2);
    qt_QMetaEnum_debugOperator
              (aQStack_30,*(int *)(lVar4 + 0x6c),(QMetaObject *)QOpenGLTexture::staticMetaObject,
               "Filter");
    uVar2 = FUN_001f37f0(aQStack_28,", magnificationFilter=");
    FUN_001f3358(aQStack_20,uVar2);
    qt_QMetaEnum_debugOperator
              (aQStack_20,*(int *)(lVar4 + 0x70),(QMetaObject *)QOpenGLTexture::staticMetaObject,
               "Filter");
    uVar2 = FUN_001f37f0(aQStack_18,", wrapMode=");
    FUN_001f3358(aQStack_10,uVar2);
    qt_QMetaEnum_debugOperator
              (aQStack_10,*(int *)(lVar4 + 0x78),(QMetaObject *)QOpenGLTexture::staticMetaObject,
               "WrapMode");
    QDebug::~QDebug(aQStack_8);
    QDebug::~QDebug(aQStack_10);
    QDebug::~QDebug(aQStack_18);
    QDebug::~QDebug(aQStack_20);
    QDebug::~QDebug(aQStack_28);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug(aQStack_50);
    QDebug::~QDebug(aQStack_58);
    QDebug::~QDebug(aQStack_60);
  }
  QTextStream::operator<<((QTextStream *)*param_2,')');
  FUN_001f3370(param_2);
  FUN_001f3358(param_1,param_2);
  QDebugStateSaver::~QDebugStateSaver(aQStack_68);
  return param_1;
}

