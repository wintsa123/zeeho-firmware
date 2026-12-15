// 功能：功能未能确认；函数体调用了 FUN_004162d4。
// rea decompile_all
// name: FUN_00487f30
// address: 0x487f30
// body: available
// range: 0x487f30-0x488047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00487f30(long param_1,long param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  
  FUN_004162d4(0,"random_mix_pool",param_1,param_2);
  uVar6 = (ulong)DAT_0051d33c;
  lVar8 = 0;
  bVar4 = false;
  uVar7 = DAT_0051d338;
  while (uVar5 = (uint)uVar6, param_2 != lVar8) {
    pbVar1 = (byte *)(param_1 + lVar8);
    lVar8 = lVar8 + 1;
    uVar2 = uVar5 - 1 & 0x1f;
    uVar6 = (ulong)uVar2;
    uVar3 = -(uVar7 & 0x1f) & 0x1f;
    iVar9 = 0xe;
    if (uVar5 != 0) {
      iVar9 = 7;
    }
    uVar7 = uVar7 + iVar9;
    uVar5 = *(uint *)(&DAT_0051d340 + ((ulong)(uVar2 + 0x1a) & 0x1f) * 4) ^
            *(uint *)(&DAT_0051d340 + ((ulong)(uVar2 + 0x14) & 0x1f) * 4) ^
            ((uint)(*pbVar1 >> uVar3) | (uint)*pbVar1 << 0x20 - uVar3) ^
            *(uint *)(&DAT_0051d340 + uVar6 * 4) ^
            *(uint *)(&DAT_0051d340 + ((ulong)(uVar2 + 0xe) & 0x1f) * 4) ^
            *(uint *)(&DAT_0051d340 + ((ulong)(uVar2 + 7) & 0x1f) * 4) ^
            *(uint *)(&DAT_0051d340 + ((ulong)(uVar2 + 1) & 0x1f) * 4);
    *(uint *)(&DAT_0051d340 + uVar6 * 4) =
         *(uint *)(&DAT_004f30f0 + ((ulong)uVar5 & 7) * 4) ^ uVar5 >> 3;
    bVar4 = true;
  }
  if (bVar4) {
    DAT_0051d338 = uVar7;
    DAT_0051d33c = uVar5;
  }
  return;
}

