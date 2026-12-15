// 功能：功能未能确认；可见计算字符串长度、复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_0012c928
// address: 0x12c928
// body: available
// range: 0x12c928-0x12cbeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_0012c928(char *param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  size_t sVar2;
  long lVar3;
  long lVar4;
  char *__s;
  long *plVar5;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  void *local_8;
  
  if (DAT_0024c038 != 0) {
    (*(code *)(DAT_0024bfc8 ^ ___pointer_chk_guard))(&DAT_00248950);
  }
  sVar2 = strlen(param_1);
  lVar3 = FUN_0012e688(&DAT_00248988,param_1,sVar2 + 1,0,param_2,0,0,0,0,param_3,0);
  if (DAT_0024c038 != 0) {
    (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(&DAT_00248950);
  }
  if (lVar3 != 0) {
    if (*(int *)(lVar3 + 8) < 1) {
      FUN_0012cbf0(lVar3,param_4);
    }
    if ((*(long *)(lVar3 + 0x10) == 0) && (lVar4 = *(long *)(lVar3 + 0x20), lVar4 != 0)) {
      plVar5 = (long *)(lVar3 + 0x20);
      do {
        if (*(int *)(lVar4 + 8) < 1) {
          FUN_0012cbf0(lVar4,param_4);
        }
        if (*(long *)(*plVar5 + 0x10) != 0) {
          return lVar3;
        }
        plVar5 = plVar5 + 1;
        lVar4 = *plVar5;
      } while (lVar4 != 0);
    }
    return lVar3;
  }
  __s = (char *)FUN_0012e340(param_2);
  lVar3 = 0;
  if ((__s == (char *)0x0) || (param_2 = strdup(__s), param_2 != (char *)0x0)) {
    uVar1 = FUN_0012ec98(param_2,&local_28,&uStack_20,&local_18,&uStack_10,&local_8);
    if (uVar1 != 0xffffffff) {
      if (DAT_0024c038 != 0) {
        (*(code *)(DAT_0024bfd0 ^ ___pointer_chk_guard))(&DAT_00248950);
      }
      sVar2 = strlen(param_1);
      lVar3 = FUN_0012e688(&DAT_00248988,param_1,sVar2 + 1,uVar1,local_28,local_18,uStack_10,local_8
                           ,uStack_20,param_3,1);
      if (DAT_0024c038 != 0) {
        (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(&DAT_00248950);
      }
      if (lVar3 != 0) {
        if (*(int *)(lVar3 + 8) < 1) {
          FUN_0012cbf0(lVar3,param_4);
        }
        if ((*(long *)(lVar3 + 0x10) == 0) && (lVar4 = *(long *)(lVar3 + 0x20), lVar4 != 0)) {
          plVar5 = (long *)(lVar3 + 0x20);
          do {
            if (*(int *)(lVar4 + 8) < 1) {
              FUN_0012cbf0(lVar4,param_4);
            }
            if (*(long *)(*plVar5 + 0x10) != 0) break;
            plVar5 = plVar5 + 1;
            lVar4 = *plVar5;
          } while (lVar4 != 0);
        }
        if (__s != (char *)0x0) {
          free(param_2);
        }
      }
      if ((uVar1 & 1) != 0) {
        free(local_8);
        return lVar3;
      }
    }
  }
  return lVar3;
}

