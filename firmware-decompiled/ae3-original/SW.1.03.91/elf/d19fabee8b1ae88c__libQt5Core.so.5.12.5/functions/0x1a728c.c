// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_001a728c
// address: 0x1a728c
// body: available
// range: 0x1a728c-0x1a7383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a728c(ulong *param_1,int param_2,int param_3)

{
  long lVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  bool bVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar7 = *param_1;
  do {
    if ((int)uVar7 < param_2) {
      if (param_3 != 0) {
        do {
          cVar2 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
          if (bVar5) {
            *param_1 = *param_1 + 0x100000000;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (uVar7 >> 0x20 != 0x7fffffff) {
          lVar1 = CONCAT44(param_2,param_2) + 0x100000000;
          uVar7 = uVar7 + 0x100000000;
          iVar4 = (int)lVar1;
          do {
            if (iVar4 < 2) {
              puVar6 = param_1;
            }
            else {
              do {
                cVar2 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
                if (bVar5) {
                  *param_1 = *param_1 | 0x8000000000000000;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              uVar7 = uVar7 >> 0x20 | 0x80000000;
              puVar6 = (ulong *)((long)param_1 + 4);
            }
            FUN_001a726c(puVar6,uVar7);
            uVar7 = *param_1;
            while (iVar4 <= (int)uVar7) {
              do {
                uVar8 = *param_1;
                bVar5 = uVar8 == uVar7;
                if (!bVar5) break;
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
                if (bVar3) {
                  *param_1 = uVar7 - lVar1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              uVar7 = uVar8;
              if (bVar5) {
                return 1;
              }
            }
          } while( true );
        }
      }
      return 0;
    }
    do {
      uVar8 = *param_1;
      bVar5 = uVar8 != uVar7;
      if (bVar5) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar3) {
        *param_1 = uVar7 - CONCAT44(param_2,param_2);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    uVar7 = uVar8;
    if (!bVar5) {
      return 1;
    }
  } while( true );
}

