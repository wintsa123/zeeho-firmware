// 功能：功能未能确认；可见对 adjoint、memcpy 的调用。
// rea decompile_all
// name: QTransform::inverted
// address: 0x369114
// body: available
// range: 0x369114-0x3693bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTransform::inverted(bool*) const */

void QTransform::inverted(bool *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  void *__src;
  int extraout_w1;
  byte *in_x1;
  double *in_x8;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  byte local_b1;
  undefined1 auStack_b0 [88];
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  ushort local_10;
  
  *(byte *)(in_x8 + 9) = *(byte *)(in_x8 + 9) & 0xe0;
  in_x8[1] = 0.0;
  in_x8[2] = 0.0;
  in_x8[4] = 0.0;
  in_x8[5] = 0.0;
  in_x8[6] = 0.0;
  in_x8[7] = 0.0;
  *(ushort *)(in_x8 + 9) = *(ushort *)(in_x8 + 9) & 0xfc1f;
  in_x8[10] = 0.0;
  local_b1 = 1;
  *in_x8 = 1.0;
  in_x8[3] = 1.0;
  in_x8[8] = 1.0;
  uVar2 = FUN_003406e4();
  switch(uVar2) {
  case 0:
    break;
  case 1:
    in_x8[4] = -*(double *)(param_1 + 0x20);
    in_x8[5] = -*(double *)(param_1 + 0x28);
    break;
  case 2:
    dVar6 = *(double *)param_1;
    uVar3 = FUN_003685e0(dVar6);
    dVar7 = *(double *)(param_1 + 0x18);
    cVar1 = FUN_003685e0(dVar7,uVar3,(uint)uVar3 & 0xff);
    local_b1 = extraout_w1 == 0 && cVar1 == '\0';
    if (extraout_w1 != 0 || cVar1 != '\0') {
LAB_003693b4:
      if (in_x1 == (byte *)0x0) {
        return;
      }
      goto LAB_003691b4;
    }
    dVar4 = *(double *)(param_1 + 0x20);
    dVar5 = *(double *)(param_1 + 0x28);
    *in_x8 = 1.0 / dVar6;
    in_x8[3] = 1.0 / dVar7;
    in_x8[4] = -(dVar4 * (1.0 / dVar6));
    in_x8[5] = -(dVar5 * (1.0 / dVar7));
    if (in_x1 != (byte *)0x0) goto LAB_003691b4;
    goto LAB_00369220;
  default:
    dVar7 = (*(double *)param_1 *
             (*(double *)(param_1 + 0x40) * *(double *)(param_1 + 0x18) -
             *(double *)(param_1 + 0x28) * *(double *)(param_1 + 0x38)) -
            (*(double *)(param_1 + 0x40) * *(double *)(param_1 + 8) -
            *(double *)(param_1 + 0x28) * *(double *)(param_1 + 0x30)) * *(double *)(param_1 + 0x10)
            ) + (*(double *)(param_1 + 0x38) * *(double *)(param_1 + 8) -
                *(double *)(param_1 + 0x18) * *(double *)(param_1 + 0x30)) *
                *(double *)(param_1 + 0x20);
    local_b1 = FUN_003685e0(dVar7);
    local_b1 = local_b1 ^ 1;
    if (local_b1 == 0) goto LAB_003693b4;
    adjoint();
    __src = memcpy(&local_58,auStack_b0,0x58);
    if ((dVar7 != 0.0) && (dVar7 = 1.0 / dVar7, dVar7 != 1.0)) {
      local_58 = local_58 * dVar7;
      local_50 = local_50 * dVar7;
      local_28 = local_28 * dVar7;
      local_48 = local_48 * dVar7;
      local_40 = local_40 * dVar7;
      local_20 = local_20 * dVar7;
      local_38 = local_38 * dVar7;
      local_30 = local_30 * dVar7;
      local_18 = local_18 * dVar7;
      if ((local_10 >> 5 & 0x1f) < 2) {
        local_10 = local_10 & 0xfc00 | local_10 & 0x1f | 0x40;
      }
    }
    memcpy(in_x8,__src,0x58);
    break;
  case 4:
  case 8:
    QMatrix::inverted(param_1);
    *in_x8 = local_58;
    in_x8[1] = local_50;
    in_x8[2] = local_48;
    in_x8[3] = local_40;
    in_x8[4] = local_38;
    in_x8[5] = local_30;
  }
  if (in_x1 != (byte *)0x0) {
LAB_003691b4:
    *in_x1 = local_b1;
  }
  if (local_b1 != 0) {
LAB_00369220:
    *(byte *)(in_x8 + 9) = *(byte *)(in_x8 + 9) & 0xe0 | param_1[0x48] & 0x1fU;
    *(ushort *)(in_x8 + 9) =
         *(ushort *)(in_x8 + 9) & 0xfc00 |
         *(ushort *)(in_x8 + 9) & 0x1f | (*(ushort *)(param_1 + 0x48) >> 5 & 0x1f) << 5;
  }
  return;
}

