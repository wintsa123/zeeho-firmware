// 功能：功能未能确认；可见对 QPainterPath::lineTo、QPainterPath::moveTo 的调用。
// rea decompile_all
// name: FUN_00368bf0
// address: 0x368bf0
// body: available
// range: 0x368bf0-0x368d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00368bf0(undefined1 param_1 [16],double param_2,double param_3,QPainterPath *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,char param_8,char param_9)

{
  undefined8 uVar1;
  double extraout_d0;
  double dVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  double local_8;
  
  uVar1 = FUN_00368600(param_5,param_6);
  local_30 = extraout_d0;
  local_28 = param_2;
  local_20 = param_3;
  local_18 = (double)FUN_00368600(uVar1,param_7);
  if ((local_20 < 1e-06) && (param_3 < 1e-06)) {
    return '\0';
  }
  uVar1 = 0x3eb0c6f7a0b5ed8d;
  if (1e-06 <= param_3) {
    local_10 = param_2;
    local_8 = param_3;
    if (1e-06 <= local_20) goto LAB_00368c98;
    dVar2 = 1e-06 - local_20;
    param_3 = param_3 - local_20;
    local_20 = 1e-06;
    dVar2 = dVar2 / param_3;
    local_30 = local_30 + dVar2 * (local_18 - local_30);
    local_28 = local_28 + dVar2 * (param_2 - local_28);
    local_40 = FUN_0036c360(&local_30);
    uStack_38 = uVar1;
    if (param_8 == '\0') {
      QPainterPath::lineTo(param_4,(QPointF *)&local_40);
      goto LAB_00368d18;
    }
  }
  else {
    local_8 = 1e-06;
    dVar2 = (1e-06 - param_3) / (local_20 - param_3);
    local_18 = local_18 + dVar2 * (local_30 - local_18);
    local_10 = param_2 + dVar2 * (local_28 - param_2);
LAB_00368c98:
    if (param_8 == '\0') goto LAB_00368d18;
    local_40 = FUN_0036c360(&local_30);
    uStack_38 = uVar1;
  }
  uVar1 = uStack_38;
  QPainterPath::moveTo(param_4,(QPointF *)&local_40);
LAB_00368d18:
  if (param_9 == '\0') {
    param_9 = '\x01';
  }
  else {
    local_40 = FUN_0036c360(&local_18);
    uStack_38 = uVar1;
    QPainterPath::lineTo(param_4,(QPointF *)&local_40);
  }
  return param_9;
}

