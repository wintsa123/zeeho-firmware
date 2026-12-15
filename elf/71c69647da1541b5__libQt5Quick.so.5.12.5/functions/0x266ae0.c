// 功能：功能未能确认；可见对 QByteArray::QByteArray、QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_00266ae0
// address: 0x266ae0
// body: available
// range: 0x266ae0-0x266cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00266ae0(long *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  long lVar3;
  long local_40;
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QTextStream *local_28;
  QTextStream *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *pcStack_8;
  
  DAT_00450678 = DAT_00450678 + 1;
  QByteArray::QByteArray((QByteArray *)&local_40,DAT_00450678,' ');
  if ((*(int *)(*param_1 + 0x10) == 3) || ((*(byte *)((long)param_1 + 0x34) >> 1 & 1) != 0)) {
    local_20 = (QTextStream *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    pcStack_8 = "default";
    QMessageLogger::debug();
    uVar1 = FUN_00229d88(aQStack_38,local_40 + *(long *)(local_40 + 0x10));
    uVar1 = FUN_00229d88(uVar1,&DAT_003cc0de);
    FUN_00229d3c(aQStack_30,uVar1);
    operator<<((QDebug *)&local_28,aQStack_30,*param_1);
    hex(local_28);
    FUN_0026b8e0((QDebug *)&local_28,*(undefined4 *)(*param_1 + 0x3c));
    QDebug::~QDebug((QDebug *)&local_28);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug(aQStack_38);
    FUN_0026691c(param_1[1],DAT_00450678);
  }
  else {
    local_20 = (QTextStream *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    pcStack_8 = "default";
    QMessageLogger::debug();
    uVar1 = FUN_00229d88(aQStack_30,local_40 + *(long *)(local_40 + 0x10));
    uVar1 = FUN_00229d88(uVar1,&DAT_003cc0da);
    FUN_00229d3c((QDebug *)&local_28,uVar1);
    operator<<((QDebug *)&local_20,(QDebug *)&local_28,*param_1);
    hex(local_20);
    FUN_0026b8e0((QDebug *)&local_20,*(undefined4 *)(*param_1 + 0x3c));
    QDebug::~QDebug((QDebug *)&local_20);
    QDebug::~QDebug((QDebug *)&local_28);
    if (*(int *)(*param_1 + 0x10) == 1) {
      puVar2 = (undefined8 *)FUN_00229d88(aQStack_30,"order");
      dec((QTextStream *)*puVar2);
      FUN_00252eb0(puVar2,*(undefined4 *)(param_1[1] + 0x30));
    }
    QDebug::~QDebug(aQStack_30);
  }
  for (lVar3 = param_1[3]; lVar3 != 0; lVar3 = FUN_0026bcb8(lVar3)) {
    FUN_00266ae0(lVar3);
  }
  DAT_00450678 = DAT_00450678 + -1;
  FUN_0021778c((QByteArray *)&local_40);
  return;
}

