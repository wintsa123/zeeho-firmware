// 功能：功能未能确认；可见对 bcmp 的调用。
// rea decompile_all
// name: FUN_0017b468
// address: 0x17b468
// body: available
// range: 0x17b468-0x17b733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0017b468(long param_1,long param_2,byte *param_3,ulong param_4)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  ulong __n;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  byte *pbVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong local_808;
  ulong local_800 [256];
  
  __n = FUN_0017b348(param_3,param_4,&local_808);
  lVar5 = 0;
  do {
    local_800[lVar5] = param_4;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x100);
  uVar13 = param_4 - 1;
  if (param_4 != 0) {
    uVar10 = uVar13;
    pbVar9 = param_3;
    do {
      local_800[*pbVar9] = uVar10;
      bVar3 = uVar10 != 0;
      uVar10 = uVar10 - 1;
      pbVar9 = pbVar9 + 1;
    } while (bVar3);
  }
  iVar4 = bcmp(param_3,param_3 + local_808,__n);
  if (iVar4 == 0) {
    uVar12 = __n - 1;
    uVar10 = 0;
    uVar11 = 0;
    do {
      while( true ) {
        lVar5 = param_1 + uVar10;
        uVar6 = local_800[*(byte *)(lVar5 + uVar13)];
        if (uVar6 == 0) break;
        uVar1 = param_4 - local_808;
        if (uVar11 == 0 || local_808 <= uVar6) {
          uVar1 = uVar6;
        }
        uVar10 = uVar10 + uVar1;
LAB_0017b534:
        uVar11 = 0;
        if (param_2 - param_4 < uVar10) {
          return 0;
        }
      }
      uVar6 = __n;
      if (__n < uVar11) {
        uVar6 = uVar11;
      }
      lVar8 = uVar6 + uVar10;
      if (uVar6 < uVar13) {
        if (param_3[uVar6] == *(byte *)(param_1 + lVar8)) {
          do {
            uVar6 = uVar6 + 1;
            if (uVar13 <= uVar6) goto LAB_0017b590;
          } while (param_3[uVar6] == *(byte *)(lVar5 + uVar6));
          lVar8 = uVar6 + uVar10;
        }
        uVar10 = (1 - __n) + lVar8;
        goto LAB_0017b534;
      }
LAB_0017b590:
      if ((uVar11 < __n) &&
         (uVar6 = uVar12, *(byte *)(param_1 + uVar12 + uVar10) == param_3[uVar12])) {
        while( true ) {
          if ((uVar6 == uVar11) ||
             (param_3[uVar6 - 1] != *(byte *)(param_1 + uVar12 + uVar10 + ((uVar6 - 1) - __n) + 1)))
          break;
          uVar6 = uVar6 - 1;
        }
      }
      else {
        uVar6 = __n;
      }
      if (uVar6 < uVar11 + 1) {
        return lVar5;
      }
      uVar10 = uVar10 + local_808;
      uVar11 = param_4 - local_808;
    } while (uVar10 <= param_2 - param_4);
  }
  else {
    uVar10 = param_4 - __n;
    if (param_4 - __n < __n) {
      uVar10 = __n;
    }
    uVar11 = 0;
    do {
      lVar5 = param_1 + uVar11;
      if (local_800[*(byte *)(lVar5 + uVar13)] == 0) {
        lVar8 = __n + uVar11;
        if (__n < uVar13) {
          if (*(byte *)(param_1 + lVar8) == param_3[__n]) {
            uVar12 = __n;
            do {
              uVar12 = uVar12 + 1;
              if (uVar13 <= uVar12) goto LAB_0017b6d0;
            } while (param_3[uVar12] == *(byte *)(lVar5 + uVar12));
            lVar8 = uVar12 + uVar11;
          }
          uVar11 = (1 - __n) + lVar8;
        }
        else {
LAB_0017b6d0:
          lVar7 = __n - 1;
          lVar8 = lVar7 + uVar11;
          if (__n == 0) {
            return lVar5;
          }
          if (param_3[lVar7] == *(byte *)(param_1 + lVar8)) {
            do {
              if (lVar7 == 0) {
                return lVar5;
              }
              lVar2 = lVar7 + -1;
              lVar7 = lVar7 + -1;
            } while (*(byte *)(param_1 + lVar8 + (lVar7 - __n) + 1) == param_3[lVar2]);
          }
          uVar11 = uVar11 + uVar10 + 1;
        }
      }
      else {
        uVar11 = uVar11 + local_800[*(byte *)(lVar5 + uVar13)];
      }
    } while (uVar11 <= param_2 - param_4);
  }
  return 0;
}

