// 功能：功能未能确认；可见对 QQuickItem::setPosition、QQuickItem::setSize 的调用。
// rea decompile_all
// name: FUN_00365ea4
// address: 0x365ea4
// body: available
// range: 0x365ea4-0x365fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00365ea4(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,long param_5)

{
  char cVar1;
  long lVar2;
  QQuickItem *pQVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 local_70;
  undefined4 local_6c;
  QDebug aQStack_68 [8];
  QDebug aQStack_60 [8];
  QDebug aQStack_58 [8];
  undefined1 auStack_50 [16];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_70 = *(undefined4 *)(param_5 + 0x614);
  local_6c = *(undefined4 *)(param_5 + 0x618);
  lVar2 = FUN_00363d10(param_5,&local_70);
  FUN_002a9e58(auStack_50,lVar2 + 0x18);
  pQVar3 = (QQuickItem *)FUN_002375c8(auStack_50);
  uVar6 = *(undefined8 *)(param_5 + 0x638);
  uStack_18 = *(undefined8 *)(param_5 + 0x640);
  local_20 = uVar6;
  QQuickItem::setPosition(pQVar3,(QPointF *)&local_20);
  pQVar3 = (QQuickItem *)FUN_002375c8(auStack_50);
  uVar5 = FUN_00365294(param_5,local_70);
  uStack_18 = FUN_0036568c(param_5,local_6c);
  local_20 = uVar5;
  QQuickItem::setSize(pQVar3,(QSizeF *)&local_20);
  FUN_0034ec70(lVar2,1);
  lVar4 = FUN_00362a78();
  cVar1 = FUN_0026c2a4(lVar4 + 0x10);
  if (cVar1 != '\0') {
    lVar4 = FUN_00362a78();
    uStack_28 = *(undefined8 *)(lVar4 + 8);
    local_40 = 2;
    uStack_38 = 0;
    local_30 = 0;
    QMessageLogger::debug();
    uVar5 = FUN_00229d88(aQStack_68,"geometry:");
    FUN_00229d3c(aQStack_60,uVar5);
    local_20 = FUN_0034efd0(lVar2);
    uStack_18 = uVar6;
    local_10 = param_3;
    uStack_8 = param_4;
    operator<<(aQStack_58,aQStack_60,(QPointF *)&local_20);
    QDebug::~QDebug(aQStack_58);
    QDebug::~QDebug(aQStack_60);
    QDebug::~QDebug(aQStack_68);
  }
  FUN_0023708c(auStack_50);
  return;
}

