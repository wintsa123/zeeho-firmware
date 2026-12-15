// 功能：功能未能确认；可见对 QString::reallocData、QString::append 的调用。
// rea decompile_all
// name: QRegularExpression::escape
// address: 0x22948c
// body: available
// range: 0x22948c-0x229617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRegularExpression::escape(QString const&) */

void __thiscall QRegularExpression::escape(QRegularExpression *this,QString *param_1)

{
  int iVar1;
  ushort uVar2;
  char cVar3;
  long lVar4;
  QString *in_x8;
  int iVar5;
  ulong uVar6;
  
  *(undefined4 **)in_x8 = &QArrayData::shared_null;
  iVar1 = *(int *)(*(long *)this + 4);
                    /* try { // try from 002294c8 to 00229613 has its CatchHandler @ 00229618 */
  FUN_00205470();
  uVar6 = 0;
  do {
    iVar5 = (int)uVar6;
    if (iVar1 <= iVar5) {
      cVar3 = FUN_0019a450(*(undefined8 *)in_x8);
      lVar4 = *(long *)in_x8;
      if ((cVar3 != '\0') || (*(int *)(lVar4 + 4) + 1U < (*(uint *)(lVar4 + 8) & 0x7fffffff))) {
        QString::reallocData(in_x8,*(int *)(lVar4 + 4) + 1,false);
      }
      lVar4 = *(long *)in_x8;
      if (*(char *)(lVar4 + 0xb) < '\0') {
        *(byte *)(lVar4 + 0xb) = *(byte *)(lVar4 + 0xb) & 0x7f;
      }
      return;
    }
    uVar2 = *(ushort *)
             (*(long *)this + (-(uVar6 >> 0x1f) & 0xfffffffe00000000 | uVar6 << 1) +
             *(long *)(*(long *)this + 0x10));
    if (uVar2 == 0) {
      QString::append();
LAB_00229508:
      QString::append();
    }
    else {
      if ((ushort)(uVar2 - 0x61) < 0x1a) goto LAB_00229508;
      if (0x40 < uVar2) {
        if (0x5a < uVar2) goto LAB_00229544;
        goto LAB_00229508;
      }
      if (0x2f < uVar2) {
LAB_00229544:
        if ((uVar2 < 0x3a) || (uVar2 == 0x5f)) goto LAB_00229508;
      }
      QString::append();
      QString::append();
      if (((uVar2 & 0xfc00) == 0xd800) && (iVar5 < iVar1 + -1)) {
        uVar6 = (ulong)(iVar5 + 1);
        goto LAB_00229508;
      }
    }
    uVar6 = (ulong)((int)uVar6 + 1);
  } while( true );
}

