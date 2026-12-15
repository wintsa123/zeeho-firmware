// 功能：功能未能确认；可见对 strcmp、snprintf 的调用。
// rea decompile_all
// name: FUN_0040baf8
// address: 0x40baf8
// body: available
// range: 0x40baf8-0x40bdfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040baf8(long param_1,char *param_2,char *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long param8;
  uint *__ptr;
  char *pcVar4;
  char *pcVar5;
  long param7;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 *puVar8;
  size_t __n;
  int *__ptr_00;
  long local_10;
  long local_8;
  
  iVar1 = strcmp(param_2,"show");
  if (iVar1 == 0) {
    FUN_0041af0c(&local_10);
    pcVar4 = param_3;
    for (plVar7 = *(long **)(*(long *)(param_1 + 8) + 0x28);
        plVar7 != (long *)(*(long *)(param_1 + 8) + 0x28); plVar7 = (long *)*plVar7) {
      param7 = local_10 - plVar7[8];
      param8 = local_8 - plVar7[9];
      if (param8 < 0) {
        param7 = param7 + -1;
        param8 = param8 + 1000000;
      }
      iVar1 = snprintf(pcVar4,(size_t)(param_3 + (0x1000 - (long)pcVar4)),"%s@%s:%u:%u:%ld.%06ld\n",
                       (char *)plVar7[3],(char *)(plVar7[4] + 0x54),*(uint *)(plVar7 + 2),
                       *(byte *)(plVar7 + 7) & 1,param7,param8);
      if ((iVar1 < 0) || (param_3 + (0x1000 - (long)pcVar4) <= (char *)(long)iVar1)) break;
      pcVar4 = pcVar4 + iVar1;
    }
    iVar1 = (int)pcVar4 - (int)param_3;
  }
  else {
    iVar1 = strncmp(param_2,"add ",4);
    if (iVar1 == 0) {
      param_2 = param_2 + 4;
      __ptr = (uint *)FUN_0041b438(0x6c);
      if (__ptr != (uint *)0x0) {
        pcVar4 = strchr(param_2,0x20);
        if (pcVar4 == (char *)0x0) {
          iVar1 = 0;
          __n = strlen(param_2);
        }
        else {
          __n = (long)pcVar4 - (long)param_2;
          pcVar5 = strstr(pcVar4 + 1,"freq=");
          if (pcVar5 == (char *)0x0) {
            iVar1 = 0;
          }
          else {
            iVar1 = atoi(pcVar5 + 5);
          }
          pcVar4 = strstr(pcVar4 + 1,"timeout=");
          if (pcVar4 != (char *)0x0) {
            uVar2 = atoi(pcVar4 + 8);
            __ptr[0x1a] = uVar2;
          }
        }
        if (99 < __n + 4) {
          __n = 0x5f;
        }
        FUN_0041b444(__ptr + 1,&DAT_004c7def,100);
        memcpy(__ptr + 2,param_2,__n);
        *(undefined1 *)((long)__ptr + __n + 8) = 0;
        uVar2 = *(int *)(param_1 + 0xee0) + 1;
        if (uVar2 == 0) {
          uVar2 = 1;
        }
        *(uint *)(param_1 + 0xee0) = uVar2;
        *__ptr = uVar2;
        iVar1 = FUN_0049a67c(param_1,iVar1,__ptr + 1,0,FUN_00488c0c,__ptr);
        if (-1 < iVar1) {
          iVar1 = snprintf(param_3,0x1000,"%u",*__ptr);
          return iVar1;
        }
        free(__ptr);
      }
    }
    else {
      iVar1 = strncmp(param_2,"done ",5);
      if (iVar1 == 0) {
        iVar1 = atoi(param_2 + 4);
        puVar8 = (undefined8 *)(*(long *)(param_1 + 8) + 0x28);
        for (puVar6 = (undefined8 *)*puVar8; puVar6 != puVar8; puVar6 = (undefined8 *)*puVar6) {
          iVar3 = strncmp((char *)puVar6[3],"ext:",4);
          if (iVar3 == 0) {
            __ptr_00 = (int *)puVar6[6];
            if ((iVar1 == 0) || (*__ptr_00 == iVar1)) {
              FUN_0041654c(param_1,2,"Completed external radio work %u (%s)",*__ptr_00,__ptr_00 + 1)
              ;
              FUN_0041bce8(FUN_00488ba0,puVar6,0);
              *(byte *)(param_1 + 0xeae) = *(byte *)(param_1 + 0xeae) & 0xef;
              FUN_0049a7f4(puVar6);
              free(__ptr_00);
              return 3;
            }
          }
        }
      }
    }
    iVar1 = -1;
  }
  return iVar1;
}

