// 功能：初始化 HfgData。
// rea decompile_all
// name: initHfgData
// address: 0x32f828
// body: available
// range: 0x32f828-0x32f9f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void initHfgData(undefined1 *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)(param_1 + 0x1ec) = 0xff;
  *(undefined4 *)(param_1 + 0x824) = 8000;
  *(undefined4 *)(param_1 + 0x718) = 0xfff;
  *(undefined4 *)(param_1 + 0x828) = 8000;
  *param_1 = 1;
  *(undefined2 *)(param_1 + 0x82c) = 0xc;
  *(undefined2 *)(param_1 + 0x82e) = 0x60;
  *(undefined2 *)(param_1 + 0x830) = 0x2bf;
  param_1[0x832] = 2;
  param_1[0x71e] = 1;
  param_1[0x722] = 5;
  param_1[0x723] = 5;
  *(undefined8 *)(param_1 + 0x1e0) = 0;
  param_1[0x1e9] = 0;
  *(undefined2 *)(param_1 + 0x71c) = 0;
  param_1[0x724] = 0;
  param_1[0x7a2] = 0;
  param_1[0x7a3] = 0;
  param_1[0x821] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[0x721] = 0;
  param_1[0x71f] = 0;
  *(undefined4 *)(param_1 + 0x8c8) = 0;
  *(undefined4 *)(param_1 + 0x8c4) = 0;
  clearConnection(param_1,param_1 + 0x88);
  *(undefined2 *)(param_1 + 0x96) = 0;
  param_1[0x94] = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  clearConnection(param_1,param_1 + 0x108);
  *(undefined2 *)(param_1 + 0x116) = 0;
  param_1[0x114] = 0;
  puVar3 = (undefined8 *)(param_1 + 0x1f5);
  *(undefined4 *)(param_1 + 0x110) = 0;
  do {
    *(undefined1 *)((long)puVar3 + -5) = 0;
    puVar3[0xe] = 0;
    *(undefined4 *)(puVar3 + 0xf) = 0;
    *(undefined2 *)((long)puVar3 + 0x7c) = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3 = (undefined8 *)((long)puVar3 + 0x84);
  } while (puVar3 != (undefined8 *)(param_1 + 0x71d));
  puVar4 = (undefined4 *)(param_1 + 0x188);
  do {
    *puVar4 = 0;
    puVar1 = puVar4 + 2;
    *(undefined2 *)((long)puVar4 + 6) = 0;
    *(undefined1 *)(puVar4 + 1) = 0;
    puVar4 = puVar1;
  } while (puVar1 != (undefined4 *)(param_1 + 0x1d8));
  param_1[0x8ba] = 1;
  param_1[0x8bb] = 1;
  uVar2 = CSR_BT_HFG_APP_IFACEQUEUE;
  param_1[0x8bc] = 1;
  *(undefined2 *)(param_1 + 0x1d8) = uVar2;
  *(undefined8 *)(param_1 + 0x835) = 0;
  *(undefined8 *)(param_1 + 0x83d) = 0;
  *(undefined8 *)(param_1 + 0x845) = 0;
  *(undefined8 *)(param_1 + 0x84d) = 0;
  *(undefined8 *)(param_1 + 0x855) = 0;
  *(undefined8 *)(param_1 + 0x85d) = 0;
  *(undefined8 *)(param_1 + 0x865) = 0;
  *(undefined8 *)(param_1 + 0x86d) = 0;
  *(undefined8 *)(param_1 + 0x875) = 0;
  *(undefined8 *)(param_1 + 0x87d) = 0;
  *(undefined8 *)(param_1 + 0x885) = 0;
  *(undefined8 *)(param_1 + 0x88d) = 0;
  *(undefined8 *)(param_1 + 0x895) = 0;
  *(undefined8 *)(param_1 + 0x89d) = 0;
  *(undefined8 *)(param_1 + 0x8a5) = 0;
  *(undefined4 *)(param_1 + 0x8ad) = 0;
  *(undefined2 *)(param_1 + 0x8b1) = 0;
  *(undefined4 *)(param_1 + 0x8b4) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x8b8) = 0xffff;
  param_1[0x8e2] = 1;
  param_1[0x8b3] = 0;
  param_1[0x8be] = 0;
  param_1[0x8bf] = 0;
  param_1[0x8da] = 0;
  param_1[0x8e8] = 0;
  *(undefined8 *)(param_1 + 0x8f0) = 0;
  *(undefined2 *)(param_1 + 0x8d8) = 1;
  *(undefined2 *)(param_1 + 0x8dc) = 1;
  *(undefined2 *)(param_1 + 0x8e0) = 2;
  *(undefined2 *)(param_1 + 0x8e4) = 100;
  *(undefined2 *)(param_1 + 0x8de) = 0;
  *(undefined2 *)(param_1 + 0x8e6) = 0;
  *(undefined4 *)(param_1 + 0x8ec) = 0;
  return;
}

