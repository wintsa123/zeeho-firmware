// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、hex 的调用。
// rea decompile_all
// name: operator<<
// address: 0x1f2270
// body: available
// range: 0x1f2270-0x1f262f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QAccessibleInterface const*) */

undefined8 operator<<(undefined8 param_1,long *param_2,long *param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  undefined2 local_38 [4];
  QDebugStateSaver aQStack_30 [8];
  undefined8 *local_28;
  QDebug aQStack_20 [8];
  QDebug aQStack_18 [8];
  undefined1 local_10 [16];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_30,(QDebug *)param_2);
  if (param_3 == (long *)0x0) {
    FUN_001f37f0(param_2,"QAccessibleInterface(null)");
  }
  else {
    *(undefined1 *)(*param_2 + 0x20) = 0;
    puVar5 = (undefined8 *)FUN_001f37f0(param_2,"QAccessibleInterface(");
    hex((QTextStream *)*puVar5);
    QTextStream::operator<<((QTextStream *)*puVar5,param_3);
    puVar5 = (undefined8 *)FUN_001f3370(puVar5);
    dec((QTextStream *)*puVar5);
    cVar2 = (**(code **)(*param_3 + 0x10))(param_3);
    if (cVar2 == '\0') {
      FUN_001f37f0(param_2," invalid");
    }
    else {
      uVar6 = FUN_001f37f0(param_2," name=");
      (**(code **)(*param_3 + 0x60))((QDebug *)local_10,param_3,0);
      uVar6 = FUN_001f33f4(uVar6,(QDebug *)local_10);
      FUN_001f33a4(uVar6,0x20);
      FUN_001f37ac((QDebug *)local_10);
      uVar6 = FUN_001f37f0(param_2,"role=");
      (**(code **)(*param_3 + 0x78))(param_3);
      uVar7 = qAccessibleRoleString();
      uVar6 = FUN_001f37f0(uVar6,uVar7);
      FUN_001f33a4(uVar6,0x20);
      iVar3 = (**(code **)(*param_3 + 0x50))(param_3);
      if (iVar3 != 0) {
        uVar6 = FUN_001f37f0(param_2,"childc=");
        uVar4 = (**(code **)(*param_3 + 0x50))(param_3);
        uVar6 = FUN_001f33cc(uVar6,uVar4);
        FUN_001f33a4(uVar6,0x20);
      }
      lVar8 = (**(code **)(*param_3 + 0x18))(param_3);
      if (lVar8 != 0) {
        uVar6 = FUN_001f37f0(param_2,&DAT_0041d28c);
        FUN_001f3358(aQStack_18,uVar6);
        uVar6 = (**(code **)(*param_3 + 0x18))(param_3);
        operator<<((QDebug *)local_10,aQStack_18,uVar6);
        QDebug::~QDebug((QDebug *)local_10);
        QDebug::~QDebug(aQStack_18);
      }
      local_28 = &QListData::shared_null;
      uVar9 = (**(code **)(*param_3 + 0x80))(param_3);
      uVar1 = (uint)uVar9 & 0xff;
      if ((uVar1 >> 2 & 1) != 0) {
        FUN_001f3308((QDebug *)local_10,9,"focusable");
        FUN_001f39f0(&local_28,(QDebug *)local_10);
        FUN_001f37ac((QDebug *)local_10);
      }
      if ((uVar1 >> 3 & 1) != 0) {
        FUN_001f3308((QDebug *)local_10,7,"focused");
        FUN_001f39f0(&local_28,(QDebug *)local_10);
        FUN_001f37ac((QDebug *)local_10);
      }
      if ((uVar1 >> 1 & 1) != 0) {
        FUN_001f3308((QDebug *)local_10,8,"selected");
        FUN_001f39f0(&local_28,(QDebug *)local_10);
        FUN_001f37ac((QDebug *)local_10);
      }
      if ((((uint)(uVar9 >> 0x10) & 0xff) >> 1 & 1) != 0) {
        FUN_001f3308((QDebug *)local_10,9,"invisible");
        FUN_001f39f0(&local_28,(QDebug *)local_10);
        FUN_001f37ac((QDebug *)local_10);
      }
      if (*(int *)((long)local_28 + 0xc) != *(int *)(local_28 + 1)) {
        local_38[0] = 0x7c;
        QtPrivate::QStringList_join((QStringList *)&local_28,(QChar *)local_38,1);
        FUN_001f33f4(param_2,(QDebug *)local_10);
        FUN_001f37ac((QDebug *)local_10);
      }
      if ((uVar9 & 0x20000) == 0) {
        uVar6 = FUN_001f37f0(param_2,"rect=");
        FUN_001f3358(aQStack_20,uVar6);
        local_10 = (**(code **)(*param_3 + 0x70))(param_3);
        operator<<(aQStack_18,aQStack_20,(QDebug *)local_10);
        QDebug::~QDebug(aQStack_18);
        QDebug::~QDebug(aQStack_20);
      }
      cVar2 = FUN_001f3758(local_28);
      if (cVar2 == '\0') {
        FUN_001f18ec(local_28);
      }
    }
    FUN_001f33a4(param_2,0x29);
  }
  FUN_001f3358(param_1,param_2);
  QDebugStateSaver::~QDebugStateSaver(aQStack_30);
  return param_1;
}

