// 功能：功能未能确认；根据 *(uint *)*param_1 & 0x3f 分派处理分支。
// rea decompile_all
// name: FUN_003edb7c
// address: 0x3edb7c
// body: available
// range: 0x3edb7c-0x3edb7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003edb7c(undefined8 *param_1,undefined8 param_2,long param_3,ulong param_4,uint param_5,
            char param_6)

{
  undefined4 uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  byte abStack_20 [16];
  undefined8 uStack_10;
  long lStack_8;
  
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_10 = param_2;
  lStack_8 = param_3;
  abStack_20[0] = (byte)param_4;
  switch(*(uint *)*param_1 & 0x3f) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 0x10:
  case 0x13:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x26:
  case 0x2d:
  case 0x35:
    abStack_20[0] = abStack_20[0] & 1;
    abStack_20[1] = (byte)(param_4 >> 1) & 1;
    abStack_20[2] = (byte)(param_4 >> 2) & 1;
    lVar4 = 4;
    abStack_20[3] = (byte)(param_4 >> 3) & 1;
    break;
  case 5:
    uVar6 = 0xc00ff00;
    if ((param_4 & 1) != 0) {
      uVar6 = 0xf00ffff;
    }
    uVar2 = 0;
    if ((param_4 & 1) != 0) {
      uVar2 = 0x30000ff;
    }
    if ((param_4 & 2) != 0) {
      uVar2 = uVar6;
    }
    if (((uint)param_4 >> 2 & 1) != 0) {
      uVar2 = uVar2 | 0x30ff0000;
    }
    uStack_24 = uVar2 | 0xc0000000;
    if ((param_4 & 8) == 0) {
      uStack_24 = uVar2;
    }
  default:
switchD_003edc78_default:
    uStack_30 = uStack_24;
    uStack_2c = uStack_24;
    uStack_28 = uStack_24;
    uVar3 = FUN_0050b4a0(*(undefined4 *)(param_3 + 0x44));
    uVar3 = uVar3 >> 2 & 0x3fffffff;
    uVar1 = FUN_0050b380(0x10202,uVar3);
    if ((param_5 & 1) != 0) {
      uStack_30 = 0;
    }
    if ((param_5 >> 1 & 1) != 0) {
      uStack_2c = 0;
    }
    if ((param_5 >> 2 & 1) != 0) {
      uStack_28 = 0;
    }
    if ((param_5 >> 3 & 1) != 0) {
      uStack_24 = 0;
    }
    lVar4 = thunk_FUN_004ccce0(param_1[2],param_1[4],uVar1,uVar3,&uStack_30);
    if ((lVar4 == 0) ||
       (lVar4 = FUN_004c0be0(param_1[2],param_1[4],0x2b,*(undefined4 *)(param_3 + 0x44),lVar4),
       lVar4 == 0)) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_004c0d20(param_1[2],param_1[4],0xb6,*(undefined4 *)(param_3 + 0x44),param_3,
                           param_2,lVar4);
    }
    return uVar5;
  case 6:
  case 0x14:
  case 0x17:
  case 0x25:
  case 0x2b:
    abStack_20[1] = abStack_20[0] & 1;
    abStack_20[0] = abStack_20[0] & 1;
    lVar4 = 2;
    uVar6 = 2;
    goto joined_r0x003edec0;
  case 7:
  case 0x15:
  case 0x18:
  case 0x24:
  case 0x2a:
    lVar4 = 4;
    abStack_20[3] = (byte)(param_4 >> 1) & 1;
    abStack_20[1] = abStack_20[0] & 1;
    abStack_20[0] = abStack_20[0] & 1;
    abStack_20[2] = abStack_20[3];
    break;
  case 8:
  case 9:
  case 0x16:
  case 0x19:
  case 0x23:
  case 0x29:
    abStack_20[3] = (byte)(param_4 >> 1) & 1;
    abStack_20[5] = (byte)(param_4 >> 2) & 1;
    abStack_20[1] = abStack_20[0] & 1;
    abStack_20[7] = (byte)(param_4 >> 3) & 1;
    abStack_20[0] = abStack_20[0] & 1;
    lVar4 = 8;
    abStack_20[2] = abStack_20[3];
    abStack_20[4] = abStack_20[5];
    abStack_20[6] = abStack_20[7];
    break;
  case 10:
  case 0x1a:
  case 0x1d:
    abStack_20[3] = abStack_20[0] & 1;
    lVar4 = 4;
    abStack_20[2] = abStack_20[3];
    abStack_20[1] = abStack_20[3];
    abStack_20[0] = abStack_20[3];
    break;
  case 0xb:
  case 0x1b:
  case 0x1e:
    abStack_20[3] = abStack_20[0] & 1;
    lVar4 = 8;
    abStack_20[7] = (byte)(param_4 >> 1) & 1;
    abStack_20[2] = abStack_20[3];
    abStack_20[1] = abStack_20[3];
    abStack_20[0] = abStack_20[3];
    abStack_20[6] = abStack_20[7];
    abStack_20[5] = abStack_20[7];
    abStack_20[4] = abStack_20[7];
    break;
  case 0xc:
  case 0x1c:
  case 0x1f:
    abStack_20[0] = abStack_20[0] & 1;
    abStack_20[4] = (byte)(param_4 >> 1) & 1;
    abStack_20[8] = (byte)(param_4 >> 2) & 1;
    abStack_20[0xc] = (byte)(param_4 >> 3) & 1;
    uVar6 = 0x10;
    abStack_20[1] = abStack_20[0];
    abStack_20[2] = abStack_20[0];
    abStack_20[3] = abStack_20[0];
    abStack_20[5] = abStack_20[4];
    abStack_20[6] = abStack_20[4];
    abStack_20[7] = abStack_20[4];
    abStack_20[9] = abStack_20[8];
    abStack_20[10] = abStack_20[8];
    abStack_20[0xb] = abStack_20[8];
    abStack_20[0xd] = abStack_20[0xc];
    abStack_20[0xe] = abStack_20[0xc];
    abStack_20[0xf] = abStack_20[0xc];
    if (param_6 == '\0') goto LAB_003edec4;
    goto LAB_003edddc;
  case 0xd:
    uVar6 = 0x3ff800;
    if ((param_4 & 1) != 0) {
      uVar6 = 0x3fffff;
    }
    uVar2 = 0;
    if ((param_4 & 1) != 0) {
      uVar2 = 0x7ff;
    }
    if ((param_4 & 2) != 0) {
      uVar2 = uVar6;
    }
    uStack_24 = uVar2 | 0xffc00000;
    if ((param_4 & 4) == 0) {
      uStack_24 = uVar2;
    }
    goto switchD_003edc78_default;
  case 0xe:
  case 0x11:
  case 0x28:
    lVar4 = 1;
    abStack_20[0] = abStack_20[0] & 1;
    break;
  case 0xf:
  case 0x12:
  case 0x27:
    lVar4 = 2;
    abStack_20[0] = abStack_20[0] & 1;
    abStack_20[1] = (byte)(param_4 >> 1) & 1;
    break;
  case 0x2c:
  case 0x2e:
    uVar6 = 0xffc00;
    if ((param_4 & 1) != 0) {
      uVar6 = 0xfffff;
    }
    uVar2 = 0;
    if ((param_4 & 1) != 0) {
      uVar2 = 0x3ff;
    }
    if ((param_4 & 2) != 0) {
      uVar2 = uVar6;
    }
    uVar6 = uVar2 | 0x3ff00000;
    if ((param_4 & 4) == 0) {
      uVar6 = uVar2;
    }
    uStack_24 = uVar6 | 0xc0000000;
    if ((param_4 & 8) == 0) {
      uStack_24 = uVar6;
    }
    goto switchD_003edc78_default;
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
    uStack_24 = FUN_003ed2a0(*(uint *)*param_1 & 0x3f,param_4 & 0xffffffff);
    goto switchD_003edc78_default;
  }
  uVar6 = (uint)lVar4;
joined_r0x003edec0:
  if (param_6 == '\0') {
LAB_003edec4:
    uVar2 = FUN_0050b4a0(*(undefined4 *)(param_3 + 0x44));
    if (uVar2 < uVar6) {
      abStack_20[uVar2] = 0xff;
      if (uVar2 + 1 < uVar6) {
        abStack_20[uVar2 + 1] = 0xff;
        if (uVar2 + 2 < uVar6) {
          abStack_20[uVar2 + 2] = 0xff;
          if (uVar2 + 3 < uVar6) {
            abStack_20[uVar2 + 3] = 0xff;
            if (uVar2 + 4 < uVar6) {
              abStack_20[uVar2 + 4] = 0xff;
              if (uVar2 + 5 < uVar6) {
                abStack_20[uVar2 + 5] = 0xff;
                if (uVar2 + 6 < uVar6) {
                  abStack_20[uVar2 + 6] = 0xff;
                  if (uVar2 + 7 < uVar6) {
                    abStack_20[uVar2 + 7] = 0xff;
                    if (uVar2 + 8 < uVar6) {
                      abStack_20[uVar2 + 8] = 0xff;
                      if (uVar2 + 9 < uVar6) {
                        abStack_20[uVar2 + 9] = 0xff;
                        if (uVar2 + 10 < uVar6) {
                          abStack_20[uVar2 + 10] = 0xff;
                          if (uVar2 + 0xb < uVar6) {
                            abStack_20[uVar2 + 0xb] = 0xff;
                            if (uVar2 + 0xc < uVar6) {
                              abStack_20[uVar2 + 0xc] = 0xff;
                              if (uVar2 + 0xd < uVar6) {
                                abStack_20[uVar2 + 0xd] = 0xff;
                                if (uVar2 + 0xe < uVar6) {
                                  abStack_20[uVar2 + 0xe] = 0xff;
                                  if (uVar2 + 0xf < uVar6) {
                                    abStack_20[uVar2 + 0xf] = 0xff;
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
    }
  }
  else {
    iVar7 = (int)lVar4;
    abStack_20[lVar4] = abStack_20[0];
    abStack_20[iVar7 + 1] = abStack_20[1];
    abStack_20[iVar7 + 2] = abStack_20[2];
    abStack_20[iVar7 + 3] = abStack_20[3];
    abStack_20[iVar7 + 4] = abStack_20[4];
    abStack_20[iVar7 + 5] = abStack_20[5];
    abStack_20[iVar7 + 6] = abStack_20[6];
    abStack_20[iVar7 + 7] = abStack_20[7];
    if (iVar7 + 8U != 0x10) {
      abStack_20[iVar7 + 8U] = abStack_20[8];
      if (iVar7 + 9U != 0x10) {
        abStack_20[iVar7 + 9U] = abStack_20[9];
        if (iVar7 + 10U != 0x10) {
          abStack_20[iVar7 + 10U] = abStack_20[10];
          if (iVar7 + 0xbU != 0x10) {
            abStack_20[iVar7 + 0xbU] = abStack_20[0xb];
            if (iVar7 + 0xcU != 0x10) {
              abStack_20[iVar7 + 0xcU] = abStack_20[0xc];
              if ((iVar7 + 0xdU != 0x10) && (abStack_20[iVar7 + 0xdU] = abStack_20[0xd], iVar7 != 2)
                 ) {
                abStack_20[0xf] = abStack_20[0xf - iVar7];
              }
            }
          }
        }
      }
    }
LAB_003edddc:
    if ((param_5 & 1) != 0) {
      abStack_20[3] = 0;
      abStack_20[2] = 0;
      abStack_20[1] = 0;
      abStack_20[0] = 0;
    }
    if ((param_5 >> 1 & 1) != 0) {
      abStack_20[7] = 0;
      abStack_20[6] = 0;
      abStack_20[5] = 0;
      abStack_20[4] = 0;
    }
    if ((param_5 >> 2 & 1) != 0) {
      abStack_20[0xb] = 0;
      abStack_20[10] = 0;
      abStack_20[9] = 0;
      abStack_20[8] = 0;
    }
    if ((param_5 >> 3 & 1) != 0) {
      abStack_20[0xf] = 0;
      abStack_20[0xe] = 0;
      abStack_20[0xd] = 0;
      abStack_20[0xc] = 0;
    }
  }
  uVar5 = thunk_FUN_004d0fa0(param_1[2],param_1[4],*(undefined4 *)(param_3 + 0x44),
                             CONCAT17(abStack_20[7],
                                      CONCAT16(abStack_20[6],
                                               CONCAT15(abStack_20[5],
                                                        CONCAT14(abStack_20[4],
                                                                 CONCAT13(abStack_20[3],
                                                                          CONCAT12(abStack_20[2],
                                                                                   CONCAT11(
                                                  abStack_20[1],abStack_20[0]))))))),
                             CONCAT17(abStack_20[0xf],
                                      CONCAT16(abStack_20[0xe],
                                               CONCAT15(abStack_20[0xd],
                                                        CONCAT14(abStack_20[0xc],
                                                                 CONCAT13(abStack_20[0xb],
                                                                          CONCAT12(abStack_20[10],
                                                                                   CONCAT11(
                                                  abStack_20[9],abStack_20[8]))))))),2,&uStack_10);
  return uVar5;
}

