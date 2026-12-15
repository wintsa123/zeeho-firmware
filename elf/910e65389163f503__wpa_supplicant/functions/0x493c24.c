// 功能：功能未能确认；可见返回表达式 uVar7 & 0xffffffff。
// rea decompile_all
// name: FUN_00493c24
// address: 0x493c24
// body: available
// range: 0x493c24-0x493ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00493c24(undefined8 param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  byte *pbVar6;
  ulong uVar7;
  
  uVar7 = (ulong)(param_2 & 0xff);
  puVar5 = &DAT_004f7550;
  iVar3 = FUN_0049224c(&PTR_s_US_004fa42e_0x15_004f7558,param_1);
  if (iVar3 == 0) {
    iVar3 = FUN_0049224c(puVar5 + 0x20);
    if (iVar3 == 0) {
      iVar3 = FUN_0049224c(puVar5 + 400);
      if (iVar3 == 0) {
        iVar3 = FUN_0049224c(puVar5 + 0x1a0);
        if (iVar3 == 0) goto LAB_00493c90;
        pbVar6 = puVar5 + 0x220;
        lVar4 = 9;
      }
      else {
        lVar4 = 0x15;
        pbVar6 = puVar5 + 0x1f6;
      }
    }
    else {
      lVar4 = 0xe;
      pbVar6 = puVar5 + 0x1da;
    }
  }
  else {
    lVar4 = 0x13;
    pbVar6 = puVar5 + 0x1b4;
  }
  pbVar1 = pbVar6 + lVar4 * 2;
  do {
    if ((uint)*pbVar6 == (uint)uVar7) {
      uVar2 = (uint)uVar7;
      if (pbVar6[1] != 0) {
        uVar2 = (uint)pbVar6[1];
      }
      uVar7 = (ulong)uVar2;
      break;
    }
    pbVar6 = pbVar6 + 2;
  } while (pbVar6 != pbVar1);
LAB_00493c90:
  return uVar7 & 0xffffffff;
}

