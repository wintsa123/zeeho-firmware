// 功能：功能未能确认；检查条件 param_2 == 2。
// rea decompile_all
// name: FUN_004281b0
// address: 0x4281b0
// body: available
// range: 0x4281b0-0x42847b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004281b0(long *param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  char *pcVar3;
  ulong uVar4;
  ulong uVar5;
  uint local_194;
  uint local_190 [100];
  
  if ((*(int *)(param_1[0x1c] + 0x158) == 0) && (param_2 == 0)) {
    local_194 = 100;
    iVar2 = FUN_00427b60(param_1,3,&local_194,local_190);
    if ((iVar2 != 0) || (local_194 == 0)) {
      FUN_004161dc(2,"P2P: No preferred frequency list available");
      return 0;
    }
    uVar4 = 0;
    while( true ) {
      uVar5 = uVar4 & 0xffffffff;
      if ((local_194 <= (uint)uVar4) ||
         ((iVar2 = FUN_0043f524(*(undefined8 *)(*param_1 + 0xb8),local_190[uVar4]), iVar2 != 0 &&
          (iVar2 = FUN_0042803c(*param_1,local_190[uVar4]), iVar2 == 0)))) break;
      puVar1 = local_190 + uVar4;
      uVar4 = uVar4 + 1;
      FUN_004161dc(2,"P2P: preferred_freq_list[%d]=%d is disallowed",uVar5,*puVar1);
    }
    if (local_194 == (uint)uVar4) {
      FUN_004161dc(2,"P2P: All driver preferred frequencies are disallowed for P2P use");
      return 0;
    }
    param_2 = local_190[uVar4 & 0xffffffff];
    FUN_004161dc(2,"P2P: Using preferred_freq_list[%d]=%d",uVar5,param_2);
  }
  if (param_2 == 2) {
    FUN_004161dc(2,"P2P: Request to start GO on 2.4 GHz band");
    if ((0 < (int)param_1[0x1c7]) &&
       (iVar2 = FUN_0043f570(*(undefined8 *)(*param_1 + 0xb8)), iVar2 != 0)) {
      param_2 = *(uint *)(param_1 + 0x1c7);
      FUN_004161dc(2,"P2P: Use best 2.4 GHz band channel: %d MHz",param_2);
      goto LAB_00428314;
    }
    iVar2 = FUN_0041b158(local_190,4);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
    pcVar3 = "P2P: Use random 2.4 GHz band channel: %d MHz";
    param_2 = (local_190[0] % 3) * 0x19 + 0x96c;
LAB_004283b0:
    FUN_004161dc(2,pcVar3,param_2);
  }
  else {
LAB_00428314:
    if (param_2 == 5) {
      FUN_004161dc(2,"P2P: Request to start GO on 5 GHz band");
      if ((*(int *)((long)param_1 + 0xe3c) < 1) ||
         (iVar2 = FUN_0043f570(*(undefined8 *)(*param_1 + 0xb8)), iVar2 == 0)) {
        iVar2 = FUN_0041b158(local_190,4);
        if (iVar2 < 0) {
          return 0xffffffff;
        }
        param_2 = (local_190[0] & 3) * 0x14 + 0x143c;
        iVar2 = FUN_0043f570(*(undefined8 *)(*param_1 + 0xb8),param_2);
        if (iVar2 == 0) {
          FUN_004161dc(2,"P2P: Could not select 5 GHz channel for P2P group");
          return 0xffffffff;
        }
        pcVar3 = "P2P: Use random 5 GHz band channel: %d MHz";
        goto LAB_004283b0;
      }
      param_2 = *(uint *)((long)param_1 + 0xe3c);
      FUN_004161dc(2,"P2P: Use best 5 GHz band channel: %d MHz",param_2);
    }
    if ((int)param_2 < 1) {
      return param_2;
    }
  }
  iVar2 = FUN_0043f570(*(undefined8 *)(*param_1 + 0xb8),param_2);
  if (iVar2 != 0) {
    return param_2;
  }
  if ((((uint)param_1[0x76] >> 2 & 1) == 0) ||
     (iVar2 = FUN_00493580(param_2,param_1[0x1cc],(short)param_1[0x1cd]), iVar2 == 0)) {
    FUN_004161dc(2,"P2P: The forced channel for GO (%u MHz) is not supported for P2P uses",param_2);
    return 0xffffffff;
  }
  FUN_004161dc(2,"P2P: %s: The forced channel for GO (%u MHz) is DFS, and DFS is offloaded",
               "wpas_p2p_select_go_freq",param_2);
  return param_2;
}

