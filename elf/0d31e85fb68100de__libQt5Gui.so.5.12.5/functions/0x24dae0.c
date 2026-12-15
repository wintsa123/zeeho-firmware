// 功能：功能未能确认；可见对 QIODevice::read、QRegExp::indexIn 的调用。
// rea decompile_all
// name: QPictureIO::pictureFormat
// address: 0x24dae0
// body: available
// range: 0x24dae0-0x24dc17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPictureIO::pictureFormat(QIODevice*) */

void __thiscall QPictureIO::pictureFormat(QPictureIO *this,QIODevice *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  QByteArray *in_x8;
  undefined1 auStack_18 [8];
  char local_10 [16];
  
  FUN_0024d03c();
  FUN_0024d978();
  iVar1 = (**(code **)(*(long *)this + 0x78))(this);
  iVar2 = QIODevice::read((char *)this,(longlong)local_10);
  *(undefined8 **)in_x8 = &QArrayData::shared_null;
  if (iVar2 == 0xe) {
    lVar4 = 0;
    do {
      if (local_10[lVar4] == '\0') {
        local_10[lVar4] = '\x01';
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 != 0xe);
    local_10[0xd] = 0;
    FUN_00220528(auStack_18,local_10,0xffffffff);
    lVar4 = FUN_0024d3ac();
    if (lVar4 != 0) {
      for (iVar2 = 0; iVar3 = FUN_001fa21c(lVar4), iVar2 < iVar3; iVar2 = iVar2 + 1) {
        plVar5 = (long *)FUN_0020da18(lVar4,iVar2);
        iVar3 = QRegExp::indexIn(*plVar5 + 8,auStack_18,0,0);
        if (iVar3 != -1) {
          puVar6 = (undefined8 *)FUN_0020da18(lVar4,iVar2);
          QByteArray::operator=(in_x8,(QByteArray *)*puVar6);
          break;
        }
      }
    }
    FUN_001f37ac(auStack_18);
    (**(code **)(*(long *)this + 0x88))(this,(long)iVar1);
  }
  return;
}

