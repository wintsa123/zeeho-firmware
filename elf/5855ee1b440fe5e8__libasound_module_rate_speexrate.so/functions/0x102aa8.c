// 功能：功能未能确认；检查条件 param_1[0xc] != 0。
// rea decompile_all
// name: alsa_lib_resampler_set_rate_frac
// address: 0x102aa8
// body: available
// range: 0x102aa8-0x102bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d77ad59a47b631502c190de9814857e414c77e49275c7bcb0c269ba9c1c4bc7c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
alsa_lib_resampler_set_rate_frac(int *param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  
  uVar1 = param_1[3];
  if ((((*param_1 != param_4) || (param_1[1] != param_5)) || (param_1[2] != param_2)) ||
     (param_3 != uVar1)) {
    *param_1 = param_4;
    param_1[1] = param_5;
    param_1[2] = param_2;
    param_1[3] = param_3;
    uVar2 = param_2;
    if (param_3 < param_2) {
      uVar2 = param_3;
    }
    uVar5 = 2;
    if (1 < uVar2) {
      do {
        uVar2 = 0;
        if (uVar5 != 0) {
          uVar2 = param_2 / uVar5;
        }
        if (param_2 == uVar2 * uVar5) {
          uVar3 = 0;
          if (uVar5 != 0) {
            uVar3 = param_3 / uVar5;
          }
          if (param_3 == uVar3 * uVar5) {
            do {
              param_3 = uVar3;
              param_2 = uVar2;
              uVar2 = 0;
              if (uVar5 != 0) {
                uVar2 = param_2 / uVar5;
              }
              if (param_2 != uVar2 * uVar5) break;
              uVar3 = 0;
              if (uVar5 != 0) {
                uVar3 = param_3 / uVar5;
              }
            } while (param_3 == uVar3 * uVar5);
            param_1[2] = param_2;
            param_1[3] = param_3;
          }
        }
        uVar5 = uVar5 + 1;
        uVar2 = param_3;
        if (param_2 < param_3) {
          uVar2 = param_2;
        }
      } while (uVar5 <= uVar2);
    }
    if ((uVar1 != 0) && (param_1[5] != 0)) {
      lVar6 = *(long *)(param_1 + 0x10);
      uVar4 = 0;
      do {
        uVar2 = (int)uVar4 + 1;
        uVar5 = 0;
        if (uVar1 != 0) {
          uVar5 = (uint)(*(int *)(lVar6 + uVar4 * 4) * param_1[3]) / uVar1;
        }
        *(uint *)(lVar6 + uVar4 * 4) = uVar5;
        if ((uint)param_1[3] <= uVar5) {
          *(uint *)(lVar6 + uVar4 * 4) = param_1[3] - 1;
        }
        uVar4 = (ulong)uVar2;
      } while (uVar2 < (uint)param_1[5]);
    }
    if (param_1[0xc] != 0) {
      FUN_00102088();
      return 0;
    }
  }
  return 0;
}

