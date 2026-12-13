// 功能：功能未能确认；可见对 PutBits、PutVlcUE 的调用。
// rea decompile_all
// name: SliceHeader
// address: 0x1168bc
// body: available
// range: 0x1168bc-0x1171cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SliceHeader(long param_1,char param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  uVar2 = *(int *)(param_1 + 0x3dc) - *(int *)(param_1 + 0x1838);
  if (*(int *)(param_1 + 0x3c0) == 1) {
    *(undefined1 *)(param_1 + 0x3c4) = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x188c);
    if (((iVar4 == 4) || (iVar4 == 8)) || (iVar4 == 2)) {
      if ((*(uint *)(param_1 + 0x3dc) & 1) == 0) {
        *(undefined1 *)(param_1 + 0x3c4) = 1;
      }
      else {
        *(undefined1 *)(param_1 + 0x3c4) = 0;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x3c4) = 1;
    }
    if (0 < *(int *)(param_1 + 0x1838)) {
      *(undefined1 *)(param_1 + 0x3c4) = 1;
    }
    if (*(int *)(param_1 + 0x18f8) < 2) {
LAB_001169e4:
      if (((*(char *)(param_1 + 0x1f44) == '\0') || (*(char *)(param_1 + 0x1f6d) == '\0')) ||
         (*(int *)(param_1 + 0x1f64) != *(int *)(param_1 + 0x1f4c))) goto LAB_00116a2c;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x18f8);
      iVar1 = 0;
      if (iVar4 != 0) {
        iVar1 = *(int *)(param_1 + 0x3dc) / iVar4;
      }
      if (*(int *)(param_1 + 0x3dc) - iVar1 * iVar4 != *(int *)(param_1 + 0x18f8) + -1)
      goto LAB_001169e4;
    }
    *(undefined1 *)(param_1 + 0x3c4) = 0;
  }
LAB_00116a2c:
  if (*(int *)(param_1 + 0xf8c) == 0) {
    *(undefined1 *)(param_1 + 0x3c5) = 1;
    goto LAB_00116aac;
  }
  if (*(int *)(param_1 + 0x3dc) < 2) {
LAB_00116a80:
    *(undefined1 *)(param_1 + 0x3c5) = 1;
  }
  else {
    if (*(int *)(param_1 + 0x18f8) != 0) {
      iVar4 = *(int *)(param_1 + 0x18f8);
      iVar1 = 0;
      if (iVar4 != 0) {
        iVar1 = *(int *)(param_1 + 0x3dc) / iVar4;
      }
      if (*(int *)(param_1 + 0x3dc) == iVar1 * iVar4) goto LAB_00116a80;
    }
    *(undefined1 *)(param_1 + 0x3c5) = 2;
  }
LAB_00116aac:
  *(undefined1 *)(param_1 + 0x3c6) = 1;
  if (*(int *)(param_1 + 0x18f4) == 0) {
    *(byte *)(param_1 + 0xf97) = *(byte *)(param_1 + 0xf97) | 0x80;
    local_8 = (undefined4 *)(param_1 + 0xf94);
  }
  else if (*(int *)(param_1 + 0x18f4) == 1) {
    *(byte *)(param_1 + 0xfd7) = *(byte *)(param_1 + 0xfd7) | 0x80;
    local_8 = (undefined4 *)(param_1 + 0xfd4);
  }
  *(undefined4 *)(param_3 + 4) = *local_8;
  PutBits(0,8,param_3);
  PutBits(0,8,param_3);
  PutBits(0,8,param_3);
  PutBits(1,8,param_3);
  if (*(int *)(param_1 + 0x18f4) == 0) {
    *(byte *)(param_1 + 0xf97) = *(byte *)(param_1 + 0xf97) & 0x7f;
    local_8 = (undefined4 *)(param_1 + 0xf94);
  }
  else if (*(int *)(param_1 + 0x18f4) == 1) {
    *(byte *)(param_1 + 0xfd7) = *(byte *)(param_1 + 0xfd7) & 0x7f;
    local_8 = (undefined4 *)(param_1 + 0xfd4);
  }
  *(undefined4 *)(param_3 + 4) = *local_8;
  if (*(int *)(param_1 + 0x3c0) == 0x12) {
    PutBits(0x65,8,param_3);
  }
  else if (*(char *)(param_1 + 0x3c4) == '\0') {
    PutBits(1,8,param_3);
  }
  else {
    PutBits(0x41,8,param_3);
  }
  PutVlcUE(0,param_3);
  PutVlcUE(*(byte *)(param_1 + 0x3bc) + 5,param_3);
  PutVlcUE(*(undefined1 *)(param_1 + 0x298),param_3);
  PutBits(*(undefined4 *)(param_1 + 0x3d0),*(undefined1 *)(param_1 + 0x17f),param_3);
  if (*(char *)(param_1 + 0x18c) == '\0') {
    PutBits(1,1,param_3);
    if (param_2 == '\x01') {
      PutBits(0,1,param_3);
    }
    else if (param_2 == '\x02') {
      PutBits(1,1,param_3);
    }
  }
  if (*(int *)(param_1 + 0x3c0) == 0x12) {
    PutVlcUE(0,param_3);
  }
  if (*(char *)(param_1 + 0x180) == '\0') {
    if (param_2 == '\x01') {
      *(uint *)(param_1 + 0x3ac) =
           *(uint *)(param_1 + 0x3c8) & (1 << (ulong)(*(byte *)(param_1 + 0x181) & 0x1f)) - 1U;
      PutBits(*(undefined4 *)(param_1 + 0x3ac),*(undefined1 *)(param_1 + 0x181),param_3);
    }
    else if (param_2 == '\x02') {
      *(uint *)(param_1 + 0x3ac) =
           *(uint *)(param_1 + 0x3cc) & (1 << (ulong)(*(byte *)(param_1 + 0x181) & 0x1f)) - 1U;
      PutBits(*(undefined4 *)(param_1 + 0x3ac),*(undefined1 *)(param_1 + 0x181),param_3);
    }
    else {
      *(uint *)(param_1 + 0x3ac) =
           *(uint *)(param_1 + 0x3c8) & (1 << (ulong)(*(byte *)(param_1 + 0x181) & 0x1f)) - 1U;
      PutBits(*(undefined4 *)(param_1 + 0x3ac),*(undefined1 *)(param_1 + 0x181),param_3);
    }
  }
  if (*(char *)(param_1 + 0x3bc) == '\x01') {
    PutBits(0,1,param_3);
  }
  if (*(char *)(param_1 + 0x3bc) != '\x02') {
    bVar3 = *(char *)(param_1 + 0x3c5) != *(char *)(param_1 + 0x29c);
    if (*(char *)(param_1 + 0x3bc) == '\x01') {
      bVar3 = bVar3 || *(char *)(param_1 + 0x3c6) != *(char *)(param_1 + 0x29d);
    }
    PutBits(bVar3,1,param_3);
    if ((bVar3 != false) &&
       (PutVlcUE(*(byte *)(param_1 + 0x3c5) - 1,param_3), *(char *)(param_1 + 0x3bc) == '\x01')) {
      PutVlcUE(*(byte *)(param_1 + 0x3c6) - 1,param_3);
    }
  }
  if (*(char *)(param_1 + 0x3bc) == '\x01') {
    PutBits(0,1,param_3);
    PutBits(0,1,param_3);
  }
  if (*(char *)(param_1 + 0x3bc) == '\0') {
    if ((*(int *)(param_1 + 0x188c) < 8) || ((uVar2 & 7) != 0)) {
      if ((*(int *)(param_1 + 0x188c) < 4) || ((uVar2 & 3) != 0)) {
        if (((*(int *)(param_1 + 0x188c) < 2) || ((uVar2 & 1) != 0)) ||
           (*(int *)(param_1 + 0x1838) < 1)) {
          ref_recording_list0(param_1,param_3);
        }
        else {
          PutBits(1,1,param_3);
          PutVlcUE(0,param_3);
          PutVlcUE(1,param_3);
          PutVlcUE(3,param_3);
        }
      }
      else {
        PutBits(1,1,param_3);
        PutVlcUE(0,param_3);
        if (*(int *)(param_1 + 0x1838) < 3) {
          iVar4 = *(int *)(param_1 + 0x1838) + 1;
        }
        else {
          iVar4 = 3;
        }
        PutVlcUE(iVar4,param_3);
        PutVlcUE(3,param_3);
      }
    }
    else {
      PutBits(1,1,param_3);
      PutVlcUE(0,param_3);
      if (*(int *)(param_1 + 0x1838) < 5) {
        iVar4 = *(int *)(param_1 + 0x1838) + 3;
      }
      else {
        iVar4 = 7;
      }
      PutVlcUE(iVar4,param_3);
      PutVlcUE(3,param_3);
    }
  }
  if (*(char *)(param_1 + 0x3c4) != '\0') {
    if (*(int *)(param_1 + 0x3c0) == 0x12) {
      PutBits(0,1,param_3);
      PutBits(0,1,param_3);
    }
    else {
      adaptive_ref_pic_marking_mode(param_1,param_3);
    }
  }
  if ((*(char *)(param_1 + 0x29a) != '\0') && (*(char *)(param_1 + 0x3bc) != '\x02')) {
    PutVlcUE(*(undefined1 *)(param_1 + 0x3b1),param_3);
  }
  PutVlcSE(*(int *)(param_1 + 0x60c) - (uint)*(byte *)(param_1 + 0x2a0),param_3);
  if ((*(char *)(param_1 + 0x2a3) != '\0') &&
     (PutVlcUE(*(undefined1 *)(param_1 + 0x3b2),param_3), *(char *)(param_1 + 0x3b2) != '\x01')) {
    PutVlcSE(*(undefined4 *)(param_1 + 0x3b4),param_3);
    PutVlcSE(*(undefined4 *)(param_1 + 0x3b8),param_3);
  }
  return;
}

