// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0044b318
// address: 0x44b318
// body: available
// range: 0x44b318-0x44b433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0044b318(undefined8 *param_1,void *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  code *pcVar4;
  long *plVar5;
  undefined1 auStack_38 [56];
  
  plVar5 = (long *)param_1[2];
  do {
    if (plVar5 == (long *)0x0) {
LAB_0044b344:
      FUN_004384a0(*param_1,"Client was not in this group");
      return 5;
    }
    iVar1 = memcmp(param_2,plVar5 + 1,6);
    if (iVar1 == 0) {
      if (plVar5[5] != 0) {
        FUN_004162a8(2,"P2P: Presence Request NoA",param_3,param_4);
        pcVar4 = *(code **)(*(long *)*param_1 + 0x4e8);
        if (pcVar4 == (code *)0x0) {
          iVar1 = -1;
LAB_0044b410:
          pcVar3 = "Failed to fetch current NoA";
        }
        else {
          iVar1 = (*pcVar4)(*(undefined8 *)(*(long *)*param_1 + 0x4a8),param_1[1] + 4,auStack_38,
                            0x32);
          if (iVar1 < 0) goto LAB_0044b410;
          if (iVar1 != 0) {
            FUN_004162a8(2,"P2P: Current NoA",auStack_38,(long)iVar1);
            goto LAB_0044b420;
          }
          pcVar3 = "No NoA being advertized";
        }
        FUN_004384a0(*param_1,pcVar3);
LAB_0044b420:
        uVar2 = 5;
        if (iVar1 < 1 && iVar1 != -1) {
          uVar2 = 0;
        }
        return uVar2;
      }
      goto LAB_0044b344;
    }
    plVar5 = (long *)*plVar5;
  } while( true );
}

