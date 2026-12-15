// 功能：功能未能确认；可见调用方 AudioATRCff_avg_qpel8_mc11_old_c。
// rea decompile_all
// name: FUN_001070d0
// address: 0x1070d0
// body: available
// range: 0x1070d0-0x107243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001070d0(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  
  if (0 < param_11) {
    iVar5 = 0;
    do {
      iVar5 = iVar5 + 1;
      uVar4 = ((*param_4 & 0xfcfcfcfc) >> 2) + ((*param_5 & 0xfcfcfcfc) >> 2) +
              ((*param_2 & 0xfcfcfcfc) >> 2) + ((*param_3 & 0xfcfcfcfc) >> 2) +
              ((*param_4 & 0x3030303) + (*param_5 & 0x3030303) +
               (*param_2 & 0x3030303) + (*param_3 & 0x3030303) + 0x2020202 >> 2 & 0xf0f0f0f);
      *param_1 = (*param_1 | uVar4) - (int)(((ulong)(*param_1 ^ uVar4) & 0xfffffffffefefefe) >> 1);
      puVar1 = param_2 + 1;
      param_2 = (uint *)((long)param_2 + (long)param_7);
      puVar2 = param_3 + 1;
      param_3 = (uint *)((long)param_3 + (long)param_8);
      puVar3 = param_4 + 1;
      param_4 = (uint *)((long)param_4 + (long)param_9);
      uVar4 = ((*puVar3 & 0xfcfcfcfc) >> 2) + ((param_5[1] & 0xfcfcfcfc) >> 2) +
              ((*puVar1 & 0xfcfcfcfc) >> 2) + ((*puVar2 & 0xfcfcfcfc) >> 2) +
              ((*puVar3 & 0x3030303) + (param_5[1] & 0x3030303) +
               (*puVar1 & 0x3030303) + (*puVar2 & 0x3030303) + 0x2020202 >> 2 & 0xf0f0f0f);
      param_5 = (uint *)((long)param_5 + (long)param_10);
      param_1[1] = (param_1[1] | uVar4) -
                   (int)(((ulong)(param_1[1] ^ uVar4) & 0xfffffffffefefefe) >> 1);
      param_1 = (uint *)((long)param_1 + (long)param_6);
    } while (param_11 != iVar5);
  }
  return;
}

