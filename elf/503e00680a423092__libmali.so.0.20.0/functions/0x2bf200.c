// 功能：功能未能确认；检查条件 param_1 == 0x190a。
// rea decompile_all
// name: FUN_002bf200
// address: 0x2bf200
// body: available
// range: 0x2bf200-0x2bf677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002bf200(uint param_1,uint param_2,uint param_3,int param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  ushort *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  
  uVar3 = 0x81a7;
  if (param_1 == 0x81a7) goto LAB_002bf35c;
  if (param_1 == 0x190a) {
    if (param_3 != 0x1401) goto LAB_002bf438;
    uVar3 = 0x8045;
LAB_002bf3bc:
    *param_5 = 0;
    if (param_4 != 0) {
      if (param_4 != 1) {
        return 0;
      }
LAB_002bf26c:
      uVar8 = 4;
      uVar7 = 0x204;
      goto LAB_002bf274;
    }
    uVar8 = 1;
    uVar7 = 0x201;
  }
  else {
    if (param_1 < 0x190b) {
      if (param_1 == 0x1906) {
        if (param_3 != 0x1401) goto LAB_002bf438;
        uVar3 = 0x803c;
      }
      else if (param_1 < 0x1907) {
        if (param_1 == 0x1902) {
          if (param_3 == 0x1403) {
            uVar3 = 0x81a5;
          }
          else if (param_3 != 0x1405) goto LAB_002bf438;
        }
        else {
          if (param_1 != 0x1903) goto LAB_002bf258;
          if (param_3 != 0x1401) goto LAB_002bf438;
          uVar3 = 0x8229;
        }
      }
      else if (param_1 == 0x1908) {
        if (param_3 == 0x1401) {
          uVar3 = 0x8058;
        }
        else if (param_3 == 0x8033) {
          uVar3 = 0x8056;
        }
        else if (param_3 == 0x8034) {
          uVar3 = 0x8057;
        }
        else {
          if (param_3 != 0x8368) goto LAB_002bf438;
          uVar3 = 0x8059;
        }
      }
      else if (param_1 < 0x1909) {
        if (param_3 == 0x1401) {
          uVar3 = 0x8051;
        }
        else if (param_3 == 0x8363) {
          uVar3 = 0x8d62;
        }
        else {
          if (param_3 != 0x8368) goto LAB_002bf438;
          uVar3 = 0x8052;
        }
      }
      else {
        if (param_3 != 0x1401) goto LAB_002bf438;
        uVar3 = 0x8040;
      }
      goto LAB_002bf3bc;
    }
    if (param_1 == 0x8c40) {
      if (param_3 != 0x1401) goto LAB_002bf438;
      uVar3 = 0x8c41;
      goto LAB_002bf3bc;
    }
    if (0x8c40 < param_1) {
      if (param_1 == 0x8d48) {
        if (param_3 != 0x1401) goto LAB_002bf438;
        uVar3 = param_1;
      }
      else if (param_1 == 0x8d99) {
        if (param_3 != 0x8368) goto LAB_002bf438;
        uVar3 = 0x906f;
      }
      else {
        if (param_1 != 0x8c42) goto LAB_002bf258;
        if (param_3 != 0x1401) goto LAB_002bf438;
        uVar3 = 0x8c43;
      }
      goto LAB_002bf3bc;
    }
    if (param_1 == 0x8227) {
      if (param_3 != 0x1401) {
LAB_002bf438:
        if (param_3 != 0) {
          uVar3 = 4;
          if (param_4 == 0) {
            uVar3 = 1;
          }
          puVar6 = &DAT_013b73bc;
          puVar4 = puVar6;
          do {
            if (((uVar3 & *puVar4) != 0) && (puVar4[-1] == param_3)) {
              *param_5 = 4;
              if (param_2 != 0) {
                uVar3 = 4;
                if (param_4 == 0) {
                  uVar3 = 1;
                }
                do {
                  if (((uVar3 & *puVar6) != 0) && (param_2 == *(ushort *)((long)puVar6 + -6))) {
                    return 0;
                  }
                  puVar6 = puVar6 + 4;
                } while (puVar6 != (uint *)((long)&PTR_FUN_013b7c78 + 4));
              }
              *param_5 = 2;
              return 0;
            }
            puVar4 = puVar4 + 4;
          } while (puVar4 != (uint *)((long)&PTR_FUN_013b7c78 + 4));
        }
        *param_5 = 3;
        return 0;
      }
      uVar3 = 0x822b;
      goto LAB_002bf3bc;
    }
    if (param_1 == 0x84f9) {
      if (param_3 != 0x84fa) goto LAB_002bf438;
      uVar3 = 0x88f0;
      goto LAB_002bf3bc;
    }
    if (param_1 == 0x80e1) {
      if (param_3 != 0x1401) goto LAB_002bf438;
      uVar3 = 0x93a1;
      goto LAB_002bf3bc;
    }
LAB_002bf258:
    *param_5 = 0;
    if (param_4 != 0) {
      if (param_4 != 1) {
        return 0;
      }
      uVar3 = param_1;
      goto LAB_002bf26c;
    }
    uVar8 = 1;
    uVar7 = 0x201;
    uVar3 = param_1;
LAB_002bf274:
    if (uVar3 == 0) goto LAB_002bf35c;
  }
  uVar9 = 1;
  puVar5 = &DAT_013b73b4;
  do {
    uVar2 = (uint)uVar9;
    if ((uVar3 == *puVar5) && (uVar8 == (uVar7 & *(uint *)(puVar5 + 4)))) {
      uVar3 = 0;
      if ((&DAT_013b73a0)[uVar9 * 4] != 0) {
        uVar3 = (&DAT_013b73a0)[uVar9 * 4] & 0x3fffff | 0x1000000;
      }
      iVar1 = FUN_002be520(uVar9,uVar3,param_4,param_2,param_3,1);
      *param_5 = iVar1;
      if (iVar1 != 0) {
        return 0;
      }
      if ((param_1 != 0x84f9 && param_1 != 0x1908) && (param_1 != 0x1902)) {
        return uVar9;
      }
      if (uVar2 == 0xb) {
        return 0xf;
      }
      if (uVar2 == 0xc) {
        return 0x10;
      }
      if (uVar2 == 0xd) {
        return 0x11;
      }
      if (uVar2 == 0xe) {
        return 0x12;
      }
      if (uVar2 == 0x5d) {
        uVar2 = 0x5e;
      }
      return (ulong)uVar2;
    }
    uVar9 = (ulong)(uVar2 + 1);
    puVar5 = puVar5 + 8;
  } while (uVar2 + 1 != 0x8d);
LAB_002bf35c:
  *param_5 = 1;
  return 0;
}

