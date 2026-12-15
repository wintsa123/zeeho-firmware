// 功能：功能未能确认；可见将 0x100000001 写入 param_1 偏移 0x70 处的操作。
// rea decompile_all
// name: alsa_lib_resampler_process_int
// address: 0x1027e8
// body: available
// range: 0x1027e8-0x10292b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d77ad59a47b631502c190de9814857e414c77e49275c7bcb0c269ba9c1c4bc7c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
alsa_lib_resampler_process_int
          (long param_1,undefined8 param_2,long param_3,uint *param_4,long param_5,uint *param_6)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  undefined2 uVar7;
  ulong uVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  float afStack_240 [128];
  
  uVar4 = *param_4;
  lVar5 = -((ulong)uVar4 * 4 + 0x12 & 0x7fffffff0);
  lVar6 = -((ulong)*param_6 * 4 + 0x12 & 0x7fffffff0);
  pfVar9 = (float *)((long)afStack_240 + lVar6 + lVar5 + 0x200);
  iVar2 = *(int *)(param_1 + 0x70);
  iVar3 = *(int *)(param_1 + 0x74);
  if (uVar4 != 0) {
    uVar8 = 0;
    pfVar10 = (float *)((long)afStack_240 + lVar5 + 0x200);
    do {
      lVar1 = uVar8 * 2;
      uVar8 = (ulong)(uint)((int)uVar8 + iVar2);
      pfVar11 = pfVar10 + 1;
      *pfVar10 = (float)(int)*(short *)(param_3 + lVar1);
      pfVar10 = pfVar11;
    } while (pfVar11 != (float *)((long)afStack_240 + (ulong)(uVar4 - 1) * 4 + lVar5 + 0x204));
  }
  *(undefined8 *)(param_1 + 0x70) = 0x100000001;
  FUN_00101d48(param_1,param_2,(long)afStack_240 + lVar5 + 0x200,param_4,
               (long)afStack_240 + lVar6 + lVar5 + 0x200,param_6);
  *(int *)(param_1 + 0x70) = iVar2;
  *(int *)(param_1 + 0x74) = iVar3;
  uVar4 = *param_6;
  if (uVar4 != 0) {
    uVar8 = 0;
    do {
      fVar12 = *pfVar9;
      uVar7 = 0x8000;
      pfVar9 = pfVar9 + 1;
      if ((-32767.5 <= fVar12) && (uVar7 = 0x7fff, fVar12 <= 32766.5)) {
        uVar7 = (undefined2)(int)(fVar12 + 0.5);
      }
      *(undefined2 *)(param_5 + uVar8 * 2) = uVar7;
      uVar8 = (ulong)(uint)((int)uVar8 + iVar3);
    } while (pfVar9 != (float *)((long)afStack_240 + (ulong)(uVar4 - 1) * 4 + lVar6 + lVar5 + 0x204)
            );
  }
  return 0;
}

