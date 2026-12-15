// 功能：功能未能确认；可见对 silk_sum_sqr_shift、LZCOUNT 的调用。
// rea decompile_all
// name: silk_PLC_glue_frames
// address: 0x121d48
// body: available
// range: 0x121d48-0x121d8b inclusive
// range: 0x121d90-0x121e5b inclusive
// range: 0x121e60-0x121e93 inclusive
// range: 0x121e98-0x121f57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_PLC_glue_frames(long param_1,short *param_2,int param_3)

{
  short *psVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int local_8;
  int local_4;
  
  if (*(int *)(param_1 + 0x1058) != 0) {
    silk_sum_sqr_shift(param_1 + 0x109c,param_1 + 0x10a0,param_2,param_3);
    *(undefined4 *)(param_1 + 0x1090) = 1;
    return;
  }
  if (*(int *)(param_1 + 0x1090) != 0) {
    silk_sum_sqr_shift(&local_4,&local_8,param_2,param_3);
    iVar5 = *(int *)(param_1 + 0x10a0);
    if (iVar5 < local_8) {
      iVar4 = *(int *)(param_1 + 0x109c) >> (local_8 - iVar5 & 0x1fU);
      *(int *)(param_1 + 0x109c) = iVar4;
    }
    else if (local_8 < iVar5) {
      iVar4 = *(int *)(param_1 + 0x109c);
      local_4 = local_4 >> (iVar5 - local_8 & 0x1fU);
    }
    else {
      iVar4 = *(int *)(param_1 + 0x109c);
    }
    if (iVar4 < local_4) {
      if (iVar4 == 0) {
        iVar5 = 0x10000;
        *(undefined4 *)(param_1 + 0x109c) = 0;
        uVar6 = 0;
      }
      else {
        uVar7 = (int)LZCOUNT(iVar4) - 1;
        uVar6 = 0x18 - uVar7;
        if ((int)uVar6 < 0) {
          uVar6 = 0;
        }
        iVar4 = iVar4 << (ulong)(uVar7 & 0x1f);
        local_4 = local_4 >> (uVar6 & 0x1f);
        *(int *)(param_1 + 0x109c) = iVar4;
        if (local_4 < 1) {
          local_4 = 1;
        }
        uVar6 = 0;
        if (local_4 != 0) {
          uVar6 = iVar4 / local_4;
        }
        if ((int)uVar6 < 1) {
          uVar6 = 0;
          iVar5 = 0x10000;
        }
        else {
          iVar5 = (int)LZCOUNT(uVar6);
          uVar3 = 0x18 - iVar5;
          uVar7 = uVar3 & 0x1f;
          uVar7 = uVar6 >> uVar7 | uVar6 << 0x20 - uVar7;
          if (uVar3 == 0) {
            uVar7 = uVar6;
          }
          iVar4 = 0xb486;
          if ((LZCOUNT(uVar6) & 1U) != 0) {
            iVar4 = 0x8000;
          }
          iVar4 = iVar4 >> (iVar5 >> 1);
          iVar4 = iVar4 + ((int)((uVar7 & 0x7f) * 0xd5 * iVar4) >> 0x10);
          uVar6 = iVar4 * 0x10;
          iVar5 = iVar4 * -0x10 + 0x10000;
        }
      }
      iVar4 = 0;
      if (param_3 != 0) {
        iVar4 = iVar5 / param_3;
      }
      if (0 < param_3) {
        uVar7 = iVar4 * 4 + uVar6;
        *param_2 = (short)(uVar6 >> 0x10) * *param_2 +
                   (short)((uVar6 & 0xffff) * (int)*param_2 >> 0x10);
        if ((int)uVar7 < 0x10001) {
          psVar2 = param_2 + (param_3 - 1);
          do {
            uVar6 = uVar7 + iVar4 * 4;
            if (psVar2 == param_2) break;
            psVar1 = param_2 + 1;
            param_2 = param_2 + 1;
            *param_2 = (short)(uVar7 >> 0x10) * *psVar1 +
                       (short)((uVar7 & 0xffff) * (int)*psVar1 >> 0x10);
            uVar7 = uVar6;
          } while ((int)uVar6 < 0x10001);
        }
      }
    }
  }
  *(undefined4 *)(param_1 + 0x1090) = 0;
  return;
}

