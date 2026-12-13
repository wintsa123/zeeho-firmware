// 功能：功能未能确认；可见对 QString::fromUtf8_helper、QVariant::QVariant 的调用。
// rea decompile_all
// name: QFontEngineQPF2::extractHeaderField
// address: 0x2d2cec
// body: available
// range: 0x2d2cec-0x2d2e5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngineQPF2::extractHeaderField(unsigned char const*, QFontEngineQPF2::HeaderTag) */

QVariant * __thiscall
QFontEngineQPF2::extractHeaderField(QVariant *param_1,QFontEngineQPF2 *this,uint param_3)

{
  QFontEngineQPF2 *pQVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  QFontEngineQPF2 *local_10;
  QString aQStack_8 [8];
  
  local_10 = this + 0xc;
  pQVar1 = local_10 +
           (((ulong)((uint)(*(ushort *)(this + 10) >> 8) | (uint)*(ushort *)(this + 10) << 8) &
            0xffff) - 3);
  do {
    if (pQVar1 <= local_10) {
switchD_002d2d80_default:
      *(undefined8 *)param_1 = 0;
      *(undefined4 *)(param_1 + 8) = 0x80000000;
      return param_1;
    }
    uVar3 = FUN_002d34c0(&local_10);
    uVar2 = FUN_002d34c0(&local_10);
    if ((uVar3 & 0xffff) == param_3) {
      switch(*(undefined4 *)(&DAT_00431b28 + (long)(int)param_3 * 4)) {
      case 0:
        QString::fromUtf8_helper((char *)local_10,(uint)uVar2);
        ::QVariant::QVariant(param_1,aQStack_8);
        FUN_001f37ac(aQStack_8);
        return param_1;
      case 1:
        iVar4 = FUN_002d34d8(&local_10);
        ::QVariant::QVariant(param_1,(double)iVar4 * 0.015625);
        return param_1;
      case 2:
        uVar3 = (uint)(byte)*local_10;
        break;
      case 3:
        uVar3 = FUN_002d34d8(&local_10);
        break;
      case 4:
        QByteArray::QByteArray((QByteArray *)aQStack_8,(char *)local_10,(uint)uVar2);
        ::QVariant::QVariant(param_1,(QByteArray *)aQStack_8);
        FUN_002016dc((QByteArray *)aQStack_8);
        return param_1;
      default:
        goto switchD_002d2d80_default;
      }
      ::QVariant::QVariant(param_1,uVar3);
      return param_1;
    }
    if ((uVar3 & 0xffff) == 0x13) goto switchD_002d2d80_default;
    local_10 = local_10 + uVar2;
  } while( true );
}

