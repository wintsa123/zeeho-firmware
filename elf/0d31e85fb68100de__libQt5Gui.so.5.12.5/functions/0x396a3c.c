// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QByteArray::append 的调用。
// rea decompile_all
// name: operator<<
// address: 0x396a3c
// body: available
// range: 0x396a3c-0x396d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QMatrix4x4 const&) */

long * operator<<(long *param_1,long *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  char *pcVar7;
  code *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  QDebugStateSaver aQStack_60 [8];
  code *local_58;
  code *local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  code *local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  undefined2 uStack_4;
  ushort uStack_2;
  
  QDebugStateSaver::QDebugStateSaver(aQStack_60,(QDebug *)param_2);
  local_58 = (code *)&QArrayData::shared_null;
  uVar1 = param_3[0x10];
  if (uVar1 == 0) {
    pcVar7 = "Identity";
  }
  else {
    if (uVar1 != 0x1f) {
      if ((uVar1 & 1) != 0) {
        QByteArray::append((char *)&local_58);
      }
      if (((uint)param_3[0x10] >> 1 & 1) != 0) {
        QByteArray::append((char *)&local_58);
      }
      if (((uint)param_3[0x10] >> 2 & 1) != 0) {
        QByteArray::append((char *)&local_58);
      }
      if (((uint)param_3[0x10] >> 3 & 1) != 0) {
        QByteArray::append((char *)&local_58);
      }
      if (((uint)param_3[0x10] >> 4 & 1) != 0) {
        QByteArray::append((char *)&local_58);
      }
      if (0 < *(int *)(local_58 + 4)) {
        QByteArray::left((int)(QByteArray *)&local_58);
        pcVar3 = local_58;
        local_58 = local_28;
        local_28 = pcVar3;
        FUN_002016dc(&local_28);
      }
      goto LAB_00396a98;
    }
    pcVar7 = "General";
  }
  QByteArray::operator=((QByteArray *)&local_58,pcVar7);
LAB_00396a98:
  *(undefined1 *)(*param_2 + 0x20) = 0;
  uVar4 = FUN_001f37f0(param_2,"QMatrix4x4(type:");
  puVar5 = (undefined8 *)FUN_001f37f0(uVar4,local_58 + *(long *)(local_58 + 0x10));
  endl((QTextStream *)*puVar5);
  local_50 = QTextStream::setFieldWidth;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 10;
  uStack_2c = 0;
  local_90 = QTextStream::setFieldWidth;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = CONCAT26(uStack_2a,10);
  FUN_00396e6c(puVar5,&local_90);
  FUN_00396e44(*param_3);
  FUN_00396e44(param_3[4]);
  FUN_00396e44(param_3[8]);
  puVar5 = (undefined8 *)FUN_00396e44(param_3[0xc]);
  endl((QTextStream *)*puVar5);
  FUN_00396e44(param_3[1],puVar5);
  FUN_00396e44(param_3[5]);
  FUN_00396e44(param_3[9]);
  puVar5 = (undefined8 *)FUN_00396e44(param_3[0xd]);
  endl((QTextStream *)*puVar5);
  FUN_00396e44(param_3[2],puVar5);
  FUN_00396e44(param_3[6]);
  FUN_00396e44(param_3[10]);
  puVar5 = (undefined8 *)FUN_00396e44(param_3[0xe]);
  endl((QTextStream *)*puVar5);
  FUN_00396e44(param_3[3],puVar5);
  FUN_00396e44(param_3[7]);
  FUN_00396e44(param_3[0xb]);
  puVar5 = (undefined8 *)FUN_00396e44(param_3[0xf]);
  endl((QTextStream *)*puVar5);
  local_28 = QTextStream::setFieldWidth;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  uStack_4 = 0;
  local_90 = QTextStream::setFieldWidth;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = (ulong)uStack_2 << 0x30;
  puVar5 = (undefined8 *)FUN_00396e6c(puVar5,&local_90);
  QTextStream::operator<<((QTextStream *)*puVar5,')');
  FUN_001f3370(puVar5);
  lVar6 = *param_2;
  iVar2 = *(int *)(lVar6 + 0x18);
  *param_1 = lVar6;
  *(int *)(lVar6 + 0x18) = iVar2 + 1;
  FUN_002016dc((QByteArray *)&local_58);
  QDebugStateSaver::~QDebugStateSaver(aQStack_60);
  return param_1;
}

