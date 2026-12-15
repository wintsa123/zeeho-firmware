// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00deb188
// address: 0xdeb188
// body: available
// range: 0xdeb188-0xdeb61b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_00deb188(long param_1,undefined8 param_2,undefined8 param_3,ulong param_4,ulong param_5,
                undefined8 param_6,uint param_7)

{
  ushort uVar1;
  ulong uVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  ulong local_28 [2];
  undefined8 *******local_18;
  undefined8 local_10;
  ulong local_8;
  
  if (param_5 == param_4) {
    return 0;
  }
  uVar1 = *(ushort *)(param_4 + 0x18);
  if ((uint)uVar1 != (uint)*(ushort *)(param_5 + 0x18)) {
    return (uint)uVar1 - (uint)*(ushort *)(param_5 + 0x18);
  }
  if (DAT_013f65f0 < param_7) {
    return 0;
  }
  lVar9 = *(long *)(param_1 + 0x10);
  local_10 = 1;
  lVar13 = param_1 + 8;
  local_28[0] = param_5;
  local_18 = &local_18;
  local_8 = param_4;
  if (lVar9 != 0) {
    lVar12 = lVar9;
    lVar10 = lVar13;
    do {
      while (lVar11 = lVar12, *(ulong *)(lVar11 + 0x30) < param_4) {
        lVar12 = *(long *)(lVar11 + 0x18);
        if (*(long *)(lVar11 + 0x18) == 0) goto LAB_00deb268;
      }
      lVar12 = *(long *)(lVar11 + 0x10);
      lVar10 = lVar11;
    } while (*(long *)(lVar11 + 0x10) != 0);
LAB_00deb268:
    if ((lVar13 != lVar10) && (*(ulong *)(lVar10 + 0x30) <= param_4)) {
      if ((*(ulong *)(lVar10 + 0x28) & 1) == 0) {
        plVar8 = *(long **)(lVar10 + 0x20);
        plVar7 = plVar8;
        if ((plVar8[1] & 1U) == 0) {
          plVar14 = (long *)*plVar8;
          plVar7 = plVar14;
          if ((plVar14[1] & 1U) == 0) {
            plVar7 = (long *)*plVar14;
            if ((plVar7[1] & 1U) == 0) {
              plVar7 = (long *)FUN_00de7158();
              *plVar14 = (long)plVar7;
              *plVar8 = (long)plVar7;
            }
            else {
              *plVar8 = (long)plVar7;
            }
          }
          *(long **)(lVar10 + 0x20) = plVar7;
          if (plVar7 == (long *)0x0) goto LAB_00deb2e4;
          lVar9 = *(long *)(param_1 + 0x10);
        }
      }
      else {
        plVar7 = (long *)(lVar10 + 0x20);
      }
      local_10 = 1;
      local_8 = local_28[0];
      local_18 = &local_18;
      if (lVar9 != 0) {
        lVar12 = lVar13;
        do {
          if (*(ulong *)(lVar9 + 0x30) < local_28[0]) {
            lVar10 = *(long *)(lVar9 + 0x18);
          }
          else {
            lVar10 = *(long *)(lVar9 + 0x10);
            lVar12 = lVar9;
          }
          lVar9 = lVar10;
        } while (lVar10 != 0);
        if ((lVar13 != lVar12) && (*(ulong *)(lVar12 + 0x30) <= local_28[0])) {
          if ((*(ulong *)(lVar12 + 0x28) & 1) == 0) {
            plVar14 = *(long **)(lVar12 + 0x20);
            plVar8 = plVar14;
            if ((plVar14[1] & 1U) == 0) {
              plVar15 = (long *)*plVar14;
              if ((plVar15[1] & 1U) == 0) {
                plVar8 = (long *)*plVar15;
                if ((plVar8[1] & 1U) == 0) {
                  plVar8 = (long *)FUN_00de7158();
                  *plVar15 = (long)plVar8;
                }
                *plVar14 = (long)plVar8;
                *(long **)(lVar12 + 0x20) = plVar8;
              }
              else {
                *(long **)(lVar12 + 0x20) = plVar15;
                plVar8 = plVar15;
              }
            }
          }
          else {
            plVar8 = (long *)(lVar12 + 0x20);
          }
          if (plVar7 == plVar8) {
            return 0;
          }
        }
      }
    }
  }
LAB_00deb2e4:
  uVar2 = local_28[0];
  switch(uVar1) {
  case 0:
  case 0xb:
    iVar5 = *(int *)(*(long *)(param_4 + 0x20) + 0x20);
    iVar6 = *(int *)(*(long *)(local_28[0] + 0x20) + 0x20);
    if (iVar5 != iVar6) {
      return iVar5 - iVar6;
    }
    iVar6 = FUN_00fd9598(*(long *)(param_4 + 0x20) + 0x18,*(long *)(local_28[0] + 0x20) + 0x18);
    iVar5 = -1;
    if (-1 < iVar6) {
      iVar5 = 1;
    }
    return iVar5;
  case 1:
  case 2:
  case 3:
    iVar5 = FUN_00deb188(param_1,param_2,param_3,*(undefined8 *)(param_4 + 0x20),
                         *(undefined8 *)(local_28[0] + 0x20),param_6,param_7 + 1);
    break;
  case 4:
  case 5:
  case 8:
  case 9:
    iVar5 = (int)*(undefined8 *)(param_4 + 0x28);
    iVar6 = (int)*(undefined8 *)(local_28[0] + 0x28);
    if (iVar5 != iVar6) {
      return iVar5 - iVar6;
    }
    if (iVar5 != 0) {
      lVar13 = 0;
      do {
        iVar6 = FUN_00deb188(param_1,param_2,param_3,
                             *(undefined8 *)(*(long *)(param_4 + 0x20) + lVar13),
                             *(undefined8 *)(*(long *)(uVar2 + 0x20) + lVar13),param_6,param_7 + 1);
        if (iVar6 != 0) {
          return iVar6;
        }
        lVar13 = lVar13 + 8;
      } while (lVar13 != ((ulong)(iVar5 - 1) + 1) * 8);
    }
    goto LAB_00deb59c;
  case 6:
    iVar5 = FUN_00deb188(param_1,param_2,param_3,*(undefined8 *)(param_4 + 0x20),
                         *(undefined8 *)(local_28[0] + 0x20),param_6,param_7 + 1);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar6 = FUN_00deb188(param_1,param_2,param_3,*(undefined8 *)(param_4 + 0x28),
                         *(undefined8 *)(uVar2 + 0x28),param_6,param_7 + 1);
    iVar5 = 0;
    if (iVar6 != 0) {
      return iVar6;
    }
    goto LAB_00deb3a8;
  case 7:
    if (*(long *)(param_4 + 0x30) != *(long *)(local_28[0] + 0x30)) {
      cVar4 = FUN_00eb6d5c(param_6,**(undefined8 **)(*(long *)(param_4 + 0x30) + 0x20),
                           **(undefined8 **)(*(long *)(local_28[0] + 0x30) + 0x20));
      iVar5 = 1;
      if (cVar4 == '\0') {
        iVar5 = -1;
      }
      return iVar5;
    }
    iVar5 = (int)*(undefined8 *)(param_4 + 0x28);
    iVar6 = (int)*(undefined8 *)(local_28[0] + 0x28);
    if (iVar5 != iVar6) {
      return iVar5 - iVar6;
    }
    if (iVar5 != 0) {
      lVar13 = 0;
      do {
        iVar6 = FUN_00deb188(param_1,param_2,param_3,
                             *(undefined8 *)(*(long *)(param_4 + 0x20) + lVar13),
                             *(undefined8 *)(*(long *)(uVar2 + 0x20) + lVar13),param_6,param_7 + 1);
        if (iVar6 != 0) {
          return iVar6;
        }
        lVar13 = lVar13 + 8;
      } while (lVar13 != ((ulong)(iVar5 - 1) + 1) * 8);
    }
LAB_00deb59c:
    FUN_00deb010(param_1,param_4,local_28);
    return 0;
  case 10:
    if (local_28[0] == 0) goto switchD_00deb300_default;
    iVar5 = FUN_00dea994(param_2,param_3,*(undefined8 *)(param_4 - 8),
                         *(undefined8 *)(local_28[0] - 8),param_7 + 1);
    break;
  default:
switchD_00deb300_default:
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0xdeb4ec);
    (*pcVar3)();
  }
  if (iVar5 == 0) {
LAB_00deb3a8:
    FUN_00deb010(param_1,param_4,local_28);
  }
  return iVar5;
}

