// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x90a 处的操作。
// rea decompile_all
// name: FUN_0014f964
// address: 0x14f964
// body: available
// range: 0x14f964-0x1505df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014f964(undefined8 *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined8 uVar7;
  uint local_c;
  uint local_8;
  int local_4;
  
  puVar6 = (uint *)*param_1;
  local_8 = 1;
  local_c = 1;
  iVar3 = FUN_0014a228(puVar6);
  if (iVar3 < 0xb) {
    uVar7 = FUN_00148530("bad SOF len");
  }
  else {
    cVar2 = FUN_00149efc(puVar6);
    if (cVar2 == '\b') {
      uVar4 = FUN_0014a228(puVar6);
      puVar6[1] = uVar4;
      if (puVar6[1] == 0) {
        uVar7 = FUN_00148530("no header height");
      }
      else {
        uVar4 = FUN_0014a228(puVar6);
        *puVar6 = uVar4;
        if (*puVar6 == 0) {
          uVar7 = FUN_00148530("0 width");
        }
        else if (puVar6[1] < 0x1000001) {
          if (*puVar6 < 0x1000001) {
            uVar4 = FUN_00149efc(puVar6);
            uVar4 = uVar4 & 0xff;
            if (((uVar4 == 3) || (uVar4 == 1)) || (uVar4 == 4)) {
              puVar6[2] = uVar4;
              for (local_4 = 0; local_4 < (int)uVar4; local_4 = local_4 + 1) {
                param_1[(long)local_4 * 0xc + 0x8da] = 0;
                param_1[(long)local_4 * 0xc + 0x8dd] = 0;
              }
              if (iVar3 == puVar6[2] * 3 + 8) {
                *(undefined4 *)(param_1 + 0x90a) = 0;
                for (local_4 = 0; local_4 < (int)puVar6[2]; local_4 = local_4 + 1) {
                  uVar4 = FUN_00149efc(puVar6);
                  *(uint *)(param_1 + (long)local_4 * 0xc + 0x8d4) = uVar4 & 0xff;
                  if ((puVar6[2] == 3) &&
                     (*(uint *)(param_1 + (long)local_4 * 0xc + 0x8d4) ==
                      (uint)(byte)(&DAT_00172598)[local_4])) {
                    *(int *)(param_1 + 0x90a) = *(int *)(param_1 + 0x90a) + 1;
                  }
                  uVar4 = FUN_00149efc(puVar6);
                  *(int *)((long)param_1 + (long)local_4 * 0x60 + 0x46a4) = (int)(uVar4 & 0xff) >> 4
                  ;
                  if ((*(int *)((long)param_1 + (long)local_4 * 0x60 + 0x46a4) == 0) ||
                     (4 < *(int *)((long)param_1 + (long)local_4 * 0x60 + 0x46a4))) {
                    uVar7 = FUN_00148530("bad H");
                    return uVar7;
                  }
                  *(uint *)(param_1 + (long)local_4 * 0xc + 0x8d5) = uVar4 & 0xf;
                  if ((*(int *)(param_1 + (long)local_4 * 0xc + 0x8d5) == 0) ||
                     (4 < *(int *)(param_1 + (long)local_4 * 0xc + 0x8d5))) {
                    uVar7 = FUN_00148530("bad V");
                    return uVar7;
                  }
                  uVar4 = FUN_00149efc(puVar6);
                  *(uint *)((long)param_1 + (long)local_4 * 0x60 + 0x46ac) = uVar4 & 0xff;
                  if (3 < *(int *)((long)param_1 + (long)local_4 * 0x60 + 0x46ac)) {
                    uVar7 = FUN_00148530("bad TQ");
                    return uVar7;
                  }
                }
                if (param_2 == 0) {
                  iVar3 = FUN_00148684(*puVar6,puVar6[1],puVar6[2],0);
                  if (iVar3 == 0) {
                    uVar7 = FUN_00148530("too large");
                  }
                  else {
                    for (local_4 = 0; local_4 < (int)puVar6[2]; local_4 = local_4 + 1) {
                      if ((int)local_8 < *(int *)((long)param_1 + (long)local_4 * 0x60 + 0x46a4)) {
                        local_8 = *(uint *)((long)param_1 + (long)local_4 * 0x60 + 0x46a4);
                      }
                      if ((int)local_c < *(int *)(param_1 + (long)local_4 * 0xc + 0x8d5)) {
                        local_c = *(uint *)(param_1 + (long)local_4 * 0xc + 0x8d5);
                      }
                    }
                    for (local_4 = 0; local_4 < (int)puVar6[2]; local_4 = local_4 + 1) {
                      iVar3 = *(int *)((long)param_1 + (long)local_4 * 0x60 + 0x46a4);
                      iVar1 = 0;
                      if (iVar3 != 0) {
                        iVar1 = (int)local_8 / iVar3;
                      }
                      if (local_8 != iVar1 * iVar3) {
                        uVar7 = FUN_00148530("bad H");
                        return uVar7;
                      }
                      iVar3 = *(int *)(param_1 + (long)local_4 * 0xc + 0x8d5);
                      iVar1 = 0;
                      if (iVar3 != 0) {
                        iVar1 = (int)local_c / iVar3;
                      }
                      if (local_c != iVar1 * iVar3) {
                        uVar7 = FUN_00148530("bad V");
                        return uVar7;
                      }
                    }
                    *(uint *)(param_1 + 0x8d1) = local_8;
                    *(uint *)((long)param_1 + 0x468c) = local_c;
                    *(uint *)(param_1 + 0x8d3) = local_8 << 3;
                    *(uint *)((long)param_1 + 0x469c) = local_c << 3;
                    uVar4 = 0;
                    if (*(uint *)(param_1 + 0x8d3) != 0) {
                      uVar4 = ((*puVar6 + *(int *)(param_1 + 0x8d3)) - 1) /
                              *(uint *)(param_1 + 0x8d3);
                    }
                    *(uint *)(param_1 + 0x8d2) = uVar4;
                    uVar4 = 0;
                    if (*(uint *)((long)param_1 + 0x469c) != 0) {
                      uVar4 = ((puVar6[1] + *(int *)((long)param_1 + 0x469c)) - 1) /
                              *(uint *)((long)param_1 + 0x469c);
                    }
                    *(uint *)((long)param_1 + 0x4694) = uVar4;
                    for (local_4 = 0; local_4 < (int)puVar6[2]; local_4 = local_4 + 1) {
                      uVar4 = 0;
                      if (local_8 != 0) {
                        uVar4 = ((*puVar6 * *(int *)((long)param_1 + (long)local_4 * 0x60 + 0x46a4)
                                 + local_8) - 1) / local_8;
                      }
                      *(uint *)((long)param_1 + (long)local_4 * 0x60 + 0x46bc) = uVar4;
                      uVar4 = 0;
                      if (local_c != 0) {
                        uVar4 = ((puVar6[1] * *(int *)(param_1 + (long)local_4 * 0xc + 0x8d5) +
                                 local_c) - 1) / local_c;
                      }
                      *(uint *)(param_1 + (long)local_4 * 0xc + 0x8d8) = uVar4;
                      *(int *)((long)param_1 + (long)local_4 * 0x60 + 0x46c4) =
                           *(int *)(param_1 + 0x8d2) *
                           *(int *)((long)param_1 + (long)local_4 * 0x60 + 0x46a4) * 8;
                      *(int *)(param_1 + (long)local_4 * 0xc + 0x8d9) =
                           *(int *)((long)param_1 + 0x4694) *
                           *(int *)(param_1 + (long)local_4 * 0xc + 0x8d5) * 8;
                      param_1[(long)local_4 * 0xc + 0x8de] = 0;
                      param_1[(long)local_4 * 0xc + 0x8dc] = 0;
                      param_1[(long)local_4 * 0xc + 0x8dd] = 0;
                      uVar7 = FUN_001487b4(*(undefined4 *)
                                            ((long)param_1 + (long)local_4 * 0x60 + 0x46c4),
                                           *(undefined4 *)(param_1 + (long)local_4 * 0xc + 0x8d9),
                                           0xf);
                      param_1[(long)local_4 * 0xc + 0x8db] = uVar7;
                      if (param_1[(long)local_4 * 0xc + 0x8db] == 0) {
                        uVar5 = FUN_00148530("outofmem");
                        uVar7 = FUN_0014f79c(param_1,local_4 + 1,uVar5);
                        return uVar7;
                      }
                      param_1[(long)local_4 * 0xc + 0x8da] =
                           param_1[(long)local_4 * 0xc + 0x8db] + 0xf & 0xfffffffffffffff0;
                      if (*(int *)(param_1 + 0x906) != 0) {
                        iVar1 = *(int *)((long)param_1 + (long)local_4 * 0x60 + 0x46c4);
                        iVar3 = iVar1 + 7;
                        if (-1 < iVar1) {
                          iVar3 = iVar1;
                        }
                        *(int *)(param_1 + (long)local_4 * 0xc + 0x8df) = iVar3 >> 3;
                        iVar1 = *(int *)(param_1 + (long)local_4 * 0xc + 0x8d9);
                        iVar3 = iVar1 + 7;
                        if (-1 < iVar1) {
                          iVar3 = iVar1;
                        }
                        *(int *)((long)param_1 + (long)local_4 * 0x60 + 0x46fc) = iVar3 >> 3;
                        uVar7 = FUN_00148818(*(undefined4 *)
                                              ((long)param_1 + (long)local_4 * 0x60 + 0x46c4),
                                             *(undefined4 *)(param_1 + (long)local_4 * 0xc + 0x8d9),
                                             2,0xf);
                        param_1[(long)local_4 * 0xc + 0x8dc] = uVar7;
                        if (param_1[(long)local_4 * 0xc + 0x8dc] == 0) {
                          uVar5 = FUN_00148530("outofmem");
                          uVar7 = FUN_0014f79c(param_1,local_4 + 1,uVar5);
                          return uVar7;
                        }
                        param_1[(long)local_4 * 0xc + 0x8de] =
                             param_1[(long)local_4 * 0xc + 0x8dc] + 0xf & 0xfffffffffffffff0;
                      }
                    }
                    uVar7 = 1;
                  }
                }
                else {
                  uVar7 = 1;
                }
              }
              else {
                uVar7 = FUN_00148530("bad SOF len");
              }
            }
            else {
              uVar7 = FUN_00148530("bad component count");
            }
          }
          else {
            uVar7 = FUN_00148530("too large");
          }
        }
        else {
          uVar7 = FUN_00148530("too large");
        }
      }
    }
    else {
      uVar7 = FUN_00148530("only 8-bit");
    }
  }
  return uVar7;
}

