// 功能：功能未能确认；可见对 sqlite3_column_count、sqlite3_snprintf 的调用。
// rea decompile_all
// name: FUN_0040f328
// address: 0x40f328
// body: available
// range: 0x40f328-0x40f8eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040f328(long param_1,long param_2)

{
  int iVar1;
  __pid_t _Var2;
  int iVar3;
  char *pcVar4;
  FILE *pFVar5;
  long lVar6;
  FILE *param0;
  int local_d0;
  int local_cc;
  char acStack_c8 [200];
  
  if (param_2 == 0) {
    return 0;
  }
  pFVar5 = *(FILE **)(param_2 + 0x20);
  if (pFVar5 != (FILE *)0x0) {
    lVar6 = *(long *)(param_2 + 0x1428);
    if ((lVar6 != 0) && ((*(byte *)(param_2 + 0xb) >> 1 & 1) != 0)) {
      iVar1 = sqlite3_column_count(lVar6);
      fprintf(pFVar5,"%-36s %d\n","Number of output columns:",iVar1);
      for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
        sqlite3_snprintf(100,acStack_c8,"Column %d %nname:",iVar3,&local_cc);
        pcVar4 = (char *)sqlite3_column_name(lVar6,iVar3);
        fprintf(pFVar5,"%-36s %s\n",acStack_c8,pcVar4);
        sqlite3_snprintf(0x1e,acStack_c8 + local_cc,"declared type:");
        pcVar4 = (char *)sqlite3_column_decltype(lVar6,iVar3);
        fprintf(pFVar5,"%-36s %s\n",acStack_c8,pcVar4);
      }
    }
    lVar6 = param_2 + 0x20;
    FUN_0040f26c(lVar6,"Memory Used:","%lld (max %lld) bytes",0);
    FUN_0040f26c(lVar6,"Number of Outstanding Allocations:","%lld (max %lld)",9);
    if ((*(uint *)(param_2 + 0x50) & 1) != 0) {
      FUN_0040f26c(lVar6,"Number of Pcache Pages Used:","%lld (max %lld) pages",1);
    }
    FUN_0040f26c(lVar6,"Number of Pcache Overflow Bytes:","%lld (max %lld) bytes",2);
    FUN_0040f26c(lVar6,"Largest Allocation:","%lld bytes",5);
    FUN_0040f26c(lVar6,"Largest Pcache Allocation:","%lld bytes",7);
    if (param_1 != 0) {
      if ((*(uint *)(param_2 + 0x50) >> 1 & 1) != 0) {
        local_d0 = -1;
        local_cc = -1;
        sqlite3_db_status(param_1,0,&local_d0,&local_cc,0);
        fprintf(*(FILE **)(param_2 + 0x20),"Lookaside Slots Used:                %d (max %d)\n",
                local_d0,local_cc);
        sqlite3_db_status(param_1,4,&local_d0,&local_cc,0);
        fprintf(*(FILE **)(param_2 + 0x20),"Successful lookaside attempts:       %d\n",local_cc);
        sqlite3_db_status(param_1,5,&local_d0,&local_cc,0);
        fprintf(*(FILE **)(param_2 + 0x20),"Lookaside failures due to size:      %d\n",local_cc);
        sqlite3_db_status(param_1,6,&local_d0,&local_cc,0);
        fprintf(*(FILE **)(param_2 + 0x20),"Lookaside failures due to OOM:       %d\n",local_cc);
      }
      local_d0 = -1;
      local_cc = -1;
      sqlite3_db_status(param_1,1,&local_d0,&local_cc,0);
      fprintf(*(FILE **)(param_2 + 0x20),"Pager Heap Usage:                    %d bytes\n",local_d0)
      ;
      local_d0 = -1;
      local_cc = -1;
      sqlite3_db_status(param_1,7,&local_d0,&local_cc,1);
      fprintf(*(FILE **)(param_2 + 0x20),"Page cache hits:                     %d\n",local_d0);
      local_d0 = -1;
      local_cc = -1;
      sqlite3_db_status(param_1,8,&local_d0,&local_cc,1);
      fprintf(*(FILE **)(param_2 + 0x20),"Page cache misses:                   %d\n",local_d0);
      local_d0 = -1;
      local_cc = -1;
      sqlite3_db_status(param_1,9,&local_d0,&local_cc,1);
      fprintf(*(FILE **)(param_2 + 0x20),"Page cache writes:                   %d\n",local_d0);
      local_d0 = -1;
      local_cc = -1;
      sqlite3_db_status(param_1,0xc,&local_d0,&local_cc,1);
      fprintf(*(FILE **)(param_2 + 0x20),"Page cache spills:                   %d\n",local_d0);
      local_d0 = -1;
      local_cc = -1;
      sqlite3_db_status(param_1,2,&local_d0,&local_cc,0);
      fprintf(*(FILE **)(param_2 + 0x20),"Schema Heap Usage:                   %d bytes\n",local_d0)
      ;
      local_d0 = -1;
      local_cc = -1;
      sqlite3_db_status(param_1,3,&local_d0,&local_cc,0);
      fprintf(*(FILE **)(param_2 + 0x20),"Statement Heap/Lookaside Usage:      %d bytes\n",local_d0)
      ;
    }
    if (*(long *)(param_2 + 0x1428) != 0) {
      local_d0 = sqlite3_stmt_status(*(long *)(param_2 + 0x1428),1,0);
      fprintf(*(FILE **)(param_2 + 0x20),"Fullscan Steps:                      %d\n",local_d0);
      local_d0 = sqlite3_stmt_status(*(undefined8 *)(param_2 + 0x1428),2,0);
      fprintf(*(FILE **)(param_2 + 0x20),"Sort Operations:                     %d\n",local_d0);
      local_d0 = sqlite3_stmt_status(*(undefined8 *)(param_2 + 0x1428),3,0);
      fprintf(*(FILE **)(param_2 + 0x20),"Autoindex Inserts:                   %d\n",local_d0);
      local_d0 = sqlite3_stmt_status(*(undefined8 *)(param_2 + 0x1428),4,0);
      fprintf(*(FILE **)(param_2 + 0x20),"Virtual Machine Steps:               %d\n",local_d0);
      local_d0 = sqlite3_stmt_status(*(undefined8 *)(param_2 + 0x1428),5,0);
      fprintf(*(FILE **)(param_2 + 0x20),"Reprepare operations:                %d\n",local_d0);
      local_d0 = sqlite3_stmt_status(*(undefined8 *)(param_2 + 0x1428),6,0);
      fprintf(*(FILE **)(param_2 + 0x20),"Number of times run:                 %d\n",local_d0);
      local_d0 = sqlite3_stmt_status(*(undefined8 *)(param_2 + 0x1428),99,0);
      fprintf(*(FILE **)(param_2 + 0x20),"Memory used by prepared stmt:        %d\n",local_d0);
    }
    param0 = *(FILE **)(param_2 + 0x20);
    _Var2 = getpid();
    sqlite3_snprintf(200,acStack_c8,"/proc/%d/io",_Var2);
    pFVar5 = fopen64(acStack_c8,"rb");
    if (pFVar5 != (FILE *)0x0) {
LAB_0040f7d0:
      pcVar4 = fgets(acStack_c8,200,pFVar5);
      if (pcVar4 != (char *)0x0) {
        lVar6 = 0;
        do {
          pcVar4 = (&PTR_s_rchar__0041ad48)[lVar6 * 2];
          iVar3 = FUN_0040602c(pcVar4);
          iVar1 = strncmp(pcVar4,acStack_c8,(long)iVar3);
          if (iVar1 == 0) {
            fprintf(param0,"%-36s %s",
                    (&PTR_s_Bytes_received_by_read____0041ad50)[(long)(int)lVar6 * 2],
                    acStack_c8 + iVar3);
            break;
          }
          lVar6 = lVar6 + 1;
        } while (lVar6 != 7);
        goto LAB_0040f7d0;
      }
      fclose(pFVar5);
    }
  }
  return 0;
}

