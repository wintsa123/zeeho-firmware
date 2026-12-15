// 功能：QQmlTypeLoader：加载 Thread。
// rea decompile_all
// name: QQmlTypeLoader::loadThread
// address: 0x2e8188
// body: available
// range: 0x2e8188-0x2e8313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlTypeLoader::loadThread(QQmlDataBlob*) */

void __thiscall QQmlTypeLoader::loadThread(QQmlTypeLoader *this,QQmlDataBlob *param_1)

{
  QQmlDataBlob *pQVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined1 auVar8 [16];
  QQmlError aQStack_20 [8];
  QString aQStack_18 [8];
  undefined8 local_10;
  undefined8 uStack_8;
  
  cVar4 = FUN_0032577c(*(undefined8 *)(this + 8));
  if (cVar4 == '\0') {
    cVar4 = QUrl::isEmpty();
    if (cVar4 == '\0') {
      auVar8 = QQmlFile::isSynchronous((QUrl *)(param_1 + 0x30));
      if ((auVar8._0_8_ & 0xff) == 0) {
        return;
      }
      QQmlFile::urlToLocalFileOrQrc((QQmlFile *)(param_1 + 0x30),auVar8._8_8_);
      cVar4 = FUN_002bffb0((QString *)aQStack_20,0xffffffff);
      if (cVar4 == '\0') {
        FUN_001d5efc(&local_10,"File name case mismatch");
        FUN_00259bfc(aQStack_18,local_10,uStack_8);
        QQmlDataBlob::setError(param_1,aQStack_18);
        FUN_001be5ec(aQStack_18);
      }
      else {
        pQVar1 = param_1 + 0x18;
        do {
          uVar5 = FUN_0020f97c(pQVar1);
          if (uVar5 == (uVar5 | 0xff0000)) break;
          do {
            uVar2 = *(uint *)pQVar1;
            if (uVar2 != uVar5) break;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pQVar1,0x10);
            if (bVar3) {
              *(uint *)pQVar1 = uVar5 | 0xff0000;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
        } while (uVar2 != uVar5);
        iVar6 = FUN_0020f97c(pQVar1);
        if (iVar6 < 0) {
          FUN_002e49f0(0x3ff0000000000000,*(undefined8 *)(this + 8),param_1);
        }
        setData(this,param_1,(QString *)aQStack_20);
      }
      FUN_001be5ec((QString *)aQStack_20);
      return;
    }
    QQmlError::QQmlError(aQStack_20);
    pcVar7 = "Invalid null URL";
  }
  else {
    QQmlError::QQmlError(aQStack_20);
    pcVar7 = "Interrupted by shutdown";
  }
  FUN_001d5efc(&local_10,pcVar7);
  FUN_00259bfc(aQStack_18,local_10,uStack_8);
  QQmlError::setDescription(aQStack_20,aQStack_18);
  FUN_001be5ec(aQStack_18);
  QQmlDataBlob::setError((QQmlError *)param_1);
  QQmlError::~QQmlError(aQStack_20);
  return;
}

