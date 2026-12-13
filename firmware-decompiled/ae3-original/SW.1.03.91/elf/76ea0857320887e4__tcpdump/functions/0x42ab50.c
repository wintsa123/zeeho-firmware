// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_0042ab50
// address: 0x42ab50
// body: available
// range: 0x42ab50-0x42acc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0042ab50(long param_1,undefined8 param_2,int param_3,undefined8 param_4,undefined4 param_5)

{
  uint uVar1;
  undefined8 uVar2;
  char *pcVar3;
  code *pcVar4;
  uint *extraout_x8;
  
  uVar2 = FUN_0042aaec(param_2,param_5,0);
  uVar1 = param_3 - 4;
  if (uVar1 == 4) {
    if ((*(ulong *)(param_1 + 0x80) < 4) || ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < extraout_x8)
       ) {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,"[|forces]");
      return 0xffffffff;
    }
    uVar1 = (*extraout_x8 & 0xff00ff00) >> 8 | (*extraout_x8 & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if (uVar1 < 0x100) {
      if (2 < *(int *)(param_1 + 0x28)) {
        (**(code **)(param_1 + 0x98))(param_1,"Teardown reason:\n%s",uVar2);
        switch(uVar1) {
        case 0:
          pcVar3 = "Normal Teardown";
          break;
        case 1:
          pcVar3 = "Loss of Heartbeats";
          break;
        case 2:
          pcVar3 = "Out of bandwidth";
          break;
        case 3:
          pcVar3 = "Out of Memory";
          break;
        case 4:
          pcVar3 = "Application Crash";
          break;
        default:
          pcVar3 = "Unknown Teardown reason";
        }
        (**(code **)(param_1 + 0x98))(param_1,pcVar3);
        (**(code **)(param_1 + 0x98))(param_1,"(%x)\n%s",uVar1,uVar2);
      }
      return 0;
    }
    pcVar3 = "illegal ASTresult result code: %d!\n";
    pcVar4 = *(code **)(param_1 + 0x98);
  }
  else {
    pcVar4 = *(code **)(param_1 + 0x98);
    pcVar3 = "illegal ASTresult-TLV: %d bytes!\n";
  }
  (*pcVar4)(param_1,pcVar3,uVar1);
  return 0xffffffff;
}

