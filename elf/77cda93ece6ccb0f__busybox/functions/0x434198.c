// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00434198
// address: 0x434198
// body: available
// range: 0x434198-0x43423b inclusive
// range: 0x434240-0x43438b inclusive
// range: 0x434390-0x4343a3 inclusive
// range: 0x4343a8-0x4344e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00434198(long *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  long *plVar16;
  uint local_4;
  
  if (DAT_00527a38 == 0) {
    FUN_00433360();
    return;
  }
  puVar1 = (uint *)((long)param_1 + 4);
  do {
    uVar3 = *(uint *)((long)param_1 + 4);
    do {
      uVar2 = *puVar1;
      if (uVar2 != uVar3) break;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar5) {
        *puVar1 = uVar3 | 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    local_4 = uVar3;
    if (uVar2 != uVar3) {
      local_4 = uVar2;
    }
    if (uVar3 == local_4) {
      plVar16 = param_1;
      do {
        plVar16 = plVar16 + 1;
        do {
          plVar12 = (long *)*plVar16;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar16,0x10);
          if (bVar5) {
            *plVar16 = 0;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        while (plVar13 = plVar12, plVar12 != (long *)0x0) {
          while( true ) {
            plVar12 = (long *)plVar13[2];
            uVar14 = plVar13[1] & 0xfffffffffffffffa;
            lVar7 = (long)plVar13 + uVar14;
            uVar15 = *(ulong *)(lVar7 + 8) & 0xfffffffffffffff8;
            if ((plVar13[1] & 1U) == 0) {
              lVar8 = *plVar13;
              plVar13 = (long *)((long)plVar13 - lVar8);
              uVar14 = uVar14 + lVar8;
              lVar8 = plVar13[2];
              lVar6 = plVar13[3];
              if ((plVar13 == *(long **)(lVar8 + 0x18)) && (plVar13 == *(long **)(lVar6 + 0x10))) {
                uVar10 = plVar13[1];
                *(long *)(lVar8 + 0x18) = lVar6;
                *(long *)(lVar6 + 0x10) = lVar8;
                if ((0x3ff < uVar10) && (plVar9 = (long *)plVar13[4], plVar9 != (long *)0x0)) {
                  if ((plVar13 == (long *)plVar9[5]) && (plVar13 == *(long **)(plVar13[5] + 0x20)))
                  {
                    lVar6 = *(long *)(lVar8 + 0x20);
                  }
                  else {
                    FUN_00433f48(DAT_00526248,"corrupted double-linked list (not small)",plVar13);
                    lVar6 = *(long *)(lVar8 + 0x20);
                    plVar9 = (long *)plVar13[4];
                  }
                  if (lVar6 == 0) {
                    if (plVar13 == plVar9) {
                      *(long *)(lVar8 + 0x20) = lVar8;
                      *(long *)(lVar8 + 0x28) = lVar8;
                    }
                    else {
                      *(long **)(lVar8 + 0x20) = plVar9;
                      *(long *)(lVar8 + 0x28) = plVar13[5];
                      *(long *)(plVar13[4] + 0x28) = lVar8;
                      *(long *)(plVar13[5] + 0x20) = lVar8;
                    }
                  }
                  else {
                    plVar9[5] = plVar13[5];
                    *(long **)(plVar13[5] + 0x20) = plVar9;
                  }
                }
              }
              else {
                FUN_00433f48(DAT_00526248,"corrupted double-linked list",plVar13);
              }
            }
            if (lVar7 != param_1[0xb]) break;
            plVar13[1] = uVar14 + uVar15 | 1;
            param_1[0xb] = (long)plVar13;
            plVar13 = plVar12;
            if (plVar12 == (long *)0x0) goto LAB_00434348;
          }
          if ((*(ulong *)(lVar7 + uVar15 + 8) & 1) == 0) {
            lVar8 = *(long *)(lVar7 + 0x10);
            lVar6 = *(long *)(lVar7 + 0x18);
            uVar14 = uVar14 + uVar15;
            if ((lVar7 == *(long *)(lVar8 + 0x18)) && (lVar7 == *(long *)(lVar6 + 0x10))) {
              uVar15 = *(ulong *)(lVar7 + 8);
              *(long *)(lVar8 + 0x18) = lVar6;
              *(long *)(lVar6 + 0x10) = lVar8;
              if ((0x3ff < uVar15) && (lVar6 = *(long *)(lVar7 + 0x20), lVar6 != 0)) {
                if ((lVar7 == *(long *)(lVar6 + 0x28)) &&
                   (lVar7 == *(long *)(*(long *)(lVar7 + 0x28) + 0x20))) {
                  lVar11 = *(long *)(lVar8 + 0x20);
                }
                else {
                  FUN_00433f48(DAT_00526248,"corrupted double-linked list (not small)",lVar7);
                  lVar11 = *(long *)(lVar8 + 0x20);
                  lVar6 = *(long *)(lVar7 + 0x20);
                }
                if (lVar11 == 0) {
                  if (lVar7 == lVar6) {
                    *(long *)(lVar8 + 0x20) = lVar8;
                    *(long *)(lVar8 + 0x28) = lVar8;
                  }
                  else {
                    *(long *)(lVar8 + 0x20) = lVar6;
                    *(undefined8 *)(lVar8 + 0x28) = *(undefined8 *)(lVar7 + 0x28);
                    *(long *)(*(long *)(lVar7 + 0x20) + 0x28) = lVar8;
                    *(long *)(*(long *)(lVar7 + 0x28) + 0x20) = lVar8;
                  }
                }
                else {
                  *(undefined8 *)(lVar6 + 0x28) = *(undefined8 *)(lVar7 + 0x28);
                  *(long *)(*(long *)(lVar7 + 0x28) + 0x20) = lVar6;
                }
              }
            }
            else {
              FUN_00433f48(DAT_00526248,"corrupted double-linked list",lVar7);
            }
          }
          else {
            *(ulong *)(lVar7 + 8) = *(ulong *)(lVar7 + 8) & 0xfffffffffffffffe;
          }
          lVar7 = param_1[0xd];
          param_1[0xd] = (long)plVar13;
          *(long **)(lVar7 + 0x18) = plVar13;
          if (0x3ff < uVar14) {
            plVar13[4] = 0;
            plVar13[5] = 0;
          }
          plVar13[3] = (long)(param_1 + 0xb);
          plVar13[1] = uVar14 | 1;
          plVar13[2] = lVar7;
          *(ulong *)((long)plVar13 + uVar14) = uVar14;
        }
LAB_00434348:
        if (param_1 + 10 == plVar16) {
          return;
        }
      } while( true );
    }
  } while( true );
}

