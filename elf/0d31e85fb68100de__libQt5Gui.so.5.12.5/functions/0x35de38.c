// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_0035de38
// address: 0x35de38
// body: available
// range: 0x35de38-0x35e037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035de38(undefined4 *param_1)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  undefined8 local_10;
  undefined8 uStack_8;
  
  iVar9 = param_1[1];
  if (iVar9 == 0) {
    return;
  }
  if (iVar9 < 0x21) {
    lVar4 = 0;
    do {
      if (iVar9 <= (int)lVar4) {
        FUN_0035f018(param_1,0);
        goto LAB_0035dfd8;
      }
      lVar6 = lVar4 * 0x14;
      lVar4 = lVar4 + 1;
    } while (*(int *)(*(long *)(param_1 + 2) + lVar6 + 4) == 0);
    FUN_0035f1ec(param_1,0);
  }
  else {
    iVar9 = param_1[6];
    while (iVar9 <= (int)param_1[7]) {
      FUN_0035c4ec(param_1);
      local_10 = 0;
      uStack_8 = 0;
      for (lVar4 = 0; (int)lVar4 < (int)param_1[1]; lVar4 = lVar4 + 1) {
        lVar6 = *(long *)(param_1 + 2);
        piVar2 = (int *)(lVar6 + lVar4 * 0x14);
        if ((iVar9 <= piVar2[3]) && (piVar2[2] <= iVar9 + 0x40)) {
          iVar3 = piVar2[2] - iVar9;
          iVar8 = (piVar2[3] + 1) - iVar9;
          if (iVar3 < 0) {
            iVar3 = 0;
          }
          if (0x40 < iVar8) {
            iVar8 = 0x40;
          }
          FUN_0035e624(param_1,(iVar8 + param_1[5]) - iVar3);
          local_10 = CONCAT44(piVar2[4],(undefined4)local_10);
          lVar7 = *(long *)(param_1 + 0x10) + (long)iVar3 * 0x10;
          lVar1 = *(long *)(param_1 + 0x10) + (long)iVar8 * 0x10;
          if (piVar2[1] == 0) {
            local_10 = CONCAT44(piVar2[4],*(int *)(lVar6 + lVar4 * 0x14) >> 0x10);
            for (; lVar7 != lVar1; lVar7 = lVar7 + 0x10) {
              FUN_0035e670(param_1,lVar7,&local_10);
            }
          }
          else {
            for (; lVar7 != lVar1; lVar7 = lVar7 + 0x10) {
              local_10 = CONCAT44(local_10._4_4_,*piVar2 >> 0x10);
              *piVar2 = piVar2[1] + *piVar2;
              FUN_0035e670(param_1,lVar7,&local_10);
            }
          }
        }
      }
      FUN_0035c498(param_1,iVar9);
      iVar9 = iVar9 + 0x40;
    }
  }
LAB_0035dfd8:
  if (0x400 < (int)param_1[4]) {
    free(*(void **)(param_1 + 0x10));
    *(undefined8 *)(param_1 + 4) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  if (0x400 < (int)param_1[1]) {
    *param_1 = 0x400;
    pvVar5 = realloc(*(void **)(param_1 + 2),0x5000);
    *(void **)(param_1 + 2) = pvVar5;
  }
  return;
}

