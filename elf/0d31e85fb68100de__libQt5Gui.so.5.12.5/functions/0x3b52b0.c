// 功能：功能未能确认；可见对 QMessageLogger::warning、QByteArray::resize 的调用。
// rea decompile_all
// name: QOpenGLDebugLogger::loggedMessages
// address: 0x3b52b0
// body: available
// range: 0x3b52b0-0x3b5593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLDebugLogger::loggedMessages() const */

undefined8 * QOpenGLDebugLogger::loggedMessages(void)

{
  int iVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  long in_x0;
  undefined8 uVar7;
  QOpenGLDebugMessage *this;
  undefined8 *puVar8;
  undefined8 *in_x8;
  code *pcVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint *local_a20;
  uint *local_a18;
  long local_a10;
  undefined8 local_a08;
  int local_a00 [128];
  int local_800 [128];
  undefined4 local_600 [128];
  undefined4 local_400 [128];
  int local_200 [6];
  char *local_1e8;
  
  lVar12 = *(long *)(in_x0 + 8);
  if ((*(byte *)(lVar12 + 200) & 1) == 0) {
    local_200[0] = 2;
    local_200[1] = 0;
    local_200[2] = 0;
    local_200[3] = 0;
    local_200[4] = 0;
    local_200[5] = 0;
    local_1e8 = "default";
    QMessageLogger::warning
              ((char *)local_200,
               "QOpenGLDebugLogger::loggedMessages(): object must be initialized before reading logged messages"
              );
    *in_x8 = &QListData::shared_null;
  }
  else {
    local_a20 = (uint *)&QArrayData::shared_null;
    QByteArray::resize((int)&local_a20);
    local_a18 = (uint *)&QListData::shared_null;
    do {
      pcVar9 = *(code **)(lVar12 + 0x88);
      uVar4 = local_a20[1];
      if ((1 < *local_a20) || (*(long *)(local_a20 + 4) != 0x18)) {
        QByteArray::reallocData
                  (&local_a20,local_a20[1] + 1,
                   (ulong)(long)*(char *)((long)local_a20 + 0xb) >> 0x1f & 1);
      }
      uVar4 = (*pcVar9)(0x80,uVar4,local_a00,local_800,local_600,local_400,local_200,
                        (long)local_a20 + *(long *)(local_a20 + 4));
      lVar10 = (long)local_a20 + *(long *)(local_a20 + 4);
      for (lVar11 = 0; (uint)lVar11 < uVar4; lVar11 = lVar11 + 1) {
        QOpenGLDebugMessage::QOpenGLDebugMessage((QOpenGLDebugMessage *)&local_a10);
        FUN_003b57d0((QOpenGLDebugMessage *)&local_a10);
        lVar2 = local_a10;
        uVar5 = local_a00[lVar11] - 0x8246;
        if (uVar5 < 6) {
          uVar5 = (uint)(byte)(&DAT_00445da0)[uVar5];
        }
        else {
          uVar5 = 0x20;
        }
        *(uint *)(local_a10 + 0x14) = uVar5;
        uVar5 = local_800[lVar11] - 0x824c;
        if (uVar5 < 0x1f) {
          uVar5 = (uint)*(ushort *)(&DAT_00445da6 + (ulong)uVar5 * 2);
        }
        else {
          uVar5 = 0x20;
        }
        *(uint *)(local_a10 + 0x18) = uVar5;
        *(undefined4 *)(local_a10 + 0x10) = local_600[lVar11];
        uVar6 = FUN_003b37b0(local_400[lVar11]);
        iVar1 = local_200[lVar11];
        *(undefined4 *)(lVar2 + 0x1c) = uVar6;
        FUN_0025f084((QOpenGLDebugMessage *)&local_a08,lVar10,iVar1 + -1);
        uVar7 = *(undefined8 *)(lVar2 + 8);
        *(undefined8 *)(lVar2 + 8) = local_a08;
        local_a08 = uVar7;
        FUN_001f37ac((QOpenGLDebugMessage *)&local_a08);
        lVar10 = lVar10 + local_200[lVar11];
        if (*local_a18 < 2) {
          QOpenGLDebugMessage::QOpenGLDebugMessage
                    ((QOpenGLDebugMessage *)&local_a08,(QOpenGLDebugMessage *)&local_a10);
          puVar8 = (undefined8 *)QListData::append();
          *puVar8 = local_a08;
        }
        else {
          this = (QOpenGLDebugMessage *)FUN_003b594c(&local_a18,0x7fffffff,1);
          if (this != (QOpenGLDebugMessage *)0x0) {
            QOpenGLDebugMessage::QOpenGLDebugMessage(this,(QOpenGLDebugMessage *)&local_a10);
          }
        }
        QOpenGLDebugMessage::~QOpenGLDebugMessage((QOpenGLDebugMessage *)&local_a10);
      }
    } while (uVar4 == 0x80);
    *in_x8 = local_a18;
    local_a18 = (uint *)&QListData::shared_null;
    cVar3 = FUN_001f3758();
    if (cVar3 == '\0') {
      FUN_003b47d4(local_a18);
    }
    FUN_002016dc(&local_a20);
  }
  return in_x8;
}

