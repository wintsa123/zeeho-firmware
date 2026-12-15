// 功能：功能未能确认；可见对 _mcount、kfree 的调用。
// rea decompile_all
// name: usb_destroy_configuration
// address: 0x111da0
// body: available
// range: 0x111da0-0x111e83 inclusive
// range: 0x111e88-0x111eb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void usb_destroy_configuration(long param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  
  _mcount();
  lVar10 = *(long *)(param_1 + 0x368);
  if (lVar10 != 0) {
    lVar5 = *(long *)(param_1 + 0x478);
    if (lVar5 != 0) {
      if (*(char *)(param_1 + 0x359) != '\0') {
        iVar7 = 0;
        do {
          lVar10 = (long)iVar7;
          iVar7 = iVar7 + 1;
          kfree(*(undefined8 *)(lVar5 + lVar10 * 8));
          lVar5 = *(long *)(param_1 + 0x478);
        } while (iVar7 < (int)(uint)*(byte *)(param_1 + 0x359));
      }
      kfree();
      lVar10 = *(long *)(param_1 + 0x368);
      *(undefined8 *)(param_1 + 0x478) = 0;
    }
    if (*(char *)(param_1 + 0x359) != '\0') {
      iVar7 = 0;
      while( true ) {
        lVar10 = lVar10 + (long)iVar7 * 0x2a8;
        iVar8 = 0;
        plVar9 = (long *)(lVar10 + 0x198);
        kfree(*(undefined8 *)(lVar10 + 0x10));
        uVar6 = (uint)*(byte *)(lVar10 + 4);
        if (*(byte *)(lVar10 + 4) != 0) {
          do {
            piVar1 = (int *)(*plVar9 + 4);
            if (*plVar9 != 0) {
              Hint_Prefetch(piVar1,2,0,1);
              do {
                iVar2 = *piVar1;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar4) {
                  *piVar1 = iVar2 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              DataMemoryBarrier(2,3);
              if (iVar2 + -1 == 0) {
                usb_release_interface_cache();
              }
              uVar6 = (uint)*(byte *)(lVar10 + 4);
            }
            iVar8 = iVar8 + 1;
            plVar9 = plVar9 + 1;
          } while (iVar8 < (int)uVar6);
        }
        iVar7 = iVar7 + 1;
        if ((int)(uint)*(byte *)(param_1 + 0x359) <= iVar7) break;
        lVar10 = *(long *)(param_1 + 0x368);
      }
      lVar10 = *(long *)(param_1 + 0x368);
    }
    kfree(lVar10);
    *(undefined8 *)(param_1 + 0x368) = 0;
  }
  return;
}

