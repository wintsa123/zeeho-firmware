// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: FUN_00442798
// address: 0x442798
// body: available
// range: 0x442798-0x442953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x442934 to 0x407370 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00442798(ulong param_1,int param_2)

{
  uint param3;
  uint param3_00;
  uint uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint param1;
  uint param1_00;
  uint param1_01;
  uint param1_02;
  uint param2;
  long lVar6;
  uint uVar7;
  
  lVar6 = DAT_004be038;
  if (((*(int *)(DAT_004be038 + 0x24) != 0) && (uVar7 = *(uint *)(DAT_004be038 + 0x28), uVar7 != 0))
     && (param_2 < 4)) {
    uVar5 = *(int *)(DAT_004be038 + 0x24) * uVar7;
    bVar2 = *(byte *)(param_1 + 1);
    bVar3 = *(byte *)(param_1 + 5);
    param1 = (*(byte *)(param_1 + 2) & 0xc0) << 2 | (uint)*(byte *)(param_1 + 3);
    uVar1 = *(uint *)(param_1 + 8);
    param3 = *(byte *)(param_1 + 2) & 0x3f;
    param1_00 = (*(byte *)(param_1 + 6) & 0xc0) << 2 | (uint)*(byte *)(param_1 + 7);
    param3_00 = *(byte *)(param_1 + 6) & 0x3f;
    param1_01 = 0;
    if (uVar5 != 0) {
      param1_01 = uVar1 / uVar5;
    }
    uVar4 = uVar1 - param1_01 * uVar5;
    uVar1 = (uVar1 + *(int *)(param_1 + 0xc)) - 1;
    param1_02 = 0;
    if (uVar5 != 0) {
      param1_02 = uVar1 / uVar5;
    }
    param2 = 0;
    if (uVar7 != 0) {
      param2 = uVar4 / uVar7;
    }
    uVar1 = uVar1 - param1_02 * uVar5;
    uVar5 = 0;
    if (uVar7 != 0) {
      uVar5 = uVar1 / uVar7;
    }
    uVar4 = (uVar4 - param2 * uVar7) + 1;
    uVar7 = (uVar1 - uVar5 * uVar7) + 1;
    if ((*(uint *)(DAT_004be038 + 0x2c) < 0x401) &&
       (((param1 != param1_01 || (bVar2 != param2)) || (param3 != uVar4)))) {
      printf("Partition %u has different physical/logical start (non-Linux?):\n",param_2 + 1);
      printf("     phys=(%u,%u,%u) ",param1,(uint)bVar2,param3);
      printf("logical=(%u,%u,%u)\n",param1_01,param2,uVar4);
    }
    param_1 = (ulong)*(uint *)(lVar6 + 0x2c);
    if ((*(uint *)(lVar6 + 0x2c) < 0x401) &&
       (((param1_00 != param1_02 || (bVar3 != uVar5)) ||
        (param_1 = (ulong)uVar7, param3_00 != uVar7)))) {
      printf("Partition %u has different physical/logical end:\n",param_2 + 1);
      printf("     phys=(%u,%u,%u) ",param1_00,(uint)bVar3,param3_00);
      uVar7 = printf("logical=(%u,%u,%u)\n",param1_02,uVar5,uVar7);
      return (ulong)uVar7;
    }
  }
  return param_1;
}

