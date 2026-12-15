// 功能：功能未能确认；可见对 QDataStream::QDataStream、QDataStream::setByteOrder 的调用。
// rea decompile_all
// name: QRegion::exec
// address: 0x363c80
// body: available
// range: 0x363c80-0x363ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRegion::exec(QByteArray const&, int, QDataStream::ByteOrder) */

void __thiscall QRegion::exec(QRegion *this,undefined8 *param_1,int param_2,undefined4 param_4)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  int local_64;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  QRegion aQStack_40 [8];
  undefined8 *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  QDataStream aQStack_20 [24];
  int local_8;
  
  local_60 = *param_1;
  FUN_001f36c8();
  QDataStream::QDataStream(aQStack_20,&local_60,1);
  if (param_2 != 0) {
    local_8 = param_2;
  }
  QDataStream::setByteOrder(aQStack_20,param_4);
  QRegion((QRegion *)&local_58);
  while (cVar2 = QDataStream::atEnd(), cVar2 == '\0') {
    if (local_8 == 1) {
      QDataStream::operator>>(aQStack_20,(int *)&local_30);
      local_64 = (int)local_30;
    }
    else {
      QDataStream::operator>>(aQStack_20,&local_64);
    }
    if (local_64 - 1U < 2) {
      local_30 = (undefined8 *)0x0;
      uStack_28 = 0xffffffffffffffff;
      ::operator>>(aQStack_20,(QRect *)&local_30);
      QRegion((QRegion *)&local_38,(QRect *)&local_30,local_64 != 1);
      puVar1 = local_58;
      local_58 = local_38;
      local_38 = puVar1;
      ~QRegion((QRegion *)&local_38);
    }
    else if (local_64 - 3U < 2) {
      local_38 = &QArrayData::shared_null;
      ::operator>>(aQStack_20,(QPolygon *)&local_38);
      QRegion((QRegion *)&local_30,(QRegion *)&local_38,local_64 == 4);
      puVar1 = local_58;
      local_58 = local_30;
      local_30 = puVar1;
      ~QRegion((QRegion *)&local_30);
      FUN_002254a0((QRegion *)&local_38);
    }
    else if (local_64 == 5) {
      local_30 = (undefined8 *)0x0;
      ::operator>>(aQStack_20,(QPoint *)&local_30);
      translate((QRegion *)&local_58,(int)local_30,local_30._4_4_);
    }
    else if (local_64 - 6U < 4) {
      local_50 = &QArrayData::shared_null;
      local_48 = &QArrayData::shared_null;
      QRegion(aQStack_40);
      QRegion((QRegion *)&local_38);
      ::operator>>(aQStack_20,(QByteArray *)&local_50);
      exec(aQStack_40,(QByteArray *)&local_50,0,0);
      ::operator>>(aQStack_20,(QByteArray *)&local_48);
      exec((QRegion *)&local_38,(QByteArray *)&local_48,0,0);
      if (local_64 - 6U < 4) {
        switch(local_64) {
        case 6:
          united(aQStack_40);
          break;
        case 7:
          intersected(aQStack_40,(QRegion *)&local_38);
          break;
        case 8:
          subtracted(aQStack_40,(QRegion *)&local_38);
          break;
        case 9:
          xored(aQStack_40);
        }
        puVar1 = local_58;
        local_58 = local_30;
        local_30 = puVar1;
        ~QRegion((QRegion *)&local_30);
      }
      ~QRegion((QRegion *)&local_38);
      ~QRegion(aQStack_40);
      FUN_002016dc((QByteArray *)&local_48);
      FUN_002016dc((QByteArray *)&local_50);
    }
    else if (local_64 == 10) {
      QDataStream::operator>>(aQStack_20,(int *)&local_48);
      local_30 = (undefined8 *)0x0;
      uStack_28 = 0xffffffffffffffff;
      for (iVar3 = 0; iVar3 < (int)local_48; iVar3 = iVar3 + 1) {
        ::operator>>(aQStack_20,(QRect *)&local_30);
        QRegion(aQStack_40,(QRect *)&local_30,0);
        united((QRegion *)&local_58);
        puVar1 = local_58;
        local_58 = local_38;
        local_38 = puVar1;
        ~QRegion((QRegion *)&local_38);
        ~QRegion(aQStack_40);
      }
    }
  }
  operator=(this,(QRegion *)&local_58);
  ~QRegion((QRegion *)&local_58);
  QDataStream::~QDataStream(aQStack_20);
  FUN_002016dc(&local_60);
  return;
}

