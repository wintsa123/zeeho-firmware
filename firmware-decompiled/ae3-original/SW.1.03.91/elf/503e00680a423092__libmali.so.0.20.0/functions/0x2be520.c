// 功能：功能未能确认；检查条件 param_4 == 0x1908。
// rea decompile_all
// name: FUN_002be520
// address: 0x2be520
// body: available
// range: 0x2be520-0x2bf0c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_002be520(ulong param_1,undefined8 param_2,int param_3,uint param_4,uint param_5,int param_6)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  undefined8 local_70;
  undefined8 local_68;
  ulong local_60;
  undefined8 local_58;
  undefined1 auStack_50 [6];
  byte local_4a;
  int local_48;
  byte local_42;
  int local_40;
  byte local_3a;
  int local_38;
  byte local_32;
  int local_30;
  undefined1 auStack_28 [6];
  byte local_22;
  int local_20;
  byte local_1a;
  int local_18;
  byte local_12;
  int local_10;
  byte local_a;
  int local_8;
  
  uVar7 = param_1 & 0xffffffff;
  if ((*(ushort *)(&DAT_013b73a6 + uVar7 * 0x10) == param_4) &&
     (*(uint *)(&DAT_013b73a8 + uVar7 * 0x10) == param_5)) {
    return 0;
  }
  uVar2 = (uint)param_1;
  local_60 = param_1;
  local_58 = param_2;
  if (uVar2 < 0x8d) {
    if ((*(uint *)(&DAT_013b73ac + uVar7 * 0x10) >> 0x15 & 1) == 0) goto LAB_002be664;
LAB_002be58c:
    if (param_4 == 0x1908) {
LAB_002be89c:
      if (param_5 == 0x1401) {
        lVar9 = 0x6f;
        goto LAB_002be8ac;
      }
    }
    else if (param_4 < 0x1909) {
      if (param_4 == 0x1903) {
        if (param_5 == 0x1401) {
          lVar9 = 0x70;
          goto LAB_002be8ac;
        }
      }
      else {
        if (param_4 == 0x1907) goto LAB_002be760;
LAB_002be774:
        if (param_4 == 0) {
          return 2;
        }
      }
    }
    else if (param_4 == 0x8c40) {
LAB_002be760:
      if (param_5 == 0x1401) {
        lVar9 = 0x6e;
        goto LAB_002be8ac;
      }
    }
    else {
      if (param_4 == 0x8c42) goto LAB_002be89c;
      if (param_4 != 0x8227) goto LAB_002be774;
      if (param_5 == 0x1401) {
        lVar9 = 0x71;
        goto LAB_002be8ac;
      }
    }
LAB_002be5cc:
    uVar2 = 4;
    if (param_3 == 0) {
      uVar2 = 1;
    }
LAB_002be5d8:
    puVar6 = &DAT_013b73bc;
    puVar4 = puVar6;
    while (((uVar2 & *puVar4) == 0 || (param_4 != *(ushort *)((long)puVar4 + -6)))) {
      puVar4 = puVar4 + 4;
      if (puVar4 == (uint *)((long)&PTR_FUN_013b7c78 + 4)) {
        return 2;
      }
    }
    if (param_5 == 0) {
      return 3;
    }
    uVar2 = 4;
    if (param_3 == 0) {
      uVar2 = 1;
    }
    while (((uVar2 & *puVar6) == 0 || (param_5 != puVar6[-1]))) {
      puVar6 = puVar6 + 4;
      if (puVar6 == (uint *)((long)&PTR_FUN_013b7c78 + 4)) {
        return 3;
      }
    }
    return 4;
  }
  cVar1 = FUN_00394a60(&local_58);
  if (cVar1 != '\0') goto LAB_002be58c;
LAB_002be664:
  if (param_4 != 0x190a) {
    if (param_4 < 0x190b) {
      if (param_4 == 0x1906) {
        if (param_5 != 0x1401) goto LAB_002be5cc;
        lVar9 = 8;
      }
      else if (param_4 < 0x1907) {
        if (param_4 == 0x1902) {
          if (param_5 == 0x1403) {
            lVar9 = 0xb;
          }
          else {
            if (param_5 != 0x1405) {
              if (param_5 == 0x1406) {
                lVar9 = 0x14;
                goto joined_r0x002beb2c;
              }
              goto LAB_002be5cc;
            }
            lVar9 = 0xd;
          }
        }
        else if (param_4 == 0x1903) {
          if (param_5 == 0x1401) {
            lVar9 = 0x5f;
          }
          else {
            if (param_3 != 1) goto LAB_002be5cc;
            if (param_5 == 0x1406) {
              lVar9 = 0x69;
            }
            else if (param_5 == 0x140b) {
              lVar9 = 0x65;
            }
            else {
              if (param_5 != 0x1400) {
LAB_002be80c:
                uVar2 = 4;
                goto LAB_002be5d8;
              }
              lVar9 = 100;
            }
          }
        }
        else {
          if (param_4 != 0x1901) goto LAB_002be774;
          if (param_5 != 0x1401) goto LAB_002be5cc;
          lVar9 = 0x13;
        }
      }
      else if (param_4 == 0x1908) {
        if (param_5 == 0x1401) {
          lVar9 = 2;
        }
        else if (param_5 == 0x8033) {
          lVar9 = 4;
        }
        else if (param_5 == 0x8034) {
          lVar9 = 6;
        }
        else if (param_5 == 0x8368) {
          lVar9 = 0x5d;
        }
        else {
          if (param_3 != 1) goto LAB_002be5cc;
          if (param_5 == 0x1406) {
            lVar9 = 0x6c;
          }
          else if (param_5 == 0x140b) {
            lVar9 = 0x68;
          }
          else {
            if (param_5 != 0x1400) goto LAB_002be80c;
            lVar9 = 0x61;
          }
        }
      }
      else if (param_4 < 0x1909) {
        if (param_5 == 0x1401) {
          lVar9 = 1;
        }
        else if (param_5 == 0x8363) {
          lVar9 = 5;
        }
        else if (param_5 == 0x8368) {
          lVar9 = 0x5c;
        }
        else {
          if (param_3 != 1) goto LAB_002be5cc;
          if (param_5 == 0x1406) {
            lVar9 = 0x6b;
          }
          else if (param_5 == 0x140b) {
            lVar9 = 0x67;
          }
          else if (param_5 == 0x8c3e) {
            lVar9 = 0x72;
          }
          else if (param_5 == 0x8c3b) {
            lVar9 = 0x6d;
          }
          else {
            if (param_5 != 0x1400) goto LAB_002be80c;
            lVar9 = 0x62;
          }
        }
      }
      else {
        if (param_5 != 0x1401) goto LAB_002be5cc;
        lVar9 = 7;
      }
      goto LAB_002be8ac;
    }
    if (param_4 != 0x84f9) {
      if (0x84f9 < param_4) {
        if (param_4 == 0x8d98) {
          if (param_5 == 0x1405) {
            lVar9 = 0x75;
          }
          else if (param_5 == 0x1404) {
            lVar9 = 0x81;
          }
          else if (param_5 == 0x1403) {
            lVar9 = 0x79;
          }
          else if (param_5 == 0x1402) {
            lVar9 = 0x85;
          }
          else if (param_5 == 0x1401) {
            lVar9 = 0x7d;
          }
          else {
            if (param_5 != 0x1400) goto LAB_002be5cc;
            lVar9 = 0x89;
          }
        }
        else if (param_4 == 0x8d99) {
          if ((param_5 != 0x8368) || (lVar9 = 0x73, param_3 != 1)) {
            if (param_5 == 0x1405) {
              lVar9 = 0x74;
            }
            else if (param_5 == 0x1404) {
              lVar9 = 0x80;
            }
            else if (param_5 == 0x1403) {
              lVar9 = 0x78;
            }
            else if (param_5 == 0x1402) {
              lVar9 = 0x84;
            }
            else if (param_5 == 0x1401) {
              lVar9 = 0x7c;
            }
            else {
              if (param_5 != 0x1400) goto LAB_002be5cc;
              lVar9 = 0x88;
            }
          }
        }
        else {
          if (param_4 != 0x8d94) goto LAB_002be774;
          if (param_5 == 0x1405) {
            lVar9 = 0x77;
          }
          else if (param_5 == 0x1404) {
            lVar9 = 0x83;
          }
          else if (param_5 == 0x1403) {
            lVar9 = 0x7b;
          }
          else if (param_5 == 0x1402) {
            lVar9 = 0x87;
          }
          else if (param_5 == 0x1401) {
            lVar9 = 0x7f;
          }
          else {
            if (param_5 != 0x1400) goto LAB_002be5cc;
            lVar9 = 0x8b;
          }
        }
        goto LAB_002be8ac;
      }
      if (param_4 == 0x8227) {
        if (param_5 == 0x1401) {
          lVar9 = 0x60;
        }
        else {
          if (param_3 != 1) goto LAB_002be5cc;
          if (param_5 == 0x1406) {
            lVar9 = 0x6a;
          }
          else if (param_5 == 0x140b) {
            lVar9 = 0x66;
          }
          else {
            if (param_5 != 0x1400) goto LAB_002be80c;
            lVar9 = 99;
          }
        }
        goto LAB_002be8ac;
      }
      if (param_4 == 0x8228) {
        if (param_5 == 0x1405) {
          lVar9 = 0x76;
        }
        else if (param_5 == 0x1404) {
          lVar9 = 0x82;
        }
        else if (param_5 == 0x1403) {
          lVar9 = 0x7a;
        }
        else if (param_5 == 0x1402) {
          lVar9 = 0x86;
        }
        else if (param_5 == 0x1401) {
          lVar9 = 0x7e;
        }
        else {
          if (param_5 != 0x1400) goto LAB_002be5cc;
          lVar9 = 0x8a;
        }
        goto LAB_002be8ac;
      }
      if (param_4 == 0x80e1) {
        if (param_5 != 0x1401) goto LAB_002be5cc;
        lVar9 = 3;
        goto LAB_002be8ac;
      }
      goto LAB_002be774;
    }
    if (param_5 == 0x84fa) {
      lVar9 = 0xe;
      goto LAB_002be8ac;
    }
    if (param_5 == 0x8dad) {
      lVar9 = 0x15;
joined_r0x002beb2c:
      if (param_3 == 1) goto LAB_002be8ac;
    }
    goto LAB_002be5cc;
  }
  if (param_5 != 0x1401) goto LAB_002be5cc;
  lVar9 = 9;
LAB_002be8ac:
  if ((&DAT_013b73a0)[lVar9 * 4] == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (&DAT_013b73a0)[lVar9 * 4] & 0x3fffff | 0x1000000;
  }
  iVar8 = (int)lVar9;
  if (uVar2 == 0x72) {
    uVar3 = 0;
    if ((iVar8 - 0x67U & 0xfffffffb) != 0) {
      uVar3 = 4;
    }
    return uVar3;
  }
  if (iVar8 == 0x72) {
    return 4;
  }
  if ((param_5 != 0x8368) && (uVar2 == 0x5d)) {
    return 4;
  }
  if (*(ushort *)(&DAT_013b73a6 + uVar7 * 0x10) != param_4) {
    if (param_4 == 0x8c40) {
      if (uVar2 == 0x6e) {
        return 0;
      }
      return 4;
    }
    if (param_4 != 0x8c42) {
      return 4;
    }
    if (uVar2 == 0x6f) {
      return 0;
    }
    return 4;
  }
  local_70 = FUN_002f9c20(lVar9,uVar5);
  local_68 = FUN_002f9c20(param_1,param_2);
  FUN_00394ce0(&local_70,auStack_50);
  FUN_00394ce0(&local_68,auStack_28);
  if ((iVar8 == 0xb) && (uVar2 == 0xc)) {
    if (local_4a == 0) {
      if (local_22 != 0) {
        return 4;
      }
    }
    else {
      if (local_48 != local_20) {
        return 4;
      }
      if (local_22 == 0) {
        return 4;
      }
      if (local_48 == 3) {
        return 4;
      }
      if ((local_48 == 4) || (local_48 == 2)) {
        if (local_4a != local_22) {
          return 4;
        }
      }
      else if (local_4a < local_22) {
        return 4;
      }
    }
    if (local_42 == 0) {
      if (local_1a != 0) {
        return 4;
      }
    }
    else {
      if (local_40 != local_18) {
        return 4;
      }
      if (local_1a == 0) {
        return 4;
      }
      if (local_40 == 3) {
        return 4;
      }
      if ((local_40 == 4) || (local_40 == 2)) {
        if (local_42 != local_1a) {
          return 4;
        }
      }
      else if (local_42 < local_1a) {
        return 4;
      }
    }
    if (local_3a == 0) {
      if (local_12 != 0) {
        return 4;
      }
    }
    else {
      if (local_38 != local_10) {
        return 4;
      }
      if (local_12 == 0) {
        return 4;
      }
      if (local_38 == 3) {
        return 4;
      }
      if ((local_38 == 4) || (local_38 == 2)) {
        if (local_3a != local_12) {
          return 4;
        }
      }
      else if (local_3a < local_12) {
        return 4;
      }
    }
    if (local_32 != 0) {
      if (local_30 != local_8) {
        return 4;
      }
      if (local_a == 0) {
        return 4;
      }
      if (local_30 == 3) {
        return 4;
      }
      if ((local_30 == 4) || (local_30 == 2)) {
        uVar3 = 4;
        if (local_32 == local_a) {
          uVar3 = 0;
        }
        return uVar3;
      }
      uVar3 = 4;
      if (local_a <= local_32) {
        uVar3 = 0;
      }
      return uVar3;
    }
    goto LAB_002beda0;
  }
  if (local_4a == 0) {
    if (local_22 != 0) {
      return 4;
    }
  }
  else {
    if (local_48 != local_20) {
      return 4;
    }
    if (local_22 == 0) {
      return 4;
    }
    if (local_48 == 3) {
      if (param_6 == 1) goto LAB_002bec78;
    }
    else if ((local_48 == 4) || (local_48 == 2)) {
      if (local_4a != local_22) {
        return 4;
      }
    }
    else {
LAB_002bec78:
      if (local_4a < local_22) {
        return 4;
      }
    }
  }
  if (local_42 == 0) {
    if (local_1a != 0) {
      return 4;
    }
  }
  else {
    if (local_40 != local_18) {
      return 4;
    }
    if (local_1a == 0) {
      return 4;
    }
    if (local_40 == 3) {
      if (param_6 == 1) goto joined_r0x002beeb8;
    }
    else if ((local_40 == 4) || (local_40 == 2)) {
      if (local_42 != local_1a) {
        return 4;
      }
    }
    else {
joined_r0x002beeb8:
      if (local_42 < local_1a) {
        return 4;
      }
    }
  }
  if (local_3a == 0) {
    if (local_12 != 0) {
      return 4;
    }
  }
  else {
    if (local_38 != local_10) {
      return 4;
    }
    if (local_12 == 0) {
      return 4;
    }
    if (local_38 == 3) {
      if (param_6 == 1) goto joined_r0x002bef08;
    }
    else if ((local_38 == 4) || (local_38 == 2)) {
      if (local_3a != local_12) {
        return 4;
      }
    }
    else {
joined_r0x002bef08:
      if (local_3a < local_12) {
        return 4;
      }
    }
  }
  if (local_32 != 0) {
    if ((local_30 == local_8) && (local_a != 0)) {
      if (local_30 != 3) {
        if ((local_30 == 4) || (local_30 == 2)) {
          uVar3 = 4;
          if (local_32 == local_a) {
            uVar3 = 0;
          }
          return uVar3;
        }
        uVar3 = 4;
        if (local_a <= local_32) {
          uVar3 = 0;
        }
        return uVar3;
      }
      if (param_6 != 1) {
        return 0;
      }
      if (local_a <= local_32) {
        return 0;
      }
    }
    return 4;
  }
LAB_002beda0:
  uVar3 = 4;
  if (local_a == 0) {
    uVar3 = 0;
  }
  return uVar3;
}

