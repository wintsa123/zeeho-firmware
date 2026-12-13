// 功能：功能未能确认；可见对 QBuffer::size、QIODevice::isOpen 的调用。
// rea decompile_all
// name: FUN_0024fb20
// address: 0x24fb20
// body: available
// range: 0x24fb20-0x24fdcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0024fb20(long param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  QDataStream *pQVar7;
  char *pcVar8;
  ulong uVar9;
  undefined1 uVar10;
  char local_60;
  signed sStack_5f;
  ushort local_5e;
  ushort local_5c;
  ushort local_5a;
  undefined1 auStack_58 [4];
  int local_54;
  int iStack_50;
  int local_4c;
  long local_48;
  QDataStream aQStack_40 [24];
  uint local_28;
  int local_20 [6];
  char *local_8;
  
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0x12;
  lVar5 = QBuffer::size();
  if (lVar5 == 0) {
    return 0;
  }
  cVar2 = QIODevice::isOpen();
  if (cVar2 != '\0') {
    return 0;
  }
  QBuffer::open(param_1 + 8,1);
  QDataStream::QDataStream(aQStack_40);
  QDataStream::setDevice((QIODevice *)aQStack_40);
  QDataStream::readRawData((char *)aQStack_40,(int)auStack_58);
  plVar6 = (long *)QBuffer::buffer();
  iVar1 = *(int *)(*plVar6 + 4);
  iVar3 = memcmp(auStack_58,PTR_DAT_0049c0f0,4);
  uVar10 = 0;
  if ((iVar3 != 0) || (iVar1 < 0xc)) {
    local_20[0] = 2;
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
    local_8 = "default";
    local_20[4] = 0;
    local_20[5] = 0;
    QMessageLogger::warning((char *)local_20,"QPicturePaintEngine::checkFormat: Incorrect header");
    QBuffer::close();
    goto LAB_0024fc18;
  }
  plVar6 = (long *)QBuffer::buffer();
  local_48 = *plVar6;
  FUN_001f36c8();
  QDataStream::operator>>(aQStack_40,(short *)&local_5e);
  uVar4 = qChecksum((char *)(local_48 + *(long *)(local_48 + 0x10) + 6),*(int *)(local_48 + 4) - 6);
  uVar9 = (ulong)(uVar4 & 0xffff);
  if ((uint)local_5e == (uVar4 & 0xffff)) {
    pQVar7 = (QDataStream *)QDataStream::operator>>(aQStack_40,(short *)&local_5c);
    QDataStream::operator>>(pQVar7,(short *)&local_5a);
    uVar9 = (ulong)local_5c;
    if (0x12 < local_5c) {
      pcVar8 = "QPicturePaintEngine::checkFormat: Incompatible version %d.%d";
      local_5e = local_5a;
      goto LAB_0024fc8c;
    }
    local_28 = (uint)local_5c;
    if (local_28 == 4) {
      local_28 = 3;
    }
    pQVar7 = (QDataStream *)QDataStream::operator>>(aQStack_40,&local_60);
    QDataStream::operator>>(pQVar7,&sStack_5f);
    if (local_60 != '\x1e') {
      local_20[0] = 2;
      local_20[1] = 0;
      local_20[2] = 0;
      local_20[3] = 0;
      local_20[4] = 0;
      local_20[5] = 0;
      local_8 = "default";
      QMessageLogger::warning((char *)local_20,"QPicturePaintEngine::checkFormat: Format error");
      goto LAB_0024fc94;
    }
    if (2 < (ushort)(local_5c - 1)) {
      pQVar7 = (QDataStream *)QDataStream::operator>>(aQStack_40,&local_54);
      pQVar7 = (QDataStream *)QDataStream::operator>>(pQVar7,&iStack_50);
      pQVar7 = (QDataStream *)QDataStream::operator>>(pQVar7,&local_4c);
      QDataStream::operator>>(pQVar7,local_20);
      *(int *)(param_1 + 0x28) = local_54;
      *(int *)(param_1 + 0x2c) = iStack_50;
      *(int *)(param_1 + 0x30) = local_54 + local_4c + -1;
      *(int *)(param_1 + 0x34) = iStack_50 + local_20[0] + -1;
    }
    QBuffer::close();
    *(undefined1 *)(param_1 + 0x1c) = 1;
    uVar10 = 1;
    *(uint *)(param_1 + 0x20) = (uint)local_5c;
    *(uint *)(param_1 + 0x24) = (uint)local_5a;
  }
  else {
    pcVar8 = "QPicturePaintEngine::checkFormat: Invalid checksum %x, %x expected";
LAB_0024fc8c:
    local_8 = "default";
    local_20[4] = 0;
    local_20[5] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
    local_20[0] = 2;
    local_20[1] = 0;
    QMessageLogger::warning((char *)local_20,pcVar8,uVar9,(ulong)local_5e);
LAB_0024fc94:
    QBuffer::close();
  }
  FUN_002016dc(&local_48);
LAB_0024fc18:
  QDataStream::~QDataStream(aQStack_40);
  return uVar10;
}

