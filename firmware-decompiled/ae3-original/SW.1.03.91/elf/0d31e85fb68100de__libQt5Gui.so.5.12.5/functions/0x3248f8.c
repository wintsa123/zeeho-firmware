// 功能：QPaintEngineEx：绘制 RoundedRect。
// rea decompile_all
// name: QPaintEngineEx::drawRoundedRect
// address: 0x3248f8
// body: available
// range: 0x3248f8-0x324a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPaintEngineEx::drawRoundedRect(QRectF const&, double, double, Qt::SizeMode) */

void __thiscall
QPaintEngineEx::drawRoundedRect
          (double param_2,double param_3,QPaintEngineEx *this,double *param_1,int param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined *local_150;
  double *local_148;
  undefined8 local_140;
  double local_110;
  double dStack_108;
  double local_100;
  double dStack_f8;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  double local_40;
  double dStack_38;
  double local_30;
  double dStack_28;
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  local_60 = *param_1;
  dStack_108 = param_1[1];
  dVar1 = param_1[2];
  dVar3 = param_1[3];
  local_e0 = dVar1 + local_60;
  dStack_98 = dVar3 + dStack_108;
  if (param_5 == 1) {
    param_2 = (dVar1 * param_2) / 200.0;
    param_3 = (dVar3 * param_3) / 200.0;
  }
  dVar2 = dVar1 * 0.5;
  if (param_2 < dVar1 * 0.5) {
    dVar2 = param_2;
  }
  local_110 = dVar2 + local_60;
  local_100 = local_e0 - dVar2;
  dVar1 = dVar3 * 0.5;
  if (param_3 < dVar3 * 0.5) {
    dVar1 = param_3;
  }
  local_f0 = local_e0 - dVar2 * 0.4477152502;
  dStack_d8 = dStack_108 + dVar1 * 0.4477152502;
  dStack_c8 = dVar1 + dStack_108;
  dStack_b8 = dStack_98 - dVar1;
  local_70 = local_60 + dVar2 * 0.4477152502;
  dStack_a8 = dStack_98 - dVar1 * 0.4477152502;
  local_150 = &DAT_00437d54;
  local_148 = &local_110;
  local_140 = 0x500000011;
  dStack_f8 = dStack_108;
  dStack_e8 = dStack_108;
  local_d0 = local_e0;
  local_c0 = local_e0;
  local_b0 = local_e0;
  local_a0 = local_f0;
  local_90 = local_100;
  dStack_88 = dStack_98;
  local_80 = local_110;
  dStack_78 = dStack_98;
  dStack_68 = dStack_98;
  dStack_58 = dStack_a8;
  local_50 = local_60;
  dStack_48 = dStack_b8;
  local_40 = local_60;
  dStack_38 = dStack_c8;
  local_30 = local_60;
  dStack_28 = dStack_d8;
  local_20 = local_70;
  dStack_18 = dStack_108;
  local_10 = local_110;
  dStack_8 = dStack_108;
  (**(code **)(*(long *)this + 0xb8))(this,(QVectorPath *)&local_150);
  QVectorPath::~QVectorPath((QVectorPath *)&local_150);
  return;
}

