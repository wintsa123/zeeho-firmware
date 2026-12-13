// 功能：功能未能确认；可见对 sqlite3_free、memcpy 的调用。
// rea decompile_all
// name: FUN_00131e1c
// address: 0x131e1c
// body: available
// range: 0x131e1c-0x132023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00131e1c(char *param_1,void *param_2,int param_3,long param_4)

{
  long lVar1;
  uint uVar2;
  code *pcVar3;
  long *plVar4;
  uint uVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  void *__dest;
  long lVar9;
  ulong uVar10;
  long lVar11;
  
  pcVar3 = FUN_00117330;
  if (*param_1 == '\x01') {
    pcVar3 = FUN_0011a744;
  }
  uVar5 = (*pcVar3)(param_2,param_3);
  uVar2 = *(int *)(param_1 + 0x10) - 1U & uVar5;
  plVar7 = (long *)FUN_00117360(param_1,param_2,param_3,(ulong)uVar2);
  if (plVar7 == (long *)0x0) {
    if (param_4 != 0) {
      if (((*(int *)(param_1 + 0x10) == 0) && (iVar6 = FUN_00131d68(param_1,8), iVar6 != 0)) ||
         ((*(int *)(param_1 + 0x10) <= *(int *)(param_1 + 4) &&
          (iVar6 = FUN_00131d68(param_1,*(int *)(param_1 + 0x10) << 1), iVar6 != 0)))) {
        param_1[4] = '\0';
        param_1[5] = '\0';
        param_1[6] = '\0';
        param_1[7] = '\0';
      }
      else {
        lVar11 = FUN_00131d30(0x28);
        if (lVar11 != 0) {
          if ((param_1[1] == '\0') || (param_2 == (void *)0x0)) {
            *(void **)(lVar11 + 0x18) = param_2;
          }
          else {
            __dest = (void *)FUN_00131d30(param_3);
            *(void **)(lVar11 + 0x18) = __dest;
            if (__dest == (void *)0x0) {
              sqlite3_free(lVar11);
              return param_4;
            }
            memcpy(__dest,param_2,(long)param_3);
          }
          iVar6 = *(int *)(param_1 + 4);
          lVar8 = *(long *)(param_1 + 0x18);
          *(int *)(lVar11 + 0x20) = param_3;
          *(int *)(param_1 + 4) = iVar6 + 1;
          FUN_0011fb58(param_1 + 8,lVar8 + (long)(int)(*(int *)(param_1 + 0x10) - 1U & uVar5) * 0x10
                       ,lVar11);
          *(long *)(lVar11 + 0x10) = param_4;
          param_4 = 0;
        }
      }
    }
  }
  else {
    lVar11 = plVar7[2];
    if (param_4 == 0) {
      plVar4 = (long *)plVar7[1];
      if (plVar4 == (long *)0x0) {
        *(long *)(param_1 + 8) = *plVar7;
      }
      else {
        *plVar4 = *plVar7;
      }
      lVar8 = *plVar7;
      if (lVar8 != 0) {
        *(long **)(lVar8 + 8) = plVar4;
      }
      lVar9 = *(long *)(param_1 + 0x18);
      uVar10 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4;
      lVar1 = lVar9 + uVar10;
      if (plVar7 == *(long **)(lVar1 + 8)) {
        *(long *)(lVar1 + 8) = lVar8;
      }
      iVar6 = *(int *)(lVar9 + uVar10) + -1;
      *(int *)(lVar9 + uVar10) = iVar6;
      if (iVar6 < 1) {
        *(undefined8 *)(lVar1 + 8) = 0;
      }
      if ((param_1[1] != '\0') && (plVar7[3] != 0)) {
        sqlite3_free();
      }
      sqlite3_free(plVar7);
      iVar6 = *(int *)(param_1 + 4);
      *(int *)(param_1 + 4) = iVar6 + -1;
      if (iVar6 + -1 < 1) {
        FUN_0011bdc8(param_1);
      }
    }
    else {
      plVar7[2] = param_4;
    }
    param_4 = lVar11;
  }
  return param_4;
}

