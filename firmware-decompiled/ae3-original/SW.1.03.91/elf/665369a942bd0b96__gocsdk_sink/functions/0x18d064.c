// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_0018d064
// address: 0x18d064
// body: available
// range: 0x18d064-0x18d2e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0018d21c) */
/* WARNING: Removing unreachable block (ram,0x0018d100) */
/* WARNING: Removing unreachable block (ram,0x0018d184) */
/* WARNING: Removing unreachable block (ram,0x0018d2a0) */

void FUN_0018d064(long param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  long local_60;
  allocator aaStack_58 [8];
  long local_50;
  allocator aaStack_48 [8];
  long local_40;
  allocator aaStack_38 [8];
  long local_30;
  allocator aaStack_28 [40];
  
  FUN_001ecd50(auStack_70,param_1 + 8);
  FUN_001ecd50(auStack_68,param_1 + 0x48);
  if (-1 < *(int *)(param_1 + 0x154)) {
    std::string::string((string *)&local_60,"WebRTC.Audio.NumOfPlatformReportedStreamDelayJumps",
                        aaStack_58);
    uVar5 = FUN_001ea010((string *)&local_60,0x33);
    if ((allocator *)(local_60 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar1 = (int *)(local_60 + -8);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_60 + -0x18));
      }
    }
    std::string::string((string *)&local_50,"WebRTC.Audio.NumOfPlatformReportedStreamDelayJumps",
                        aaStack_48);
    FUN_001ea018(uVar5,(string *)&local_50,*(undefined4 *)(param_1 + 0x154));
    if ((allocator *)(local_50 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar1 = (int *)(local_50 + -8);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_50 + -0x18));
      }
    }
  }
  *(undefined4 *)(param_1 + 0x154) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  if (-1 < *(int *)(param_1 + 0x140)) {
    std::string::string((string *)&local_40,"WebRTC.Audio.NumOfAecSystemDelayJumps",aaStack_38);
    uVar5 = FUN_001ea010((string *)&local_40,0x33);
    if ((allocator *)(local_40 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar1 = (int *)(local_40 + -8);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_40 + -0x18));
      }
    }
    std::string::string((string *)&local_30,"WebRTC.Audio.NumOfAecSystemDelayJumps",aaStack_28);
    FUN_001ea018(uVar5,(string *)&local_30,*(undefined4 *)(param_1 + 0x140));
    if ((allocator *)(local_30 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar1 = (int *)(local_30 + -8);
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_30 + -0x18));
      }
    }
  }
  *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x150) = 0;
  FUN_001ecd6c(auStack_68);
  FUN_001ecd6c(auStack_70);
  return;
}

