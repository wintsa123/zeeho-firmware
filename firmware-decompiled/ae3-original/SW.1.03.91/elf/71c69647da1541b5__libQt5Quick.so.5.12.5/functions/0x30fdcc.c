// 功能：功能未能确认；可见对 QTextCursor::QTextCursor、QTextCursor::position 的调用。
// rea decompile_all
// name: FUN_0030fdcc
// address: 0x30fdcc
// body: available
// range: 0x30fdcc-0x30ffcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030fdcc(long param_1,long param_2,undefined8 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  QTextCursor aQStack_20 [8];
  long local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  plVar6 = *(long **)(param_1 + 8);
  QTextCursor::QTextCursor(aQStack_20,(QTextCursor *)(param_1 + 0xa8));
  iVar2 = QTextCursor::position();
  if ((*(byte *)(param_1 + 0xe4) >> 2 & 1) == 0) {
    if ((*(int *)(param_2 + 0x50) == 4) && ((*(uint *)(param_1 + 0xe0) >> 4 & 1) != 0)) {
      QGuiApplication::clipboard();
      cVar1 = QClipboard::supportsSelection();
      if (cVar1 != '\0') {
        FUN_0030cad4(param_1,param_3);
        uVar4 = QGuiApplication::clipboard();
        lVar5 = QClipboard::mimeData(uVar4,1);
        if (lVar5 != 0) {
          (**(code **)(*plVar6 + 0x88))(plVar6,lVar5);
        }
      }
    }
  }
  else {
    *(byte *)(param_1 + 0xe4) = *(byte *)(param_1 + 0xe4) & 0xfb;
    FUN_0030cdb0(param_1);
    FUN_0030d334(param_1,1);
  }
  FUN_0030cc48(param_1,aQStack_20);
  iVar3 = QTextCursor::position();
  if (iVar3 != iVar2) {
    FUN_0030c740(plVar6);
    FUN_0030d310(plVar6,1);
  }
  if (((*(uint *)(param_1 + 0xe0) >> 2 & 1) != 0) && ((*(uint *)(param_2 + 0x50) & 1) != 0)) {
    FUN_0030f370((QString *)&local_18,plVar6,param_3);
    if ((*(int *)(local_18 + 4) != 0) &&
       (((cVar1 = QTextCursor::hasSelection(), cVar1 == '\0' ||
         ((cVar1 = operator==((QString *)&local_18,(QString *)(param_1 + 0xc0)), cVar1 != '\0' &&
          ((*(byte *)(param_1 + 0xe5) >> 2 & 1) != 0)))) &&
        (iVar2 = (**(code **)(*plVar6 + 0x60))(plVar6,param_3,0), iVar2 != -1)))) {
      QTextCursor::setPosition((QTextCursor *)(param_1 + 0xa8),iVar2,0);
      local_10 = *(undefined8 *)(param_1 + 0xc0);
      FUN_0021a4f0();
      local_8 = *(undefined8 *)(param_1 + 0xc0);
      *(undefined8 **)(param_1 + 0xc0) = &QArrayData::shared_null;
      FUN_0021a56c(&local_8);
      local_8 = local_10;
      FUN_0021a4f0();
      FUN_0030fa18(param_1,&local_8);
      FUN_0021a56c(&local_8);
      FUN_0021a56c(&local_10);
    }
    FUN_0021a56c((QString *)&local_18);
  }
  QTextCursor::~QTextCursor(aQStack_20);
  return;
}

