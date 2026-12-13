// 功能：功能未能确认；可见对 QMetaObject::tr、QMetaObject::normalizedType 的调用。
// rea decompile_all
// name: FUN_00217ba0
// address: 0x217ba0
// body: available
// range: 0x217ba0-0x2180b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00217ba0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined *local_8;
  
  QMetaObject::tr((char *)&QQuickAbstractAnimation::staticMetaObject,
                  "Animation is an abstract class",0);
  FUN_0021e1a8("QtQuick",2,0,"Animation",&local_8);
  FUN_0021a56c(&local_8);
  FUN_0021e568("QtQuick",2,0,"Behavior");
  FUN_0021e744("QtQuick",2,0,"ColorAnimation");
  FUN_0021e924("QtQuick",2,0,"SmoothedAnimation");
  FUN_0021eb04("QtQuick",2,0,"FontLoader");
  FUN_0021ecdc("QtQuick",2,0,"NumberAnimation");
  FUN_0021eebc("QtQuick",2,0,"ParallelAnimation");
  FUN_0021f09c("QtQuick",2,0,"PauseAnimation");
  FUN_0021f27c("QtQuick",2,0,"PropertyAction");
  FUN_0021f45c("QtQuick",2,0,"PropertyAnimation");
  FUN_0021f63c("QtQuick",2,0,"RotationAnimation");
  FUN_0021f81c("QtQuick",2,0,"ScriptAction");
  FUN_0021f9fc("QtQuick",2,0,"SequentialAnimation");
  FUN_0021fbdc("QtQuick",2,0,"SpringAnimation");
  FUN_0021fdbc("QtQuick",2,0,"AnimationController");
  FUN_0021ff9c("QtQuick",2,0,"StateChangeScript");
  FUN_00220174("QtQuick",2,0,"StateGroup");
  FUN_00220354("QtQuick",2,0,"State");
  FUN_0022052c("QtQuick",2,0,"SystemPalette");
  FUN_00220704("QtQuick",2,0,"Transition");
  FUN_002208dc("QtQuick",2,0,"Vector3dAnimation");
  FUN_00220abc();
  FUN_00220c58("QtQuick",2,0,"IntValidator");
  FUN_00220e30("QtQuick",2,0,"DoubleValidator");
  FUN_00221008("QtQuick",2,0,"RegExpValidator");
  QMetaObject::tr((char *)&QQuickAbstractAnimation::staticMetaObject,"Animator is an abstract class"
                  ,0);
  FUN_002211e0("QtQuick",2,2,"Animator",&local_8);
  FUN_0021a56c(&local_8);
  FUN_002213b8("QtQuick",2,2,"XAnimator");
  FUN_00221598("QtQuick",2,2,"YAnimator");
  FUN_00221778("QtQuick",2,2,"ScaleAnimator");
  FUN_00221958("QtQuick",2,2,"RotationAnimator");
  FUN_00221b38("QtQuick",2,2,"OpacityAnimator");
  FUN_00221d18("QtQuick",2,2,"UniformAnimator");
  FUN_00221ef8();
  puVar3 = operator_new(0x30);
  puVar3[2] = 0;
  puVar3[3] = 0;
  *puVar3 = &PTR_FUN_004222f8;
  puVar3[1] = &QArrayData::shared_null;
  puVar3[5] = 0;
  *(undefined4 *)(puVar3 + 4) = 1;
  FUN_00222094("QtQuick",2,0,"PropertyChanges");
  iVar1 = FUN_0021a5b0(&DAT_00450324);
  if (iVar1 == 0) {
    QMetaObject::normalizedType("QKeySequence::StandardKey");
    uVar2 = QMetaType::registerNormalizedType
                      (&local_8,&DAT_00218540,&LAB_00218544,4,0x114,&QKeySequence::staticMetaObject)
    ;
    FUN_0021778c(&local_8);
    FUN_0021a5b8(&DAT_00450324,uVar2);
  }
  local_8 = &DAT_003bfaa8;
  FUN_0022227c("QtQuick",2,2,"StandardKey",&local_8);
  FUN_0021a56c(&local_8);
  FUN_00222550("QtQuick",2,4,"FontMetrics");
  FUN_00222728("QtQuick",2,4,"TextMetrics");
  FUN_00223008("QtQuick",2,5,"Shortcut");
  FUN_002231e0("QtQuick",2,6,"Shortcut");
  FUN_002233c4("QtQuick",2,9,"Shortcut");
  QMetaObject::tr((char *)&QQuickAbstractAnimation::staticMetaObject,
                  "Animation is an abstract class",0);
  FUN_0021e380("QtQuick",2,0xc,"Animation",&local_8);
  FUN_0021a56c(&local_8);
  return;
}

