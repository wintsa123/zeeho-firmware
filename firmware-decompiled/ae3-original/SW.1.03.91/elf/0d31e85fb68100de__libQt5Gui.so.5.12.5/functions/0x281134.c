// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug::putString 的调用。
// rea decompile_all
// name: FUN_00281134
// address: 0x281134
// body: available
// range: 0x281134-0x2813d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00281134(long *param_1,undefined8 param_2,undefined8 param_3,uint param_4,int param_5,
                 uint param_6,undefined1 param_7,byte param_8,int param_9,byte param_10,
                 QSupportedWritingSystems *param_11,long param_12)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  undefined8 uVar5;
  long lVar6;
  QChar *pQVar7;
  undefined8 *puVar8;
  long *plVar9;
  undefined8 uVar10;
  byte *pbVar11;
  long *plVar12;
  ulong uVar13;
  QDebug aQStack_38 [8];
  long local_30;
  QTextStream *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar5 = FUN_0027ed6c();
  lVar6 = FUN_0027e548();
  cVar4 = FUN_002850bc(lVar6 + 0x10);
  if (cVar4 != '\0') {
    lVar6 = FUN_0027e548();
    uStack_8 = *(undefined8 *)(lVar6 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    pQVar7 = (QChar *)FUN_001f37f0(aQStack_38,"Adding font");
    QDebug::putString(pQVar7,*param_1 + *(long *)(*param_1 + 0x10));
    puVar8 = (undefined8 *)FUN_001f3370(pQVar7);
    QTextStream::operator<<((QTextStream *)*puVar8,param_4);
    plVar9 = (long *)FUN_001f3370(puVar8);
    local_30 = *plVar9;
    *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
    qt_QMetaEnum_debugOperator
              ((QDebug *)&local_30,param_5,(QMetaObject *)QFont::staticMetaObject,"Style");
    QTextStream::operator<<(local_28,param_9);
    uVar10 = FUN_001f3370((QDebug *)&local_28);
    uVar10 = FUN_001f37f0(uVar10,&DAT_00430142);
    uVar10 = FUN_00284c84(uVar10,param_7);
    uVar10 = FUN_001f37f0(uVar10,"fixed");
    FUN_00284c84(uVar10,param_10);
    QDebug::~QDebug((QDebug *)&local_28);
    QDebug::~QDebug((QDebug *)&local_30);
    QDebug::~QDebug(aQStack_38);
  }
  local_20 = CONCAT71(local_20._1_7_,(char)param_5) & 0xffffffffffffff03;
  uVar13 = local_20;
  iVar1 = (param_4 & 0xff) << 2;
  bVar3 = (byte)local_20;
  local_20._2_1_ = SUB81(uVar13,2);
  bVar2 = local_20._2_1_ & 0xc0;
  local_20._3_5_ = SUB85(uVar13,3);
  local_20._0_3_ =
       CONCAT12(bVar2 | (byte)(param_6 >> 6) & 0x3f,
                CONCAT11((byte)((uint)iVar1 >> 8) | (byte)(param_6 << 2),bVar3 | (byte)iVar1));
  pbVar11 = (byte *)FUN_0027eed8(uVar5,param_1,1);
  uVar13 = 0;
  *pbVar11 = *pbVar11 & 0xfc | *pbVar11 & 1 | (param_10 & 1) << 1;
  do {
    cVar4 = QSupportedWritingSystems::supported(param_11,uVar13 & 0xffffffff);
    if (cVar4 != '\0') {
      pbVar11[uVar13 + 0x28] = 1;
    }
    uVar13 = uVar13 + 1;
  } while (uVar13 != 0x22);
  uVar5 = FUN_0027f15c(pbVar11,param_3,1);
  lVar6 = FUN_0027e70c(uVar5,&local_20,param_2,1);
  *(undefined1 *)(lVar6 + 0x18) = param_7;
  *(byte *)(lVar6 + 4) = *(byte *)(lVar6 + 4) & 0xfc | *(byte *)(lVar6 + 4) & 1 | (param_8 & 1) << 1
  ;
  if (param_9 == 0) {
    param_9 = 0xffff;
  }
  plVar9 = (long *)FUN_0027e644(lVar6,param_9,1);
  if ((*plVar9 != 0) && (QGuiApplicationPrivate::platform_integration != (long *)0x0)) {
    plVar12 = (long *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x68))();
    (**(code **)(*plVar12 + 0x50))(plVar12,*plVar9);
  }
  *plVar9 = param_12;
  *pbVar11 = *pbVar11 | 1;
  return;
}

