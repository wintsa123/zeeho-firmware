// 功能：功能未能确认；可见对 aw_list_count、aw_list_get 的调用。
// rea decompile_all
// name: CdxMovClose
// address: 0x135a50
// body: available
// range: 0x135a50-0x135df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int16 CdxMovClose(CdxMovParser *p)

{
  cdx_int16 cVar1;
  uint uVar2;
  long *plVar3;
  void *pvVar4;
  CdxMovParser *p_local;
  Sample *samp_1;
  Sample *samp;
  MOVContext *c;
  uint i_2;
  uint i_1;
  cdx_int32 i;
  
  if (p == (CdxMovParser *)0x0) {
    cVar1 = -1;
  }
  else {
    plVar3 = p->privData;
    if (plVar3 != (long *)0x0) {
      if (plVar3[0x11] != 0) {
        free((void *)plVar3[0x11]);
        plVar3[0x11] = 0;
      }
      if (plVar3[1] != 0) {
        free((void *)plVar3[1]);
        plVar3[1] = 0;
      }
      if (plVar3[0x1f] != 0) {
        free((void *)plVar3[0x1f]);
        plVar3[0x1f] = 0;
      }
      if (plVar3[0x60] != 0) {
        free((void *)plVar3[0x60]);
        plVar3[0x60] = 0;
      }
      if (plVar3[0x21] != 0) {
        for (i_1 = 0; uVar2 = aw_list_count((AW_List *)plVar3[0x21]), i_1 < uVar2; i_1 = i_1 + 1) {
          pvVar4 = aw_list_get((AW_List *)plVar3[0x21],i_1);
          if (pvVar4 != (void *)0x0) {
            free(pvVar4);
          }
        }
        aw_list_del((AW_List *)plVar3[0x21]);
        plVar3[0x21] = 0;
      }
      if (plVar3[0x22] != 0) {
        for (i_2 = 0; uVar2 = aw_list_count((AW_List *)plVar3[0x22]), i_2 < uVar2; i_2 = i_2 + 1) {
          pvVar4 = aw_list_get((AW_List *)plVar3[0x22],i_2);
          if (pvVar4 != (void *)0x0) {
            free(pvVar4);
          }
        }
        aw_list_del((AW_List *)plVar3[0x22]);
        plVar3[0x22] = 0;
      }
      for (i = 0; i < *(int *)((long)plVar3 + 300); i = i + 1) {
        if (plVar3[(long)i + 0x28] != 0) {
          if (*(long *)(plVar3[(long)i + 0x28] + 0xd0) != 0) {
            free(*(void **)(plVar3[(long)i + 0x28] + 0xd0));
            *(undefined8 *)(plVar3[(long)i + 0x28] + 0xd0) = 0;
          }
          if (*(long *)(plVar3[(long)i + 0x28] + 0x40) != 0) {
            free(*(void **)(plVar3[(long)i + 0x28] + 0x40));
            *(undefined8 *)(plVar3[(long)i + 0x28] + 0x40) = 0;
          }
          if (*(long *)(plVar3[(long)i + 0x28] + 400) != 0) {
            free(*(void **)(plVar3[(long)i + 0x28] + 400));
            *(undefined8 *)(plVar3[(long)i + 0x28] + 400) = 0;
          }
          free((void *)plVar3[(long)i + 0x28]);
          plVar3[(long)i + 0x28] = 0;
        }
      }
      if (plVar3[0x26] != 0) {
        free((void *)plVar3[0x26]);
        plVar3[0x26] = 0;
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: mov close stream = %p\n",_pthread_join,"awplayer","CdxMovClose",0xcc
               ,(void *)*plVar3);
      }
      if (*plVar3 != 0) {
        CdxStreamClose((CdxStreamT *)*plVar3);
        *plVar3 = 0;
      }
    }
    cVar1 = 0;
  }
  return cVar1;
}

