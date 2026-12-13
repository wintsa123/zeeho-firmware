// 功能：功能未能确认；可见对 bcmp、memchr 的调用。
// rea decompile_all
// name: FUN_00178ef8
// address: 0x178ef8
// body: available
// range: 0x178ef8-0x17929b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00178ef8(long param_1,long param_2,byte *param_3,ulong param_4)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  ulong __n;
  long lVar5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  byte *pbVar11;
  ulong uVar12;
  ulong uVar13;
  ulong local_808;
  ulong local_800 [256];
  
  __n = FUN_00178dd8(param_3,param_4,&local_808);
  lVar5 = 0;
  do {
    local_800[lVar5] = param_4;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x100);
  if (param_4 == 0) {
    iVar4 = bcmp(param_3,param_3 + local_808,__n);
    if (iVar4 == 0) {
      return 0;
    }
  }
  else {
    uVar12 = param_4 - 1;
    uVar13 = uVar12;
    pbVar11 = param_3;
    do {
      local_800[*pbVar11] = uVar13;
      bVar3 = uVar13 != 0;
      uVar13 = uVar13 - 1;
      pbVar11 = pbVar11 + 1;
    } while (bVar3);
    iVar4 = bcmp(param_3,param_3 + local_808,__n);
    if (iVar4 == 0) {
      uVar9 = __n - 1;
      lVar5 = 0;
      uVar13 = 0;
      do {
        while( true ) {
          while( true ) {
            lVar8 = lVar5 + param_4;
            pvVar6 = memchr((void *)(param_1 + param_2),0,lVar8 - param_2);
            if (pvVar6 != (void *)0x0 || lVar8 == 0) {
              return 0;
            }
            uVar10 = local_800[*(byte *)(param_1 + lVar8 + -1)];
            param_2 = lVar8;
            if (uVar10 == 0) break;
            uVar1 = param_4 - local_808;
            if (uVar13 == 0 || local_808 <= uVar10) {
              uVar1 = uVar10;
            }
            lVar5 = lVar5 + uVar1;
            uVar13 = 0;
          }
          uVar10 = uVar13;
          if (uVar13 < __n) {
            uVar10 = __n;
          }
          lVar8 = lVar5 + uVar10;
          if (uVar10 < uVar12) break;
LAB_001791b4:
          if ((uVar13 < __n) &&
             (uVar10 = uVar9, *(byte *)(param_1 + lVar5 + uVar9) == param_3[uVar9])) {
            while( true ) {
              if ((uVar13 == uVar10) ||
                 (param_3[uVar10 - 1] !=
                  *(byte *)(param_1 + lVar5 + uVar9 + ((uVar10 - 1) - __n) + 1))) break;
              uVar10 = uVar10 - 1;
            }
          }
          else {
            uVar10 = __n;
          }
          if (uVar10 < uVar13 + 1) {
            return param_1 + lVar5;
          }
          lVar5 = lVar5 + local_808;
          uVar13 = param_4 - local_808;
        }
        if (param_3[uVar10] == *(byte *)(param_1 + lVar8)) {
          do {
            uVar10 = uVar10 + 1;
            if (uVar10 == uVar12) goto LAB_001791b4;
          } while (param_3[uVar10] == *(byte *)(param_1 + lVar5 + uVar10));
          lVar8 = lVar5 + uVar10;
        }
        uVar13 = 0;
        lVar5 = (1 - __n) + lVar8;
      } while( true );
    }
  }
  lVar5 = 0;
  uVar13 = param_4 - __n;
  if (param_4 - __n < __n) {
    uVar13 = __n;
  }
  pvVar6 = memchr((void *)(param_1 + param_2),0,param_4 - param_2);
  uVar12 = param_4;
  if (pvVar6 == (void *)0x0 && param_4 != 0) {
    do {
      uVar9 = local_800[*(byte *)(param_1 + uVar12 + -1)];
      if (local_800[*(byte *)(param_1 + uVar12 + -1)] == 0) {
        lVar8 = lVar5 + __n;
        if (param_4 - 1 <= __n) {
LAB_0017903c:
          lVar7 = __n - 1;
          lVar8 = lVar5 + lVar7;
          if (__n == 0) {
LAB_00179240:
            return param_1 + lVar5;
          }
          if (param_3[lVar7] == *(byte *)(param_1 + lVar8)) {
            do {
              if (lVar7 == 0) goto LAB_00179240;
              lVar2 = lVar7 + -1;
              lVar7 = lVar7 + -1;
            } while (*(byte *)(param_1 + lVar8 + (lVar7 - __n) + 1) == param_3[lVar2]);
          }
          uVar9 = uVar13 + 1;
          goto LAB_00179084;
        }
        if (param_3[__n] == *(byte *)(param_1 + lVar8)) {
          uVar9 = __n;
          do {
            uVar9 = uVar9 + 1;
            if (param_4 - 1 <= uVar9) goto LAB_0017903c;
          } while (param_3[uVar9] == *(byte *)(param_1 + lVar5 + uVar9));
          lVar8 = lVar5 + uVar9;
        }
        lVar5 = (1 - __n) + lVar8;
      }
      else {
LAB_00179084:
        lVar5 = lVar5 + uVar9;
      }
      uVar9 = lVar5 + param_4;
      pvVar6 = memchr((void *)(param_1 + uVar12),0,uVar9 - uVar12);
      uVar12 = uVar9;
    } while (pvVar6 == (void *)0x0 && uVar9 != 0);
  }
  return 0;
}

