// 功能：功能未能确认；检查 *puVar3 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: snd_pcm_lfloat_convert_float_integer
// address: 0x183430
// body: available
// range: 0x183430-0x183527 inclusive
// range: 0x18353c-0x18353f inclusive
// range: 0x183548-0x18354f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void snd_pcm_lfloat_convert_float_integer
               (undefined1 param_1 [16],undefined8 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5,long param_6,undefined8 param_7,ulong param_8,undefined8 param_9,
               ulong param_10,long param_11,undefined8 param_12,ulong param_13)

{
  uint *puVar1;
  undefined8 uVar2;
  uint *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  puVar3 = (uint *)(param_8 + 0xc);
  UNRECOVERED_JUMPTABLE = (code *)(&PTR_LAB_001d87f0)[param_13 & 0xffffffff];
  puVar1 = puVar3 + (param_10 & 0xffffffff) * 4;
  while( true ) {
    if (puVar1 == puVar3) {
      return;
    }
    FUN_00182f3c(param_1,param_2,param_3,param_4,param_5,puVar3 + -3,param_9,param_8);
    uVar2 = FUN_00182f3c(param_6,param_7);
    param_8 = (ulong)*puVar3;
    param_1 = extraout_q0;
    if ((*puVar3 & 7) == 0) goto LAB_001834e0;
    do {
      uVar2 = FUN_00137dd4();
      param_1 = extraout_q0_00;
LAB_001834e0:
      param_8 = param_8 >> 3 & 0x1fffffff;
    } while ((*(uint *)(param_6 + 0xc) & 7) != 0);
    param_5 = 0x4f0000004f000000;
    param_2 = 0xbff0000000000000;
    param_3 = 0x3f800000;
    param_4 = 0xbf800000;
    if (param_11 != 0) break;
    param_6 = param_6 + 0x10;
    puVar3 = puVar3 + 4;
  }
                    /* WARNING: Could not recover jumptable at 0x0018353c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar2,0);
  return;
}

