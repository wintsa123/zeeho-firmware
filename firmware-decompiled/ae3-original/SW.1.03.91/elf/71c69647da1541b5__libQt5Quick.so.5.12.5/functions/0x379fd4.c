// 功能：功能未能确认；可见对 QSGBasicInternalImageNode::updateGeometry 的调用。
// rea decompile_all
// name: FUN_00379fd4
// address: 0x379fd4
// body: available
// range: 0x379fd4-0x37a0d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00379fd4(long param_1,QSGGeometry *param_2,undefined8 param_3,undefined8 param_4,
                 double *param_5,long param_6)

{
  double local_c0;
  double dStack_b8;
  double local_b0;
  double local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  double local_40;
  double dStack_38;
  double local_30;
  double local_28;
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  local_20 = *(double *)(param_6 + 0x10);
  dStack_18 = *(double *)(param_6 + 0x18);
  local_c0 = 0.0;
  dStack_b8 = 0.0;
  local_b0 = 0.0;
  local_a8 = 0.0;
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  FUN_0031d2d4(0x3ff0000000000000,*(undefined8 *)(param_1 + 0x10),param_1 + 0x18,(QRectF *)&local_20
               ,*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),(QRectF *)&local_a0,
               (QRectF *)&local_80,&local_c0,(QRectF *)&local_60);
  local_40 = *param_5;
  dStack_38 = param_5[1];
  local_30 = param_5[2];
  local_28 = param_5[3];
  local_20 = local_40 + local_30 * local_c0;
  dStack_18 = dStack_38 + local_28 * dStack_b8;
  local_10 = local_30 * local_b0;
  dStack_8 = local_28 * local_a8;
  QSGBasicInternalImageNode::updateGeometry
            ((QRectF *)&local_a0,(QRectF *)&local_80,(QRectF *)&local_40,(QRectF *)&local_20,
             (QRectF *)&local_60,param_2,false,false);
  return;
}

