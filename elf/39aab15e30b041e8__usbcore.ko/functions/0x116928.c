// 功能：功能未能确认；可见对 _mcount、CARRY8 的调用。
// rea decompile_all
// name: FUN_00116928
// address: 0x116928
// body: available
// range: 0x116928-0x116ceb inclusive
// range: 0x116cf0-0x116d03 inclusive
// range: 0x116d08-0x116d1b inclusive
// range: 0x116d20-0x116d2b inclusive
// range: 0x116d30-0x116d3b inclusive
// range: 0x116d40-0x116d4b inclusive
// range: 0x116d50-0x116d5b inclusive
// range: 0x116d60-0x116d6b inclusive
// range: 0x116d70-0x116d7b inclusive
// range: 0x116d80-0x116d8b inclusive
// range: 0x116d90-0x116d9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00116928(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  ulong uVar6;
  long lVar7;
  bool bVar8;
  ulong uVar9;
  
  _mcount();
  lVar7 = sp_el0;
  uVar9 = *(ulong *)(lVar7 + 8);
  bVar8 = (undefined1 *)0xffffffffffffffd3 < param_2;
  puVar1 = param_2 + 0x2c;
  uVar6 = 0;
  if (!bVar8 || puVar1 == (undefined1 *)0x0) {
    uVar6 = uVar9;
  }
  if (bVar8) {
    puVar1 = (undefined1 *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)puVar1,~uVar6) && !CARRY8((ulong)(puVar1 + ~uVar6),(ulong)bVar8) ||
      puVar1 == (undefined1 *)(uVar6 + !bVar8)) {
    bVar8 = (undefined1 *)0xfffffffffffffffe < param_2;
    puVar1 = param_2 + 1;
    uVar6 = 0;
    if (!bVar8 || puVar1 == (undefined1 *)0x0) {
      uVar6 = uVar9;
    }
    if (bVar8) {
      puVar1 = (undefined1 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar1,~uVar6) || CARRY8((ulong)(puVar1 + ~uVar6),(ulong)bVar8)) &&
        puVar1 != (undefined1 *)(uVar6 + !bVar8)) {
      *param_1 = 0;
    }
    else {
      puVar1 = param_2;
      if (((ulong)param_2 & (uVar9 ^ 0xffffffffffffffff)) != 0) {
        puVar1 = (undefined1 *)0x0;
      }
      *param_1 = *puVar1;
      puVar1 = param_2 + 1;
      bVar8 = (undefined1 *)0xfffffffffffffffe < puVar1;
      puVar2 = param_2 + 2;
      uVar6 = 0;
      if (!bVar8 || puVar2 == (undefined1 *)0x0) {
        uVar6 = *(ulong *)(lVar7 + 8);
      }
      if (bVar8) {
        puVar2 = (undefined1 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar2,~uVar6) || CARRY8((ulong)(puVar2 + ~uVar6),(ulong)bVar8)) &&
          puVar2 != (undefined1 *)(uVar6 + !bVar8)) {
        param_1[1] = 0;
        return 0xfffffff2;
      }
      if (((ulong)puVar1 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar1 = (undefined1 *)0x0;
      }
      param_1[1] = *puVar1;
      puVar3 = (undefined4 *)(param_2 + 4);
      bVar8 = (undefined4 *)0xfffffffffffffffb < puVar3;
      puVar1 = param_2 + 8;
      uVar6 = 0;
      if (!bVar8 || puVar1 == (undefined1 *)0x0) {
        uVar6 = *(ulong *)(lVar7 + 8);
      }
      if (bVar8) {
        puVar1 = (undefined1 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar1,~uVar6) || CARRY8((ulong)(puVar1 + ~uVar6),(ulong)bVar8)) &&
          puVar1 != (undefined1 *)(uVar6 + !bVar8)) {
        *(undefined4 *)(param_1 + 4) = 0;
      }
      else {
        if (((ulong)puVar3 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar3 = (undefined4 *)0x0;
        }
        *(undefined4 *)(param_1 + 4) = *puVar3;
        puVar3 = (undefined4 *)(param_2 + 8);
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar3;
        puVar1 = param_2 + 0xc;
        uVar6 = 0;
        if (!bVar8 || puVar1 == (undefined1 *)0x0) {
          uVar6 = *(ulong *)(lVar7 + 8);
        }
        if (bVar8) {
          puVar1 = (undefined1 *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar1,~uVar6) || CARRY8((ulong)(puVar1 + ~uVar6),(ulong)bVar8)) &&
            puVar1 != (undefined1 *)(uVar6 + !bVar8)) {
          *(undefined4 *)(param_1 + 8) = 0;
        }
        else {
          if (((ulong)puVar3 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar3 = (undefined4 *)0x0;
          }
          *(undefined4 *)(param_1 + 8) = *puVar3;
          puVar3 = (undefined4 *)(param_2 + 0x10);
          bVar8 = (undefined4 *)0xfffffffffffffffb < puVar3;
          puVar1 = param_2 + 0x14;
          uVar6 = 0;
          if (!bVar8 || puVar1 == (undefined1 *)0x0) {
            uVar6 = *(ulong *)(lVar7 + 8);
          }
          if (bVar8) {
            puVar1 = (undefined1 *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar1,~uVar6) || CARRY8((ulong)(puVar1 + ~uVar6),(ulong)bVar8)) &&
              puVar1 != (undefined1 *)(uVar6 + !bVar8)) {
            *(undefined4 *)(param_1 + 0x18) = 0;
          }
          else {
            lVar7 = sp_el0;
            if (((ulong)puVar3 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar3 = (undefined4 *)0x0;
            }
            *(undefined4 *)(param_1 + 0x18) = *puVar3;
            puVar3 = (undefined4 *)(param_2 + 0x14);
            bVar8 = (undefined4 *)0xfffffffffffffffb < puVar3;
            puVar1 = param_2 + 0x18;
            uVar6 = 0;
            if (!bVar8 || puVar1 == (undefined1 *)0x0) {
              uVar6 = *(ulong *)(lVar7 + 8);
            }
            if (bVar8) {
              puVar1 = (undefined1 *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar1,~uVar6) || CARRY8((ulong)(puVar1 + ~uVar6),(ulong)bVar8)) &&
                puVar1 != (undefined1 *)(uVar6 + !bVar8)) {
              *(undefined4 *)(param_1 + 0x1c) = 0;
            }
            else {
              if (((ulong)puVar3 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar3 = (undefined4 *)0x0;
              }
              *(undefined4 *)(param_1 + 0x1c) = *puVar3;
              puVar3 = (undefined4 *)(param_2 + 0x18);
              bVar8 = (undefined4 *)0xfffffffffffffffb < puVar3;
              puVar1 = param_2 + 0x1c;
              uVar6 = 0;
              if (!bVar8 || puVar1 == (undefined1 *)0x0) {
                uVar6 = *(ulong *)(lVar7 + 8);
              }
              if (bVar8) {
                puVar1 = (undefined1 *)0xffffffffffffffff;
              }
              if ((CARRY8((ulong)puVar1,~uVar6) || CARRY8((ulong)(puVar1 + ~uVar6),(ulong)bVar8)) &&
                  puVar1 != (undefined1 *)(uVar6 + !bVar8)) {
                *(undefined4 *)(param_1 + 0x20) = 0;
              }
              else {
                if (((ulong)puVar3 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar3 = (undefined4 *)0x0;
                }
                *(undefined4 *)(param_1 + 0x20) = *puVar3;
                puVar3 = (undefined4 *)(param_2 + 0x1c);
                bVar8 = (undefined4 *)0xfffffffffffffffb < puVar3;
                puVar1 = param_2 + 0x20;
                uVar6 = 0;
                if (!bVar8 || puVar1 == (undefined1 *)0x0) {
                  uVar6 = *(ulong *)(lVar7 + 8);
                }
                if (bVar8) {
                  puVar1 = (undefined1 *)0xffffffffffffffff;
                }
                if ((CARRY8((ulong)puVar1,~uVar6) || CARRY8((ulong)(puVar1 + ~uVar6),(ulong)bVar8))
                    && puVar1 != (undefined1 *)(uVar6 + !bVar8)) {
                  *(undefined4 *)(param_1 + 0x24) = 0;
                }
                else {
                  if (((ulong)puVar3 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                    puVar3 = (undefined4 *)0x0;
                  }
                  *(undefined4 *)(param_1 + 0x24) = *puVar3;
                  puVar3 = (undefined4 *)(param_2 + 0x20);
                  bVar8 = (undefined4 *)0xfffffffffffffffb < puVar3;
                  puVar1 = param_2 + 0x24;
                  uVar6 = 0;
                  if (!bVar8 || puVar1 == (undefined1 *)0x0) {
                    uVar6 = *(ulong *)(lVar7 + 8);
                  }
                  if (bVar8) {
                    puVar1 = (undefined1 *)0xffffffffffffffff;
                  }
                  if ((CARRY8((ulong)puVar1,~uVar6) || CARRY8((ulong)(puVar1 + ~uVar6),(ulong)bVar8)
                      ) && puVar1 != (undefined1 *)(uVar6 + !bVar8)) {
                    *(undefined4 *)(param_1 + 0x28) = 0;
                  }
                  else {
                    if (((ulong)puVar3 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                      puVar3 = (undefined4 *)0x0;
                    }
                    *(undefined4 *)(param_1 + 0x28) = *puVar3;
                    puVar3 = (undefined4 *)(param_2 + 0x24);
                    bVar8 = (undefined4 *)0xfffffffffffffffb < puVar3;
                    puVar1 = param_2 + 0x28;
                    uVar6 = 0;
                    if (!bVar8 || puVar1 == (undefined1 *)0x0) {
                      uVar6 = *(ulong *)(lVar7 + 8);
                    }
                    if (bVar8) {
                      puVar1 = (undefined1 *)0xffffffffffffffff;
                    }
                    if ((CARRY8((ulong)puVar1,~uVar6) ||
                        CARRY8((ulong)(puVar1 + ~uVar6),(ulong)bVar8)) &&
                        puVar1 != (undefined1 *)(uVar6 + !bVar8)) {
                      *(undefined4 *)(param_1 + 0x2c) = 0;
                    }
                    else {
                      lVar7 = sp_el0;
                      if (((ulong)puVar3 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                        puVar3 = (undefined4 *)0x0;
                      }
                      *(undefined4 *)(param_1 + 0x2c) = *puVar3;
                      puVar4 = (uint *)(param_2 + 0xc);
                      bVar8 = (uint *)0xfffffffffffffffb < puVar4;
                      puVar1 = param_2 + 0x10;
                      uVar6 = 0;
                      if (!bVar8 || puVar1 == (undefined1 *)0x0) {
                        uVar6 = *(ulong *)(lVar7 + 8);
                      }
                      if (bVar8) {
                        puVar1 = (undefined1 *)0xffffffffffffffff;
                      }
                      if (!CARRY8((ulong)puVar1,~uVar6) &&
                          !CARRY8((ulong)(puVar1 + ~uVar6),(ulong)bVar8) ||
                          puVar1 == (undefined1 *)(uVar6 + !bVar8)) {
                        if (((ulong)puVar4 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                          puVar4 = (uint *)0x0;
                        }
                        puVar5 = (uint *)(param_2 + 0x28);
                        *(ulong *)(param_1 + 0x10) = (ulong)*puVar4;
                        bVar8 = (uint *)0xfffffffffffffffb < puVar5;
                        param_2 = param_2 + 0x2c;
                        uVar6 = 0;
                        if (!bVar8 || param_2 == (undefined1 *)0x0) {
                          uVar6 = *(ulong *)(lVar7 + 8);
                        }
                        if (bVar8) {
                          param_2 = (undefined1 *)0xffffffffffffffff;
                        }
                        if (!CARRY8((ulong)param_2,~uVar6) &&
                            !CARRY8((ulong)(param_2 + ~uVar6),(ulong)bVar8) ||
                            param_2 == (undefined1 *)(uVar6 + !bVar8)) {
                          if (((ulong)puVar5 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                            puVar5 = (uint *)0x0;
                          }
                          *(ulong *)(param_1 + 0x30) = (ulong)*puVar5;
                          return 0;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0xfffffff2;
}

