// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_004a1124
// address: 0x4a1124
// body: available
// range: 0x4a1124-0x4a1313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004a1124(long param_1,long param_2,long *param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  long lVar8;
  undefined8 uVar9;
  char *pcVar10;
  long lVar11;
  uint uVar12;
  
  if (*(long *)(param_1 + 0x118) != 0) {
    FUN_0041654c(param_1,2,"Scan results matching the currently selected network");
    for (uVar12 = 0; uVar12 < *(uint *)(param_1 + 0x228); uVar12 = uVar12 + 1) {
      lVar11 = *(long *)(*(long *)(param_1 + 0x220) + (ulong)uVar12 * 8);
      lVar8 = FUN_004a03f0(param_1,uVar12,lVar11,param_2,param_4,0);
      if (*(long *)(param_1 + 0x118) == lVar8) {
        FUN_0041654c(param_1,2,
                     "%u: %02x:%02x:%02x:%02x:%02x:%02x freq=%d level=%d snr=%d est_throughput=%u",
                     uVar12,*(undefined1 *)(lVar11 + 0x30),*(undefined1 *)(lVar11 + 0x31),
                     *(undefined1 *)(lVar11 + 0x32),*(undefined1 *)(lVar11 + 0x33),
                     *(undefined1 *)(lVar11 + 0x34),*(undefined1 *)(lVar11 + 0x35),
                     *(undefined4 *)(lVar11 + 0x68),*(undefined4 *)(lVar11 + 0x78),
                     *(undefined4 *)(lVar11 + 0x9c),*(undefined4 *)(lVar11 + 0x98));
      }
    }
  }
  if (param_4 == 0) {
    pcVar10 = "Selecting BSS from priority group %d";
    uVar1 = *(undefined4 *)(param_2 + 0x14);
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 0x10);
    pcVar10 = "Try to find BSS matching pre-selected network id=%d";
  }
  uVar12 = 0;
  FUN_0041654c(param_1,2,pcVar10,uVar1);
  while( true ) {
    if (*(uint *)(param_1 + 0x228) <= uVar12) {
      return 0;
    }
    lVar11 = *(long *)(*(long *)(param_1 + 0x220) + (ulong)uVar12 * 8);
    *(byte *)(param_1 + 0x466) = *(byte *)(param_1 + 0x466) | 0x40;
    lVar8 = FUN_004a03f0(param_1,uVar12,lVar11,param_2,param_4,1);
    *param_3 = lVar8;
    *(byte *)(param_1 + 0x466) = *(byte *)(param_1 + 0x466) & 0xbf;
    if (*param_3 != 0) break;
    uVar12 = uVar12 + 1;
  }
  uVar2 = *(undefined1 *)(lVar11 + 0x35);
  uVar3 = *(undefined1 *)(lVar11 + 0x30);
  uVar4 = *(undefined1 *)(lVar11 + 0x31);
  uVar5 = *(undefined1 *)(lVar11 + 0x32);
  uVar6 = *(undefined1 *)(lVar11 + 0x33);
  uVar7 = *(undefined1 *)(lVar11 + 0x34);
  uVar9 = FUN_004151ec(lVar11 + 0x3c,*(undefined8 *)(lVar11 + 0x60));
  FUN_0041654c(param_1,2,"   selected BSS %02x:%02x:%02x:%02x:%02x:%02x ssid=\'%s\'",uVar3,uVar4,
               uVar5,uVar6,uVar7,uVar2,uVar9);
  return lVar11;
}

