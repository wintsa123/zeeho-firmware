// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00170108
// address: 0x170108
// body: available
// range: 0x170108-0x17041f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1702fc to 0x16f6b8 FUN_0016f6b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00170108(long param_1)

{
  uint *puVar1;
  uint uVar2;
  long *plVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  long *plVar15;
  
  if (DAT_00249500 == 0) {
    FUN_0016f6b8();
    return;
  }
  puVar1 = (uint *)(param_1 + 4);
  do {
    uVar4 = *(uint *)(param_1 + 4);
    do {
      uVar2 = *puVar1;
      if (uVar2 != uVar4) break;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar6) {
        *puVar1 = uVar4 | 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (uVar4 == uVar2) {
      plVar15 = (long *)(param_1 + 8);
      do {
        do {
          plVar12 = (long *)*plVar15;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar15,0x10);
          if (bVar6) {
            *plVar15 = 0;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        while (plVar12 != (long *)0x0) {
          plVar3 = (long *)plVar12[2];
          uVar13 = plVar12[1] & 0xfffffffffffffff8;
          lVar10 = (long)plVar12 + uVar13;
          uVar14 = *(ulong *)(lVar10 + 8) & 0xfffffffffffffff8;
          if ((plVar12[1] & 1U) == 0) {
            lVar8 = *plVar12;
            plVar12 = (long *)((long)plVar12 - lVar8);
            uVar13 = uVar13 + lVar8;
            lVar8 = plVar12[2];
            lVar7 = plVar12[3];
            if ((plVar12 == *(long **)(lVar8 + 0x18)) && (plVar12 == *(long **)(lVar7 + 0x10))) {
              uVar11 = plVar12[1];
              *(long *)(lVar8 + 0x18) = lVar7;
              *(long *)(lVar7 + 0x10) = lVar8;
              if ((0x3ff < uVar11) && (plVar9 = (long *)plVar12[4], plVar9 != (long *)0x0)) {
                if ((plVar12 != (long *)plVar9[5]) || (plVar12 != *(long **)(plVar12[5] + 0x20))) {
                  FUN_0016fd88(DAT_00247120,"corrupted double-linked list (not small)",plVar12,
                               param_1);
                  plVar9 = (long *)plVar12[4];
                }
                if (*(long *)(lVar8 + 0x20) == 0) {
                  if (plVar12 == plVar9) {
                    *(long *)(lVar8 + 0x20) = lVar8;
                    *(long *)(lVar8 + 0x28) = lVar8;
                  }
                  else {
                    *(long **)(lVar8 + 0x20) = plVar9;
                    *(long *)(lVar8 + 0x28) = plVar12[5];
                    *(long *)(plVar12[4] + 0x28) = lVar8;
                    *(long *)(plVar12[5] + 0x20) = lVar8;
                  }
                }
                else {
                  plVar9[5] = plVar12[5];
                  *(long **)(plVar12[5] + 0x20) = plVar9;
                }
              }
            }
            else {
              FUN_0016fd88(DAT_00247120,"corrupted double-linked list",plVar12,param_1);
            }
          }
          if (lVar10 == *(long *)(param_1 + 0x58)) {
            plVar12[1] = uVar14 + uVar13 | 1;
            *(long **)(param_1 + 0x58) = plVar12;
            plVar12 = plVar3;
          }
          else {
            if ((*(ulong *)(lVar10 + uVar14 + 8) & 1) == 0) {
              lVar8 = *(long *)(lVar10 + 0x10);
              lVar7 = *(long *)(lVar10 + 0x18);
              uVar13 = uVar13 + uVar14;
              if ((lVar10 == *(long *)(lVar8 + 0x18)) && (lVar10 == *(long *)(lVar7 + 0x10))) {
                uVar14 = *(ulong *)(lVar10 + 8);
                *(long *)(lVar8 + 0x18) = lVar7;
                *(long *)(lVar7 + 0x10) = lVar8;
                if ((0x3ff < uVar14) && (lVar7 = *(long *)(lVar10 + 0x20), lVar7 != 0)) {
                  if ((lVar10 != *(long *)(lVar7 + 0x28)) ||
                     (lVar10 != *(long *)(*(long *)(lVar10 + 0x28) + 0x20))) {
                    FUN_0016fd88(DAT_00247120,"corrupted double-linked list (not small)",lVar10,
                                 param_1);
                    lVar7 = *(long *)(lVar10 + 0x20);
                  }
                  if (*(long *)(lVar8 + 0x20) == 0) {
                    if (lVar10 == lVar7) {
                      *(long *)(lVar8 + 0x20) = lVar8;
                      *(long *)(lVar8 + 0x28) = lVar8;
                    }
                    else {
                      *(long *)(lVar8 + 0x20) = lVar7;
                      *(undefined8 *)(lVar8 + 0x28) = *(undefined8 *)(lVar10 + 0x28);
                      *(long *)(*(long *)(lVar10 + 0x20) + 0x28) = lVar8;
                      *(long *)(*(long *)(lVar10 + 0x28) + 0x20) = lVar8;
                    }
                  }
                  else {
                    *(undefined8 *)(lVar7 + 0x28) = *(undefined8 *)(lVar10 + 0x28);
                    *(long *)(*(long *)(lVar10 + 0x28) + 0x20) = lVar7;
                  }
                }
              }
              else {
                FUN_0016fd88(DAT_00247120,"corrupted double-linked list",lVar10,param_1);
              }
            }
            else {
              *(ulong *)(lVar10 + 8) = *(ulong *)(lVar10 + 8) & 0xfffffffffffffffe;
            }
            lVar10 = *(long *)(param_1 + 0x68);
            *(long **)(param_1 + 0x68) = plVar12;
            *(long **)(lVar10 + 0x18) = plVar12;
            if (0x3ff < uVar13) {
              plVar12[4] = 0;
              plVar12[5] = 0;
            }
            plVar12[1] = uVar13 | 1;
            plVar12[2] = lVar10;
            plVar12[3] = param_1 + 0x58;
            *(ulong *)((long)plVar12 + uVar13) = uVar13;
            plVar12 = plVar3;
          }
        }
        plVar15 = plVar15 + 1;
      } while ((long *)(param_1 + 0x58) != plVar15);
      return;
    }
  } while( true );
}

