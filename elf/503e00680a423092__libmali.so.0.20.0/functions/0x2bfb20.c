// 功能：功能未能确认；检查条件 param_1 == 0x190a。
// rea decompile_all
// name: FUN_002bfb20
// address: 0x2bfb20
// body: available
// range: 0x2bfb20-0x2c018b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_002bfb20(uint param_1,uint param_2,char param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  undefined8 uVar2;
  uint *puVar3;
  uint *puVar4;
  
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  if (param_3 == '\0') {
    if (param_1 == 0x190a) {
      uVar2 = 9;
      goto joined_r0x002bfdd4;
    }
    if (0x190a < param_1) {
      if (param_1 == 0x84f9) {
        if (param_2 == 0x84fa) {
          return 0xe;
        }
        if (param_2 == 0x8dad) {
          uVar2 = 0x15;
joined_r0x002c004c:
          if (param_4 == 1) {
            return uVar2;
          }
        }
      }
      else {
        if (param_1 < 0x84fa) {
          if (param_1 == 0x8227) {
            if (param_2 == 0x1401) {
              return 0x60;
            }
            if (param_4 == 1) {
              if (param_2 == 0x1406) {
                return 0x6a;
              }
              if (param_2 == 0x140b) {
                return 0x66;
              }
              uVar2 = 99;
              goto joined_r0x002c0098;
            }
            goto joined_r0x002bff50;
          }
          if (param_1 != 0x8228) {
            if (param_1 == 0x80e1) {
              uVar2 = 3;
              goto joined_r0x002bfdd4;
            }
            goto LAB_002bfd08;
          }
          if (param_2 == 0x1405) {
            return 0x76;
          }
          if (param_2 == 0x1404) {
            return 0x82;
          }
          if (param_2 == 0x1403) {
            return 0x7a;
          }
          if (param_2 == 0x1402) {
            return 0x86;
          }
          if (param_2 == 0x1401) {
            return 0x7e;
          }
          uVar2 = 0x8a;
        }
        else if (param_1 == 0x8d98) {
          if (param_2 == 0x1405) {
            return 0x75;
          }
          if (param_2 == 0x1404) {
            return 0x81;
          }
          if (param_2 == 0x1403) {
            return 0x79;
          }
          if (param_2 == 0x1402) {
            return 0x85;
          }
          if (param_2 == 0x1401) {
            return 0x7d;
          }
          uVar2 = 0x89;
        }
        else if (param_1 == 0x8d99) {
          if ((param_2 == 0x8368) && (param_4 == 1)) {
            return 0x73;
          }
          if (param_2 == 0x1405) {
            return 0x74;
          }
          if (param_2 == 0x1404) {
            return 0x80;
          }
          if (param_2 == 0x1403) {
            return 0x78;
          }
          if (param_2 == 0x1402) {
            return 0x84;
          }
          if (param_2 == 0x1401) {
            return 0x7c;
          }
          uVar2 = 0x88;
        }
        else {
          if (param_1 != 0x8d94) goto LAB_002bfd08;
          if (param_2 == 0x1405) {
            return 0x77;
          }
          if (param_2 == 0x1404) {
            return 0x83;
          }
          if (param_2 == 0x1403) {
            return 0x7b;
          }
          if (param_2 == 0x1402) {
            return 0x87;
          }
          if (param_2 == 0x1401) {
            return 0x7f;
          }
          uVar2 = 0x8b;
        }
        if (param_2 == 0x1400) {
          return uVar2;
        }
      }
      goto joined_r0x002bff50;
    }
    if (param_1 == 0x1906) {
      uVar2 = 8;
      goto joined_r0x002bfdd4;
    }
    if (param_1 < 0x1907) {
      if (param_1 == 0x1902) {
        if (param_2 == 0x1403) {
          return 0xb;
        }
        if (param_2 == 0x1405) {
          return 0xd;
        }
        if (param_2 == 0x1406) {
          uVar2 = 0x14;
          goto joined_r0x002c004c;
        }
      }
      else {
        if (param_1 != 0x1903) {
          if (param_1 != 0x1901) goto LAB_002bfd08;
          uVar2 = 0x13;
          goto joined_r0x002bfdd4;
        }
        if (param_2 == 0x1401) {
          return 0x5f;
        }
        if (param_4 == 1) {
          if (param_2 == 0x1406) {
            return 0x69;
          }
          if (param_2 == 0x140b) {
            return 0x65;
          }
          uVar2 = 100;
          goto joined_r0x002c0098;
        }
      }
joined_r0x002bff50:
      if (param_5 == (undefined4 *)0x0) {
        return 0;
      }
      goto LAB_002bfd10;
    }
    if (param_1 != 0x1908) {
      if (0x1908 < param_1) {
        uVar2 = 7;
        goto joined_r0x002bfdd4;
      }
      if (param_2 == 0x1401) {
        return 1;
      }
      if (param_2 == 0x8363) {
        return 5;
      }
      if (param_2 == 0x8368) {
        return 0x5c;
      }
      if (param_4 == 1) {
        if (param_2 == 0x1406) {
          return 0x6b;
        }
        if (param_2 == 0x140b) {
          return 0x67;
        }
        if (param_2 == 0x8c3e) {
          return 0x72;
        }
        if (param_2 == 0x8c3b) {
          return 0x6d;
        }
        uVar2 = 0x62;
        goto joined_r0x002c0098;
      }
      goto joined_r0x002bff50;
    }
    if (param_2 == 0x1401) {
      return 2;
    }
    if (param_2 == 0x8033) {
      return 4;
    }
    if (param_2 == 0x8034) {
      return 6;
    }
    if (param_2 == 0x8368) {
      return 0x5d;
    }
    if (param_4 != 1) goto joined_r0x002bff50;
    if (param_2 == 0x1406) {
      return 0x6c;
    }
    if (param_2 == 0x140b) {
      return 0x68;
    }
    uVar2 = 0x61;
joined_r0x002c0098:
    if (param_2 == 0x1400) {
      return uVar2;
    }
    uVar1 = 4;
    if (param_5 == (undefined4 *)0x0) {
      return 0;
    }
  }
  else {
    if (param_1 == 0x1908) {
LAB_002bfe34:
      uVar2 = 0x6f;
joined_r0x002bfe40:
      if (param_2 == 0x1401) {
        return uVar2;
      }
    }
    else {
      if (0x1908 < param_1) {
        if (param_1 != 0x8c40) {
          if (param_1 == 0x8c42) goto LAB_002bfe34;
          if (param_1 != 0x8227) goto LAB_002bfd08;
          uVar2 = 0x71;
          goto joined_r0x002bfdd4;
        }
LAB_002bfcf8:
        uVar2 = 0x6e;
        goto joined_r0x002bfe40;
      }
      if (param_1 == 0x1903) {
        uVar2 = 0x70;
joined_r0x002bfdd4:
        if (param_2 == 0x1401) {
          return uVar2;
        }
        goto joined_r0x002bff50;
      }
      if (param_1 == 0x1907) goto LAB_002bfcf8;
    }
LAB_002bfd08:
    if (param_5 == (undefined4 *)0x0) {
      return 0;
    }
    if (param_1 == 0) goto LAB_002bfe48;
LAB_002bfd10:
    uVar1 = 4;
    if (param_4 == 0) {
      uVar1 = 1;
    }
  }
  puVar4 = &DAT_013b73bc;
  puVar3 = puVar4;
  do {
    if (((uVar1 & *puVar3) != 0) && (param_1 == *(ushort *)((long)puVar3 + -6))) {
      if (param_2 != 0) {
        uVar1 = 4;
        if (param_4 == 0) {
          uVar1 = 1;
        }
        do {
          if (((uVar1 & *puVar4) != 0) && (param_2 == puVar4[-1])) {
            *param_5 = 4;
            return 0;
          }
          puVar4 = puVar4 + 4;
        } while (puVar4 != (uint *)((long)&PTR_FUN_013b7c78 + 4));
      }
      *param_5 = 3;
      return 0;
    }
    puVar3 = puVar3 + 4;
  } while (puVar3 != (uint *)((long)&PTR_FUN_013b7c78 + 4));
LAB_002bfe48:
  *param_5 = 2;
  return 0;
}

