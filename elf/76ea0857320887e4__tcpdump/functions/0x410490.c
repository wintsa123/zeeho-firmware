// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_00410490
// address: 0x410490
// body: available
// range: 0x410490-0x41057b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00410490(long param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  char *pcVar4;
  byte *pbVar5;
  byte *pbVar6;
  ulong uVar7;
  byte *pbVar8;
  byte local_10;
  byte local_f [15];
  
  lVar3 = FUN_0040ff18();
  if (*(long *)(lVar3 + 8) == 0) {
    uVar7 = (ulong)*param_2;
    pcVar4 = "-E algo:secret ] [ -F file ] [ -G seconds ]\n";
    bVar1 = *param_2 >> 4;
    if (bVar1 == 0) goto LAB_00410528;
    pbVar8 = local_f;
    local_10 = (&DAT_0046dcd0)[bVar1];
    pbVar5 = param_2;
    while( true ) {
      param_2 = pbVar5 + 5;
      bVar1 = pcVar4[(uVar7 & 0xf) + 0xcd0];
      *pbVar8 = bVar1;
      while( true ) {
        pbVar6 = pbVar8 + 1;
        pbVar5 = pbVar5 + 1;
        uVar7 = (ulong)bVar1;
        if (pbVar5 == param_2) break;
        bVar1 = *pbVar5;
        *pbVar6 = 0x3a;
        bVar2 = bVar1 >> 4;
        if (bVar2 != 0) {
          pbVar8[2] = pcVar4[(ulong)bVar2 + 0xcd0];
          pbVar8 = pbVar6;
        }
        pbVar8 = pbVar8 + 2;
        bVar1 = pcVar4[((ulong)bVar1 & 0xf) + 0xcd0];
        *pbVar8 = bVar1;
      }
      *pbVar6 = 0;
      pcVar4 = strdup((char *)&local_10);
      *(char **)(lVar3 + 8) = pcVar4;
      if (pcVar4 != (char *)0x0) break;
      pcVar4 = (char *)(**(code **)(param_1 + 0xa0))(param_1,"protoid_string: strdup(buf)");
LAB_00410528:
      pbVar8 = &local_10;
      pbVar5 = param_2;
    }
  }
  return;
}

