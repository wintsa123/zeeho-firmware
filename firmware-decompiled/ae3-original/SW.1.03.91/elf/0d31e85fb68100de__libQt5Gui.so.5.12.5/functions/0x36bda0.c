// 功能：功能未能确认；可见对 QTransform::map、QPainterPath::QPainterPath 的调用。
// rea decompile_all
// name: FUN_0036bda0
// address: 0x36bda0
// body: available
// range: 0x36bda0-0x36bf63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_0036bda0(undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,QTransform *param_4,
            QPolygonF *param_5)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  int iVar6;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 local_20;
  undefined8 *local_18;
  undefined8 local_10;
  
  lVar5 = *(long *)param_5;
  if (*(int *)(lVar5 + 4) == 0) {
    FUN_001fb070(param_1);
  }
  else if (*(int *)(lVar5 + 4) == 1) {
    local_28 = &QArrayData::shared_null;
    local_18 = (undefined8 *)QTransform::map(param_4,(QPointF *)(lVar5 + *(long *)(lVar5 + 0x10)));
    local_10 = param_3;
    FUN_002e6858(&local_28,(QPainterPath *)&local_18);
    FUN_001fb070(param_1,&local_28);
    FUN_001fa600(&local_28);
  }
  else {
    QPainterPath::QPainterPath((QPainterPath *)&local_38);
    QPainterPath::addPolygon((QPainterPath *)&local_38,param_5);
    QTransform::map((QPainterPath *)param_4);
    puVar1 = local_38;
    local_38 = local_18;
    local_18 = puVar1;
    QPainterPath::~QPainterPath((QPainterPath *)&local_18);
    local_30 = &QArrayData::shared_null;
    iVar3 = QPainterPath::elementCount((QPainterPath *)&local_38);
    if ((int)(*(uint *)(local_30 + 1) & 0x7fffffff) < iVar3) {
      FUN_001fcfb8(&local_30,*(undefined4 *)((long)local_30 + 4),iVar3,0);
    }
    cVar2 = FUN_001f4c20(local_30);
    puVar1 = local_30;
    if ((cVar2 == '\0') && (puVar4 = (undefined8 *)FUN_001fb05c(0,2), puVar1 != puVar4)) {
      *(byte *)((long)local_30 + 0xb) = *(byte *)((long)local_30 + 0xb) | 0x80;
    }
    for (iVar6 = 0; iVar6 < iVar3; iVar6 = iVar6 + 1) {
      QPainterPath::elementAt((QPainterPath *)&local_38,iVar6);
      local_28 = local_18;
      local_20 = local_10;
      FUN_002e6858(&local_30,&local_28);
    }
    *param_1 = local_30;
    local_30 = &QArrayData::shared_null;
    FUN_001fa600(&local_30);
    QPainterPath::~QPainterPath((QPainterPath *)&local_38);
  }
  return param_1;
}

