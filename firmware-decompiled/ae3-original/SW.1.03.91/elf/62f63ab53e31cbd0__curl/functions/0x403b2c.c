// 功能：功能未能确认；可见对 curl_msnprintf、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00403b2c
// address: 0x403b2c
// body: available
// range: 0x403b2c-0x403ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00403b2c(int *param_1,long param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  FILE *__stream;
  long lVar7;
  int iVar8;
  undefined1 auVar9 [16];
  undefined1 auStack_130 [40];
  char local_108;
  undefined4 auStack_107 [65];
  
  auVar9 = FUN_0040fd80();
  lVar7 = *(long *)(param_1 + 0xc);
  lVar1 = lVar7 + param_2 + param_4;
  lVar2 = lVar7 + param_3 + param_5;
  if (0x7fffffffffffffff - lVar7 < param_2 + param_4) {
    lVar1 = 0x7fffffffffffffff;
  }
  if (0x7fffffffffffffff - lVar7 < param_3 + param_5) {
    lVar2 = 0x7fffffffffffffff;
  }
  if (*param_1 != 0) {
    if (lVar1 == 0) {
      lVar7 = FUN_0040fdcc(auVar9._0_8_,auVar9._8_8_,*(undefined8 *)(param_1 + 4),
                           *(undefined8 *)(param_1 + 6));
      if (lVar7 < 100) {
        return 0;
      }
      iVar8 = param_1[8];
      lVar7 = *(long *)(param_1 + 2);
      curl_msnprintf(&local_108,0x100,&DAT_00410c00,iVar8 + -1,&DAT_0041088c);
      iVar8 = iVar8 + -2;
      builtin_strncpy(&local_108 + param_1[0xf],"-=O=",4);
      uVar3 = param_1[0xe];
      *(undefined4 *)((long)auStack_107 + (long)param_1[0xf]) = 0x2d3d4f3d;
      uVar5 = 0;
      if (iVar8 != 0) {
        uVar5 = 10000 / iVar8;
      }
      uVar6 = 0;
      if (uVar5 != 0) {
        uVar6 = *(uint *)(&DAT_004108e0 + (ulong)(uVar3 % 200) * 4) / uVar5;
      }
      (&local_108)[(int)uVar6] = '#';
      uVar6 = 0;
      if (uVar5 != 0) {
        uVar6 = *(uint *)(&DAT_004108e0 + (ulong)((uVar3 + 5) % 200) * 4) / uVar5;
      }
      (&local_108)[(int)uVar6] = '#';
      uVar6 = 0;
      if (uVar5 != 0) {
        uVar6 = *(uint *)(&DAT_004108e0 + (ulong)((uVar3 + 10) % 200) * 4) / uVar5;
      }
      (&local_108)[(int)uVar6] = '#';
      __stream = *(FILE **)(param_1 + 10);
      uVar6 = 0;
      if (uVar5 != 0) {
        uVar6 = *(uint *)(&DAT_004108e0 + (ulong)((uVar3 + 0xf) % 200) * 4) / uVar5;
      }
      (&local_108)[(int)uVar6] = '#';
      fputs(&local_108,__stream);
      uVar3 = param_1[0xe] + 2;
      if (199 < uVar3) {
        uVar3 = param_1[0xe] - 0xc6;
      }
      param_1[0xe] = uVar3;
      if (lVar7 == lVar2) {
        iVar8 = 0;
      }
      else {
        iVar8 = param_1[0x10];
      }
      iVar8 = param_1[0xf] + iVar8;
      param_1[0xf] = iVar8;
      if (iVar8 < param_1[8] + -6) {
        if (iVar8 < 0) {
          param_1[0xf] = 0;
          param_1[0x10] = 1;
        }
      }
      else {
        param_1[0xf] = param_1[8] + -6;
        param_1[0x10] = -1;
      }
    }
    else {
      if (*(long *)(param_1 + 2) == lVar2) {
        return 0;
      }
      lVar7 = FUN_0040fdcc(auVar9._0_8_,auVar9._8_8_,*(undefined8 *)(param_1 + 4),
                           *(undefined8 *)(param_1 + 6));
      if ((lVar7 < 100) && (lVar2 < lVar1)) {
        return 0;
      }
    }
  }
  *param_1 = *param_1 + 1;
  if ((0 < lVar1) && (*(long *)(param_1 + 2) != lVar2)) {
    if (lVar1 < lVar2) {
      lVar1 = lVar2;
    }
    iVar4 = param_1[8];
    iVar8 = (int)((double)(iVar4 + -7) * ((double)lVar2 / (double)lVar1));
    if (0x100 < iVar8) {
      iVar8 = 0x100;
    }
    memset(&local_108,0x23,(long)iVar8);
    (&local_108)[iVar8] = '\0';
    curl_msnprintf(auStack_130,0x28,&DAT_00410c0b,iVar4 + -7);
    curl_mfprintf(((double)lVar2 / (double)lVar1) * 100.0,*(undefined8 *)(param_1 + 10),auStack_130,
                  &local_108);
  }
  fflush(*(FILE **)(param_1 + 10));
  *(long *)(param_1 + 2) = lVar2;
  *(undefined1 (*) [16])(param_1 + 4) = auVar9;
  return 0;
}

