// 功能：功能未能确认；可见对 CallSupervisor、__libc_fatal 的调用。
// rea decompile_all
// name: FUN_001d58d0
// address: 0x1d58d0
// body: available
// range: 0x1d58d0-0x1d595f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d58d0(void)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  uint *puVar8;
  
  lVar4 = tpidr_el0;
  puVar8 = (uint *)(lVar4 + -0x5e8);
  uVar5 = *(uint *)(lVar4 + -0x5e8);
  do {
    if (uVar5 == (uVar5 | 2)) {
      return;
    }
    do {
      uVar7 = *puVar8;
      if (uVar7 != uVar5) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar8,0x10);
      if (bVar3) {
        *puVar8 = uVar5 | 2;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (uVar5 == uVar7) {
      if ((uVar5 & 0xffffffbb | 2) != 10) {
        return;
      }
      *(undefined8 *)(lVar4 + -0x2c8) = 0xffffffffffffffff;
      do {
        uVar5 = *(uint *)(lVar4 + -0x5e8);
        do {
          uVar7 = *puVar8;
          if (uVar7 != uVar5) break;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(puVar8,0x10);
          if (bVar3) {
            *puVar8 = uVar5 | 0x10;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      } while (uVar7 != uVar5);
      uVar6 = FUN_00201100(*(undefined8 *)(lVar4 + -0x5f0));
      if ((uVar6 & 2) != 0) {
        return;
      }
      lVar4 = tpidr_el0;
      puVar8 = (uint *)(lVar4 + -0x5e8);
      uVar5 = *(uint *)(lVar4 + -0x5e8);
      do {
        uVar7 = uVar5 & 0xfffffffd;
        do {
          uVar1 = *puVar8;
          if (uVar1 != uVar5) break;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(puVar8,0x10);
          if (bVar3) {
            *puVar8 = uVar7;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (uVar5 == uVar1) {
          if ((uVar5 & 0xc) != 4) {
            return;
          }
          while (((CallSupervisor(0), puVar8 < (uint *)0xfffffffffffff000 || lVar4 == -0xa18 ||
                  ((int)puVar8 == -0xb)) || ((int)puVar8 == -4))) {
            uVar7 = *(uint *)(lVar4 + -0x5e8);
            if ((uVar7 & 0xc) != 4) {
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          __libc_fatal(0x62,"The futex facility returned an unexpected error code.",0x80,uVar7,0);
        }
        uVar5 = uVar1;
      } while( true );
    }
    uVar5 = uVar7;
  } while( true );
}

