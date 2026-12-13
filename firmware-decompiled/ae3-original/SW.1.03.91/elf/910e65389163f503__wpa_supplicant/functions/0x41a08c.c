// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xf68 处的操作。
// rea decompile_all
// name: FUN_0041a08c
// address: 0x41a08c
// body: available
// range: 0x41a08c-0x41a19b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41a0c4 to 0x4161dc FUN_004161dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041a08c(long param_1,long param_2,undefined8 param_3,byte *param_4)

{
  byte bVar1;
  undefined8 uVar2;
  byte *pbVar3;
  char *pcVar4;
  
  if (*(long *)(param_1 + 0xf60) == 0) {
    if (param_2 != 0) {
      if ((*param_4 & 1) == 0) {
        pcVar4 = "WMM AC: Missing U-APSD configuration";
      }
      else {
        *(undefined8 *)(param_1 + 0xf68) = 0;
        *(undefined8 *)(param_1 + 0xf70) = 0;
        *(undefined8 *)(param_1 + 0xf78) = 0;
        *(undefined8 *)(param_1 + 0xf80) = 0;
        *(undefined8 *)(param_1 + 0xf88) = 0;
        *(undefined8 *)(param_1 + 0xf90) = 0;
        *(undefined8 *)(param_1 + 0xf98) = 0;
        *(undefined8 *)(param_1 + 4000) = 0;
        *(undefined8 *)(param_1 + 0xfa8) = 0;
        *(undefined8 *)(param_1 + 0xfb0) = 0;
        *(undefined8 *)(param_1 + 0xfb8) = 0;
        *(undefined8 *)(param_1 + 0xfc0) = 0;
        *(undefined8 *)(param_1 + 0xfc8) = 0;
        *(undefined1 *)(param_1 + 0xfd0) = 0;
        pbVar3 = (byte *)FUN_00419e88(param_2,param_3);
        if (pbVar3 == (byte *)0x0) {
          return;
        }
        FUN_004161dc(2,"WMM AC: U-APSD queues=0x%x",param_4[1]);
        bVar1 = param_4[1];
        *pbVar3 = *pbVar3 & 0xfc | *pbVar3 & 1 | (bVar1 & 1) << 1;
        pbVar3[4] = pbVar3[4] & 0xfc | pbVar3[4] & 1 | (bVar1 >> 1 & 1) << 1;
        pbVar3[8] = pbVar3[8] & 0xfc | pbVar3[8] & 1 | (bVar1 >> 2 & 1) << 1;
        pbVar3[0xc] = pbVar3[0xc] & 0xfc | pbVar3[0xc] & 1 | (bVar1 >> 3 & 1) << 1;
        *(byte **)(param_1 + 0xf60) = pbVar3;
        pcVar4 = "WMM AC: Valid WMM association, WMM AC is enabled";
      }
      uVar2 = 2;
      goto LAB_0041a0b8;
    }
    pcVar4 = "WMM AC: Missing IEs";
  }
  else {
    pcVar4 = "WMM AC: Already initialized";
  }
  uVar2 = 5;
LAB_0041a0b8:
  FUN_004161dc(uVar2,pcVar4);
  return;
}

