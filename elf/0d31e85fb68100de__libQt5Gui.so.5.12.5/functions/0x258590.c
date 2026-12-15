// 功能：功能未能确认；可见对 qEnvironmentVariableIsEmpty、QString::lastIndexOf 的调用。
// rea decompile_all
// name: qt_findAtNxFile
// address: 0x258590
// body: available
// range: 0x258590-0x2587af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_findAtNxFile(QString const&, double, double*) */

void qt_findAtNxFile(QString *param_1,double param_2,double *param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  undefined8 *in_x8;
  int iVar5;
  uint uVar6;
  undefined8 *local_8;
  
  if (1.0 < param_2) {
    if (((DAT_0049dfa0 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_0049dfa0), iVar3 != 0)) {
      bVar1 = qEnvironmentVariableIsEmpty("QT_HIGHDPI_DISABLE_2X_IMAGE_LOADING");
      DAT_0049dfa8 = bVar1 ^ 1;
      __cxa_guard_release(&DAT_0049dfa0);
    }
    if (DAT_0049dfa8 == 0) {
      iVar3 = QString::lastIndexOf(param_1,0x2e,0xffffffff,1);
      local_8 = *(undefined8 **)param_1;
      if (iVar3 == -1) {
        iVar3 = *(int *)((long)local_8 + 4);
      }
      else if ((1 < iVar3) &&
              (uVar4 = -(ulong)(iVar3 - 1U >> 0x1f) & 0xfffffffe00000000 | (ulong)(iVar3 - 1U) << 1,
              *(short *)((long)local_8 + uVar4 + local_8[2]) == 0x39)) {
        if (*(short *)((long)local_8 + uVar4 + local_8[2] + -2) == 0x2e) {
          iVar3 = iVar3 + -2;
        }
      }
      FUN_001f36c8();
      QString::insert((QString *)&local_8,iVar3,3,&DAT_0042859a);
      iVar5 = (int)param_2;
      if (8 < iVar5) {
        iVar5 = 9;
      }
      uVar6 = iVar5 + 0x30U & 0xff;
      do {
        if (iVar5 < 2) {
          *in_x8 = *(undefined8 *)param_1;
          FUN_001f36c8();
LAB_0025871c:
          FUN_001f37ac((QString *)&local_8);
          return;
        }
        if (iVar3 + 1 < *(int *)((long)local_8 + 4)) {
          cVar2 = FUN_001f4c20();
          if ((cVar2 != '\0') || (local_8[2] != 0x18)) {
            QString::reallocData
                      ((uint)(QString *)&local_8,
                       (bool)((char)*(undefined4 *)((long)local_8 + 4) + '\x01'));
          }
        }
        else {
          QString::resize((QString *)&local_8,iVar3 + 2,0x20);
        }
        *(short *)((long)local_8 + local_8[2] + (long)(iVar3 + 1) * 2) = (short)uVar6;
        uVar6 = uVar6 - 1 & 0xffff;
        cVar2 = QFile::exists((QString *)&local_8);
        if (cVar2 != '\0') {
          if (param_3 != (double *)0x0) {
            *param_3 = (double)iVar5;
          }
          *in_x8 = local_8;
          local_8 = &QArrayData::shared_null;
          goto LAB_0025871c;
        }
        iVar5 = iVar5 + -1;
      } while( true );
    }
  }
  *in_x8 = *(undefined8 *)param_1;
  FUN_001f36c8();
  return;
}

