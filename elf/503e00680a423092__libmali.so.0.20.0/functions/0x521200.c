// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_00521200
// address: 0x521200
// body: available
// range: 0x521200-0x521b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_00521200(long param_1,undefined4 param_2,double param_3,double param_4,double param_5,
                   undefined8 param_6,int *param_7,undefined4 param_8)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined8 uVar6;
  double dVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  double dVar12;
  double local_18;
  double local_8;
  
  piVar5 = (int *)FUN_0041ed60();
  iVar3 = *piVar5;
  FUN_0041ed60(param_6);
  uVar6 = FUN_004b6be0(0);
  local_8 = 0.0;
  uVar11 = SUB84(param_4,0);
  uVar10 = SUB84(param_3,0);
  uVar2 = SUB82(param_4,0);
  switch(param_2) {
  case 5:
    local_8 = (double)(ulong)(param_3 == 0.0);
    break;
  case 10:
    if (iVar3 == 1) {
      local_8 = -param_3;
    }
    else {
      local_8 = (double)-(long)param_3;
    }
    break;
  case 0xb:
  case 0x5e:
switchD_00521294_caseD_b:
    local_8 = param_3;
    break;
  case 0xc:
    if (iVar3 == 1) {
      local_8 = (double)FUN_004b8e80(param_3,param_4,3,0);
    }
    else {
      local_8 = (double)((long)param_3 + (long)param_4);
    }
    break;
  case 0xd:
    if (iVar3 == 1) {
      param_4 = -param_4;
LAB_00521708:
      local_8 = (double)FUN_004b8e80(param_3,param_4,3,0);
    }
    else {
      local_8 = (double)((long)param_3 - (long)param_4);
    }
    break;
  case 0xe:
    if (iVar3 == 1) {
      local_8 = (double)FUN_004b8760(param_3,param_4,3,0);
    }
    else {
      local_8 = (double)((long)param_3 * (long)param_4);
    }
    break;
  case 0xf:
    if (iVar3 == 2) {
      if (param_4 == 0.0) goto LAB_00521950;
      if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x1c) == 0)) {
        if ((param_4 == -NAN) && (param_3 == -0.0)) goto LAB_00521928;
        local_8 = 0.0;
        if (param_4 != 0.0) {
          local_8 = (double)((long)param_3 / (long)param_4);
        }
      }
      else {
        local_8 = 0.0;
        if (param_4 != 0.0) {
          local_8 = (double)((ulong)param_3 / (ulong)param_4);
        }
      }
    }
    else {
      local_8 = (double)FUN_00519600(param_1,0xf,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    break;
  case 0x10:
    if (param_4 == 0.0) {
LAB_00521950:
      local_8 = -NAN;
    }
    else if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x1c) == 0)) {
      if ((param_4 == -NAN) && (param_3 == -0.0)) {
LAB_00521928:
        local_8 = NAN;
      }
      else {
        lVar9 = 0;
        if (param_4 != 0.0) {
          lVar9 = (long)param_3 / (long)param_4;
        }
        local_8 = (double)((long)param_3 - lVar9 * (long)param_4);
      }
    }
    else {
      uVar8 = 0;
      if (param_4 != 0.0) {
        uVar8 = (ulong)param_3 / (ulong)param_4;
      }
      local_8 = (double)((long)param_3 - uVar8 * (long)param_4);
    }
    break;
  case 0x17:
    local_8 = (double)FUN_0041edc0(param_3 == param_4);
    break;
  case 0x18:
    local_8 = (double)FUN_0041edc0(param_3 != param_4);
    break;
  case 0x19:
    local_8 = (double)FUN_0041edc0((long)param_3 < (long)param_4);
    break;
  case 0x1a:
    local_8 = (double)FUN_0041edc0((long)param_3 <= (long)param_4);
    break;
  case 0x1b:
    local_8 = (double)FUN_0041edc0((long)param_4 <= (long)param_3);
    break;
  case 0x1c:
    uVar8 = (ulong)((long)param_4 < (long)param_3);
    goto LAB_005215dc;
  case 0x1d:
    local_8 = (double)FUN_0041edc0((ulong)param_3 < (ulong)param_4);
    break;
  case 0x1e:
    local_8 = (double)FUN_0041edc0((ulong)param_3 <= (ulong)param_4);
    break;
  case 0x1f:
    local_8 = (double)FUN_0041edc0((ulong)param_4 <= (ulong)param_3);
    break;
  case 0x20:
    local_8 = (double)FUN_0041edc0((ulong)param_4 < (ulong)param_3);
    break;
  case 0x21:
    FUN_004b6840(param_3,param_4);
    local_8 = (double)FUN_0041edc0();
    break;
  case 0x22:
    FUN_004b6940(param_3,param_4);
    local_8 = (double)FUN_0041edc0();
    break;
  case 0x23:
    iVar3 = FUN_004b6740(param_3,param_4);
    local_8 = (double)(long)iVar3;
    break;
  case 0x24:
    iVar3 = FUN_004b6740(param_3,param_4);
    local_8 = (double)FUN_0041edc0(iVar3 == 0);
    break;
  case 0x25:
    uVar8 = FUN_004b6840(param_3,param_4);
    if ((int)uVar8 != 0) goto LAB_005215f8;
LAB_005215c0:
    if ((ulong)ABS(param_3) < 0x7ff0000000000001) {
      uVar8 = (ulong)((ulong)ABS(param_4) < 0x7ff0000000000001);
    }
    goto LAB_005215dc;
  case 0x26:
    uVar8 = FUN_004b6940(param_3,param_4);
    if ((int)uVar8 == 0) goto LAB_005215c0;
LAB_005215f8:
    uVar8 = 0;
LAB_005215dc:
    local_8 = (double)FUN_0041edc0(uVar8);
    break;
  case 0x33:
    local_8 = (double)(ulong)(param_4 != 0.0 && param_3 != 0.0);
    break;
  case 0x34:
    local_8 = (double)(ulong)(param_4 != 0.0 || param_3 != 0.0);
    break;
  case 0x35:
  case 0x38:
    local_8 = (double)((ulong)param_4 ^ (ulong)param_3);
    break;
  case 0x36:
    local_8 = (double)((ulong)param_4 & (ulong)param_3);
    break;
  case 0x37:
    local_8 = (double)((ulong)param_4 | (ulong)param_3);
    break;
  case 0x39:
    local_8 = (double)~(ulong)param_3;
    break;
  case 0x3a:
    iVar3 = thunk_FUN_003f8808(param_1);
    uVar10 = 0x1f;
    if (iVar3 != 0) {
      uVar10 = (8 << (ulong)(iVar3 - 1U & 0x1f)) - 1;
    }
    local_8 = (double)((long)param_3 << ((ulong)(uVar10 & uVar11) & 0x3f));
    break;
  case 0x3b:
    iVar3 = thunk_FUN_003f8808(param_1);
    uVar10 = 0x1f;
    if (iVar3 != 0) {
      uVar10 = (8 << (ulong)(iVar3 - 1U & 0x1f)) - 1;
    }
    if (*(int *)(param_1 + 0x1c) != 1) {
      param_3 = (double)((long)param_3 >> ((ulong)(uVar10 & uVar11) & 0x3f));
      goto switchD_00521294_caseD_b;
    }
    local_8 = (double)((ulong)param_3 >> ((ulong)(uVar10 & uVar11) & 0x3f));
    break;
  case 0x4b:
    local_8 = (double)FUN_004b8760(param_3,0x3f91df46a2529d39,3,0);
    break;
  case 0x4c:
    local_8 = (double)FUN_004b8760(param_3,0x404ca5dc1a63c1f8,3,0);
    break;
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x59:
  case 0x5b:
  case 0x5c:
  case 100:
  case 0x9f:
  case 0xa0:
  case 0xa1:
  case 0xa2:
  case 0xa3:
  case 0xa4:
    local_8 = (double)FUN_00519600(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    break;
  case 0x5d:
    local_8 = (double)(((ulong)param_3 ^ (long)param_3 >> 0x3f) - ((long)param_3 >> 0x3f));
    break;
  case 0x5f:
    local_8 = ABS(param_3);
    break;
  case 0x60:
    if (iVar3 != 1) {
      uVar8 = (ulong)(param_3 != 0.0);
      if ((long)param_3 < 0) {
        uVar8 = 0xffffffffffffffff;
      }
      local_8 = (double)FUN_0041eda0(uVar8);
      break;
    }
    iVar3 = FUN_004b6840(param_3,uVar6);
    if (iVar3 == 0) {
      iVar3 = FUN_004b6840(uVar6,param_3);
      dVar12 = 1.0;
      if (iVar3 == 0) {
        dVar12 = 0.0;
      }
    }
    else {
      dVar12 = -1.0;
    }
    goto LAB_005213c8;
  case 0x61:
    local_8 = (double)FUN_004b7300(param_3,1);
    break;
  case 0x62:
    local_8 = (double)FUN_004b7300(param_3,0);
    break;
  case 99:
    if (ABS(param_3) != INFINITY) {
      lVar9 = FUN_004b7300(param_3,1);
      param_4 = (double)(lVar9 + 0x8000000000000000);
      goto LAB_00521708;
    }
  case 0xbc:
  case 0xbd:
  case 0xbe:
switchD_00521294_caseD_bc:
    dVar12 = 0.0;
LAB_005213c8:
    local_8 = (double)FUN_0041ed80(dVar12);
    break;
  case 0x65:
    if (iVar3 == 2) {
      if (*(int *)(param_1 + 0x1c) == 0) {
        if (*(int *)(param_1 + 0x18) == 2) {
          local_8 = param_3;
          if ((short)uVar2 <= SUB82(param_3,0)) {
            local_8 = param_4;
          }
        }
        else {
          local_8 = param_3;
          if ((int)uVar11 <= (int)uVar10) {
            local_8 = param_4;
          }
        }
      }
      else if (*(int *)(param_1 + 0x18) == 2) {
        local_8 = param_3;
        if ((uint)uVar2 <= (uVar10 & 0xffff)) {
          local_8 = param_4;
        }
      }
      else {
        local_8 = param_3;
        if (uVar11 <= uVar10) {
          local_8 = param_4;
        }
      }
    }
    else {
      local_8 = (double)FUN_004ba360(param_3,param_4);
    }
    break;
  case 0x66:
    if (iVar3 == 2) {
      if (*(int *)(param_1 + 0x1c) == 0) {
        if (*(int *)(param_1 + 0x18) == 2) {
          local_8 = param_3;
          if (SUB82(param_3,0) <= (short)uVar2) {
            local_8 = param_4;
          }
        }
        else {
          local_8 = param_3;
          if ((int)uVar10 <= (int)uVar11) {
            local_8 = param_4;
          }
        }
      }
      else if (*(int *)(param_1 + 0x18) == 2) {
        local_8 = param_3;
        if ((uVar10 & 0xffff) <= (uint)uVar2) {
          local_8 = param_4;
        }
      }
      else {
        local_8 = param_3;
        if (uVar10 <= uVar11) {
          local_8 = param_4;
        }
      }
    }
    else {
      local_8 = (double)FUN_004ba400(param_3,param_4);
    }
    break;
  case 0x67:
    if (iVar3 == 2) {
      if ((ulong)ABS(param_3) < 0x7ff0000000000001) {
        if (*(int *)(param_1 + 0x1c) == 0) {
          if (((long)param_4 <= (long)param_3) && (param_4 = param_5, (long)param_3 < (long)param_5)
             ) {
            param_4 = param_3;
          }
        }
        else if ((ulong)param_4 <= (ulong)param_3) {
          local_8 = param_5;
          if ((ulong)param_3 <= (ulong)param_5) {
            local_8 = param_3;
          }
          break;
        }
      }
      local_8 = param_4;
    }
    else {
      local_18 = param_4;
      if (((ulong)ABS(param_3) < 0x7ff0000000000001) &&
         (iVar3 = FUN_004b6840(param_3,param_4), iVar3 == 0)) {
        iVar3 = FUN_004b6840(param_5,param_3);
        local_18 = param_3;
        if (iVar3 != 0) {
          local_18 = param_5;
        }
      }
      local_8 = local_18;
    }
    break;
  case 0x68:
    if (*param_7 == 3) {
      local_8 = param_3;
      if (param_5 != 0.0) {
        local_8 = param_4;
      }
    }
    else {
      local_8 = (double)FUN_0041ed80((1.0 - param_5) * param_3 + param_4 * param_5);
    }
    break;
  case 0x69:
    iVar3 = FUN_004b6840(param_4,param_3);
    if (iVar3 == 0) {
      local_8 = (double)FUN_004b6be0(0x3f800000);
    }
    else {
      local_8 = (double)FUN_004b6be0(0);
    }
    break;
  case 0x6a:
    dVar7 = (param_5 - param_3) / (param_4 - param_3);
    if (0.0 <= dVar7) {
      dVar12 = 1.0;
      if (dVar7 <= 1.0) {
        dVar12 = dVar7 * dVar7 * (3.0 - (dVar7 + dVar7));
      }
      goto LAB_005213c8;
    }
    goto switchD_00521294_caseD_bc;
  case 0x6c:
    local_8 = (double)FUN_004b7300(param_3,4);
    break;
  case 0xa5:
    local_8 = (double)FUN_004b7300(param_3,3);
    break;
  case 0xa7:
    local_8 = (double)FUN_0041edc0(0x7ff0000000000000 < (ulong)ABS(param_3));
    break;
  case 0xa8:
    local_8 = (double)FUN_0041edc0(ABS(param_3) == INFINITY);
    break;
  case 0xa9:
  case 0xaa:
    uVar4 = FUN_004b6dc0(param_3,3);
    local_8 = (double)FUN_0041eda0(uVar4);
    break;
  case 0xab:
  case 0xac:
    local_8 = (double)FUN_004b6be0((ulong)param_3 & 0xffffffff);
    break;
  case 0xbb:
    local_8 = (double)FUN_004b7300(param_3,2);
  }
  piVar5 = (int *)FUN_0041ed60(param_1);
  iVar3 = piVar5[6];
  iVar1 = *piVar5;
  if (iVar3 == 0) {
    if (iVar1 == 2) goto LAB_00521358;
    if (iVar1 != 1) {
      return local_8;
    }
  }
  else {
    if (iVar1 == 2) {
      if (piVar5[7] != 0) {
        dVar7 = (double)((ulong)local_8 & 0xffffffff);
        if (iVar3 == 2) {
          dVar7 = (double)((ulong)local_8 & 0xffff);
        }
        return dVar7;
      }
      if (iVar3 == 2) {
        return (double)(long)SUB82(local_8,0);
      }
LAB_00521358:
      return (double)(long)SUB84(local_8,0);
    }
    if (iVar1 != 1) {
      return local_8;
    }
    if (iVar3 == 2) {
      FUN_004b6f40(local_8,3);
      FUN_004b69e0();
      dVar7 = (double)FUN_004b6be0();
      return dVar7;
    }
    if (iVar3 != 3) {
      return local_8;
    }
  }
  FUN_004b6dc0(local_8,3);
  dVar7 = (double)FUN_004b6be0();
  return dVar7;
}

