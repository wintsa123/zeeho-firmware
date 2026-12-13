// 功能：功能未能确认；可见对 QElapsedTimer::start、QListData::realloc 的调用。
// rea decompile_all
// name: QSGDistanceFieldGlyphCache::update
// address: 0x277308
// body: available
// range: 0x277308-0x27755b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDistanceFieldGlyphCache::update() */

void __thiscall QSGDistanceFieldGlyphCache::update(QSGDistanceFieldGlyphCache *this)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  code *pcVar12;
  undefined8 *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_20 = *(undefined8 *)(this + 0x40);
  *(undefined8 **)(this + 0x40) = &QHashData::shared_null;
  local_28 = &QHashData::shared_null;
  FUN_00277edc((QDistanceField *)&local_20);
  FUN_00277edc(&local_28);
  if (*(int *)(this + 0x34) != 0) {
    lVar7 = FUN_00278b14();
    cVar4 = *(char *)(lVar7 + 0x10);
    if (cVar4 != '\0') {
      QElapsedTimer::start();
    }
    iVar1 = *(int *)(this + 0x34);
    local_28 = &QListData::shared_null;
    if (QListData::shared_null._4_4_ < iVar1) {
      cVar3 = FUN_00229bf8();
      iVar5 = (int)&local_28;
      if (cVar3 == '\0') {
        QListData::realloc(iVar5);
      }
      else {
        uVar8 = FUN_00229d14(&local_28);
        uVar9 = QListData::detach(iVar5);
        uVar10 = FUN_00229d14(&local_28);
        FUN_00276984(uVar10,local_28 + (long)*(int *)((long)local_28 + 0xc) + 2,uVar8);
        cVar3 = FUN_00217750(uVar9);
        if (cVar3 == '\0') {
          FUN_00276f60(uVar9);
        }
      }
    }
    for (lVar7 = 0; (int)lVar7 < iVar1; lVar7 = lVar7 + 1) {
      lVar11 = glyphData((uint)this);
      QDistanceField::QDistanceField
                ((QDistanceField *)&local_20,(QPainterPath *)(lVar11 + 0x58),
                 *(uint *)(*(long *)(this + 0x38) + lVar7 * 4),(bool)this[8]);
      FUN_002782c8(&local_28,(QDistanceField *)&local_20);
      FUN_00277e84((QDistanceField *)&local_20);
      QPainterPath::QPainterPath((QPainterPath *)&local_20);
      uVar8 = *(undefined8 *)(lVar11 + 0x58);
      *(undefined8 *)(lVar11 + 0x58) = local_20;
      local_20 = uVar8;
      QPainterPath::~QPainterPath((QPainterPath *)&local_20);
    }
    uVar2 = *(uint *)(this + 0x34);
    if (cVar4 == '\0') {
      lVar7 = 0;
    }
    else {
      lVar7 = QElapsedTimer::nsecsElapsed();
    }
    pcVar12 = *(code **)(*(long *)this + 0x30);
    *(undefined4 *)(this + 0x34) = 0;
    (*pcVar12)(this,&local_28);
    lVar11 = FUN_00278b14();
    if (*(char *)(lVar11 + 0x10) != '\0') {
      uVar6 = QElapsedTimer::elapsed();
      lVar11 = FUN_00278b14();
      if (*(char *)(lVar11 + 0x10) != '\0') {
        lVar11 = FUN_00278b14();
        uStack_8 = *(undefined8 *)(lVar11 + 8);
        local_10 = 0;
        local_20 = 2;
        uStack_18 = 0;
        QMessageLogger::debug
                  ((char *)&local_20,
                   "distancefield: %d glyphs prepared in %dms, rendering=%d, upload=%d",(ulong)uVar2
                   ,(ulong)uVar6,lVar7 / 1000000,(ulong)(uVar6 - (int)(lVar7 / 1000000)));
      }
    }
    cVar4 = FUN_00217750(local_28);
    if (cVar4 == '\0') {
      FUN_00276f60(local_28);
    }
  }
  return;
}

