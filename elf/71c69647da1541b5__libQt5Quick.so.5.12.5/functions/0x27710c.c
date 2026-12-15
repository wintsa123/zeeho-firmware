// 功能：功能未能确认；可见对 QPainterPath::QPainterPath、QPainterPath 的调用。
// rea decompile_all
// name: QSGDistanceFieldGlyphCache::emptyData
// address: 0x27710c
// body: available
// range: 0x27710c-0x27718f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDistanceFieldGlyphCache::emptyData(unsigned int) */

long __thiscall QSGDistanceFieldGlyphCache::emptyData(QSGDistanceFieldGlyphCache *this,uint param_1)

{
  long lVar1;
  uint local_74 [3];
  undefined4 *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  QPainterPath aQStack_10 [8];
  undefined4 local_8;
  
  local_68 = (undefined4 *)0x0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0xbff0000000000000;
  uStack_48 = 0xbff0000000000000;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_74[0] = param_1;
  QPainterPath::QPainterPath(aQStack_10);
  local_8 = 0;
  local_68 = &s_emptyTexture;
  lVar1 = FUN_0027809c(this + 0x28,local_74,&local_68);
  QPainterPath::~QPainterPath(aQStack_10);
  return lVar1 + 0x10;
}

