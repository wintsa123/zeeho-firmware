// 功能：功能未能确认；可见对 snd_output_printf、snd_pcm_format_name 的调用。
// rea decompile_all
// name: FUN_0016c90c
// address: 0x16c90c
// body: available
// range: 0x16c90c-0x16caaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16c9d4 to 0x136580 snd_pcm_dump (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016c90c(long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int *piVar4;
  uint uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  
  puVar6 = *(undefined8 **)(param_1 + 0x1b0);
  if (*(int *)(puVar6 + 9) == -1) {
    snd_output_printf(param_2,"Route conversion PCM\n");
  }
  else {
    uVar3 = snd_pcm_format_name();
    snd_output_printf(param_2,"Route conversion PCM (sformat=%s)\n",uVar3);
  }
  snd_output_puts(param_2,"  Transformation table:\n");
  for (uVar5 = 0; uVar5 < *(uint *)(puVar6 + 0xe); uVar5 = uVar5 + 1) {
    piVar4 = (int *)(puVar6[0xf] + (ulong)uVar5 * 0x18);
    snd_output_printf(param_2,"    %d <- ",uVar5);
    if (piVar4[1] == 0) {
      snd_output_printf(param_2,"none\n");
    }
    else {
      uVar7 = 0;
      while( true ) {
        uVar2 = *(undefined4 *)(*(long *)(piVar4 + 2) + uVar7 * 0xc);
        if (*piVar4 == 0) {
          snd_output_printf(param_2,"%d",uVar2);
        }
        else {
          snd_output_printf((double)*(float *)(*(long *)(piVar4 + 2) + uVar7 * 0xc + 8),param_2,
                            "%d*%g",uVar2);
        }
        uVar1 = (int)uVar7 + 1;
        uVar7 = (ulong)uVar1;
        if (piVar4[1] == uVar1) break;
        snd_output_puts(param_2,&DAT_001b9eb0);
      }
      snd_output_putc(param_2,10);
    }
  }
  if ((*(byte *)(param_1 + 0x32) & 1) != 0) {
    snd_output_printf(param_2,"Its setup is:\n");
    snd_pcm_dump_setup(param_1,param_2);
  }
  snd_output_printf(param_2,"Slave: ");
  snd_pcm_dump(*puVar6,param_2);
  return;
}

