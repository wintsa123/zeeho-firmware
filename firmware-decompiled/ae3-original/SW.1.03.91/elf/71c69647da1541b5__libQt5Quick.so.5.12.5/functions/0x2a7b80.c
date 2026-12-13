// 功能：功能未能确认；可见对 removePassiveGrabber、QMessageLogger::debug 的调用。
// rea decompile_all
// name: QQuickEventPoint::cancelPassiveGrab
// address: 0x2a7b80
// body: available
// range: 0x2a7b80-0x2a7cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickEventPoint::cancelPassiveGrab(QQuickPointerHandler*) */

void __thiscall
QQuickEventPoint::cancelPassiveGrab(QQuickEventPoint *this,QQuickPointerHandler *param_1)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  undefined1 auStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  cVar1 = removePassiveGrabber(this,param_1);
  if (cVar1 != '\0') {
    lVar2 = FUN_002a5ff8();
    cVar1 = FUN_0026c2a4(lVar2 + 0x10);
    if (cVar1 != '\0') {
      lVar2 = FUN_002a5ff8();
      cVar1 = FUN_0026c2a4(lVar2 + 0x10);
      if (cVar1 != '\0') {
        lVar2 = FUN_002a5ff8();
        uStack_8 = *(undefined8 *)(lVar2 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug();
        FUN_002a6734(auStack_28,this);
        uVar3 = FUN_00229df8(aQStack_30,auStack_28);
        puVar4 = (undefined8 *)FUN_00229d88(uVar3,"point");
        hex((QTextStream *)*puVar4);
        uVar3 = FUN_00252eb0(puVar4,*(undefined4 *)(this + 0x58));
        uVar5 = FUN_002a5e04(this);
        uVar3 = FUN_00229d88(uVar3,uVar5);
        uVar3 = FUN_00229d88(uVar3,": grab (passive)");
        FUN_00229d3c(aQStack_38,uVar3);
        ::operator<<(aQStack_40,aQStack_38,param_1);
        FUN_00229d88(aQStack_40,"removed");
        QDebug::~QDebug(aQStack_40);
        QDebug::~QDebug(aQStack_38);
        FUN_0021a56c(auStack_28);
        QDebug::~QDebug(aQStack_30);
      }
    }
    (**(code **)(*(long *)param_1 + 0x98))(param_1,param_1,3,this);
  }
  return;
}

