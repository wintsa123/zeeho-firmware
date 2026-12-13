// 功能：功能未能确认；检查 *puVar7 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: snd1_pcm_alaw_decode
// address: 0x1708b0
// body: available
// range: 0x1708b0-0x1709b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void snd1_pcm_alaw_decode
               (long param_1,undefined8 param_2,ulong param_3,ulong param_4,ulong param_5,
               long param_6,ulong param_7)

{
  uint *puVar1;
  uint uVar2;
  short sVar3;
  byte *pbVar4;
  undefined8 uVar5;
  ulong uVar6;
  uint *puVar7;
  code *UNRECOVERED_JUMPTABLE;
  
  puVar7 = (uint *)(param_3 + 0xc);
  UNRECOVERED_JUMPTABLE = (code *)(&PTR_LAB_001d7ae0)[param_7 & 0xffffffff];
  puVar1 = puVar7 + (param_5 & 0xffffffff) * 4;
  uVar6 = param_4;
  while( true ) {
    if (puVar1 == puVar7) {
      return;
    }
    pbVar4 = (byte *)FUN_001703e8(puVar7 + -3,param_4,param_3,uVar6);
    uVar5 = FUN_001703e8(param_1,param_2);
    param_3 = (ulong)*puVar7;
    if ((*puVar7 & 7) == 0) goto LAB_00170948;
    do {
      uVar5 = FUN_00137cf8();
LAB_00170948:
      param_3 = param_3 >> 3 & 0x1fffffff;
    } while ((*(uint *)(param_1 + 0xc) & 7) != 0);
    uVar6 = (ulong)(*(uint *)(param_1 + 0xc) >> 3);
    if (param_6 != 0) break;
    param_1 = param_1 + 0x10;
    puVar7 = puVar7 + 4;
  }
  uVar2 = (*pbVar4 ^ 0x55) & 0x7f;
  sVar3 = (short)((uVar2 * 0x10 & 0xff) + 0x108 << (ulong)(((int)uVar2 >> 4) - 1U & 0x1f));
  if (uVar2 < 0x10) {
    sVar3 = (short)(uVar2 * 0x10) + 8;
  }
  if (-1 < (char)*pbVar4) {
    sVar3 = -sVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x001709b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar5,(int)sVar3);
  return;
}

