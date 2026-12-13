// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004ca9e0
// address: 0x4ca9e0
// body: available
// range: 0x4ca9e0-0x4cb137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004ca9e0(long param_1,undefined8 param_2,byte *param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  uint6 uVar3;
  undefined4 uVar4;
  long lVar5;
  void *__dest;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  uVar7 = (ulong)param_4;
  uVar4 = FUN_0050b420(1,param_5,param_4);
  lVar5 = 0;
  switch(param_5) {
  case 0:
    local_80 = 0;
    uStack_78 = 0;
    if (param_4 != 0) {
      uVar6 = (param_4 - 0x10 & 0xfffffff0) + 0x10;
      if (param_4 - 1 < 0xf) {
        uVar6 = 0;
      }
      else {
        uVar9 = *(undefined8 *)(param_3 + 8);
        uVar8 = *(undefined8 *)param_3;
        local_80 = CONCAT17(-(char)((ulong)uVar8 >> 0x38),
                            CONCAT16(-(char)((ulong)uVar8 >> 0x30),
                                     CONCAT15(-(char)((ulong)uVar8 >> 0x28),
                                              CONCAT14(-(char)((ulong)uVar8 >> 0x20),
                                                       CONCAT13(-(char)((ulong)uVar8 >> 0x18),
                                                                CONCAT12(-(char)((ulong)uVar8 >>
                                                                                0x10),
                                                                         CONCAT11(-(char)((ulong)
                                                  uVar8 >> 8),-(char)uVar8)))))));
        uStack_78 = CONCAT17(-(char)((ulong)uVar9 >> 0x38),
                             CONCAT16(-(char)((ulong)uVar9 >> 0x30),
                                      CONCAT15(-(char)((ulong)uVar9 >> 0x28),
                                               CONCAT14(-(char)((ulong)uVar9 >> 0x20),
                                                        CONCAT13(-(char)((ulong)uVar9 >> 0x18),
                                                                 CONCAT12(-(char)((ulong)uVar9 >>
                                                                                 0x10),
                                                                          CONCAT11(-(char)((ulong)
                                                  uVar9 >> 8),-(char)uVar9)))))));
        if (param_4 == uVar6) goto LAB_004cac0c;
      }
      uVar1 = uVar6 + 1;
      *(byte *)((long)&local_80 + (ulong)uVar6) = -param_3[uVar6];
      if (uVar1 < param_4) {
        uVar2 = uVar6 + 2;
        *(byte *)((long)&local_80 + (ulong)uVar1) = -param_3[uVar1];
        if (uVar2 < param_4) {
          uVar1 = uVar6 + 3;
          *(byte *)((long)&local_80 + (ulong)uVar2) = -param_3[uVar2];
          if (uVar1 < param_4) {
            uVar2 = uVar6 + 4;
            *(byte *)((long)&local_80 + (ulong)uVar1) = -param_3[uVar1];
            if (uVar2 < param_4) {
              uVar1 = uVar6 + 5;
              *(byte *)((long)&local_80 + (ulong)uVar2) = -param_3[uVar2];
              if (uVar1 < param_4) {
                uVar2 = uVar6 + 6;
                *(byte *)((long)&local_80 + (ulong)uVar1) = -param_3[uVar1];
                if (uVar2 < param_4) {
                  uVar1 = uVar6 + 7;
                  *(byte *)((long)&local_80 + (ulong)uVar2) = -param_3[uVar2];
                  if (uVar1 < param_4) {
                    uVar2 = uVar6 + 8;
                    *(byte *)((long)&local_80 + (ulong)uVar1) = -param_3[uVar1];
                    if (uVar2 < param_4) {
                      uVar1 = uVar6 + 9;
                      *(byte *)((long)&local_80 + (ulong)uVar2) = -param_3[uVar2];
                      if (uVar1 < param_4) {
                        uVar2 = uVar6 + 10;
                        *(byte *)((long)&local_80 + (ulong)uVar1) = -param_3[uVar1];
                        if (uVar2 < param_4) {
                          uVar1 = uVar6 + 0xb;
                          *(byte *)((long)&local_80 + (ulong)uVar2) = -param_3[uVar2];
                          if (uVar1 < param_4) {
                            uVar2 = uVar6 + 0xc;
                            *(byte *)((long)&local_80 + (ulong)uVar1) = -param_3[uVar1];
                            if (uVar2 < param_4) {
                              uVar1 = uVar6 + 0xd;
                              *(byte *)((long)&local_80 + (ulong)uVar2) = -param_3[uVar2];
                              if (uVar1 < param_4) {
                                uVar6 = uVar6 + 0xe;
                                *(byte *)((long)&local_80 + (ulong)uVar1) = -param_3[uVar1];
                                if (uVar6 < param_4) {
                                  *(byte *)((long)&local_80 + (ulong)uVar6) = -param_3[uVar6];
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
LAB_004cac0c:
    lVar5 = FUN_004c8f40(param_2,0x43,uVar4);
    if ((lVar5 == 0) ||
       (__dest = (void *)FUN_003d5880(*(undefined8 *)(param_1 + 0x58),param_4),
       __dest == (void *)0x0)) {
      return 0;
    }
    if (param_4 != 0) {
      memcpy(__dest,&local_80,(ulong)(param_4 - 1) + 1);
    }
    break;
  case 1:
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    local_68 = 0;
    if (param_4 != 0) {
      local_80 = (ulong)(ushort)-(ushort)*param_3;
      if (1 < param_4) {
        local_80._0_4_ = CONCAT22(-(ushort)param_3[1],-(ushort)*param_3);
        uVar6 = (uint)local_80;
        local_80 = (ulong)(uint)local_80;
        if (param_4 != 2) {
          local_80._0_6_ = CONCAT24(-(ushort)param_3[2],uVar6);
          uVar3 = (uint6)local_80;
          local_80 = (ulong)(uint6)local_80;
          if ((param_4 != 3) && (local_80 = CONCAT26(-(ushort)param_3[3],uVar3), param_4 != 4)) {
            uStack_78 = (ulong)(ushort)-(ushort)param_3[4];
            if (param_4 != 5) {
              uStack_78._0_4_ = CONCAT22(-(ushort)param_3[5],-(ushort)param_3[4]);
              uVar6 = (uint)uStack_78;
              uStack_78 = (ulong)(uint)uStack_78;
              if (param_4 != 6) {
                uStack_78._0_6_ = CONCAT24(-(ushort)param_3[6],uVar6);
                uVar3 = (uint6)uStack_78;
                uStack_78 = (ulong)(uint6)uStack_78;
                if ((param_4 != 7) &&
                   (uStack_78 = CONCAT26(-(ushort)param_3[7],uVar3), param_4 != 8)) {
                  local_70 = (ulong)(ushort)-(ushort)param_3[8];
                  if (param_4 != 9) {
                    local_70._0_4_ = CONCAT22(-(ushort)param_3[9],-(ushort)param_3[8]);
                    uVar6 = (uint)local_70;
                    local_70 = (ulong)(uint)local_70;
                    if (param_4 != 10) {
                      local_70._0_6_ = CONCAT24(-(ushort)param_3[10],uVar6);
                      uVar3 = (uint6)local_70;
                      local_70 = (ulong)(uint6)local_70;
                      if ((param_4 != 0xb) &&
                         (local_70 = CONCAT26(-(ushort)param_3[0xb],uVar3), param_4 != 0xc)) {
                        local_68 = (ulong)(ushort)-(ushort)param_3[0xc];
                        if (param_4 != 0xd) {
                          local_68._0_4_ = CONCAT22(-(ushort)param_3[0xd],-(ushort)param_3[0xc]);
                          uVar6 = (uint)local_68;
                          local_68 = (ulong)(uint)local_68;
                          if (param_4 != 0xe) {
                            local_68._0_6_ = CONCAT24(-(ushort)param_3[0xe],uVar6);
                            uVar3 = (uint6)local_68;
                            local_68 = (ulong)(uint6)local_68;
                            if (param_4 != 0xf) {
                              local_68 = CONCAT26(-(ushort)param_3[0xf],uVar3);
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
    lVar5 = FUN_004c8f40(param_2,0x43,uVar4);
    if (lVar5 == 0) {
      return 0;
    }
    __dest = (void *)FUN_003d5880(*(undefined8 *)(param_1 + 0x58),uVar7 * 2);
    if (__dest == (void *)0x0) {
      return 0;
    }
    if (param_4 != 0) {
      memcpy(__dest,&local_80,((ulong)(param_4 - 1) + 1) * 2);
    }
    break;
  case 2:
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    if (param_4 != 0) {
      local_80 = (ulong)-(uint)*param_3;
      if ((1 < param_4) && (local_80 = CONCAT44(-(uint)param_3[1],-(uint)*param_3), param_4 != 2)) {
        uStack_78 = (ulong)-(uint)param_3[2];
        if ((param_4 != 3) &&
           (uStack_78 = CONCAT44(-(uint)param_3[3],-(uint)param_3[2]), param_4 != 4)) {
          local_70 = (ulong)-(uint)param_3[4];
          if ((param_4 != 5) &&
             (local_70 = CONCAT44(-(uint)param_3[5],-(uint)param_3[4]), param_4 != 6)) {
            local_68 = (ulong)-(uint)param_3[6];
            if ((param_4 != 7) &&
               (local_68 = CONCAT44(-(uint)param_3[7],-(uint)param_3[6]), param_4 != 8)) {
              local_60 = (ulong)-(uint)param_3[8];
              if ((param_4 != 9) &&
                 (local_60 = CONCAT44(-(uint)param_3[9],-(uint)param_3[8]), param_4 != 10)) {
                local_58 = (ulong)-(uint)param_3[10];
                if ((param_4 != 0xb) &&
                   (local_58 = CONCAT44(-(uint)param_3[0xb],-(uint)param_3[10]), param_4 != 0xc)) {
                  local_50 = (ulong)-(uint)param_3[0xc];
                  if ((param_4 != 0xd) &&
                     (local_50 = CONCAT44(-(uint)param_3[0xd],-(uint)param_3[0xc]), param_4 != 0xe))
                  {
                    local_48 = (ulong)-(uint)param_3[0xe];
                    if (param_4 != 0xf) {
                      local_48 = CONCAT44(-(uint)param_3[0xf],-(uint)param_3[0xe]);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    lVar5 = FUN_004c8f40(param_2,0x43,uVar4);
    if (lVar5 == 0) {
      return 0;
    }
    __dest = (void *)FUN_003d5880(*(undefined8 *)(param_1 + 0x58),uVar7 << 2);
    if (__dest == (void *)0x0) {
      return 0;
    }
    if (param_4 != 0) {
      memcpy(__dest,&local_80,((ulong)(param_4 - 1) + 1) * 4);
    }
    break;
  case 3:
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    if (((((param_4 != 0) && (local_80 = -(ulong)*param_3, 1 < param_4)) &&
         (uStack_78 = -(ulong)param_3[1], param_4 != 2)) &&
        ((local_70 = -(ulong)param_3[2], param_4 != 3 &&
         (local_68 = -(ulong)param_3[3], param_4 != 4)))) &&
       ((((local_60 = -(ulong)param_3[4], param_4 != 5 &&
          ((local_58 = -(ulong)param_3[5], param_4 != 6 &&
           (local_50 = -(ulong)param_3[6], param_4 != 7)))) &&
         (local_48 = -(ulong)param_3[7], param_4 != 8)) &&
        ((((local_40 = -(ulong)param_3[8], param_4 != 9 &&
           (local_38 = -(ulong)param_3[9], param_4 != 10)) &&
          (local_30 = -(ulong)param_3[10], param_4 != 0xb)) &&
         (((local_28 = -(ulong)param_3[0xb], param_4 != 0xc &&
           (local_20 = -(ulong)param_3[0xc], param_4 != 0xd)) &&
          ((local_18 = -(ulong)param_3[0xd], param_4 != 0xe &&
           (local_10 = -(ulong)param_3[0xe], param_4 != 0xf)))))))))) {
      local_8 = -(ulong)param_3[0xf];
    }
    lVar5 = FUN_004c8f40(param_2,0x43,uVar4);
    if (lVar5 == 0) {
      return 0;
    }
    __dest = (void *)FUN_003d5880(*(undefined8 *)(param_1 + 0x58),uVar7 << 3);
    if (__dest == (void *)0x0) {
      return 0;
    }
    if (param_4 != 0) {
      memcpy(__dest,&local_80,((ulong)(param_4 - 1) + 1) * 8);
    }
    break;
  default:
    goto switchD_004caa34_default;
  }
  *(void **)(lVar5 + 0x98) = __dest;
switchD_004caa34_default:
  return lVar5;
}

