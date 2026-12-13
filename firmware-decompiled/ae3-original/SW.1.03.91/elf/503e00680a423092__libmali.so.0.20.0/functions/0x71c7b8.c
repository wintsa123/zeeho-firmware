// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0071c7b8
// address: 0x71c7b8
// body: available
// range: 0x71c7b8-0x71cf5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0071c7b8(undefined8 param_1,long param_2,ulong param_3,ulong *param_4,undefined8 param_5,
                 undefined8 param_6,int param_7)

{
  short sVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  ulong *puVar6;
  ulong uVar7;
  undefined8 extraout_x1;
  ulong uVar8;
  undefined8 uVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  char local_40 [8];
  undefined8 local_38;
  ulong *local_30;
  undefined8 local_28;
  byte local_20;
  undefined7 uStack_1f;
  ulong local_18;
  ulong local_10;
  undefined4 local_8;
  
  if ((uint)param_4[1] < 0x41) {
    *param_4 = 0;
  }
  else {
    memset((void *)*param_4,0,((ulong)(uint)param_4[1] + 0x3f >> 6) << 3);
  }
  if ((uint)param_4[3] < 0x41) {
    param_4[2] = 0;
  }
  else {
    memset((void *)param_4[2],0,((ulong)(uint)param_4[3] + 0x3f >> 6) << 3);
  }
  plVar10 = *(long **)(param_2 + 0x20);
  lVar12 = *plVar10;
  uVar11 = (ulong)*(uint *)(plVar10 + 1);
  uVar8 = plVar10[1];
  local_40[0] = *(char *)(*(long *)(lVar12 + 0x28) + uVar11 * 0x10);
  local_38 = *(undefined8 *)(*(long *)(lVar12 + 0x28) + uVar11 * 0x10 + 8);
  if (local_40[0] == '\x01') {
    return;
  }
  sVar1 = *(short *)(param_2 + 0x18);
  switch(sVar1) {
  case 0x118:
    lVar12 = (param_3 & 0xffffffff) * 0x10;
    local_20 = *(byte *)(*(long *)(param_2 + 0x28) + lVar12);
    uVar9 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar12 + 8);
    local_28 = uVar9;
    local_18 = uVar9;
    if (local_20 == 0) {
      cVar2 = FUN_00b44b3c(&local_20);
      if (cVar2 == '\0') {
        local_30 = (ulong *)((ulong)local_30 & 0xffffffffffffff00);
      }
      else {
        cVar2 = FUN_00b45f20(&local_20);
        local_30 = (ulong *)CONCAT71(local_30._1_7_,cVar2);
        local_28 = extraout_x1;
        if (cVar2 != '\0') goto LAB_0071ccdc;
      }
      uVar5 = FUN_00b44b5c(&local_30);
    }
    else {
      if ((byte)(local_20 - 0xe) < 0x69) {
        switch(local_20) {
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x45:
        case 0x46:
        case 0x47:
          uVar3 = 3;
          break;
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2a:
        case 0x2b:
        case 0x48:
        case 0x49:
        case 0x4a:
        case 0x4b:
        case 0x4c:
        case 0x4d:
          uVar3 = 4;
          break;
        case 0x2c:
        case 0x2d:
        case 0x2e:
        case 0x2f:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x4e:
        case 0x4f:
        case 0x50:
        case 0x51:
        case 0x52:
        case 0x53:
          uVar3 = 5;
          break;
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
        case 0x3a:
        case 0x54:
        case 0x55:
        case 0x56:
        case 0x57:
        case 0x58:
        case 0x59:
          uVar3 = 6;
          break;
        case 0x3b:
          uVar3 = 7;
          break;
        default:
          uVar3 = 2;
          break;
        case 0x5a:
        case 0x5b:
        case 0x5c:
        case 0x5d:
        case 0x5e:
        case 0x6b:
        case 0x6c:
        case 0x6d:
          uVar3 = 8;
          break;
        case 0x5f:
        case 0x60:
        case 0x61:
        case 0x62:
        case 99:
        case 100:
        case 0x6e:
        case 0x6f:
        case 0x70:
        case 0x71:
        case 0x72:
          uVar3 = 9;
          break;
        case 0x65:
        case 0x66:
        case 0x67:
        case 0x68:
        case 0x69:
        case 0x6a:
        case 0x73:
        case 0x74:
        case 0x75:
        case 0x76:
          uVar3 = 10;
        }
        local_30 = (ulong *)CONCAT71(local_30._1_7_,uVar3);
        local_28 = 0;
      }
      else {
        local_30 = (ulong *)CONCAT71(local_30._1_7_,local_20);
      }
LAB_0071ccdc:
      uVar5 = FUN_005c814c(&local_30);
    }
    FUN_0071bb74(*plVar10,plVar10[1],uVar5,param_4,param_5,param_6,param_7 + 1);
    return;
  default:
    goto switchD_0071c880_caseD_119;
  case 0x122:
  case 0x123:
  case 0x124:
    if (local_40[0] == '\0') {
      uVar4 = FUN_00b44b50(local_40);
    }
    else {
      uVar4 = FUN_005c80c4(local_40);
    }
    if (sVar1 == 0x123) {
      uVar7 = 4;
    }
    else {
      uVar7 = 8;
      if (sVar1 != 0x124) {
        uVar7 = 2;
      }
    }
    local_28 = CONCAT44(local_28._4_4_,uVar4);
    if (uVar4 < 0x41) {
      local_30 = (ulong *)0x0;
    }
    else {
      FUN_00fd8a88(&local_30,0,0);
    }
    if ((uint)local_28 < 0x41) {
      local_30 = (ulong *)((ulong)local_30 | uVar7);
    }
    else {
      *local_30 = *local_30 | uVar7;
    }
    break;
  case 0x125:
    if (local_40[0] == '\0') {
      cVar2 = FUN_00b44b3c(local_40);
      if (cVar2 == '\0') goto LAB_0071cd74;
      uVar4 = FUN_00b44b50(local_40);
    }
    else {
      if (0x68 < (byte)(local_40[0] - 0xeU)) {
LAB_0071cd74:
        local_28 = CONCAT44(local_28._4_4_,1);
        local_30 = (ulong *)0x1;
        break;
      }
      uVar4 = FUN_005c80c4(local_40);
    }
    local_28 = CONCAT44(local_28._4_4_,uVar4);
    if (uVar4 < 0x41) {
      local_30 = (ulong *)(0xffffffffffffffffU >> (-uVar4 & 0x3f) & 1);
    }
    else {
      FUN_00fd8a88(&local_30,1,0);
    }
    break;
  case 0x126:
    FUN_007caacc(&local_20,param_6,lVar12,uVar8 & 0xffffffff00000000 | uVar11,param_5,param_7 + 1);
    if ((0x40 < (uint)param_4[1]) && ((void *)*param_4 != (void *)0x0)) {
      operator_delete__((void *)*param_4);
    }
    *param_4 = CONCAT71(uStack_1f,local_20);
    *(uint *)(param_4 + 1) = (uint)local_18;
    local_18 = local_18 & 0xffffffff00000000;
    if (((uint)param_4[3] < 0x41) || ((void *)param_4[2] == (void *)0x0)) {
      param_4[2] = local_10;
      *(undefined4 *)(param_4 + 3) = local_8;
      return;
    }
    operator_delete__((void *)param_4[2]);
    param_4[2] = local_10;
    *(undefined4 *)(param_4 + 3) = local_8;
    if ((uint)local_18 < 0x41) {
      return;
    }
    if ((void *)CONCAT71(uStack_1f,local_20) == (void *)0x0) {
      return;
    }
    operator_delete__((void *)CONCAT71(uStack_1f,local_20));
    return;
  case 0x127:
    if (local_40[0] == '\0') {
      uVar4 = FUN_00b44b50(local_40);
    }
    else {
      uVar4 = FUN_005c80c4(local_40);
    }
    local_28 = CONCAT44(local_28._4_4_,uVar4);
    if (uVar4 < 0x41) {
      local_30 = (ulong *)0x0;
    }
    else {
      FUN_00fd8a88(&local_30,0,0);
    }
    if ((uint)local_28 < 0x41) {
      local_30 = (ulong *)((ulong)local_30 | 2);
    }
    else {
      *local_30 = *local_30 | 2;
    }
    lVar12 = **(long **)(param_2 + 0x20);
    uVar11 = (*(long **)(param_2 + 0x20))[1];
    goto LAB_0071cbd0;
  case 0x12d:
    FUN_007caacc(&local_20,param_6,*plVar10,plVar10[1],param_5,param_7 + 1);
    if ((0x40 < (uint)param_4[1]) && ((void *)*param_4 != (void *)0x0)) {
      operator_delete__((void *)*param_4);
    }
    *param_4 = CONCAT71(uStack_1f,local_20);
    *(uint *)(param_4 + 1) = (uint)local_18;
    local_18 = local_18 & 0xffffffff00000000;
    if (((uint)param_4[3] < 0x41) || ((void *)param_4[2] == (void *)0x0)) {
      param_4[2] = local_10;
      *(undefined4 *)(param_4 + 3) = local_8;
    }
    else {
      operator_delete__((void *)param_4[2]);
      param_4[2] = local_10;
      *(undefined4 *)(param_4 + 3) = local_8;
      if ((0x40 < (uint)local_18) && ((void *)CONCAT71(uStack_1f,local_20) != (void *)0x0)) {
        operator_delete__((void *)CONCAT71(uStack_1f,local_20));
      }
    }
    uVar4 = (uint)param_4[1];
    puVar6 = (ulong *)*param_4;
    if (uVar4 < 0x41) {
      if (((ulong)puVar6 & 1) != 0) {
        uVar8 = 0xffffffffffffffff;
        uVar11 = 0xffffffffffffffff >> (-uVar4 & 0x3f);
        goto LAB_0071cda4;
      }
    }
    else if ((*puVar6 & 1) != 0) {
      memset(puVar6,-1,((ulong)uVar4 + 0x3f >> 6) << 3);
      uVar4 = (uint)param_4[1];
      uVar8 = *param_4;
      uVar11 = 0xffffffffffffffff >> (-uVar4 & 0x3f);
      if (0x40 < uVar4) {
        uVar7 = (ulong)((int)((ulong)uVar4 + 0x3f >> 6) - 1);
        *(ulong *)(uVar8 + uVar7 * 8) = *(ulong *)(uVar8 + uVar7 * 8) & uVar11;
        goto LAB_0071cdac;
      }
LAB_0071cda4:
      *param_4 = uVar11 & uVar8;
LAB_0071cdac:
      FUN_0071b420(param_4 + 2);
      return;
    }
    uVar4 = (uint)param_4[3];
    puVar6 = (ulong *)param_4[2];
    if (uVar4 < 0x41) {
      if (((ulong)puVar6 & 1) == 0) goto LAB_0071cdd4;
      uVar8 = 0xffffffffffffffff;
      uVar11 = 0xffffffffffffffff >> (-uVar4 & 0x3f);
LAB_0071ce10:
      param_4[2] = uVar11 & uVar8;
    }
    else {
      if ((*puVar6 & 1) == 0) {
LAB_0071cdd4:
        FUN_0071b420(param_4 + 2);
        if ((uint)param_4[1] < 0x41) {
          *param_4 = 0;
          return;
        }
        memset((void *)*param_4,0,((ulong)(uint)param_4[1] + 0x3f >> 6) << 3);
        return;
      }
      memset(puVar6,-1,((ulong)uVar4 + 0x3f >> 6) << 3);
      uVar4 = (uint)param_4[3];
      uVar8 = param_4[2];
      uVar11 = 0xffffffffffffffff >> (-uVar4 & 0x3f);
      if (uVar4 < 0x41) goto LAB_0071ce10;
      uVar7 = (ulong)((int)((ulong)uVar4 + 0x3f >> 6) - 1);
      *(ulong *)(uVar8 + uVar7 * 8) = *(ulong *)(uVar8 + uVar7 * 8) & uVar11;
    }
    FUN_0071b420(param_4);
    goto switchD_0071c880_caseD_119;
  }
  uVar11 = uVar8 & 0xffffffff00000000 | uVar11;
LAB_0071cbd0:
  FUN_007caacc(&local_20,param_6,lVar12,uVar11,&local_30,param_7 + 1);
  if ((0x40 < (uint)param_4[1]) && ((void *)*param_4 != (void *)0x0)) {
    operator_delete__((void *)*param_4);
  }
  *param_4 = CONCAT71(uStack_1f,local_20);
  *(uint *)(param_4 + 1) = (uint)local_18;
  local_18 = local_18 & 0xffffffff00000000;
  if (((uint)param_4[3] < 0x41) || ((void *)param_4[2] == (void *)0x0)) {
    param_4[2] = local_10;
    *(undefined4 *)(param_4 + 3) = local_8;
  }
  else {
    operator_delete__((void *)param_4[2]);
    param_4[2] = local_10;
    *(undefined4 *)(param_4 + 3) = local_8;
    if ((0x40 < (uint)local_18) && ((void *)CONCAT71(uStack_1f,local_20) != (void *)0x0)) {
      operator_delete__((void *)CONCAT71(uStack_1f,local_20));
    }
  }
  if ((0x40 < (uint)local_28) && (local_30 != (ulong *)0x0)) {
    operator_delete__(local_30);
    return;
  }
switchD_0071c880_caseD_119:
  return;
}

