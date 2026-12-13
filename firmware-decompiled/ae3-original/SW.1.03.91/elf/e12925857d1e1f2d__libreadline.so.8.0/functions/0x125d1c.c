// 功能：功能未能确认；可见对 rl_funmap_names、fputc 的调用。
// rea decompile_all
// name: rl_function_dumper
// address: 0x125d1c
// body: available
// range: 0x125d1c-0x125eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x125d90 to 0x115ad0 xfree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void rl_function_dumper(int param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long *plVar3;
  char *__format;
  char *pcVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  
  puVar1 = (undefined8 *)rl_funmap_names();
  fputc(10,rl_outstream);
  puVar7 = puVar1;
  do {
    pcVar4 = (char *)*puVar7;
    if (pcVar4 == (char *)0x0) {
      xfree(puVar1);
      return;
    }
    uVar2 = rl_named_function(pcVar4);
    plVar3 = (long *)rl_invoking_keyseqs_in_map(uVar2,_rl_keymap);
    if (param_1 == 0) {
      if (plVar3 != (long *)0x0) {
        fprintf(rl_outstream,"%s can be found on ",pcVar4);
        lVar5 = 0;
        while (*(char **)((long)plVar3 + lVar5) != (char *)0x0) {
          if (lVar5 == 0x28) {
            fputs("...\n",rl_outstream);
            break;
          }
          pcVar4 = ".\n";
          if (*(long *)((long)plVar3 + lVar5 + 8) != 0) {
            pcVar4 = ", ";
          }
          fprintf(rl_outstream,"\"%s\"%s",*(char **)((long)plVar3 + lVar5),pcVar4);
          lVar5 = lVar5 + 8;
        }
        plVar6 = plVar3;
        while (*plVar6 != 0) {
          xfree();
          plVar6 = plVar6 + 1;
        }
        goto LAB_00125dc8;
      }
      __format = "%s is not bound to any keys\n";
LAB_00125de8:
      fprintf(rl_outstream,__format,pcVar4);
    }
    else {
      if (plVar3 == (long *)0x0) {
        __format = "# %s (not bound)\n";
        goto LAB_00125de8;
      }
      for (plVar6 = plVar3; *plVar6 != 0; plVar6 = plVar6 + 1) {
        fprintf(rl_outstream,"\"%s\": %s\n",*plVar6,pcVar4);
        xfree(*plVar6);
      }
LAB_00125dc8:
      xfree(plVar3);
    }
    puVar7 = puVar7 + 1;
  } while( true );
}

