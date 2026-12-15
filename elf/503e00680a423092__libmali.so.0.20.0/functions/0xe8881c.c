// 功能：功能未能确认；可见对 caseD_76、operator_delete__ 的调用。
// rea decompile_all
// name: switchD_00e6a248::caseD_76
// address: 0xe8881c
// body: available
// range: 0xe8881c-0xe88d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * switchD_00e6a248::caseD_76(ulong *param_1,ulong *param_2,ulong *param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  puVar1 = param_2 + 2;
  uVar3 = (uint)param_2[1];
  if (0x40 < uVar3) {
    cVar5 = FUN_00fd9568(param_2,puVar1);
    if ((cVar5 == '\0') || (uVar6 = FUN_00fd9f6c(param_2), uVar3 != uVar6)) goto LAB_00e8885c;
    *(uint *)(param_1 + 1) = uVar3;
LAB_00e888cc:
    FUN_00fd8bd8(param_1,param_2);
    goto LAB_00e88914;
  }
  if ((*param_2 == param_2[2]) && (*param_2 == 0)) {
    *(uint *)(param_1 + 1) = uVar3;
LAB_00e8890c:
    *param_1 = *param_2;
LAB_00e88914:
    uVar9 = param_2[3];
    *(uint *)(param_1 + 3) = (uint)uVar9;
    if ((uint)uVar9 < 0x41) {
      param_1[2] = param_2[2];
    }
    else {
      FUN_00fd8bd8(param_1 + 2,puVar1);
    }
    return param_1;
  }
LAB_00e8885c:
  uVar6 = (uint)param_3[1];
  puVar2 = param_3 + 2;
  if (uVar6 < 0x41) {
    uVar9 = *param_3;
    if ((uVar9 == param_3[2]) && (uVar9 == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar6) & 0x3f))) {
LAB_00e88900:
      *(uint *)(param_1 + 1) = uVar3;
      if (0x40 < uVar3) goto LAB_00e888cc;
      goto LAB_00e8890c;
    }
    if ((uVar9 == param_3[2]) && (uVar9 == 0)) {
      *(uint *)(param_1 + 1) = uVar6;
    }
    else {
LAB_00e88980:
      if (uVar3 < 0x41) {
        if (*param_2 != param_2[2]) goto LAB_00e88998;
        bVar4 = *param_2 == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar3) & 0x3f);
LAB_00e88a24:
        if (!bVar4) goto LAB_00e88998;
LAB_00e88a28:
        *(uint *)(param_1 + 1) = uVar6;
      }
      else {
        cVar5 = FUN_00fd9568(param_2,puVar1);
        if (cVar5 != '\0') {
          uVar8 = FUN_00fda17c(param_2);
          bVar4 = uVar3 == uVar8;
          goto LAB_00e88a24;
        }
LAB_00e88998:
        iVar7 = FUN_00fd9598(param_2,puVar1);
        if (iVar7 < 1) {
          iVar7 = FUN_00fd9598(param_3,puVar2);
          if (0 < iVar7) {
            caseD_76(param_1,param_3,param_2);
            return param_1;
          }
          iVar7 = FUN_00fd9598(param_2,param_3);
          if (-1 < iVar7) {
            iVar7 = FUN_00fd9598(puVar1,puVar2);
            if (iVar7 < 0) goto LAB_00e88c40;
            iVar7 = FUN_00fd9598(param_2,puVar2);
            if (-1 < iVar7) goto LAB_00e88be8;
            goto LAB_00e88b28;
          }
          iVar7 = FUN_00fd9598(puVar1,param_3);
          if (iVar7 < 1) {
LAB_00e88be8:
            FUN_00e85e24(param_1,uVar3);
            return param_1;
          }
          iVar7 = FUN_00fd9598(puVar1,puVar2);
          if (iVar7 < 0) goto LAB_00e88c08;
          goto LAB_00e88a28;
        }
        iVar7 = FUN_00fd9598(param_3,puVar2);
        if (iVar7 < 1) {
          iVar7 = FUN_00fd9598(param_3,puVar1);
          if (iVar7 < 0) {
            iVar7 = FUN_00fd9598(puVar2,puVar1);
            if (iVar7 < 0) goto LAB_00e88d0c;
            iVar7 = FUN_00fd9598(puVar2,param_2);
            if (0 < iVar7) goto LAB_00e88cf8;
LAB_00e88c08:
            local_18 = uVar6;
            if (uVar6 < 0x41) {
              local_20 = (void *)*param_3;
            }
            else {
              FUN_00fd8bd8(&local_20,param_3);
            }
            local_8 = (uint)param_2[3];
            if (local_8 < 0x41) {
              local_10 = (void *)param_2[2];
            }
            else {
              FUN_00fd8bd8(&local_10,puVar1);
            }
            goto LAB_00e88b5c;
          }
          iVar7 = FUN_00fd9598(param_3,param_2);
          if (-1 < iVar7) goto LAB_00e88a28;
          iVar7 = FUN_00fd9598(puVar2,param_2);
          if (iVar7 < 1) goto LAB_00e88be8;
LAB_00e88b28:
          local_18 = uVar3;
          if (uVar3 < 0x41) {
            local_20 = (void *)*param_2;
          }
          else {
            FUN_00fd8bd8(&local_20,param_2);
          }
          local_8 = (uint)param_3[3];
          if (local_8 < 0x41) {
            local_10 = (void *)param_3[2];
          }
          else {
            FUN_00fd8bd8(&local_10,puVar2);
          }
LAB_00e88b5c:
          FUN_00e86728(param_1,&local_20,&local_10);
          if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
            operator_delete__(local_10);
          }
          if (local_18 < 0x41) {
            return param_1;
          }
          if (local_20 == (void *)0x0) {
            return param_1;
          }
          operator_delete__(local_20);
          return param_1;
        }
        iVar7 = FUN_00fd9598(puVar2,puVar1);
        if (iVar7 < 0) {
          iVar7 = FUN_00fd9598(param_3,puVar1);
          if (iVar7 < 0) {
LAB_00e88cf8:
            cVar5 = FUN_00e86d14(param_2,param_3);
            if (cVar5 != '\0') {
LAB_00e88c40:
              FUN_00de2124(param_1,param_2);
              return param_1;
            }
LAB_00e88d0c:
            FUN_00de2124(param_1,param_3);
            return param_1;
          }
          iVar7 = FUN_00fd9598(param_3,param_2);
          if (-1 < iVar7) goto LAB_00e88d0c;
          goto LAB_00e88b28;
        }
        iVar7 = FUN_00fd9598(puVar2,param_2);
        if (iVar7 < 1) {
          iVar7 = FUN_00fd9598(param_3,param_2);
          if (iVar7 < 0) goto LAB_00e88c40;
          goto LAB_00e88c08;
        }
        cVar5 = FUN_00e86d14(param_2,param_3);
        if (cVar5 != '\0') goto LAB_00e88c40;
        uVar6 = (uint)param_3[1];
        *(uint *)(param_1 + 1) = uVar6;
      }
      if (0x40 < uVar6) goto LAB_00e88970;
    }
    *param_1 = *param_3;
  }
  else {
    cVar5 = FUN_00fd9568(param_3,puVar2);
    if ((cVar5 != '\0') && (uVar8 = FUN_00fda17c(param_3), uVar6 == uVar8)) goto LAB_00e88900;
    cVar5 = FUN_00fd9568(param_3,puVar2);
    if ((cVar5 == '\0') || (uVar8 = FUN_00fd9f6c(param_3), uVar6 != uVar8)) goto LAB_00e88980;
    *(uint *)(param_1 + 1) = uVar6;
LAB_00e88970:
    FUN_00fd8bd8(param_1,param_3);
  }
  uVar9 = param_3[3];
  *(uint *)(param_1 + 3) = (uint)uVar9;
  if ((uint)uVar9 < 0x41) {
    param_1[2] = param_3[2];
    return param_1;
  }
  FUN_00fd8bd8(param_1 + 2,puVar2);
  return param_1;
}

