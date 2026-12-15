// 功能：功能未能确认；函数体调用了 FUN_001115d8、FUN_001118a8。
// rea decompile_all
// name: FUN_0012cc64
// address: 0x12cc64
// body: available
// range: 0x12cc64-0x12cdcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012cc64(long *param_1,long param_2,char param_3,char param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  int local_4;
  
  uVar5 = *(undefined8 *)(param_2 + 0x38);
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  lVar4 = FUN_001115d8(param_2);
  param_1[1] = lVar4;
  if (param_4 == '\0') {
    uVar2 = FUN_001118a8(param_2,&local_4);
    uVar2 = uVar2 & 0xffff;
    if (local_4 != 0) goto LAB_0012cd40;
    uVar3 = 3;
  }
  else {
    uVar2 = FUN_00111cbc();
    if (local_4 != 0) goto LAB_0012cd40;
    uVar3 = 5;
  }
  *(undefined4 *)(param_1 + 2) = uVar3;
  if (uVar2 == 0) {
    return local_4;
  }
  bVar1 = FUN_00111824(param_2,&local_4);
  if (local_4 != 0) goto LAB_0012cd40;
  if ((bVar1 - 1 & 0xff) < 4) {
    *(uint *)((long)param_1 + 0x14) = uVar2;
    lVar4 = (ulong)(uVar2 + 1) * (ulong)(uint)bVar1;
    *(byte *)(param_1 + 3) = bVar1;
    param_1[4] = (ulong)*(uint *)(param_1 + 2) + param_1[1] + lVar4;
    local_4 = FUN_001115c8(param_2,lVar4 - (ulong)bVar1);
    if ((local_4 != 0) || (lVar4 = FUN_0012c328(param_1,&local_4), local_4 != 0)) goto LAB_0012cd40;
    if (lVar4 == 0) goto LAB_0012cd30;
    param_1[5] = lVar4 + -1;
    if (param_3 == '\0') {
      local_4 = FUN_001115c8(param_2);
    }
    else {
      local_4 = FUN_00113ae4(param_2,lVar4 + -1,param_1 + 7);
    }
  }
  else {
LAB_0012cd30:
    local_4 = 8;
  }
  if (local_4 == 0) {
    return 0;
  }
LAB_0012cd40:
  FUN_0011266c(uVar5,param_1[6]);
  param_1[6] = 0;
  return local_4;
}

