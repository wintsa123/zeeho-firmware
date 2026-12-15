// 功能：功能未能确认；检查 uVar6 与掩码 4 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00277fa0
// address: 0x277fa0
// body: available
// range: 0x277fa0-0x2781d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x277ff0 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x278114 to 0x3610c0 FUN_003610c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x278130 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x278170 to 0x2b8d80 FUN_002b8d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00277fa0(long param_1,uint param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
  piVar7 = *(int **)(param_1 + 0xcc8);
  if (*piVar7 == 0) {
    if (param_2 != 1) {
      uVar4 = 0xba;
      goto LAB_00278120;
    }
    if (param_3 == 0) {
LAB_00277fd4:
      FUN_002b8d80(param_1,2,0x3b);
      return;
    }
LAB_00278014:
    lVar5 = 0;
    uVar6 = 0;
LAB_00278034:
    do {
      uVar3 = *(uint *)(param_3 + lVar5 * 4);
      if (uVar3 == 0x405) {
        if (*piVar7 != 0) {
          uVar4 = 0xbe;
          goto LAB_00278120;
        }
        uVar6 = 4;
      }
      else {
        if (uVar3 < 0x406) {
          if (uVar3 == 0) goto LAB_00278028;
        }
        else {
          uVar3 = uVar3 - 0x8ce0;
          if (uVar3 < 0x10) {
            if (*piVar7 == 0) {
              uVar4 = 0xbc;
              goto LAB_00278120;
            }
            if (3 < uVar3) {
              uVar4 = 0x61;
              goto LAB_00278120;
            }
            if (uVar3 != (uint)lVar5) {
              uVar4 = 0xbd;
              goto LAB_00278120;
            }
            lVar5 = lVar5 + 1;
            uVar6 = (ulong)((uint)uVar6 | 4 << (ulong)(uVar3 & 0x1f));
            if (param_2 <= (uint)lVar5) break;
            goto LAB_00278034;
          }
        }
        FUN_002b8d80(param_1,1,0x1c);
      }
LAB_00278028:
      lVar5 = lVar5 + 1;
    } while ((uint)lVar5 < param_2);
  }
  else {
    if ((int)param_2 < 0) {
      uVar4 = 0x40;
LAB_0027815c:
      FUN_002b8d80(param_1,2,uVar4);
      return;
    }
    uVar4 = 0xbb;
    if (4 < (int)param_2) goto LAB_0027815c;
    if ((param_2 != 0) && (param_3 == 0)) goto LAB_00277fd4;
    uVar6 = 0;
    if (param_2 != 0) goto LAB_00278014;
  }
  if (piVar7[0x97] == (int)uVar6) {
    return;
  }
  if ((*(uint *)(param_1 + 0x5a8) >> 6 & 1) == 0) {
    uVar3 = (uint)(uVar6 >> 2) & 1;
    uVar2 = 0xf;
    if ((uVar6 & 4) == 0) {
      uVar2 = 0;
    }
    if ((uVar6 & 8) != 0) {
      uVar3 = uVar3 | 2;
    }
    if ((uVar6 & 8) != 0) {
      uVar2 = uVar2 | 0xf0;
    }
    if ((uVar6 & 0x10) != 0) {
      uVar3 = uVar3 | 4;
    }
    if ((uVar6 & 0x10) != 0) {
      uVar2 = uVar2 | 0xf00;
    }
    uVar1 = uVar3 | 8;
    if ((uVar6 & 0x20) == 0) {
      uVar1 = uVar3;
    }
    piVar7[0x97] = (int)uVar6;
    uVar3 = uVar2 | 0xf000;
    if ((uVar6 & 0x20) == 0) {
      uVar3 = uVar2;
    }
    piVar7[0xa0] = uVar1;
    piVar7[0x98] = uVar3;
    FUN_003610c0(param_1 + 0x667d0);
    return;
  }
  uVar4 = 0xb5;
LAB_00278120:
  FUN_002b8d80(param_1,3,uVar4);
  return;
}

