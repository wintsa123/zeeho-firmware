// 功能：功能未能确认；可见对 tplg_elem_lookup 的调用。
// rea decompile_all
// name: tplg_build_routes
// address: 0x1ab130
// body: available
// range: 0x1ab130-0x1ab373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 tplg_build_routes(long param_1)

{
  char *pcVar1;
  long lVar2;
  undefined8 uVar3;
  char *pcVar4;
  long *plVar5;
  
  plVar5 = *(long **)(param_1 + 0x100);
  while( true ) {
    if (plVar5 == (long *)(param_1 + 0x100)) {
      return 0;
    }
    pcVar4 = (char *)plVar5[-3];
    if ((pcVar4 == (char *)0x0) || (*(int *)(plVar5 + -5) != 10)) {
      (*(code *)snd_lib_error)
                ("dapm.c",0x10b,"tplg_build_routes",0,"error: invalid route \'%s\'\n",plVar5 + -0xb)
      ;
      return 0xffffffea;
    }
    if (*pcVar4 == '\0') break;
    lVar2 = tplg_elem_lookup(param_1 + 0xb0,pcVar4,9,0);
    if (lVar2 == 0) {
      (*(code *)snd_lib_error)
                ("dapm.c",0x11c,"tplg_build_routes",0,
                 "warning: undefined sink widget/stream \'%s\'\n",pcVar4);
    }
    if (pcVar4[0x2c] != '\0') {
      pcVar1 = pcVar4 + 0x2c;
      lVar2 = tplg_elem_lookup(param_1 + 400,pcVar1,1,*(undefined4 *)((long)plVar5 + -0x2c));
      if ((lVar2 == 0) &&
         (lVar2 = tplg_elem_lookup(param_1 + 0x1a0,pcVar1,2,*(undefined4 *)((long)plVar5 + -0x2c)),
         lVar2 == 0)) {
        (*(code *)snd_lib_error)
                  ("dapm.c",0x126,"tplg_build_routes",0,
                   "warning: Undefined mixer/enum control \'%s\'\n",pcVar1);
      }
    }
    if (pcVar4[0x58] == '\0') {
      pcVar4 = "error: no source\n";
      uVar3 = 300;
      goto LAB_001ab21c;
    }
    lVar2 = tplg_elem_lookup(param_1 + 0xb0,pcVar4 + 0x58,9,0);
    if (lVar2 == 0) {
      (*(code *)snd_lib_error)
                ("dapm.c",0x133,"tplg_build_routes",0,
                 "warning: Undefined source widget/stream \'%s\'\n",pcVar4 + 0x58);
    }
    plVar5 = (long *)*plVar5;
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  }
  pcVar4 = "error: no sink\n";
  uVar3 = 0x115;
LAB_001ab21c:
  (*(code *)snd_lib_error)("dapm.c",uVar3,"tplg_build_routes",0,pcVar4);
  return 0xffffffea;
}

