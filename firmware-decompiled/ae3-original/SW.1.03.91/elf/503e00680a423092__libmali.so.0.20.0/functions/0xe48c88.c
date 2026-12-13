// 功能：功能未能确认；根据 bVar1 分派处理分支。
// rea decompile_all
// name: FUN_00e48c88
// address: 0xe48c88
// body: available
// range: 0xe48c88-0xe48fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe48f30 to 0xe48774 FUN_00e48774 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e48c88(long *param_1,undefined8 param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  
LAB_00e48cac:
  bVar1 = *(byte *)(param_1 + 2);
  iVar12 = param_3 + 1;
  uVar6 = (uint)bVar1;
  if (bVar1 < 0x18) {
    if (uVar6 == 5) {
      uVar2 = *(ushort *)((long)param_1 + 0x12);
      if (uVar2 != 0x35) {
        if (0x34 < uVar2) {
          uVar3 = uVar2 - 0x3c;
          goto joined_r0x00e48dd8;
        }
        goto LAB_00e48cdc;
      }
      goto LAB_00e48cfc;
    }
LAB_00e48d04:
    if (uVar6 == 0xe) {
      lVar7 = FUN_00fcdc28();
      plVar10 = param_1 + 4;
      if (param_1[4] == lVar7) {
        plVar10 = (long *)(param_1[5] + 8);
      }
      return (ulong)((*(byte *)((long)plVar10 + 0x12) & 7) != 1);
    }
  }
  else {
    if (uVar6 - 0x18 == 0x35) {
LAB_00e48cfc:
      if ((*(byte *)((long)param_1 + 0x11) >> 2 & 1) != 0) {
        return 1;
      }
      goto LAB_00e48d04;
    }
    if (uVar6 - 0x18 < 0x35) {
LAB_00e48cdc:
      cVar5 = *(char *)(*param_1 + 8);
      if (cVar5 == '\x10') {
        cVar5 = *(char *)(**(long **)(*param_1 + 0x10) + 8);
      }
      if (5 < (byte)(cVar5 - 1U)) goto LAB_00e48d04;
      goto LAB_00e48cfc;
    }
    uVar3 = uVar6 - 0x54;
joined_r0x00e48dd8:
    if (2 < uVar3) goto LAB_00e48cdc;
  }
  if (iVar12 == 7) {
    return 0;
  }
  if (bVar1 < 0x18) {
    if (*(char *)(*param_1 + 8) != '\x10') {
      return 0;
    }
    if (0x10 < uVar6) {
      return 0;
    }
    iVar12 = 0;
    iVar4 = (int)*(undefined8 *)(*param_1 + 0x20);
    if (iVar4 == 0) {
      return 1;
    }
    while (lVar7 = FUN_00e98888(param_1,iVar12), lVar7 != 0) {
      if (*(char *)(lVar7 + 0x10) != '\t') {
        if (*(char *)(lVar7 + 0x10) != '\x0e') {
          return 0;
        }
        lVar8 = FUN_00fcdc28();
        lVar11 = lVar7 + 0x20;
        if (*(long *)(lVar7 + 0x20) == lVar8) {
          lVar11 = *(long *)(lVar7 + 0x28) + 8;
        }
        if ((*(byte *)(lVar11 + 0x12) & 7) == 1) {
          return 0;
        }
      }
      iVar12 = iVar12 + 1;
      if (iVar12 == iVar4) {
switchD_00e48e14_caseD_42:
        return 1;
      }
    }
LAB_00e48df8:
    return 0;
  }
  switch(bVar1) {
  case 0x25:
  case 0x27:
  case 0x29:
  case 0x2c:
  case 0x2f:
    goto LAB_00e48df8;
  default:
    if (bVar1 != 0x4f) {
      return 0;
    }
    lVar7 = param_1[-3];
    if (lVar7 == 0) {
      return 0;
    }
    if (*(char *)(lVar7 + 0x10) != '\0') {
      return 0;
    }
    if ((*(byte *)(lVar7 + 0x21) >> 5 & 1) == 0) {
      return 0;
    }
    uVar6 = *(uint *)(lVar7 + 0x24);
    if (uVar6 < 0x69) {
      if ((uVar6 < 0x67) && (uVar6 != 0xd)) {
        if (uVar6 < 0xe) {
          uVar6 = uVar6 - 7;
        }
        else {
          uVar6 = uVar6 - 0x36;
        }
        if (1 < uVar6) {
          return 0;
        }
      }
    }
    else if (uVar6 < 0xc0) {
      if ((uVar6 < 0xbe) && (uVar6 != 0x96)) {
        return 0;
      }
    }
    else {
      if (uVar6 == 0xca) {
        cVar5 = FUN_00e48c88(param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3],
                             param_2,param_3 + 1);
        if (cVar5 == '\0') {
          return 0;
        }
        uVar9 = FUN_00e48774(param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3],
                             param_2,0,0);
        return uVar9;
      }
      if (uVar6 != 0xd5) {
        return 0;
      }
    }
    param_1 = (long *)param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3];
    param_3 = iVar12;
    goto LAB_00e48cac;
  case 0x42:
  case 0x43:
    goto switchD_00e48e14_caseD_42;
  case 0x44:
  case 0x45:
    param_1 = (long *)FUN_00e40e70(param_1);
    param_3 = iVar12;
    goto LAB_00e48cac;
  case 0x50:
    if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
      plVar10 = param_1 + ((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar10 = (long *)param_1[-1];
    }
    param_3 = param_3 + 1;
    cVar5 = FUN_00e48c88(plVar10[3],param_2,param_3);
    if (cVar5 == '\0') {
      return 0;
    }
    if ((*(byte *)((long)param_1 + 0x17) >> 6 & 1) == 0) {
      param_1 = (long *)param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3 + 6];
    }
    else {
      param_1 = *(long **)(param_1[-1] + 0x30);
    }
    goto LAB_00e48cac;
  }
}

