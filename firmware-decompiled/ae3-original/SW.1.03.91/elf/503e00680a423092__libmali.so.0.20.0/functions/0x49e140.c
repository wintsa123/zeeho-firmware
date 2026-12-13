// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_0049e140
// address: 0x49e140
// body: available
// range: 0x49e140-0x49e65b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0049e140(undefined8 param_1,undefined8 param_2,undefined4 param_3,uint param_4,
                 undefined8 *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  iVar3 = FUN_0050b460(param_3);
  if (iVar3 != 1) {
    if (iVar3 == 0) {
      local_40 = 0;
      uStack_38 = 0;
      if (param_4 != 0) {
        uVar5 = (param_4 - 0x10 & 0xfffffff0) + 0x10;
        if (param_4 - 1 < 0xf) {
          uVar5 = 0;
        }
        else {
          local_40 = CONCAT17((char)param_5[7],
                              CONCAT16((char)param_5[6],
                                       CONCAT15((char)param_5[5],
                                                CONCAT14((char)param_5[4],
                                                         CONCAT13((char)param_5[3],
                                                                  CONCAT12((char)param_5[2],
                                                                           CONCAT11((char)param_5[1]
                                                                                    ,(char)*param_5)
                                                                          ))))));
          uStack_38 = CONCAT17((char)param_5[0xf],
                               CONCAT16((char)param_5[0xe],
                                        CONCAT15((char)param_5[0xd],
                                                 CONCAT14((char)param_5[0xc],
                                                          CONCAT13((char)param_5[0xb],
                                                                   CONCAT12((char)param_5[10],
                                                                            CONCAT11((char)param_5[9
                                                  ],(char)param_5[8])))))));
          if (param_4 == uVar5) goto LAB_0049e4b4;
        }
        uVar1 = uVar5 + 1;
        *(char *)((long)&local_40 + (ulong)uVar5) = (char)param_5[uVar5];
        if (uVar1 < param_4) {
          uVar2 = uVar5 + 2;
          *(char *)((long)&local_40 + (ulong)uVar1) = (char)param_5[uVar1];
          if (uVar2 < param_4) {
            uVar1 = uVar5 + 3;
            *(char *)((long)&local_40 + (ulong)uVar2) = (char)param_5[uVar2];
            if (uVar1 < param_4) {
              uVar2 = uVar5 + 4;
              *(char *)((long)&local_40 + (ulong)uVar1) = (char)param_5[uVar1];
              if (uVar2 < param_4) {
                uVar1 = uVar5 + 5;
                *(char *)((long)&local_40 + (ulong)uVar2) = (char)param_5[uVar2];
                if (uVar1 < param_4) {
                  uVar2 = uVar5 + 6;
                  *(char *)((long)&local_40 + (ulong)uVar1) = (char)param_5[uVar1];
                  if (uVar2 < param_4) {
                    uVar1 = uVar5 + 7;
                    *(char *)((long)&local_40 + (ulong)uVar2) = (char)param_5[uVar2];
                    if (uVar1 < param_4) {
                      uVar2 = uVar5 + 8;
                      *(char *)((long)&local_40 + (ulong)uVar1) = (char)param_5[uVar1];
                      if (uVar2 < param_4) {
                        uVar1 = uVar5 + 9;
                        *(char *)((long)&local_40 + (ulong)uVar2) = (char)param_5[uVar2];
                        if (uVar1 < param_4) {
                          uVar2 = uVar5 + 10;
                          *(char *)((long)&local_40 + (ulong)uVar1) = (char)param_5[uVar1];
                          if (uVar2 < param_4) {
                            uVar1 = uVar5 + 0xb;
                            *(char *)((long)&local_40 + (ulong)uVar2) = (char)param_5[uVar2];
                            if (uVar1 < param_4) {
                              uVar2 = uVar5 + 0xc;
                              *(char *)((long)&local_40 + (ulong)uVar1) = (char)param_5[uVar1];
                              if (uVar2 < param_4) {
                                uVar1 = uVar5 + 0xd;
                                *(char *)((long)&local_40 + (ulong)uVar2) = (char)param_5[uVar2];
                                if (uVar1 < param_4) {
                                  uVar5 = uVar5 + 0xe;
                                  *(char *)((long)&local_40 + (ulong)uVar1) = (char)param_5[uVar1];
                                  if (uVar5 < param_4) {
                                    *(char *)((long)&local_40 + (ulong)uVar5) = (char)param_5[uVar5]
                                    ;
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
          }
        }
      }
LAB_0049e4b4:
      FUN_004cc720(param_1,param_2,param_3,param_4,&local_40);
      return;
    }
    if (iVar3 != 2) {
      FUN_004cce80(param_1,param_2,param_3,param_4,param_5);
      return;
    }
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    if (param_4 != 0) {
      iVar3 = (param_4 - 4 >> 2) + 1;
      uVar5 = iVar3 * 4;
      if (param_4 - 1 < 3) {
        uVar5 = 0;
      }
      else {
        local_40 = CONCAT44((int)param_5[1],(int)*param_5);
        uStack_38 = CONCAT44((int)param_5[3],(int)param_5[2]);
        if (iVar3 != 1) {
          local_30 = CONCAT44((int)param_5[5],(int)param_5[4]);
          uStack_28 = CONCAT44((int)param_5[7],(int)param_5[6]);
          if (iVar3 != 2) {
            local_20 = CONCAT44((int)param_5[9],(int)param_5[8]);
            uStack_18 = CONCAT44((int)param_5[0xb],(int)param_5[10]);
            if (iVar3 != 3) {
              local_10 = CONCAT44((int)param_5[0xd],(int)param_5[0xc]);
              uStack_8 = CONCAT44((int)param_5[0xf],(int)param_5[0xe]);
            }
          }
        }
        if (param_4 == uVar5) goto LAB_0049e264;
      }
      uVar1 = uVar5 + 1;
      *(int *)((long)&local_40 + (ulong)uVar5 * 4) = (int)param_5[uVar5];
      if (uVar1 < param_4) {
        uVar5 = uVar5 + 2;
        *(int *)((long)&local_40 + (ulong)uVar1 * 4) = (int)param_5[uVar1];
        if (uVar5 < param_4) {
          *(int *)((long)&local_40 + (ulong)uVar5 * 4) = (int)param_5[uVar5];
        }
      }
    }
LAB_0049e264:
    FUN_004ccce0(param_1,param_2,param_3,param_4,&local_40);
    return;
  }
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  if (param_4 != 0) {
    iVar3 = (param_4 - 8 >> 3) + 1;
    uVar5 = iVar3 * 8;
    uVar4 = (ulong)uVar5;
    if (param_4 - 1 < 7) {
      uVar4 = 0;
    }
    else {
      local_40 = CONCAT26((short)param_5[3],
                          CONCAT24((short)param_5[2],CONCAT22((short)param_5[1],(short)*param_5)));
      uStack_38 = CONCAT26((short)param_5[7],
                           CONCAT24((short)param_5[6],CONCAT22((short)param_5[5],(short)param_5[4]))
                          );
      if (iVar3 != 1) {
        local_30 = CONCAT26((short)param_5[0xb],
                            CONCAT24((short)param_5[10],
                                     CONCAT22((short)param_5[9],(short)param_5[8])));
        uStack_28 = CONCAT26((short)param_5[0xf],
                             CONCAT24((short)param_5[0xe],
                                      CONCAT22((short)param_5[0xd],(short)param_5[0xc])));
      }
      if (param_4 == uVar5) goto LAB_0049e61c;
    }
    iVar3 = (int)uVar4;
    uVar5 = iVar3 + 1;
    *(short *)((long)&local_40 + uVar4 * 2) = (short)param_5[uVar4];
    if (uVar5 < param_4) {
      uVar1 = iVar3 + 2;
      *(short *)((long)&local_40 + (ulong)uVar5 * 2) = (short)param_5[uVar5];
      if (uVar1 < param_4) {
        uVar5 = iVar3 + 3;
        *(short *)((long)&local_40 + (ulong)uVar1 * 2) = (short)param_5[uVar1];
        if (uVar5 < param_4) {
          uVar1 = iVar3 + 4;
          *(short *)((long)&local_40 + (ulong)uVar5 * 2) = (short)param_5[uVar5];
          if (uVar1 < param_4) {
            uVar5 = iVar3 + 5;
            *(short *)((long)&local_40 + (ulong)uVar1 * 2) = (short)param_5[uVar1];
            if (uVar5 < param_4) {
              uVar1 = iVar3 + 6;
              *(short *)((long)&local_40 + (ulong)uVar5 * 2) = (short)param_5[uVar5];
              if (uVar1 < param_4) {
                *(short *)((long)&local_40 + (ulong)uVar1 * 2) = (short)param_5[uVar1];
              }
            }
          }
        }
      }
    }
  }
LAB_0049e61c:
  FUN_004cca80(param_1,param_2,param_3,param_4,&local_40);
  return;
}

