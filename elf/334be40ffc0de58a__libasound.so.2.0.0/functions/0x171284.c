// 功能：功能未能确认；检查 uVar3 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: snd1_pcm_adpcm_encode
// address: 0x171284
// body: available
// range: 0x171284-0x171387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void snd1_pcm_adpcm_encode
               (long *param_1,int param_2,long param_3,int param_4,ulong param_5,long param_6,
               ulong param_7,long param_8)

{
  long lVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined **ppuVar2;
  ulong extraout_x14;
  ulong uVar3;
  undefined1 auVar4 [12];
  
  ppuVar2 = &PTR_LAB_001d7be0;
  lVar1 = param_8 + (param_5 & 0xffffffff) * 8;
  UNRECOVERED_JUMPTABLE = (code *)(&PTR_LAB_001d7be0)[param_7 & 0xffffffff];
  while( true ) {
    auVar4._8_4_ = param_2;
    auVar4._0_8_ = param_1;
    param_8 = param_8 + 8;
    if (lVar1 + 8 == param_8) {
      return;
    }
    uVar3 = (ulong)*(uint *)(param_3 + 0xc);
    if ((*(int *)(param_3 + 8) + *(uint *)(param_3 + 0xc) * param_4 & 7) != 0) {
      auVar4 = FUN_00137d24(ppuVar2);
      uVar3 = extraout_x14;
    }
    if ((uVar3 & 7) != 0) {
      auVar4 = FUN_00137d50();
    }
    param_2 = auVar4._8_4_;
    param_1 = auVar4._0_8_;
    ppuVar2 = (undefined **)
              (*param_1 + (long)(((int)param_1[1] + *(int *)((long)param_1 + 0xc) * param_2) / 8));
    if (param_6 != 0) break;
    param_1 = param_1 + 2;
    param_3 = param_3 + 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x00171384. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

