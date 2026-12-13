// 功能：功能未能确认；可见对 QPixmap::QPixmap、QPixmap 的调用。
// rea decompile_all
// name: QPixmapIconEngine::read
// address: 0x25a410
// body: available
// range: 0x25a410-0x25a5ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPixmapIconEngine::read(QDataStream&) */

undefined8 __thiscall QPixmapIconEngine::read(QPixmapIconEngine *this,QDataStream *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined8 uVar4;
  int iVar5;
  int local_74;
  int local_70;
  int iStack_6c;
  undefined8 *local_68;
  undefined8 local_60;
  QPixmap aQStack_58 [32];
  QPixmap aQStack_38 [32];
  undefined8 *local_18;
  undefined8 local_10;
  int local_8;
  int iStack_4;
  
  QPixmap::QPixmap(aQStack_58);
  iVar5 = 0;
  local_68 = &QArrayData::shared_null;
  local_60 = 0xffffffffffffffff;
  QDataStream::operator>>(param_1,&local_74);
  do {
    if (local_74 <= iVar5) {
      uVar4 = 1;
LAB_0025a4b4:
      FUN_001f37ac((QString *)&local_68);
      QPixmap::~QPixmap(aQStack_58);
      return uVar4;
    }
    cVar3 = QDataStream::atEnd();
    if (cVar3 != '\0') {
      uVar4 = 0;
      FUN_0025bbb0(this + 8,0,*(uint *)(*(long *)(this + 8) + 8) & 0x7fffffff,0);
      goto LAB_0025a4b4;
    }
    ::operator>>(param_1,aQStack_58);
    ::operator>>(param_1,(QString *)&local_68);
    ::operator>>(param_1,(QSize *)&local_60);
    QDataStream::operator>>(param_1,&local_70);
    QDataStream::operator>>(param_1,&iStack_6c);
    cVar3 = QPixmap::isNull(aQStack_58);
    iVar2 = iStack_6c;
    iVar1 = local_70;
    if (cVar3 == '\0') {
      QPixmap::QPixmap(aQStack_38);
      local_18 = local_68;
      FUN_001f36c8();
      local_10 = local_60;
      local_8 = iVar1;
      iStack_4 = iVar2;
      QPixmap::operator=(aQStack_38,aQStack_58);
      FUN_0025bfa4(this + 8,aQStack_38);
      FUN_0025bb88(aQStack_38);
    }
    else {
      (**(code **)(*(long *)this + 0x30))
                (this,(QString *)&local_68,(QSize *)&local_60,local_70,iStack_6c);
    }
    iVar5 = iVar5 + 1;
  } while( true );
}

