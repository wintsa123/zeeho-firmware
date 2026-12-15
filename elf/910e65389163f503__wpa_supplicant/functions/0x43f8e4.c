// 功能：功能未能确认；函数体调用了 FUN_0043f430、FUN_0041b158。
// rea decompile_all
// name: FUN_0043f8e4
// address: 0x43f8e4
// body: available
// range: 0x43f8e4-0x43f9f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043f8e4(undefined8 param_1,undefined1 *param_2,char *param_3)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 extraout_x8_01;
  uint uVar6;
  ulong uVar7;
  char local_8 [4];
  uint local_4;
  
  iVar5 = FUN_0043f430(param_1,param_1,0x51,1);
  bVar1 = iVar5 != 0;
  if (bVar1) {
    local_8[0] = '\x01';
  }
  uVar7 = (ulong)bVar1;
  iVar5 = FUN_0043f430(extraout_x8,0x51,6);
  if (iVar5 != 0) {
    local_8[uVar7] = '\x06';
    uVar7 = (ulong)(bVar1 + 1);
  }
  iVar5 = FUN_0043f430(extraout_x8_00,0x51,0xb);
  if (iVar5 != 0) {
    local_8[uVar7] = '\v';
    uVar7 = (ulong)((int)uVar7 + 1);
  }
  iVar5 = FUN_0043f430(extraout_x8_01,0xffffffb4,2);
  uVar6 = (uint)uVar7;
  if (iVar5 == 0) {
    if (uVar6 == 0) {
      return 0xffffffff;
    }
  }
  else {
    local_8[uVar7] = '\x02';
    uVar6 = uVar6 + 1;
  }
  iVar5 = FUN_0041b158(&local_4,4);
  if (iVar5 < 0) {
    local_4 = 0;
  }
  uVar3 = 0;
  if (uVar6 != 0) {
    uVar3 = local_4 / uVar6;
  }
  cVar2 = local_8[local_4 - uVar3 * uVar6];
  *param_3 = cVar2;
  if (cVar2 == '\x02') {
    uVar4 = 0xb4;
  }
  else {
    uVar4 = 0x51;
  }
  *param_2 = uVar4;
  return 0;
}

