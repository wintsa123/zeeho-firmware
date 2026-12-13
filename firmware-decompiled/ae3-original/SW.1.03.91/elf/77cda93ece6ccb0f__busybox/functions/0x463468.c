// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00463468
// address: 0x463468
// body: available
// range: 0x463468-0x4634db inclusive
// range: 0x4634e0-0x463527 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00463468(void)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  uint uVar6;
  uint uStack_24;
  uint local_4;
  
  lVar5 = tpidr_el0;
  puVar1 = (uint *)(lVar5 + -0x5e8);
  uVar6 = *(uint *)(lVar5 + -0x5e8);
  do {
    if (uVar6 == (uVar6 | 2)) {
      return;
    }
    do {
      uVar2 = *puVar1;
      if (uVar2 != uVar6) break;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar4) {
        *puVar1 = uVar6 | 2;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    local_4 = uVar6;
    if (uVar2 != uVar6) {
      local_4 = uVar2;
    }
    if (uVar6 == local_4) {
      if ((uVar6 & 0xffffffbb | 2) != 10) {
        return;
      }
      *(undefined8 *)(lVar5 + -0x2c8) = 0xffffffffffffffff;
      do {
        uVar6 = *(uint *)(lVar5 + -0x5e8);
        do {
          uVar2 = *puVar1;
          if (uVar2 != uVar6) break;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar4) {
            *puVar1 = uVar6 | 0x10;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      } while (uVar2 != uVar6);
      if (((uint)*(undefined8 *)(lVar5 + -0x5f0) >> 1 & 1) != 0) {
        return;
      }
      lVar5 = tpidr_el0;
      puVar1 = (uint *)(lVar5 + -0x5e8);
      uVar6 = *(uint *)(lVar5 + -0x5e8);
      do {
        do {
          uVar2 = *puVar1;
          if (uVar2 != uVar6) break;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar4) {
            *puVar1 = uVar6 & 0xfffffffd;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        uStack_24 = uVar6;
        if (uVar2 != uVar6) {
          uStack_24 = uVar2;
        }
        if (uVar6 == uStack_24) {
          while ((uVar6 & 0xc) == 4) {
            CallSupervisor(0);
            uVar6 = *(uint *)(lVar5 + -0x5e8);
          }
          return;
        }
        uVar6 = uStack_24;
      } while( true );
    }
    uVar6 = local_4;
  } while( true );
}

