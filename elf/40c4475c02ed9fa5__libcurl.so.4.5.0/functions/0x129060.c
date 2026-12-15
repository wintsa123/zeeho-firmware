// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00129060
// address: 0x129060
// body: available
// range: 0x129060-0x129273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00129060(undefined8 *param_1,long param_2,char *param_3,ulong param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  void *__dest;
  long lVar4;
  char *pcVar5;
  int iVar6;
  long local_8;
  
  iVar1 = *(int *)(param_2 + 0x10);
  iVar6 = (int)param_4;
  if (iVar1 == 6) {
    *(char **)(param_2 + 0x18) = param_3;
    *(int *)(param_2 + 0x20) = iVar6;
    uVar2 = 6;
    goto LAB_00129098;
  }
  if (iVar1 == 3) {
    *(char **)(param_2 + 0x18) = param_3;
    *(int *)(param_2 + 0x20) = iVar6;
    uVar3 = FUN_00128b8c(param_1,param_2 + 0x10);
    return uVar3;
  }
  if (iVar1 == 4) {
    *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + iVar6;
    lVar4 = FUN_0012c2c4(*(undefined8 *)(param_2 + 0x18));
    *(long *)(param_2 + 0x18) = lVar4;
    if (lVar4 != 0) {
      memcpy((void *)(lVar4 + (*(uint *)(param_2 + 0x20) - param_4)),param_3,param_4);
      if (*(uint *)(param_2 + 0x20) < 10) {
        return 0;
      }
      pcVar5 = *(char **)(param_2 + 0x18);
      if ((*pcVar5 == '\x1f') && (pcVar5[1] == -0x75)) {
        iVar1 = FUN_0012895c(pcVar5,*(uint *)(param_2 + 0x20),&local_8);
        if (iVar1 == 0) {
          (*(code *)PTR_free_00161b20)(*(undefined8 *)(param_2 + 0x18));
          *(char **)(param_2 + 0x18) =
               param_3 + ((local_8 + param_4) - (ulong)*(uint *)(param_2 + 0x20));
          *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) - (int)local_8;
LAB_00129144:
          *(undefined4 *)(param_2 + 0x10) = 5;
          goto LAB_0012914c;
        }
        if (iVar1 == 2) {
          return 0;
        }
      }
      goto LAB_001290fc;
    }
  }
  else {
    if (iVar1 != 1) {
      *(char **)(param_2 + 0x18) = param_3;
      *(int *)(param_2 + 0x20) = iVar6;
LAB_0012914c:
      if (*(int *)(param_2 + 0x20) == 0) {
        return 0;
      }
      uVar2 = 5;
LAB_00129098:
      uVar3 = FUN_00128e40(param_1,param_2,uVar2);
      return uVar3;
    }
    if (9 < (long)param_4) {
      if ((*param_3 == '\x1f') && (param_3[1] == -0x75)) {
        iVar1 = FUN_0012895c(param_3,param_4,&local_8);
        if (iVar1 == 0) {
          *(char **)(param_2 + 0x18) = param_3 + local_8;
          *(int *)(param_2 + 0x20) = iVar6 - (int)local_8;
          goto LAB_00129144;
        }
        if (iVar1 == 2) goto LAB_00129164;
      }
LAB_001290fc:
      uVar2 = FUN_00128a04(*param_1,*(undefined8 *)(param_2 + 0x48));
      goto LAB_0012910c;
    }
LAB_00129164:
    *(int *)(param_2 + 0x20) = iVar6;
    __dest = (void *)(*(code *)PTR_malloc_00161b18)(param_4 & 0xffffffff);
    *(void **)(param_2 + 0x18) = __dest;
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_3,(ulong)*(uint *)(param_2 + 0x20));
      *(undefined4 *)(param_2 + 0x10) = 4;
      return 0;
    }
  }
  uVar2 = 0x1b;
LAB_0012910c:
  uVar3 = FUN_00128b08(param_1,param_2 + 0x18,param_2 + 0x10,uVar2);
  return uVar3;
}

