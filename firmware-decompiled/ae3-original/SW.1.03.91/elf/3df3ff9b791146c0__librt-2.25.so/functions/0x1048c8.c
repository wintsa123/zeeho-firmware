// 功能：功能未能确认；可见对 __pthread_unwind、CallSupervisor 的调用。
// rea decompile_all
// name: FUN_001048c8
// address: 0x1048c8
// body: available
// range: 0x1048c8-0x104957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a64b02825ea64ce625ada609c518fa827545952b269e1c1fe72bbee202d02b17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001048c8(void)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint *puVar9;
  
  lVar4 = tpidr_el0;
  puVar9 = (uint *)(lVar4 + -0x5e8);
  uVar5 = *(uint *)(lVar4 + -0x5e8);
  do {
    if (uVar5 == (uVar5 | 2)) {
      return;
    }
    do {
      uVar8 = *puVar9;
      if (uVar8 != uVar5) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar9,0x10);
      if (bVar3) {
        *puVar9 = uVar5 | 2;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (uVar5 == uVar8) {
      if ((uVar5 & 0xffffffbb | 2) != 10) {
        return;
      }
      *(undefined8 *)(lVar4 + -0x2c8) = 0xffffffffffffffff;
      do {
        uVar5 = *(uint *)(lVar4 + -0x5e8);
        do {
          uVar8 = *puVar9;
          if (uVar8 != uVar5) break;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(puVar9,0x10);
          if (bVar3) {
            *puVar9 = uVar5 | 0x10;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      } while (uVar8 != uVar5);
      uVar6 = __pthread_unwind(*(undefined8 *)(lVar4 + -0x5f0));
      if ((uVar6 & 2) != 0) {
        return;
      }
      lVar4 = tpidr_el0;
      puVar9 = (uint *)(lVar4 + -0x5e8);
      uVar5 = *(uint *)(lVar4 + -0x5e8);
      do {
        uVar8 = uVar5 & 0xfffffffd;
        do {
          uVar1 = *puVar9;
          if (uVar1 != uVar5) break;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(puVar9,0x10);
          if (bVar3) {
            *puVar9 = uVar8;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (uVar5 == uVar1) {
          if ((uVar5 & 0xc) != 4) {
            return;
          }
          while (((CallSupervisor(0), puVar9 < (uint *)0xfffffffffffff000 || lVar4 == -0xa18 ||
                  ((int)puVar9 == -0xb)) || ((int)puVar9 == -4))) {
            uVar8 = *(uint *)(lVar4 + -0x5e8);
            if ((uVar8 & 0xc) != 4) {
              return;
            }
          }
          uVar7 = __libc_fatal(0x62,"The futex facility returned an unexpected error code.",0x80,
                               uVar8,0);
          if (DAT_00116308 == 0) goto LAB_00104a2c;
          do {
            uVar7 = (*(code *)(DAT_00116308 ^ ___pointer_chk_guard))(uVar7);
LAB_00104a2c:
            entry();
          } while( true );
        }
        uVar5 = uVar1;
      } while( true );
    }
    uVar5 = uVar8;
  } while( true );
}

