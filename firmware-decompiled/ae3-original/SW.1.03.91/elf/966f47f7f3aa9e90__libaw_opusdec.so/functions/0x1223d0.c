// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: silk_resampler_init
// address: 0x1223d0
// body: available
// range: 0x1223d0-0x122493 inclusive
// range: 0x122498-0x1226f3 inclusive
// range: 0x1226f8-0x1227ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 silk_resampler_init(void *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  
  memset(param_1,0,0x130);
  if (param_4 == 0) {
    if ((param_2 != 8000 && param_2 != 12000) && param_2 != 16000) {
      return 0xffffffff;
    }
    if ((param_3 != 8000 && param_3 != 12000) &&
       ((param_3 != 16000 && param_3 != 24000) && param_3 != 48000)) {
      return 0xffffffff;
    }
    *(int *)((long)param_1 + 0x124) =
         (int)(char)(&UNK_00129a70)
                    [(long)(((int)((param_3 >> 0xc) - (uint)(16000 < param_3)) >> (24000 < param_3))
                           + -1) +
                     (long)(((int)((param_2 >> 0xc) - (uint)(16000 < param_2)) >> (24000 < param_2))
                           + -1) * 5];
  }
  else {
    if ((param_2 != 8000 && param_2 != 12000) &&
       ((param_2 != 16000 && param_2 != 24000) && param_2 != 48000)) {
      return 0xffffffff;
    }
    if ((param_3 != 8000 && param_3 != 12000) && param_3 != 16000) {
      return 0xffffffff;
    }
    *(int *)((long)param_1 + 0x124) =
         (int)(char)(&UNK_00129a60)
                    [(long)(((int)((param_3 >> 0xc) - (uint)(16000 < param_3)) >> (24000 < param_3))
                           + -1) +
                     (long)(((int)((param_2 >> 0xc) - (uint)(16000 < param_2)) >> (24000 < param_2))
                           + -1) * 3];
  }
  *(int *)((long)param_1 + 0x11c) = param_2 / 1000;
  *(int *)((long)param_1 + 0x120) = param_3 / 1000;
  *(int *)((long)param_1 + 0x10c) = (param_2 / 1000) * 10;
  if (param_2 < param_3) {
    if (param_3 == param_2 * 2) {
      lVar7 = 0xe;
      lVar5 = 0;
      *(undefined4 *)((long)param_1 + 0x108) = 1;
    }
    else {
      lVar7 = 0xf;
      lVar5 = 1;
      *(undefined4 *)((long)param_1 + 0x108) = 2;
    }
  }
  else if (param_3 < param_2) {
    *(undefined4 *)((long)param_1 + 0x108) = 3;
    if (param_3 * 4 == param_2 * 3) {
      *(undefined4 *)((long)param_1 + 0x118) = 3;
      lVar7 = 0xe;
      *(undefined4 *)((long)param_1 + 0x114) = 0x12;
      lVar5 = 0;
      *(undefined1 **)((long)param_1 + 0x128) = silk_Resampler_3_4_COEFS;
    }
    else if (param_3 * 3 == param_2 * 2) {
      lVar7 = 0xe;
      *(undefined4 *)((long)param_1 + 0x118) = 2;
      lVar5 = 0;
      *(undefined4 *)((long)param_1 + 0x114) = 0x12;
      *(undefined1 **)((long)param_1 + 0x128) = silk_Resampler_2_3_COEFS;
    }
    else if (param_2 == param_3 * 2) {
      lVar7 = 0xe;
      *(undefined4 *)((long)param_1 + 0x118) = 1;
      lVar5 = 0;
      *(undefined4 *)((long)param_1 + 0x114) = 0x18;
      *(undefined1 **)((long)param_1 + 0x128) = silk_Resampler_1_2_COEFS;
    }
    else if (param_2 == param_3 * 3) {
      lVar7 = 0xe;
      *(undefined4 *)((long)param_1 + 0x118) = 1;
      lVar5 = 0;
      *(undefined4 *)((long)param_1 + 0x114) = 0x24;
      *(undefined1 **)((long)param_1 + 0x128) = silk_Resampler_1_3_COEFS;
    }
    else if (param_2 == param_3 * 4) {
      lVar7 = 0xe;
      *(undefined4 *)((long)param_1 + 0x118) = 1;
      lVar5 = 0;
      *(undefined4 *)((long)param_1 + 0x114) = 0x24;
      *(undefined1 **)((long)param_1 + 0x128) = silk_Resampler_1_4_COEFS;
    }
    else {
      if (param_2 != param_3 * 6) {
        return 0xffffffff;
      }
      lVar7 = 0xe;
      *(undefined4 *)((long)param_1 + 0x118) = 1;
      lVar5 = 0;
      *(undefined4 *)((long)param_1 + 0x114) = 0x24;
      *(undefined1 **)((long)param_1 + 0x128) = silk_Resampler_1_6_COEFS;
    }
  }
  else {
    lVar7 = 0xe;
    lVar5 = 0;
    *(undefined4 *)((long)param_1 + 0x108) = 0;
  }
  iVar4 = (int)(short)param_3;
  iVar8 = 0;
  if (param_3 != 0) {
    iVar8 = (param_2 << lVar7) / param_3;
  }
  iVar2 = (param_3 >> 0xf) + 1 >> 1;
  uVar3 = iVar8 * 4;
  *(uint *)((long)param_1 + 0x110) = uVar3;
  if ((int)(((int)uVar3 >> 0x10) * iVar4 + ((int)((uVar3 & 0xffff) * iVar4) >> 0x10) + uVar3 * iVar2
           ) < param_2 << lVar5) {
    iVar8 = iVar2 * (uVar3 + 1);
    uVar3 = uVar3 + 1;
    do {
      uVar6 = uVar3;
      iVar1 = ((int)uVar6 >> 0x10) * iVar4 + ((int)((uVar6 & 0xffff) * iVar4) >> 0x10) + iVar8;
      iVar8 = iVar8 + iVar2;
      uVar3 = uVar6 + 1;
    } while (iVar1 < param_2 << lVar5);
    *(uint *)((long)param_1 + 0x110) = uVar6;
  }
  return 0;
}

