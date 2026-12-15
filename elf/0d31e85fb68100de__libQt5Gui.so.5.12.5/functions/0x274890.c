// 功能：功能未能确认；可见对 getSfntTable、QMessageLogger::warning 的调用。
// rea decompile_all
// name: QFontEngine::minRightBearing
// address: 0x274890
// body: available
// range: 0x274890-0x274b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngine::minRightBearing() const */

undefined1  [16] __thiscall QFontEngine::minRightBearing(QFontEngine *this)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  QTextStream *this_00;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined1 auVar7 [16];
  double dVar8;
  long local_38;
  QTextStream *local_30;
  QString aQStack_28 [8];
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  if (*(double *)(this + 0xa8) == 1.79769313486232e+308) {
    getSfntTable((uint)this);
    if (0xf < *(int *)(local_38 + 4)) {
      local_38 = local_38 + *(long *)(local_38 + 0x10);
      uVar2 = *(ushort *)(local_38 + 0xe);
      uVar3 = *(ushort *)(local_38 + 0xc);
      uVar2 = uVar2 >> 8 | uVar2 << 8;
      uVar3 = uVar3 >> 8 | uVar3 << 8;
      iVar4 = (**(code **)(*(long *)this + 0x48))(this);
      iVar4 = iVar4 + 0x20 >> 6;
      dVar8 = *(double *)(this + 0x30) / (double)iVar4;
      if (((DAT_0049e180 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_0049e180), iVar5 != 0)) {
        DAT_0049e188 = iVar4 << 2;
        __cxa_guard_release(&DAT_0049e180);
      }
      iVar4 = DAT_0049e188;
      uVar1 = -uVar3;
      if (-1 < (short)uVar3) {
        uVar1 = uVar3;
      }
      if ((short)uVar1 < DAT_0049e188) {
        *(double *)(this + 0xa0) = (double)(int)(short)uVar3 * dVar8;
      }
      uVar3 = -uVar2;
      if (-1 < (short)uVar2) {
        uVar3 = uVar2;
      }
      if ((short)uVar3 < iVar4) {
        *(double *)(this + 0xa8) = (double)(int)(short)uVar2 * dVar8;
      }
    }
    if ((*(double *)(this + 0xa0) == 1.79769313486232e+308) ||
       (*(double *)(this + 0xa8) == 1.79769313486232e+308)) {
      lVar6 = 0;
      *(undefined8 *)(this + 0xa0) = 0x7fefffffffffffff;
      *(undefined8 *)(this + 0xa8) = 0x7fefffffffffffff;
      do {
        iVar4 = (**(code **)(*(long *)this + 0x50))(this,(&DAT_0042dba6)[lVar6]);
        if (iVar4 != 0) {
          (**(code **)(*(long *)this + 0xd8))(&local_20,this,iVar4);
          if (((int)local_18 != 0) && (local_18._4_4_ != 0)) {
            iVar4 = FUN_00276830(&local_20);
            dVar8 = (double)iVar4 * 0.015625;
            if (*(double *)(this + 0xa0) < (double)iVar4 * 0.015625) {
              dVar8 = *(double *)(this + 0xa0);
            }
            *(double *)(this + 0xa0) = dVar8;
            iVar4 = FUN_00276860(&local_20);
            dVar8 = (double)iVar4 * 0.015625;
            if (*(double *)(this + 0xa8) < (double)iVar4 * 0.015625) {
              dVar8 = *(double *)(this + 0xa8);
            }
            *(double *)(this + 0xa8) = dVar8;
          }
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 != 0x13);
    }
    if ((*(double *)(this + 0xa0) == 1.79769313486232e+308) ||
       (*(double *)(this + 0xa8) == 1.79769313486232e+308)) {
      local_20 = 2;
      local_18 = 0;
      local_8 = "default";
      local_10 = 0;
      QMessageLogger::warning();
      this_00 = local_30;
      QString::fromUtf8_helper("Failed to compute left/right minimum bearings for",0x31);
      QTextStream::operator<<(this_00,aQStack_28);
      FUN_001f37ac(aQStack_28);
      if (local_30[0x20] != (QTextStream)0x0) {
        QTextStream::operator<<(local_30,' ');
      }
      QDebug::putString((QChar *)&local_30,
                        *(long *)(this + 0x10) + *(long *)(*(long *)(this + 0x10) + 0x10));
      if (local_30[0x20] != (QTextStream)0x0) {
        QTextStream::operator<<(local_30,' ');
      }
      QDebug::~QDebug((QDebug *)&local_30);
    }
    FUN_002016dc(&local_38);
  }
  auVar7._0_8_ = *(ulong *)(this + 0xa8);
  auVar7._8_8_ = 0;
  return auVar7;
}

