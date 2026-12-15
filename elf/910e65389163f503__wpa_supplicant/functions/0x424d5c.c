// 功能：功能未能确认；可见将 param_1 写入 param_3 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00424d5c
// address: 0x424d5c
// body: available
// range: 0x424d5c-0x424e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00424d5c(long param_1,long param_2,long param_3,int param_4)

{
  long lVar1;
  char cVar2;
  byte bVar3;
  char *pcVar4;
  ulong uVar5;
  char *pcVar6;
  
  *(long *)(param_3 + 0x10) = param_1;
  *(long *)(param_3 + 0x18) = param_2;
  lVar1 = 0x5a;
  if (param_4 == 0) {
    lVar1 = 0x52;
  }
  pcVar4 = (char *)(param_1 + lVar1);
  FUN_004162a8(2,"FT: Parse FTE subelements",pcVar4,param_2 - lVar1);
  do {
    if ((param_1 + param_2) - (long)pcVar4 < 2) {
      return 0;
    }
    bVar3 = pcVar4[1];
    uVar5 = (ulong)bVar3;
    pcVar6 = pcVar4 + 2;
    cVar2 = *pcVar4;
    if ((param_1 + param_2) - (long)pcVar6 < (long)uVar5) {
      FUN_004161dc(2,"FT: Truncated subelement");
      return 0;
    }
    if (cVar2 == '\x02') {
      *(char **)(param_3 + 0x28) = pcVar6;
      *(ulong *)(param_3 + 0x30) = uVar5;
    }
    else if (cVar2 == '\x03') {
      if (0x2f < (byte)(bVar3 - 1)) {
        pcVar4 = "FT: Invalid R0KH-ID length in FTIE: %d";
LAB_00424e18:
        FUN_004161dc(2,pcVar4);
        return 0xffffffff;
      }
      *(char **)(param_3 + 0x38) = pcVar6;
      *(ulong *)(param_3 + 0x40) = uVar5;
    }
    else if (cVar2 == '\x01') {
      if (bVar3 != 6) {
        pcVar4 = "FT: Invalid R1KH-ID length in FTIE: %d";
        goto LAB_00424e18;
      }
      *(char **)(param_3 + 0x20) = pcVar6;
    }
    else {
      FUN_004161dc(2,"FT: Unknown subelem id %u",cVar2);
    }
    pcVar4 = pcVar6 + uVar5;
  } while( true );
}

