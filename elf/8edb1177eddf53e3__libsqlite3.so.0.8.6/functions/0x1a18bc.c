// 功能：功能未能确认；可见对 sqlite3_malloc、sqlite3_reset 的调用。
// rea decompile_all
// name: FUN_001a18bc
// address: 0x1a18bc
// body: available
// range: 0x1a18bc-0x1a1b1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a18bc(int *param_1,int param_2,long *param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  long lVar6;
  void *__s;
  long lVar7;
  long *plVar8;
  undefined4 *puVar9;
  long lVar10;
  int *piVar11;
  long lVar12;
  int *piVar13;
  int local_4;
  
  plVar8 = (long *)*param_3;
  lVar7 = param_3[4] + (long)(param_2 * 3 * (int)param_3[1]) * 4;
  lVar10 = *plVar8;
  if ((*(char *)((long)param_1 + 0x32) == '\0') || (**(int **)(param_1 + 2) == 1)) {
    local_4 = 0;
    if (*(long *)(param_1 + 0xe) == 0) {
      lVar12 = plVar8[6];
      piVar11 = param_1;
      while ((piVar5 = *(int **)(piVar11 + 2), piVar5 != (int *)0x0 && (*piVar5 == 1))) {
        piVar11 = piVar5;
      }
      iVar3 = piVar11[0xc];
      lVar6 = *(long *)(piVar11 + 10);
      piVar5 = piVar11;
      do {
        if (*piVar5 == 5) {
          piVar13 = piVar5;
        }
        else {
          piVar13 = *(int **)(piVar5 + 6);
        }
        __s = (void *)sqlite3_malloc(*(int *)(lVar10 + 0x30) * 0xc);
        *(void **)(piVar13 + 0xe) = __s;
        if (__s == (void *)0x0) {
          return 7;
        }
        uVar2 = *(int *)(lVar10 + 0x30) * 3;
        memset(__s,0,-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2);
        piVar5 = *(int **)(piVar5 + 4);
      } while (piVar5 != (int *)0x0);
      FUN_001a0944(plVar8,piVar11,&local_4);
      while ((*(char *)((long)plVar8 + 10) == '\0' && (local_4 == 0))) {
        do {
          if (*(char *)((long)plVar8 + 0xb) == '\0') {
            sqlite3_reset(plVar8[2]);
          }
          FUN_00166788(plVar8,piVar11,&local_4);
          iVar4 = piVar11[0xc];
          *(char *)((long)plVar8 + 10) = (char)iVar4;
          *(undefined1 *)((long)plVar8 + 0xb) = 1;
          plVar8[6] = *(long *)(piVar11 + 10);
          *(undefined4 *)(plVar8 + 0xe) = 1;
        } while ((((char)iVar4 == '\0') && (*piVar11 == 1)) &&
                (iVar4 = FUN_0018fc6c(plVar8,&local_4), iVar4 != 0));
        if ((local_4 == 0) && (*(char *)((long)plVar8 + 10) == '\0')) {
          FUN_00116fac(piVar11);
        }
      }
      *(undefined1 *)((long)plVar8 + 10) = 0;
      plVar8[6] = lVar12;
      if ((char)iVar3 == '\0') {
        FUN_001a0944(plVar8,piVar11,&local_4);
        while (FUN_00166788(plVar8,piVar11,&local_4), lVar6 != *(long *)(piVar11 + 10)) {
          if (local_4 != 0) {
            return local_4;
          }
        }
      }
      else {
        *(char *)(piVar11 + 0xc) = (char)iVar3;
      }
      if (local_4 != 0) {
        return local_4;
      }
    }
    lVar12 = 4;
    for (iVar3 = 0; iVar3 < *(int *)(lVar10 + 0x30); iVar3 = iVar3 + 1) {
      lVar6 = *(long *)(param_1 + 0xe) + lVar12;
      *(undefined4 *)(lVar7 + lVar12) = *(undefined4 *)(*(long *)(param_1 + 0xe) + lVar12);
      lVar1 = lVar7 + lVar12;
      lVar12 = lVar12 + 0xc;
      *(undefined4 *)(lVar1 + 4) = *(undefined4 *)(lVar6 + 4);
    }
  }
  else {
    puVar9 = (undefined4 *)(lVar7 + 4);
    for (iVar3 = 0; iVar3 < *(int *)(lVar10 + 0x30); iVar3 = iVar3 + 1) {
      lVar7 = plVar8[0xb];
      *puVar9 = (int)lVar7;
      puVar9[1] = (int)lVar7;
      puVar9 = puVar9 + 3;
    }
  }
  return 0;
}

