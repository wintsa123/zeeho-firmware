// 功能：功能未能确认；检查 *puVar4 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: snd_pcm_lfloat_convert_integer_float
// address: 0x1830d8
// body: available
// range: 0x1830d8-0x1831b7 inclusive
// range: 0x1831c4-0x1831cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void snd_pcm_lfloat_convert_integer_float
               (undefined1 param_1 [16],undefined8 param_2,long param_3,undefined8 param_4,
               ulong param_5,ulong param_6,ulong param_7,long param_8,uint param_9)

{
  uint *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  uint *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  puVar4 = (uint *)(param_5 + 0xc);
  UNRECOVERED_JUMPTABLE = (code *)(&PTR_LAB_001d85d0)[param_9];
  puVar1 = puVar4 + (param_7 & 0xffffffff) * 4;
  uVar3 = param_6;
  while( true ) {
    if (puVar4 == puVar1) {
      return;
    }
    FUN_00182f3c(param_1,param_2,puVar4 + -3,param_6,param_5,uVar3);
    uVar2 = FUN_00182f3c(param_3,param_4);
    param_5 = (ulong)*puVar4;
    param_1 = extraout_q0;
    if ((*puVar4 & 7) == 0) goto LAB_00183180;
    do {
      uVar2 = FUN_00137dd4();
      param_1 = extraout_q0_00;
LAB_00183180:
      param_5 = param_5 >> 3 & 0x1fffffff;
    } while ((*(uint *)(param_3 + 0xc) & 7) != 0);
    param_2 = 0x3000000030000000;
    uVar3 = (ulong)(*(uint *)(param_3 + 0xc) >> 3);
    if (param_8 != 0) break;
    param_3 = param_3 + 0x10;
    puVar4 = puVar4 + 4;
  }
                    /* WARNING: Could not recover jumptable at 0x001831c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar2,0);
  return;
}

