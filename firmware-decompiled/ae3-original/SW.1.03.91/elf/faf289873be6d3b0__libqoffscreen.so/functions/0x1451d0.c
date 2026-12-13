// 功能：功能未能确认；可见对 strcmp、qsort 的调用。
// rea decompile_all
// name: FUN_001451d0
// address: 0x1451d0
// body: available
// range: 0x1451d0-0x145413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001451d0(undefined8 param_1,long param_2,uint param_3,code *param_4,code *param_5,
                undefined8 param_6)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  char *__s2;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  uint *puVar7;
  uint uVar8;
  int local_54;
  uint local_50 [20];
  
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  local_50[4] = 0;
  local_50[5] = 0;
  local_50[6] = 0;
  local_50[7] = 0;
  local_50[8] = 0;
  local_50[9] = 0;
  puVar3 = (uint *)FUN_00127d8c(param_1,8,0,param_3 + 10,0,&local_54);
  *(uint **)(param_2 + 0x20) = puVar3;
  if (local_54 == 0) {
    for (uVar8 = 0; uVar8 != param_3; uVar8 = uVar8 + 1) {
      __s2 = (char *)(*param_4)(param_6,uVar8);
      if (__s2 != (char *)0x0) {
        lVar4 = 0;
        do {
          iVar1 = strcmp("Delta" + (int)(&DAT_0018a62c)[lVar4],__s2);
          if (iVar1 == 0) {
            if (local_50[lVar4] == 0) {
              local_50[lVar4] = 1;
              local_50[lVar4 + 10] = uVar8;
            }
            break;
          }
          lVar4 = lVar4 + 1;
        } while (lVar4 != 10);
        uVar2 = FUN_00145094(__s2);
        if ((uVar2 & 0x7fffffff) != 0) {
          lVar4 = 0;
          do {
            if (uVar2 == (&DAT_0018a654)[lVar4]) {
              local_50[lVar4] = 2;
              break;
            }
            lVar4 = lVar4 + 1;
          } while (lVar4 != 10);
          *puVar3 = uVar2;
          puVar3[1] = uVar8;
          puVar3 = puVar3 + 2;
        }
        if (param_5 != (code *)0x0) {
          (*param_5)(param_6,__s2);
        }
      }
    }
    lVar4 = 0;
    do {
      puVar7 = puVar3;
      if (*(int *)((long)local_50 + lVar4) == 1) {
        puVar7 = puVar3 + 2;
        *puVar3 = *(uint *)((long)&DAT_0018a654 + lVar4);
        puVar3[1] = *(uint *)((long)local_50 + lVar4 + 0x28);
      }
      lVar4 = lVar4 + 4;
      puVar3 = puVar7;
    } while (lVar4 != 0x28);
    uVar6 = (long)puVar7 - *(long *)(param_2 + 0x20) >> 3;
    uVar2 = (uint)uVar6;
    if (uVar2 == 0) {
      FUN_0012660c(param_1);
      *(undefined8 *)(param_2 + 0x20) = 0;
      if (local_54 == 0) {
        local_54 = 0xa3;
      }
    }
    else {
      uVar6 = uVar6 & 0xffffffff;
      if (uVar2 < uVar8 >> 1) {
        uVar5 = FUN_00127d8c(param_1,8,uVar8,uVar6,*(long *)(param_2 + 0x20),&local_54);
        local_54 = 0;
        *(undefined8 *)(param_2 + 0x20) = uVar5;
      }
      qsort(*(void **)(param_2 + 0x20),uVar6,8,(__compar_fn_t)&LAB_00144ddc);
    }
    *(uint *)(param_2 + 0x18) = uVar2;
  }
  return local_54;
}

