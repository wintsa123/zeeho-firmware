// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0044b1bc
// address: 0x44b1bc
// body: available
// range: 0x44b1bc-0x44b30b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0044b1bc(undefined8 *param_1,undefined1 *param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  
  plVar7 = (long *)*param_1;
  plVar6 = (long *)param_1[2];
  do {
    if (plVar6 == (long *)0x0) {
LAB_0044b1e8:
      lVar4 = param_1[1];
      FUN_004384a0(plVar7,"Requested client was not in this group %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)(lVar4 + 4),*(undefined1 *)(lVar4 + 5),*(undefined1 *)(lVar4 + 6),
                   *(undefined1 *)(lVar4 + 7),*(undefined1 *)(lVar4 + 8),*(undefined1 *)(lVar4 + 9))
      ;
      return 0xffffffff;
    }
    iVar3 = memcmp(param_2,(void *)((long)plVar6 + 0xe),6);
    if (iVar3 == 0) {
      if (plVar6[5] != 0) {
        if ((*(byte *)(plVar6 + 6) >> 1 & 1) == 0) {
          FUN_004384a0(plVar7,"Requested client does not support client discoverability");
          return 0xffffffff;
        }
        FUN_004384a0(plVar7,
                     "Schedule GO Discoverability Request to be sent to %02x:%02x:%02x:%02x:%02x:%02x"
                     ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
        lVar4 = FUN_00416fcc(100);
        if (lVar4 == 0) {
          return 0xffffffff;
        }
        FUN_004410c0(lVar4,3,0);
        lVar5 = param_1[1];
        uVar1 = *(undefined8 *)(lVar4 + 8);
        uVar2 = *(undefined8 *)(lVar4 + 0x10);
        *(undefined4 *)(plVar7 + 0x55) = 0xc;
        iVar3 = (**(code **)(*plVar7 + 0x4c8))
                          (*(undefined8 *)(*plVar7 + 0x4a8),param_4,plVar6 + 1,lVar5 + 4,lVar5 + 4,
                           uVar2,uVar1,200);
        if (iVar3 < 0) {
          FUN_004384a0(plVar7,"Failed to send Action frame");
        }
        FUN_0041711c(lVar4);
        return 0;
      }
      goto LAB_0044b1e8;
    }
    plVar6 = (long *)*plVar6;
  } while( true );
}

