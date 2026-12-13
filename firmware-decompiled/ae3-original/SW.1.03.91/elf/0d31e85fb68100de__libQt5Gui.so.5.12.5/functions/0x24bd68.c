// 功能：功能未能确认；可见对 QBuffer::pos、QBuffer::seek 的调用。
// rea decompile_all
// name: FUN_0024bd68
// address: 0x24bd68
// body: available
// range: 0x24bd68-0x24bee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0024bd68(long param_1)

{
  QDataStream *this;
  bool bVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  QDataStream *pQVar5;
  undefined8 *puVar6;
  long lVar7;
  QArrayData *pQVar8;
  undefined1 auVar9 [16];
  
  lVar7 = *(long *)(param_1 + 0x18);
  this = (QDataStream *)(lVar7 + 0xa8);
  *(int *)(*(long *)(lVar7 + 0xd0) + 0x18) = *(int *)(*(long *)(lVar7 + 0xd0) + 0x18) + 1;
  pQVar5 = (QDataStream *)QDataStream::operator<<(this,0x1f);
  QDataStream::operator<<(pQVar5,'\0');
  iVar4 = QBuffer::pos();
  QBuffer::seek(*(long *)(lVar7 + 0xd0) + 8);
  if (3 < *(int *)(*(long *)(lVar7 + 0xd0) + 0x20)) {
    auVar9 = QPicture::boundingRect(*(QPicture **)(lVar7 + 8));
    pQVar5 = (QDataStream *)QDataStream::operator<<(this,auVar9._0_4_);
    pQVar5 = (QDataStream *)QDataStream::operator<<(pQVar5,auVar9._4_4_);
    pQVar5 = (QDataStream *)QDataStream::operator<<(pQVar5,(auVar9._8_4_ - auVar9._0_4_) + 1);
    QDataStream::operator<<(pQVar5,(auVar9._12_4_ - auVar9._4_4_) + 1);
  }
  QDataStream::operator<<(this,*(int *)(*(long *)(lVar7 + 0xd0) + 0x18));
  QBuffer::seek(*(long *)(lVar7 + 0xd0) + 8);
  puVar6 = (undefined8 *)QBuffer::buffer();
  pQVar8 = (QArrayData *)*puVar6;
  if ((*(int *)pQVar8 != 0) && (*(int *)pQVar8 != -1)) {
    do {
      cVar2 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(pQVar8,0x10);
      if (bVar1) {
        *(int *)pQVar8 = *(int *)pQVar8 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  sVar3 = qChecksum((char *)(pQVar8 + *(long *)(pQVar8 + 0x10) + 6),iVar4 - 6);
  QDataStream::operator<<(this,sVar3);
  QBuffer::close();
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfe;
  cVar2 = FUN_001f3758(pQVar8);
  if (cVar2 == '\0') {
    QArrayData::deallocate(pQVar8,1,8);
  }
  return 1;
}

