// 功能：功能未能确认；检查 uVar3 与掩码 0x7f800000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00e5c568
// address: 0xe5c568
// body: available
// range: 0xe5c568-0xe5caff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_00e5c568(uint *param_1,ushort param_2,ushort param_3)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar6 = (uint)param_3;
  uVar3 = 0;
  if (2 < param_2 - 0x40) {
    uVar6 = (uint)param_2;
    uVar3 = (uint)param_3;
  }
  uVar9 = (undefined2)uVar3;
  uVar8 = (undefined2)uVar6;
  uVar1 = *param_1;
  if (uVar1 == 0x2de) {
    if (uVar6 == 0x6d) {
      uVar6 = FUN_00e62904(param_1[4],param_1[5],param_1[6],param_1[7],3,0x480000,0x440000);
    }
    else {
      uVar6 = FUN_00e61a54();
    }
    goto LAB_00e5c720;
  }
  if (uVar1 < 0x2df) {
    if (uVar1 == 0x228) {
      uVar6 = FUN_00e61cbc(param_1[4],param_1[5],param_1[6],3,0x480000);
      goto LAB_00e5c720;
    }
    if (uVar1 < 0x229) {
      if (uVar1 == 0x1b2) {
        uVar6 = FUN_00e5db8c(param_1[4]);
        goto LAB_00e5c720;
      }
      if (uVar1 < 0x1b3) {
        if (uVar1 == 0x151) {
          uVar6 = FUN_00e5ecf4(param_1[4],3);
          goto LAB_00e5c720;
        }
        if (uVar1 == 0x1a8) {
          uVar6 = param_1[4] - param_1[5];
          goto LAB_00e5c720;
        }
      }
      else {
        if (uVar1 == 0x1d6) {
          if (uVar6 == 0x39) {
            uVar6 = FUN_00e63b80(param_1[4]);
          }
          else {
            uVar6 = FUN_00e63ab0();
          }
          goto LAB_00e5c720;
        }
        if (uVar1 == 0x1e8) {
          uVar6 = FUN_00e60670(param_1[4],param_1[5],param_1[6],3,0x480000,0x440000);
          goto LAB_00e5c720;
        }
      }
    }
    else {
      if (uVar1 == 0x26d) {
        if (uVar6 == 0x68) {
          uVar6 = FUN_00e61fe8(param_1[4]);
        }
        else if (uVar6 == 0x99) {
          uVar6 = FUN_00e61f34();
        }
        else {
          uVar6 = FUN_00e61ea4();
        }
        goto LAB_00e5c720;
      }
      if (uVar1 < 0x26e) {
        if (uVar1 == 0x239) {
          uVar7 = FUN_00e5f0c8(param_1[4],param_1[5],0x8800000000000);
          uVar6 = FUN_00e5e0a8(uVar7,3);
          goto LAB_00e5c720;
        }
        if (uVar1 == 0x265) {
          if (uVar6 == 0x6e) {
            uVar6 = FUN_00e61244(param_1[4],param_1[5]);
          }
          else {
            uVar6 = FUN_00e61550();
          }
          goto LAB_00e5c720;
        }
      }
      else {
        if (uVar1 == 0x272) {
          uVar6 = FUN_00e61d04(param_1[4],param_1[5],param_1[6],3,0x480000);
          goto LAB_00e5c720;
        }
        if (uVar1 == 0x285) {
          uVar6 = (int)param_1[4] >> (param_1[5] & 0x1f);
          goto LAB_00e5c720;
        }
      }
    }
  }
  else {
    if (uVar1 == 0x382) {
      uVar3 = param_1[4];
      uVar6 = uVar3 & 0x80000000;
      if ((uVar3 & 0x7f800000) != 0) {
        uVar6 = uVar3;
      }
      uVar3 = FUN_00e5da64(uVar6);
      uVar6 = uVar3 & 0x80000000;
      if ((uVar3 & 0x7f800000) != 0) {
        uVar6 = uVar3;
      }
      goto LAB_00e5c720;
    }
    if (uVar1 < 899) {
      if (uVar1 == 0x337) {
        uVar6 = FUN_00e5d9ac(param_1[4],param_1[5]);
        goto LAB_00e5c720;
      }
      if (uVar1 < 0x338) {
        if (uVar1 == 0x30c) {
          uVar6 = param_1[5];
          uVar3 = param_1[4];
          if (((((uVar6 & 0x7f800000) != 0) || ((uVar6 & 0x7fffff) == 0)) &&
              (iVar4 = FUN_00e5dd9c(uVar6,0), iVar4 == 0)) && ((uVar6 & 0x7fffffff) < 0x7f800000)) {
            uVar6 = uVar6 & 0x807fffff | (0x7f - (uVar6 >> 0x16 & 1)) * 0x800000;
          }
          uVar6 = FUN_00e5fb18(uVar3,uVar6,3,0x480000);
          goto LAB_00e5c720;
        }
        if (uVar1 == 799) {
          if (uVar6 == 0) {
            if (uVar3 == 0) {
              uVar6 = FUN_00e6213c(param_1[4]);
              goto LAB_00e5c720;
            }
LAB_00e5c618:
            if (uVar3 != 0x72) {
LAB_00e5c620:
              if (uVar6 != 0x99) goto LAB_00e5c628;
              if (uVar3 != 0) goto LAB_00e5c9b8;
LAB_00e5c9e8:
              uVar6 = FUN_00e621bc(param_1[4]);
              goto LAB_00e5c720;
            }
            local_10 = 0;
            local_e = 0;
            local_c = 0;
            local_6 = 0;
            local_4 = 0;
            local_8 = uVar8;
            cVar2 = FUN_00e5bed4(&local_10,&local_8);
            if (cVar2 != '\0') {
LAB_00e5c9a0:
              uVar6 = FUN_00e62368(param_1[4]);
              goto LAB_00e5c720;
            }
            if (uVar6 == 0x99) {
LAB_00e5c9b8:
              local_10 = 0;
              local_e = 0;
              local_c = 0;
              local_6 = 0;
              local_4 = 0;
              local_8 = uVar9;
              cVar2 = FUN_00e5bed4(&local_10,&local_8);
              if (cVar2 != '\0') goto LAB_00e5c9e8;
              if (uVar3 != 0x72) goto LAB_00e5cab8;
              goto LAB_00e5cae0;
            }
          }
          else {
            if (uVar3 == 0) {
              if (uVar6 == 0x72) goto LAB_00e5c9a0;
              goto LAB_00e5c620;
            }
            if (uVar6 != 0x72) goto LAB_00e5c618;
            local_10 = 0;
            local_e = 0;
            local_c = 0;
            local_6 = 0;
            local_4 = 0;
            local_8 = uVar9;
            cVar2 = FUN_00e5bed4(&local_10,&local_8);
            if (cVar2 != '\0') goto LAB_00e5c9a0;
LAB_00e5c628:
            if (uVar3 == 0x99) {
              local_10 = 0;
              local_e = 0;
              local_c = 0;
              local_6 = 0;
              local_4 = 0;
              local_8 = uVar8;
              cVar2 = FUN_00e5bed4(&local_10,&local_8);
              uVar9 = uVar8;
              if (cVar2 != '\0') goto LAB_00e5c9e8;
LAB_00e5cab8:
              local_8 = uVar9;
              local_e = 0;
              local_10 = 0x72;
              local_c = 0;
              local_6 = 0;
              local_4 = 0;
              cVar2 = FUN_00e5bed4(&local_10,&local_8);
              if (cVar2 != '\0') {
LAB_00e5cae0:
                uVar6 = FUN_00e623ec(param_1[4]);
                goto LAB_00e5c720;
              }
            }
          }
          uVar6 = FUN_00e62240(param_1[4]);
          goto LAB_00e5c720;
        }
      }
      else {
        if (uVar1 == 0x37a) {
LAB_00e5c8a8:
          uVar6 = FUN_00e5fb18(param_1[4],param_1[5],3,0x480000);
          goto LAB_00e5c720;
        }
        if (uVar1 == 0x37f) {
          uVar6 = FUN_00e5e728(param_1[4],3);
          goto LAB_00e5c720;
        }
      }
    }
    else {
      if (uVar1 == 0x3b7) {
        uVar6 = FUN_00e616c8(param_1[4],param_1[5],3);
        goto LAB_00e5c720;
      }
      if (uVar1 < 0x3b8) {
        if (uVar1 == 0x389) {
          uVar6 = FUN_00e63ebc(param_1[4]);
          goto LAB_00e5c720;
        }
        if (uVar1 == 0x399) {
          uVar3 = param_1[4];
          uVar6 = uVar3 & 0x80000000;
          if ((uVar3 & 0x7f800000) != 0) {
            uVar6 = uVar3;
          }
          uVar3 = FUN_00e5d804(uVar6);
          uVar6 = uVar3 & 0x80000000;
          if ((uVar3 & 0x7f800000) != 0) {
            uVar6 = uVar3;
          }
          goto LAB_00e5c720;
        }
      }
      else {
        if (uVar1 == 0x3ce) {
          uVar6 = FUN_00e62f44(param_1[4],1);
          goto LAB_00e5c720;
        }
        if (uVar1 == 0x3f6) goto LAB_00e5c8a8;
      }
    }
  }
  uVar6 = FUN_00e62e24(param_1[4]);
LAB_00e5c720:
  if ((param_2 & 0xfffd) == 0x40) {
    uVar5 = FUN_00e61a0c();
    **(undefined4 **)(param_1 + 2) = uVar5;
    *param_1 = 0;
    return param_1;
  }
  if (param_2 == 0x41) {
    uVar5 = FUN_00e61a44();
    **(undefined4 **)(param_1 + 2) = uVar5;
    *param_1 = 0;
    return param_1;
  }
  **(uint **)(param_1 + 2) = uVar6;
  *param_1 = 0;
  return param_1;
}

