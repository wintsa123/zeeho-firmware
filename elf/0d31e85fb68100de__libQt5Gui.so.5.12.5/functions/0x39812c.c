// 功能：功能未能确认；可见对 acosf、sinf 的调用。
// rea decompile_all
// name: QQuaternion::slerp
// address: 0x39812c
// body: available
// range: 0x39812c-0x3982ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuaternion::slerp(QQuaternion const&, QQuaternion const&, float) */

undefined4 QQuaternion::slerp(QQuaternion *param_1,QQuaternion *param_2,float param_3)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  undefined4 in_s2;
  undefined4 in_s3;
  float fVar4;
  float fVar5;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  float fStack_1c;
  undefined4 local_10;
  float fStack_c;
  
  if (0.0 < param_3) {
    if (param_3 < 1.0) {
      local_30 = *(undefined8 *)param_2;
      local_28 = *(undefined8 *)(param_2 + 8);
      fVar3 = *(float *)(param_2 + 0xc);
      fVar4 = *(float *)(param_1 + 4) * *(float *)(param_2 + 4) +
              *(float *)param_2 * *(float *)param_1 +
              *(float *)(param_2 + 8) * *(float *)(param_1 + 8) + fVar3 * *(float *)(param_1 + 0xc);
      if (fVar4 < 0.0) {
        uVar1 = FUN_0039874c(&local_30);
        fVar4 = -fVar4;
        local_30 = CONCAT44(fVar3,uVar1);
        local_28 = CONCAT44(in_s3,in_s2);
      }
      fVar5 = 1.0 - param_3;
      if (1e-07 < 1.0 - fVar4) {
        fVar4 = acosf(fVar4);
        fVar2 = sinf(fVar4);
        if (1e-07 < fVar2) {
          fVar5 = sinf(fVar5 * fVar4);
          fVar5 = fVar5 / fVar2;
          fVar4 = sinf(param_3 * fVar4);
          param_3 = fVar4 / fVar2;
        }
      }
      local_20 = FUN_003986e8(fVar5,param_1);
      fStack_1c = fVar3;
      local_10 = FUN_003986e8(param_3,&local_30);
      fStack_c = fVar3;
      uVar1 = FUN_0039867c(&local_20,&local_10);
    }
    else {
      uVar1 = (undefined4)*(undefined8 *)param_2;
    }
  }
  else {
    uVar1 = (undefined4)*(undefined8 *)param_1;
  }
  return uVar1;
}

