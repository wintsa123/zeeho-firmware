// 功能：功能未能确认；可见对 _mcount、Hint_Prefetch 的调用。
// rea decompile_all
// name: usb_hcd_end_port_resume
// address: 0x108270
// body: available
// range: 0x108270-0x108337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void usb_hcd_end_port_resume(long param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  
  _mcount();
  uVar2 = 1 << (ulong)(param_2 & 0x1f);
  if ((uVar2 & *(uint *)(param_1 + 0x7c)) != 0) {
    *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) & (uVar2 ^ 0xffffffff);
    iVar6 = *(int *)(*(long *)(param_1 + 0x60) + 0x208);
    if (iVar6 != 0) {
      piVar1 = (int *)(*(long *)(param_1 + 0x60) + 0x208);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar5 = *piVar1;
        if (*piVar1 != iVar6) goto LAB_001082e4;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      iVar5 = iVar6;
LAB_001082e4:
      if (iVar6 != iVar5) {
        do {
          if (iVar5 == 0) {
            return;
          }
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar6 = *piVar1;
            if (*piVar1 != iVar5) goto LAB_00108314;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = iVar5 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          DataMemoryBarrier(2,3);
          iVar6 = iVar5;
LAB_00108314:
          bVar4 = iVar6 != iVar5;
          iVar5 = iVar6;
        } while (bVar4);
      }
    }
  }
  return;
}

