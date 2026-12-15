// 功能：功能未能确认；可见对 fwrite、fputc 的调用。
// rea decompile_all
// name: AudioFLAC_bitreader_dump
// address: 0x108310
// body: available
// range: 0x108310-0x108527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0c43bca84f729ca0a9c9b8c991b353737efb8992e11ef6541dc4cdde2443b824
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x108504 to 0x103ee0 <EXTERNAL>::fputc (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x108524 to 0x104110 <EXTERNAL>::fwrite (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong AudioFLAC_bitreader_dump(long *param_1,FILE *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  
  if (param_1 == (long *)0x0) {
    uVar5 = fwrite("bitreader is NULL\n",1,0x12,param_2);
    return uVar5;
  }
  fprintf(param_2,"bitreader: capacity=%u words=%u bytes=%u consumed: words=%u, bits=%u\n",
          *(uint *)(param_1 + 1),*(uint *)((long)param_1 + 0xc),*(uint *)(param_1 + 2),
          *(uint *)((long)param_1 + 0x14),*(uint *)(param_1 + 3));
  if (*(int *)((long)param_1 + 0xc) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    do {
      uVar3 = 0;
      uVar4 = (uint)uVar5;
      fprintf(param_2,"%08X: ",uVar4);
      do {
        while( true ) {
          uVar6 = *(uint *)((long)param_1 + 0x14);
          uVar2 = 0x1f - uVar3;
          if ((uVar4 <= uVar6 && uVar6 != uVar4) ||
             ((uVar6 == uVar4 && (uVar3 < *(uint *)(param_1 + 3))))) break;
          uVar3 = uVar3 + 1;
          fprintf(param_2,"%01u",
                  (ulong)((1 << (ulong)(uVar2 & 0x1f) & *(uint *)(*param_1 + uVar5 * 4)) != 0));
          if (uVar3 == 0x20) goto LAB_001083f4;
        }
        uVar3 = uVar3 + 1;
        fputc(0x2e,param_2);
      } while (uVar3 != 0x20);
LAB_001083f4:
      uVar5 = (ulong)(uVar4 + 1);
      fputc(10,param_2);
    } while (uVar4 + 1 < *(uint *)((long)param_1 + 0xc));
  }
  if ((int)param_1[2] == 0) {
    return 0;
  }
  uVar4 = (uint)uVar5;
  fprintf(param_2,"%08X: ",uVar4);
  uVar3 = (int)param_1[2] << 3;
  if (uVar3 != 0) {
    uVar6 = 0;
    do {
      while( true ) {
        uVar2 = *(uint *)((long)param_1 + 0x14);
        uVar1 = ~uVar6;
        if ((uVar4 <= uVar2 && uVar2 != uVar4) ||
           ((uVar2 == uVar4 && (uVar6 < *(uint *)(param_1 + 3))))) break;
        uVar6 = uVar6 + 1;
        fprintf(param_2,"%01u",
                (ulong)((1 << (ulong)(uVar1 + uVar3 & 0x1f) & *(uint *)(*param_1 + uVar5 * 4)) != 0)
               );
        uVar3 = (int)param_1[2] * 8;
        if (uVar3 <= uVar6) goto LAB_001084e4;
      }
      uVar6 = uVar6 + 1;
      fputc(0x2e,param_2);
      uVar3 = (int)param_1[2] * 8;
    } while (uVar6 < uVar3);
  }
LAB_001084e4:
  uVar3 = fputc(10,param_2);
  return (ulong)uVar3;
}

