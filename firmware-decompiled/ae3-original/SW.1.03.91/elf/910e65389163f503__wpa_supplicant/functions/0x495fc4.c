// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00495fc4
// address: 0x495fc4
// body: available
// range: 0x495fc4-0x4961cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4960c4 to 0x4161dc FUN_004161dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x49617c to 0x41bba8 FUN_0041bba8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00495fc4(long param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  uint in_w7;
  long lVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_1 + 0xe48);
  lVar6 = *(long *)(lVar7 + 0x18);
  if (lVar6 == 0) {
    FUN_004161dc(2,
                 "GAS: Unexpected TX status: freq=%u dst=%02x:%02x:%02x:%02x:%02x:%02x result=%d - no query in progress"
                 ,param_2,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],in_w7);
  }
  else {
    uVar1 = FUN_00495f70(lVar6 + 0x48);
    FUN_004161dc(2,
                 "GAS: TX status: freq=%u dst=%02x:%02x:%02x:%02x:%02x:%02x result=%d query=%p dialog_token=%u dur=%d ms"
                 ,param_2,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],in_w7,
                 lVar6,*(undefined1 *)(lVar6 + 0x1e),uVar1);
    iVar2 = memcmp(param_3,(void *)(lVar6 + 0x18),6);
    if (iVar2 != 0) {
      FUN_004161dc(2,"GAS: TX status for unexpected destination");
      return;
    }
    FUN_0041af0c(lVar6 + 0x48);
    if (in_w7 < 2) {
      FUN_0041bce8(FUN_00496488,lVar7,lVar6);
      if (in_w7 == 1) {
        FUN_004161dc(2,"GAS: No ACK to GAS request");
        uVar4 = 250000;
        uVar3 = 0;
      }
      else {
        uVar4 = 0;
        uVar3 = 2;
      }
      FUN_0041bba8(uVar3,uVar4,FUN_00496488,lVar7,lVar6);
      if ((*(byte *)(lVar6 + 0x20) & 5) == 1) {
        FUN_0041bce8(FUN_00496394,lVar7,lVar6);
        pcVar5 = FUN_00496394;
        uVar3 = 160000;
LAB_00496164:
        FUN_0041bba8(0,uVar3,pcVar5,lVar7,lVar6);
        return;
      }
    }
    else if (in_w7 == 2) {
      FUN_0041bce8(FUN_00496488,lVar7,lVar6);
      pcVar5 = FUN_00496488;
      uVar3 = 0;
      goto LAB_00496164;
    }
  }
  return;
}

