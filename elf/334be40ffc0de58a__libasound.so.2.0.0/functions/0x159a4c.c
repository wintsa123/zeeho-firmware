// 功能：功能未能确认；可见对 snd_pcm_stream_name、snd_output_printf 的调用。
// rea decompile_all
// name: snd_pcm_dump_hw_setup
// address: 0x159a4c
// body: available
// range: 0x159a4c-0x159c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x159a7c to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 snd_pcm_dump_hw_setup(long param_1,long param_2)

{
  char *__assertion;
  undefined8 uVar1;
  uint __line;
  double dVar2;
  
  if (param_1 == 0) {
    __assertion = "pcm";
    __line = 0x88c;
  }
  else {
    if (param_2 != 0) {
      if ((*(byte *)(param_1 + 0x32) & 1) == 0) {
        (*(code *)snd_err_msg)("pcm.c",0x88f,"snd_pcm_dump_hw_setup",0,"PCM not set up");
        uVar1 = 0xfffffffb;
      }
      else {
        uVar1 = snd_pcm_stream_name(*(undefined4 *)(param_1 + 0x14));
        snd_output_printf(param_2,"  stream       : %s\n",uVar1);
        uVar1 = snd_pcm_access_name(*(undefined4 *)(param_1 + 0x34));
        snd_output_printf(param_2,"  access       : %s\n",uVar1);
        uVar1 = snd_pcm_format_name(*(undefined4 *)(param_1 + 0x38));
        snd_output_printf(param_2,"  format       : %s\n",uVar1);
        uVar1 = snd_pcm_subformat_name(*(undefined4 *)(param_1 + 0x3c));
        snd_output_printf(param_2,"  subformat    : %s\n",uVar1);
        snd_output_printf(param_2,"  channels     : %u\n",*(undefined4 *)(param_1 + 0x40));
        snd_output_printf(param_2,"  rate         : %u\n",*(undefined4 *)(param_1 + 0x44));
        if (*(uint *)(param_1 + 0xb4) == 0) {
          dVar2 = 0.0;
        }
        else {
          dVar2 = (double)*(uint *)(param_1 + 0xb0) / (double)*(uint *)(param_1 + 0xb4);
        }
        snd_output_printf(dVar2,param_2,"  exact rate   : %g (%u/%u)\n",
                          *(undefined4 *)(param_1 + 0xb0));
        snd_output_printf(param_2,"  msbits       : %u\n",*(undefined4 *)(param_1 + 0xac));
        snd_output_printf(param_2,"  buffer_size  : %lu\n",*(undefined8 *)(param_1 + 200));
        snd_output_printf(param_2,"  period_size  : %lu\n",*(undefined8 *)(param_1 + 0x48));
        snd_output_printf(param_2,"  period_time  : %u\n",*(undefined4 *)(param_1 + 0x50));
        uVar1 = 0;
      }
      return uVar1;
    }
    __assertion = "out";
    __line = 0x88d;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"pcm.c",__line,"snd_pcm_dump_hw_setup");
}

