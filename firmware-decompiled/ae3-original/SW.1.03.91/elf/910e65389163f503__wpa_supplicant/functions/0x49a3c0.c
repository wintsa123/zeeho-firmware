// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_0049a3c0
// address: 0x49a3c0
// body: available
// range: 0x49a3c0-0x49a67b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0049a3c0(long param_1)

{
  undefined8 *puVar1;
  char *__s1;
  int iVar2;
  long *plVar3;
  code *pcVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  char *__s2;
  undefined8 uVar8;
  long lVar9;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  puVar1 = (undefined8 *)(param_1 + 0x28);
  puVar5 = *(undefined8 **)(param_1 + 0x28);
  if ((puVar1 == puVar5) || (puVar5 == (undefined8 *)0x0)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    return;
  }
  plVar3 = *(long **)(param_1 + 0x18);
  if (plVar3 == (long *)(param_1 + 0x18)) {
    lVar7 = 0;
  }
  else {
    lVar7 = (long)(plVar3 + -2);
    if ((lVar7 != 0) && (((ulong)plVar3[0x74] >> 0x27 & 1) != 0)) {
      if (1 < *(uint *)(param_1 + 0x14)) {
        return;
      }
      for (puVar6 = puVar5; puVar1 != puVar6; puVar6 = (undefined8 *)*puVar6) {
        if ((*(byte *)(puVar6 + 7) & 1) != 0) {
          uVar8 = puVar6[3];
          iVar2 = FUN_004986d0(uVar8);
          if (iVar2 != 0) {
            FUN_0041654c(puVar6[4],2,"Do not parallelize radio work with %s",uVar8);
            return;
          }
          goto LAB_0049a558;
        }
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
      while( true ) {
        if (puVar1 == puVar5) {
          return;
        }
        iVar2 = strcmp((char *)puVar5[3],"scan");
        if (((iVar2 != 0) || ((*(byte *)(param_1 + 0x10) & 1) == 0)) ||
           (((*(byte *)(puVar5[6] + 0x134) >> 1 & 1) == 0 &&
            ((*(byte *)(puVar5[4] + 0x330) >> 5 & 1) == 0)))) break;
        puVar5 = (undefined8 *)*puVar5;
      }
      goto LAB_0049a5cc;
    }
  }
  if ((*(byte *)(puVar5 + 7) & 1) != 0) {
    return;
  }
  if ((lVar7 != 0) && ((*(byte *)(*(long *)(lVar7 + 8) + 0x10) & 1) != 0)) {
    FUN_004161dc(2,"Delay radio work start until externally triggered scan completes");
    return;
  }
LAB_0049a5cc:
  lVar7 = puVar5[4];
  FUN_0041af0c(&local_20);
  FUN_00498218(&local_20,puVar5 + 8,&local_10);
  FUN_0041654c(lVar7,2,"Starting radio work \'%s\'@%p after %ld.%06ld second wait",puVar5[3],puVar5,
               local_10,uStack_8);
  pcVar4 = (code *)puVar5[5];
  *(byte *)(puVar5 + 7) = *(byte *)(puVar5 + 7) | 1;
  puVar5[8] = local_20;
  puVar5[9] = uStack_18;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  (*pcVar4)(puVar5,0);
  if (((*(ulong *)(lVar7 + 0x3b0) >> 0x27 & 1) != 0) && (*(uint *)(param_1 + 0x14) < 2)) {
    FUN_0049a268(lVar7);
  }
  return;
LAB_0049a558:
  if (puVar1 == puVar5) {
    return;
  }
  if ((*(byte *)(puVar5 + 7) & 1) == 0) {
    __s2 = (char *)puVar5[3];
    iVar2 = FUN_004986d0(__s2);
    if (iVar2 != 0) {
      return;
    }
    __s1 = (char *)puVar6[3];
    lVar7 = puVar6[4];
    lVar9 = puVar5[4];
    if (((lVar7 == lVar9) && (iVar2 = FUN_0049871c(__s1), iVar2 != 0)) &&
       (iVar2 = FUN_0049871c(__s2), iVar2 != 0)) {
      FUN_0041654c(lVar7,2,"Do not start work \'%s\' when another work \'%s\' is already scheduled",
                   __s2,__s1);
    }
    else {
      iVar2 = strcmp(__s1,__s2);
      if (((iVar2 != 0) && (*(int *)(puVar6 + 10) != *(int *)(puVar5 + 10))) &&
         (((iVar2 = strcmp(__s2,"scan"), iVar2 != 0 || ((*(byte *)(param_1 + 0x10) & 1) == 0)) ||
          (((*(byte *)(puVar5[6] + 0x134) >> 1 & 1) == 0 &&
           ((*(byte *)(lVar9 + 0x330) >> 5 & 1) == 0)))))) {
        FUN_0041654c(lVar7,2,"active_work:%s new_work:%s",__s1,__s2);
        goto LAB_0049a5cc;
      }
    }
  }
  puVar5 = (undefined8 *)*puVar5;
  goto LAB_0049a558;
}

