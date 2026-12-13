// 功能：功能未能确认；检查条件 param_2 < 0。
// rea decompile_all
// name: FUN_00615664
// address: 0x615664
// body: available
// range: 0x615664-0x615acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006156e0) */
/* WARNING: Removing unreachable block (ram,0x006156ec) */
/* WARNING: Removing unreachable block (ram,0x006156f8) */
/* WARNING: Removing unreachable block (ram,0x00615704) */
/* WARNING: Removing unreachable block (ram,0x006157cc) */

int FUN_00615664(undefined8 *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  ushort *local_18;
  ushort local_10;
  uint local_c;
  int local_8;
  
  if (param_2 < 0) {
    return 0;
  }
  local_18 = (ushort *)*param_1;
  if ((int)(uint)local_18[1] <= param_2) {
    return 0;
  }
  local_c = 6;
  local_8 = 1;
  if (local_18[1] == 0) {
    return 0x10;
  }
  local_10 = 0;
  if ((char)local_18[2] == '\0') {
    bVar1 = (byte)local_18[2];
    if (local_18[1] == (ushort)bVar1) {
      return 0x10;
    }
    local_8 = 3;
    if (*local_18 - 0x141 < 0x672) {
      local_8 = 3;
      local_10 = (ushort)bVar1;
      if ((int)(uint)local_10 < (int)(local_18[1] - 1)) goto LAB_006157fc;
      local_8 = 0xf;
      local_10 = local_18[1] - 1;
      if (*local_18 - 0x141 < 0x672) {
        if (param_2 == 0) {
          return 0xf;
        }
        goto LAB_00615800;
      }
      FUN_006d1fac(&local_18,0xf);
    }
    else {
      local_10 = (ushort)bVar1;
      FUN_006d21d8(&local_18,3);
    }
    if ((param_2 != 0) && (local_8 != 0x10)) {
LAB_00615800:
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        if (local_8 - 1U < 2) goto LAB_006158a0;
        while( true ) {
          if (0xb < local_8 - 3U) {
            return 0x10;
          }
          if (0x671 < *local_18 - 0x141) {
            FUN_006d2644(&local_18);
            goto LAB_00615a14;
          }
          if (local_c == 6) break;
          local_10 = local_10 + 2;
          if ((int)(local_18[1] - 1) <= (int)(uint)local_10) {
            if (local_c - 3 < 2) {
              return 0x10;
            }
            if (local_c < 2) {
              return 0x10;
            }
            if (local_c == 2) {
              return 0x10;
            }
            goto LAB_00615a48;
          }
          local_8 = local_8 + 1;
          if (local_8 == *(int *)(&DAT_01254894 + (ulong)local_c * 8)) {
            return 0x10;
          }
LAB_00615888:
          while( true ) {
            if (param_2 == iVar3) {
              return local_8;
            }
            iVar3 = iVar3 + 1;
            if (1 < local_8 - 1U) break;
LAB_006158a0:
            local_10 = local_10 + 1;
            if ((byte)local_18[2] == local_10) {
              if (local_c - 3 < 2) {
                return 0x10;
              }
              if (local_c < 2) {
                return 0x10;
              }
              if (local_18[1] == 0) {
                return 0x10;
              }
              bVar1 = (byte)local_18[2];
              if ((ushort)bVar1 == local_18[1]) {
                return 0x10;
              }
              local_10 = (ushort)bVar1;
              local_8 = 3;
              if (0x671 < *local_18 - 0x141) {
                FUN_006d21d8(&local_18,3);
                goto LAB_00615a14;
              }
              local_10 = (ushort)bVar1;
              if ((int)(local_18[1] - 1) <= (int)(uint)bVar1) {
                if (local_c == 2) {
                  return 0x10;
                }
                local_10 = local_18[1];
                uVar2 = *local_18;
                goto joined_r0x00615a74;
              }
            }
            else if (local_c == 6) {
              local_8 = local_8 + 1;
            }
            else {
              local_8 = local_8 + 1;
              if (local_8 == *(int *)(&DAT_01254894 + (ulong)local_c * 8)) {
                return 0x10;
              }
            }
          }
        }
        local_10 = local_10 + 1;
        if ((int)(uint)local_10 < (int)(local_18[1] - 1)) {
          if (local_8 - 3U < 6) {
            local_8 = local_8 + 6;
          }
          else if (local_8 == 0xe) {
            local_8 = 0xf;
          }
          else {
            local_8 = local_8 + -5;
          }
          goto LAB_00615888;
        }
LAB_00615a48:
        local_10 = local_18[1];
        if (local_10 == 0) {
          return 0x10;
        }
        if ((byte)local_18[2] == local_10) {
          return 0x10;
        }
        uVar2 = *local_18;
joined_r0x00615a74:
        local_10 = local_10 - 1;
        if (uVar2 - 0x141 < 0x672) {
          local_8 = 0xf;
          if (param_2 == iVar3) {
            return 0xf;
          }
        }
        else {
          local_8 = 0xf;
          FUN_006d1fac(&local_18,0xf);
LAB_00615a14:
          if (param_2 == iVar3) {
            return local_8;
          }
          if (local_8 == 0x10) {
            return 0x10;
          }
        }
      } while( true );
    }
  }
  else {
LAB_006157fc:
    if (param_2 != 0) goto LAB_00615800;
  }
  return local_8;
}

