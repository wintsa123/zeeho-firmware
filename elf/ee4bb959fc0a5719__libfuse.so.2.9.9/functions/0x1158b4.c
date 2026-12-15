// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001158b4
// address: 0x1158b4
// body: available
// range: 0x1158b4-0x115a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001158b4(long param_1,char *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  size_t sVar5;
  void *__dest;
  ulong __n;
  char *__s;
  uint local_4;
  
  plVar4 = (long *)FUN_00115428(*(undefined8 *)(param_1 + 8),param_2,&local_4);
  if (plVar4 == (long *)0x0) {
    uVar3 = FUN_001156f0(param_1,param_2,0xffffffff,param_3);
  }
  else {
    do {
      uVar1 = local_4;
      if (((local_4 == 0) || (__n = (ulong)local_4, *(char *)(*plVar4 + __n) != ' ')) ||
         (param_2[__n] != '\0')) {
        iVar2 = FUN_0011578c(param_1,plVar4,local_4,param_2,param_3);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x18) + 1;
        if (*(int *)(param_1 + 0x1c) <= iVar2) {
          fprintf(_stderr,"fuse: missing argument after `%s\'\n",param_2);
          return 0xffffffff;
        }
        __s = *(char **)(*(long *)(param_1 + 0x20) + (long)iVar2 * 8);
        *(int *)(param_1 + 0x18) = iVar2;
        sVar5 = strlen(__s);
        __dest = malloc(__n + 1 + sVar5);
        if (__dest == (void *)0x0) {
          iVar2 = FUN_00115320();
        }
        else {
          memcpy(__dest,param_2,__n);
          strcpy((char *)((long)__dest + __n),__s);
          iVar2 = FUN_0011578c(param_1,plVar4,uVar1,__dest,param_3);
          free(__dest);
        }
      }
      if (iVar2 == -1) {
        return 0xffffffff;
      }
      plVar4 = (long *)FUN_00115428(plVar4 + 3,param_2,&local_4);
    } while (plVar4 != (long *)0x0);
    uVar3 = 0;
  }
  return uVar3;
}

