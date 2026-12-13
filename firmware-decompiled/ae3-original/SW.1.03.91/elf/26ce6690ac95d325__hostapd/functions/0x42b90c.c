// 功能：功能未能确认；根据 *puVar5 分派处理分支。
// rea decompile_all
// name: FUN_0042b90c
// address: 0x42b90c
// body: available
// range: 0x42b90c-0x42ba47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042b90c(long param_1,long param_2,long param_3,int param_4)

{
  long lVar1;
  byte bVar2;
  char *pcVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  *(long *)(param_3 + 0x10) = param_1;
  *(long *)(param_3 + 0x18) = param_2;
  lVar1 = 0x5a;
  if (param_4 == 0) {
    lVar1 = 0x52;
  }
  puVar5 = (undefined1 *)(param_1 + lVar1);
  FUN_00428090(2,"FT: Parse FTE subelements",puVar5,param_2 - lVar1);
  do {
    if ((param_1 + param_2) - (long)puVar5 < 2) {
      return 0;
    }
    bVar2 = puVar5[1];
    uVar4 = (ulong)bVar2;
    puVar6 = puVar5 + 2;
    if ((param_1 + param_2) - (long)puVar6 < (long)uVar4) {
      FUN_00427ff0(2,"FT: Truncated subelement");
      return 0;
    }
    switch(*puVar5) {
    case 1:
      if (bVar2 != 6) {
        pcVar3 = "FT: Invalid R1KH-ID length in FTIE: %d";
LAB_0042b9d4:
        FUN_00427ff0(2,pcVar3);
        return 0xffffffff;
      }
      *(undefined1 **)(param_3 + 0x20) = puVar6;
      break;
    case 2:
      *(undefined1 **)(param_3 + 0x28) = puVar6;
      *(ulong *)(param_3 + 0x30) = uVar4;
      break;
    case 3:
      if (0x2f < (byte)(bVar2 - 1)) {
        pcVar3 = "FT: Invalid R0KH-ID length in FTIE: %d";
        goto LAB_0042b9d4;
      }
      *(undefined1 **)(param_3 + 0x38) = puVar6;
      *(ulong *)(param_3 + 0x40) = uVar4;
      break;
    case 4:
      *(undefined1 **)(param_3 + 0x70) = puVar6;
      *(ulong *)(param_3 + 0x78) = uVar4;
      break;
    default:
      FUN_00427ff0(2,"FT: Unknown subelem id %u",*puVar5);
    }
    puVar5 = puVar6 + uVar4;
  } while( true );
}

