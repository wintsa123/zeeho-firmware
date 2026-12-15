// 功能：功能未能确认；可见对 QGlyphRun::boundingRect、QGlyphRun::underline 的调用。
// rea decompile_all
// name: FUN_002fdaa8
// address: 0x2fdaa8
// body: available
// range: 0x2fdaa8-0x2fdc0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fdaa8(undefined1 param_1 [16],double param_2,double param_3,double param_4,
                 undefined8 param_5,undefined8 param_6,undefined4 param_7,uint param_8,
                 undefined8 param_9,int *param_10,double *param_11)

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  double dVar4;
  uint local_d8 [4];
  double local_c8;
  double local_c0;
  double local_b8;
  double local_b0;
  QRawFont aQStack_a8 [168];
  
  local_d8[0] = param_8;
  local_c8 = (double)QGlyphRun::boundingRect();
  local_c8 = local_c8 + *param_11;
  local_c0 = param_2 + param_11[1];
  dVar4 = param_3;
  if (param_3 < 0.0) {
    dVar4 = -param_3;
  }
  if (1e-12 < dVar4) {
    dVar4 = param_4;
    if (param_4 < 0.0) {
      dVar4 = -param_4;
    }
    if (1e-12 < dVar4) {
      local_b8 = param_3;
      local_b0 = param_4;
      uVar2 = QGlyphRun::underline();
      local_d8[0] = local_d8[0] | uVar2 & 0xff;
      cVar1 = QGlyphRun::overline();
      local_d8[0] = local_d8[0] | (uint)(cVar1 != '\0') << 1;
      cVar1 = QGlyphRun::strikeOut();
      local_d8[0] = local_d8[0] | (uint)(cVar1 != '\0') << 2 | (uint)(*param_10 != 0) << 3;
      QGlyphRun::rawFont();
      uVar3 = QRawFont::ascent();
      QRawFont::~QRawFont(aQStack_a8);
      FUN_002fd8a4(uVar3,aQStack_a8,param_6,param_7,&local_c8,local_d8,param_9,param_10,param_11);
      FUN_002fd9c8(param_5,aQStack_a8);
      FUN_002fd4f0(aQStack_a8);
    }
  }
  return;
}

