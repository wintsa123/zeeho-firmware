// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + 0x27) 分派处理分支。
// rea decompile_all
// name: FUN_0011909c
// address: 0x11909c
// body: available
// range: 0x11909c-0x119197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011909c(undefined8 *param_1,int param_2)

{
  byte bVar1;
  undefined8 uVar2;
  uint uVar3;
  
  bVar1 = *(byte *)((long)param_1 + 0x39c);
  if ((bVar1 >> 6 & 1) == 0) {
    return 0;
  }
  if ((bVar1 >> 5 & 1) != 0) {
    uVar3 = *(uint *)(param_1 + 0x2e);
    uVar2 = param_1[0x2c];
    goto LAB_001190c0;
  }
  if ((bVar1 >> 2 & 1) == 0) {
    if (param_2 != 1) {
      uVar2 = param_1[0x1a];
      goto LAB_00119124;
    }
    uVar2 = param_1[0x1d];
  }
  else {
    uVar2 = param_1[0x20];
    if (param_2 != 1) {
LAB_00119124:
      if ((bVar1 >> 3 & 1) == 0) {
        uVar3 = *(uint *)(param_1 + 0x33);
      }
      else {
        uVar3 = *(uint *)((long)param_1 + 0x19c);
      }
      goto LAB_001190c0;
    }
  }
  uVar3 = (uint)*(ushort *)(param_1 + 0x34);
LAB_001190c0:
  *(byte *)((long)param_1 + 0x39f) = *(byte *)((long)param_1 + 0x39f) | 0x40;
  switch(*(undefined4 *)(param_1 + 0x27)) {
  case 4:
  case 6:
    uVar2 = FUN_0012c400(param_1[0x28]);
    break;
  case 5:
  case 7:
    uVar2 = FUN_0012c7c4(param_1[0x28],param_1[0x29],uVar2,uVar3,param_2,param_1);
    break;
  default:
    FUN_00113d60(*param_1,"unknown proxytype option given",uVar3,param_2);
    uVar2 = 7;
  }
  *(byte *)((long)param_1 + 0x39f) = *(byte *)((long)param_1 + 0x39f) & 0xbf;
  return uVar2;
}

