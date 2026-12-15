// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x34 处的操作。
// rea decompile_all
// name: alsa_lib_resampler_process_float
// address: 0x1027e0
// body: available
// range: 0x1027e0-0x1027e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d77ad59a47b631502c190de9814857e414c77e49275c7bcb0c269ba9c1c4bc7c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
alsa_lib_resampler_process_float
          (long param_1,ulong param_2,long param_3,int *param_4,long param_5,int *param_6)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  int iStack_8;
  uint uStack_4;
  
  lVar10 = *(long *)(param_1 + 0x48);
  uVar11 = param_2 & 0xffffffff;
  iVar2 = *(int *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x34) = 1;
  iStack_8 = 0;
  uVar9 = *(uint *)(lVar10 + uVar11 * 4);
  uVar7 = iVar2 - 1;
  lVar1 = *(long *)(param_1 + 0x50) + (ulong)(uint)((int)param_2 * *(int *)(param_1 + 0x1c)) * 4;
  if (uVar9 != 0) {
    iStack_8 = *param_6;
    uVar4 = *(undefined4 *)(param_1 + 0x70);
    uVar6 = *(uint *)(lVar10 + uVar11 * 4);
    *(undefined4 *)(lVar10 + uVar11 * 4) = 0;
    *(undefined4 *)(param_1 + 0x70) = 1;
    uStack_4 = uVar9;
    FUN_00101d48(param_1,param_2,lVar1 + (long)iVar2 * 4 + -4,&uStack_4);
    *(undefined4 *)(param_1 + 0x70) = uVar4;
    if (uStack_4 < uVar6) {
      iVar5 = uVar6 - uStack_4;
      *(int *)(*(long *)(param_1 + 0x48) + uVar11 * 4) = iVar5;
      uVar9 = uVar7;
      do {
        *(undefined4 *)(lVar1 + (ulong)uVar9 * 4) =
             *(undefined4 *)(lVar1 + (ulong)(uStack_4 + uVar9) * 4);
        uVar9 = uVar9 + 1;
      } while (iVar5 + uVar7 != uVar9);
    }
    iVar5 = *(int *)(param_1 + 0x74);
    *param_6 = *param_6 - iStack_8;
    param_5 = param_5 + (ulong)(uint)(iStack_8 * iVar5) * 4;
  }
  iVar8 = (**(code **)(param_1 + 0x68))
                    (param_1,param_2 & 0xffffffff,param_3,param_4,param_5,param_6);
  lVar10 = *(long *)(param_1 + 0x38);
  iVar5 = *(int *)(lVar10 + uVar11 * 4);
  if (iVar5 < *param_4) {
    *param_4 = iVar5;
  }
  *param_6 = iStack_8 + iVar8;
  *(int *)(lVar10 + uVar11 * 4) = *(int *)(lVar10 + uVar11 * 4) - *param_4;
  iVar5 = *param_4;
  iVar8 = (iVar2 - iVar5) + -1;
  if (iVar8 < 1) {
    iVar8 = 0;
  }
  else {
    lVar10 = 0;
    do {
      *(undefined4 *)(lVar1 + lVar10 * 4) =
           *(undefined4 *)(lVar1 + (ulong)(uint)(iVar5 + (int)lVar10) * 4);
      lVar10 = lVar10 + 1;
    } while ((int)lVar10 < iVar8);
  }
  if (iVar8 < (int)uVar7) {
    iVar3 = *(int *)(param_1 + 0x70);
    lVar10 = (long)iVar8;
    uVar9 = ((iVar8 - iVar2) + iVar5 + 1) * iVar3;
    do {
      uVar11 = (ulong)uVar9;
      uVar9 = uVar9 + iVar3;
      *(undefined4 *)(lVar1 + lVar10 * 4) = *(undefined4 *)(param_3 + uVar11 * 4);
      lVar10 = lVar10 + 1;
    } while ((int)lVar10 < (int)uVar7);
  }
  return 0;
}

