// 功能：功能未能确认；可见对 verbosedebugf_、LogMsgWithLevel 的调用。
// rea decompile_all
// name: FUN_00296b28
// address: 0x296b28
// body: available
// range: 0x296b28-0x296e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00296b28(long param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  int iVar5;
  undefined8 *puVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  uint uVar10;
  long *plVar11;
  
  if (*(char *)(param_1 + 0x40) == '\0') {
    *(undefined1 *)(param_1 + 0x40) = 1;
    puVar6 = *(undefined8 **)(param_1 + 0x180);
    if (puVar6 == (undefined8 *)0x0) {
      uVar10 = *(uint *)(param_1 + 0x174);
      if (*(long *)(param_1 + 0x28) == 0) {
LAB_00296c40:
        plVar9 = (long *)(param_1 + 0x188);
        iVar5 = 0;
        do {
          plVar11 = plVar9;
LAB_00296c64:
          lVar2 = *plVar11;
          if (lVar2 != 0) {
            do {
              plVar4 = *(long **)(lVar2 + 0x10);
              plVar8 = (long *)(lVar2 + 0x10);
              while (plVar7 = plVar8, plVar4 != (long *)0x0) {
                while ((plVar8 = plVar4, plVar4 = (long *)*plVar8, plVar8[0xb] != 0 ||
                       (plVar8[0xd] != 0))) {
                  plVar7 = plVar8;
                  if (plVar4 == (long *)0x0) goto LAB_00296c90;
                }
                *plVar7 = (long)plVar4;
                FUN_00295f60(param_1);
                plVar8 = plVar7;
                plVar4 = (long *)*plVar7;
              }
LAB_00296c90:
              lVar2 = *plVar11;
              if (*(long **)(lVar2 + 0x18) != plVar8) {
                verbosedebugf_("GetFreeCacheRR: Updating rrcache_tail[%lu] from %p to %p",iVar5,
                               *(long **)(lVar2 + 0x18),plVar8);
                lVar2 = *plVar11;
              }
              *(long **)(lVar2 + 0x18) = plVar8;
              plVar4 = (long *)*plVar11;
              if (plVar4[2] == 0 && plVar4 != param_2) goto LAB_00296d48;
              lVar2 = *plVar4;
              plVar11 = plVar4;
              if (lVar2 == 0) break;
            } while( true );
          }
          iVar5 = iVar5 + 1;
          plVar9 = plVar9 + 1;
          if (iVar5 == 499) {
            if (mDNS_LoggingEnabled != 0) {
              LogMsgWithLevel(3,"GetCacheEntity recycled %d records to reduce cache from %d to %d",
                              uVar10 - *(int *)(param_1 + 0x174),uVar10);
            }
            puVar6 = *(undefined8 **)(param_1 + 0x180);
            if (puVar6 != (undefined8 *)0x0) {
              uVar10 = *(uint *)(param_1 + 0x174);
              goto LAB_00296b5c;
            }
            goto LAB_00296bb8;
          }
        } while( true );
      }
      if (*(uint *)(param_1 + 0x170) != uVar10) {
        LogMsgWithLevel(0,
                        "GetFreeCacheRR: count mismatch: m->rrcache_totalused %lu != m->rrcache_size %lu"
                       );
        uVar10 = *(uint *)(param_1 + 0x170);
      }
      if ((uVar10 < 0x1389) || (uVar10 >> 5 <= *(uint *)(param_1 + 0x178))) {
        iVar5 = *(int *)(param_1 + 0x3c) + 1;
        *(int *)(param_1 + 0x3c) = iVar5;
        if (iVar5 != *(int *)(param_1 + 0x38)) {
          LogMsgWithLevel(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                          "GetCacheEntity");
        }
        (**(code **)(param_1 + 0x28))(param_1,0xfffeff02);
        iVar5 = *(int *)(param_1 + 0x3c);
        if (*(int *)(param_1 + 0x38) != iVar5) {
          LogMsgWithLevel(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                          "GetCacheEntity");
          iVar5 = *(int *)(param_1 + 0x3c);
        }
        puVar6 = *(undefined8 **)(param_1 + 0x180);
        *(int *)(param_1 + 0x3c) = iVar5 + -1;
        uVar10 = *(uint *)(param_1 + 0x174);
      }
      else {
        if (mDNS_LoggingEnabled != 0) {
          LogMsgWithLevel(3,
                          "Possible denial-of-service attack in progress: m->rrcache_size %lu; m->rrcache_active %lu"
                         );
        }
        puVar6 = *(undefined8 **)(param_1 + 0x180);
        uVar10 = *(uint *)(param_1 + 0x174);
      }
      if (puVar6 == (undefined8 *)0x0) goto LAB_00296c40;
    }
    else {
      uVar10 = *(uint *)(param_1 + 0x174);
    }
LAB_00296b5c:
    uVar3 = *puVar6;
    uVar1 = *(uint *)(param_1 + 0x17c);
    *(uint *)(param_1 + 0x174) = uVar10 + 1;
    *(undefined8 *)(param_1 + 0x180) = uVar3;
    if (uVar1 <= uVar10 + 1) {
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,"RR Cache now using %ld objects");
        uVar1 = *(uint *)(param_1 + 0x17c);
      }
      if (uVar1 < 100) {
        *(uint *)(param_1 + 0x17c) = uVar1 + 10;
      }
      else {
        iVar5 = uVar1 + 100;
        if (999 < uVar1) {
          iVar5 = uVar1 + 1000;
        }
        *(int *)(param_1 + 0x17c) = iVar5;
      }
    }
    mDNSPlatformMemZero(puVar6,0xb8);
LAB_00296bb8:
    *(undefined1 *)(param_1 + 0x40) = 0;
  }
  else {
    puVar6 = (undefined8 *)0x0;
    LogMsgWithLevel(0,"GetFreeCacheRR ERROR! Cache already locked!");
  }
  return puVar6;
LAB_00296d48:
  FUN_00295fb8(param_1,plVar11);
  goto LAB_00296c64;
}

