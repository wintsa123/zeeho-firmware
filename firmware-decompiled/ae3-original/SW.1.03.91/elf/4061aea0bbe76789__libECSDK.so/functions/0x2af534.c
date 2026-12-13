// 功能：功能未能确认；可见对 mDNSPlatformTimeInit、mDNSRandom 的调用。
// rea decompile_all
// name: FUN_002af534
// address: 0x2af534
// body: available
// range: 0x2af534-0x2af537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002af534(undefined8 *param_1,undefined8 param_2,long param_3,int param_4,undefined4 param_5,
                undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar6;
  int *piVar5;
  undefined8 *puVar8;
  undefined8 *puVar7;
  int *piVar9;
  
  *(undefined4 *)(param_1 + 2) = param_5;
  *param_1 = param_2;
  param_1[1] = 0;
  if (param_3 == 0) {
    param_4 = 0;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined8 *)((long)param_1 + 0x14) = 0x100000000;
  *(undefined2 *)((long)param_1 + 0x1c) = 0;
  *(undefined2 *)((long)param_1 + 0x1e) = 0;
  *(undefined4 *)((long)param_1 + 0x22) = 0;
  param_1[5] = param_6;
  param_1[6] = param_7;
  *(undefined1 *)(param_1 + 0x122d) = 0;
  param_1[7] = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined1 *)((long)param_1 + 0x42) = 0;
  *(undefined4 *)((long)param_1 + 0xf4) = 0;
  iVar3 = mDNSPlatformTimeInit();
  if (iVar3 != 0) {
    return iVar3;
  }
  uVar4 = mDNSRandom(0xffffffff);
  *(undefined4 *)((long)param_1 + 0xe4) = uVar4;
  iVar3 = mDNSPlatformRawTime();
  iVar3 = iVar3 + *(int *)((long)param_1 + 0xe4);
  iVar1 = iVar3 + 0x78000000;
  *(undefined4 *)(param_1 + 0x1d) = 0;
  *(int *)((long)param_1 + 0xec) = iVar3;
  *(int *)(param_1 + 0x1e) = iVar3;
  *(int *)(param_1 + 0x1f) = iVar3;
  *(int *)((long)param_1 + 0xfc) = iVar1;
  iVar2 = mDNSPlatformOneSecond;
  *(int *)(param_1 + 0x20) = iVar1;
  *(int *)((long)param_1 + 0x104) = iVar1;
  *(int *)(param_1 + 0x21) = iVar1;
  *(int *)((long)param_1 + 0x10c) = iVar1;
  *(int *)(param_1 + 0x22) = iVar1;
  *(int *)(param_1 + 0x27) = iVar1;
  *(undefined8 *)((long)param_1 + 0x114) = 0;
  *(undefined8 *)((long)param_1 + 0x11c) = 0;
  iVar2 = iVar3 + iVar2 * 0x3c;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  *(int *)(param_1 + 0x25) = iVar2;
  *(undefined8 *)((long)param_1 + 300) = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0xa00000000;
  param_1[0x30] = 0;
  piVar5 = (int *)(param_1 + 0x31);
  piVar9 = (int *)(param_1 + 0x224);
  do {
    piVar6 = piVar5 + 2;
    piVar5[0] = 0;
    piVar5[1] = 0;
    *piVar9 = iVar1;
    piVar5 = piVar6;
    piVar9 = piVar9 + 1;
  } while (piVar6 != (int *)(param_1 + 0x224));
  if (param_3 != 0 && param_4 != 0) {
    FUN_00298140(param_1 + 0x2e,param_1 + 0x30,param_3,param_4);
  }
  param_1[800] = 0;
  puVar7 = param_1 + 0x321;
  do {
    puVar8 = puVar7 + 1;
    *puVar7 = 0;
    puVar7 = puVar8;
  } while (param_1 + 0x514 != puVar8);
  *(undefined1 *)(param_1 + 0x514) = 0;
  *(undefined1 *)(param_1 + 0x51c) = 0;
  *(undefined1 *)(param_1 + 0x524) = 0;
  *(undefined1 *)(param_1 + 0x544) = 0;
  *(undefined1 *)(param_1 + 0x564) = 0;
  param_1[0x604] = 0;
  param_1[0x605] = 0;
  param_1[0x606] = 0;
  param_1[0x607] = 0;
  *(undefined4 *)(param_1 + 0x608) = 0;
  param_1[0x609] = 0;
  param_1[0x60a] = 0;
  *(undefined4 *)(param_1 + 0x60b) = 0;
  *(int *)((long)param_1 + 0x305c) = iVar1;
  *(int *)(param_1 + 0x60c) = iVar1;
  param_1[0x60d] = 0;
  param_1[0x60f] = 0;
  param_1[0x610] = 0;
  *(undefined4 *)(param_1 + 0x611) = 0;
  *(undefined8 *)((long)param_1 + 0x308c) = 0;
  *(undefined8 *)((long)param_1 + 0x3094) = 0;
  *(undefined4 *)((long)param_1 + 0x309c) = 0;
  param_1[0x614] = 0;
  param_1[0x615] = 0;
  *(undefined4 *)(param_1 + 0x616) = 0;
  param_1[0x617] = 0;
  *(undefined4 *)((long)param_1 + 0x30d4) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x6dc) = 0;
  *(undefined1 *)(param_1 + 0x6fc) = 0;
  param_1[0x71c] = 0;
  *(undefined1 *)(param_1 + 0x71d) = 0;
  *(undefined4 *)(param_1 + 0x71f) = 0;
  *(undefined1 *)((long)param_1 + 0x391c) = 0;
  *(undefined8 *)((long)param_1 + 0x395c) = 0x100000000;
  param_1[0x737] = 0;
  param_1[0x738] = 0;
  *(undefined4 *)(param_1 + 0x739) = 0;
  *(int *)((long)param_1 + 0x39cc) = iVar1;
  *(undefined4 *)(param_1 + 0x73a) = 0;
  param_1[0x73b] = 0;
  *(undefined4 *)(param_1 + 0x73c) = 0;
  *(int *)((long)param_1 + 0x39e4) = iVar3;
  *(undefined2 *)(param_1 + 0x73d) = 0;
  param_1[0x75b] = 0;
  param_1[0x75c] = 0;
  *(undefined4 *)(param_1 + 0x75d) = 0;
  *(undefined2 *)((long)param_1 + 0x3aec) = 0;
  *(undefined2 *)((long)param_1 + 0x3aee) = 0;
  param_1[0x75e] = 0;
  *(undefined4 *)(param_1 + 0x75f) = 0;
  param_1[0x760] = 0;
  param_1[0x761] = 0;
  param_1[0x762] = 0;
  *(undefined4 *)(param_1 + 0x763) = 0;
  *(undefined1 *)((long)param_1 + 0x3b1c) = 0;
  param_1[0x764] = 0;
  param_1[0x765] = 0;
  param_1[0x96c] = 0;
  *(undefined4 *)(param_1 + 0x96d) = 0;
  iVar3 = mDNSPlatformInit(param_1);
  uDNS_SetupDNSConfig(param_1);
  return iVar3;
}

