// 功能：功能未能确认；可见对 AudioATRCav_clip 的调用。
// rea decompile_all
// name: AudioATRCff_gmc_c
// address: 0x10eee0
// body: available
// range: 0x10eee0-0x10f123 inclusive
// range: 0x10f128-0x10f1db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioATRCff_gmc_c(long param_1,long param_2,int param_3,int param_4,int param_5,int param_6,
                      int param_7,int param_8,int param_9,int param_10,uint param_11,int param_12,
                      int param_13,int param_14)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  int iVar15;
  int local_38;
  int local_30;
  int local_2c;
  
  iVar5 = 1 << (ulong)(param_11 & 0x1f);
  if (0 < param_4) {
    uVar7 = param_13 - 1;
    uVar6 = param_11 << 1;
    uVar8 = param_14 - 1;
    iVar15 = 0;
    local_38 = 0;
    local_30 = param_6;
    local_2c = param_5;
    do {
      lVar14 = 0;
      iVar12 = local_2c;
      iVar11 = local_30;
LAB_0010f010:
      do {
        uVar3 = (iVar12 >> 0x10) >> (param_11 & 0x1f);
        uVar4 = (iVar11 >> 0x10) >> (param_11 & 0x1f);
        uVar1 = iVar11 >> 0x10 & iVar5 - 1U;
        uVar2 = iVar12 >> 0x10 & iVar5 - 1U;
        iVar13 = (int)lVar14;
        if (uVar3 < uVar7) {
          iVar9 = uVar3 + uVar4 * param_3;
          if (uVar4 < uVar8) {
            *(char *)(param_1 + (iVar15 + iVar13)) =
                 (char)((int)(((uint)*(byte *)(param_2 + (param_3 + iVar9)) * (iVar5 - uVar2) +
                              *(byte *)(param_2 + (param_3 + iVar9) + 1) * uVar2) * uVar1 +
                              ((uint)*(byte *)(param_2 + iVar9) * (iVar5 - uVar2) +
                              *(byte *)(param_2 + iVar9 + 1) * uVar2) * (iVar5 - uVar1) + param_12)
                       >> (uVar6 & 0x1f));
          }
          else {
            iVar9 = AudioATRCav_clip(uVar4,0,uVar8);
            iVar9 = uVar3 + iVar9 * param_3;
            *(char *)(param_1 + (iVar15 + iVar13)) =
                 (char)((int)(param_12 +
                             (*(byte *)(param_2 + iVar9 + 1) * uVar2 +
                             (uint)*(byte *)(param_2 + iVar9) * (iVar5 - uVar2)) * iVar5) >>
                       (uVar6 & 0x1f));
          }
        }
        else {
          if (uVar4 < uVar8) {
            iVar9 = AudioATRCav_clip(uVar3,0,uVar7);
            lVar14 = lVar14 + 1;
            iVar9 = iVar9 + uVar4 * param_3;
            *(char *)(param_1 + (iVar15 + iVar13)) =
                 (char)((int)(param_12 +
                             (*(byte *)(param_2 + (param_3 + iVar9)) * uVar1 +
                             (uint)*(byte *)(param_2 + iVar9) * (iVar5 - uVar1)) * iVar5) >>
                       (uVar6 & 0x1f));
            iVar12 = iVar12 + param_7;
            iVar11 = iVar11 + param_9;
            if (lVar14 == 8) break;
            goto LAB_0010f010;
          }
          iVar9 = AudioATRCav_clip(uVar3,0,uVar7);
          iVar10 = AudioATRCav_clip(uVar4,0,uVar8);
          *(undefined1 *)(param_1 + (iVar15 + iVar13)) =
               *(undefined1 *)(param_2 + (iVar9 + param_3 * iVar10));
        }
        lVar14 = lVar14 + 1;
        iVar12 = iVar12 + param_7;
        iVar11 = iVar11 + param_9;
      } while (lVar14 != 8);
      local_2c = local_2c + param_8;
      local_38 = local_38 + 1;
      iVar15 = iVar15 + param_3;
      local_30 = local_30 + param_10;
    } while (param_4 != local_38);
  }
  return;
}

