// 功能：功能未能确认；可见对 silk_resampler_private_AR2 的调用。
// rea decompile_all
// name: silk_resampler_down2_3
// address: 0x122928
// body: available
// range: 0x122928-0x122b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_resampler_down2_3(undefined8 *param_1,undefined2 *param_2,long param_3,int param_4)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined2 uVar13;
  int iVar14;
  uint uVar15;
  undefined2 *puVar16;
  undefined8 local_790;
  undefined8 local_788;
  undefined1 local_780 [1920];
  
  local_790 = *param_1;
  local_788 = param_1[1];
  do {
    iVar8 = param_4;
    if (0x1e0 < param_4) {
      iVar8 = 0x1e0;
    }
    silk_resampler_private_AR2(param_1 + 2,local_780,param_3,silk_Resampler_2_3_COEFS_LQ,iVar8);
    if (2 < iVar8) {
      puVar9 = (uint *)((long)&local_788 + 4);
      uVar11 = (uint)local_790 & 0xffff;
      uVar15 = local_790._4_4_ & 0xffff;
      iVar10 = (int)(uint)local_790 >> 0x10;
      iVar14 = (int)local_790._4_4_ >> 0x10;
      puVar16 = param_2;
      iVar12 = iVar8;
      do {
        iVar4 = uVar11 * 0x1259;
        iVar5 = iVar10 * 0x1259;
        iVar12 = iVar12 + -3;
        uVar11 = *puVar9 & 0xffff;
        iVar10 = (int)*puVar9 >> 0x10;
        iVar6 = uVar15 * 0x61f;
        iVar7 = iVar14 * 0x61f;
        iVar2 = ((int)puVar9[-1] >> 0x10) * 0x2054 + ((int)((puVar9[-1] & 0xffff) * 0x2054) >> 0x10)
        ;
        iVar14 = (iVar10 * 0x61f + ((int)(uVar11 * 0x61f) >> 0x10) +
                  iVar14 * 0x29f3 + ((int)(uVar15 * 0x29f3) >> 0x10) + iVar5 + (iVar4 >> 0x10) +
                  iVar2 >> 5) + 1 >> 1;
        uVar13 = 0x7fff;
        if ((iVar14 < 0x8000) && (uVar13 = (short)iVar14, iVar14 < -0x8000)) {
          uVar13 = 0x8000;
        }
        uVar3 = puVar9[1];
        puVar9 = puVar9 + 3;
        param_2 = puVar16 + 2;
        *puVar16 = uVar13;
        uVar15 = uVar3 & 0xffff;
        iVar14 = (int)uVar3 >> 0x10;
        iVar2 = (iVar14 * 0x1259 + ((int)(uVar15 * 0x1259) >> 0x10) +
                 iVar10 * 0x29f3 + ((int)(uVar11 * 0x29f3) >> 0x10) +
                 iVar2 + iVar7 + (iVar6 >> 0x10) >> 5) + 1 >> 1;
        uVar13 = 0x7fff;
        if ((iVar2 < 0x8000) && (uVar13 = (short)iVar2, iVar2 < -0x8000)) {
          uVar13 = 0x8000;
        }
        puVar16[1] = uVar13;
        puVar16 = param_2;
      } while (2 < iVar12);
    }
    param_4 = param_4 - iVar8;
    param_3 = param_3 + (long)iVar8 * 2;
    lVar1 = (long)iVar8 * 4;
    local_790 = *(undefined8 *)(local_780 + lVar1 + -0x10);
    local_788 = *(undefined8 *)(local_780 + lVar1 + -8);
  } while (0 < param_4);
  *param_1 = local_790;
  param_1[1] = local_788;
  return;
}

