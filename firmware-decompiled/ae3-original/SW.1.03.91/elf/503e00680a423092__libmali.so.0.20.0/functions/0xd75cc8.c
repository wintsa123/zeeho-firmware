// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00d75cc8
// address: 0xd75cc8
// body: available
// range: 0xd75cc8-0xd76437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

bool FUN_00d75cc8(long param_1,long *param_2,undefined4 *param_3,long *param_4,ulong *param_5,
                 char param_6)

{
  byte bVar1;
  void *pvVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong *puVar11;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  if ((*(byte *)(param_2 + 2) != 0xd) &&
     ((((*(char *)(*param_2 + 8) != '\x10' || (0x10 < *(byte *)(param_2 + 2))) ||
       (param_2 = (long *)FUN_00e99134(param_2), param_2 == (long *)0x0)) ||
      ((char)param_2[2] != '\r')))) {
switchD_00d75d58_default:
    return false;
  }
  puVar11 = (ulong *)(param_2 + 3);
  switch(*param_3) {
  case 0x22:
    local_18 = *(uint *)(param_2 + 4);
    if (local_18 < 0x41) {
      local_20 = (void *)*puVar11;
    }
    else {
      FUN_00fd8bd8(&local_20,puVar11);
    }
    FUN_00fd902c(&local_20,1);
    uVar5 = local_18;
    pvVar2 = local_20;
    local_8 = local_18;
    local_10 = local_20;
    local_18 = 0;
    if (uVar5 < 0x41) {
      if (local_20 == (void *)0x0) {
        return false;
      }
      bVar3 = ((long)local_20 - 1U & (ulong)local_20) == 0;
    }
    else {
      iVar7 = FUN_00fda1f4(&local_10);
      bVar3 = iVar7 == 1;
      if (((pvVar2 != (void *)0x0) && (operator_delete__(pvVar2), 0x40 < local_18)) &&
         (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
    }
    if (!bVar3) {
      return false;
    }
    local_18 = *(uint *)(param_2 + 4);
    if (local_18 < 0x41) {
      local_20 = (void *)*puVar11;
    }
    else {
      FUN_00fd8bd8(&local_20,puVar11);
      if (0x40 < local_18) {
        FUN_00fd9788(&local_20);
        break;
      }
    }
    local_20 = (void *)(0xffffffffffffffffU >> (-local_18 & 0x3f) &
                       ((ulong)local_20 ^ 0xffffffffffffffff));
    break;
  case 0x23:
    local_18 = *(uint *)(param_2 + 4);
    if (local_18 < 0x41) {
      uVar8 = *puVar11;
      if (uVar8 == 0) {
        return false;
      }
      if ((uVar8 - 1 & uVar8) != 0) {
        return false;
      }
      local_20 = (void *)*puVar11;
LAB_00d761cc:
      local_20 = (void *)(0xffffffffffffffffU >> (-local_18 & 0x3f) &
                         ((ulong)local_20 ^ 0xffffffffffffffff));
    }
    else {
      iVar7 = FUN_00fda1f4(puVar11);
      if (iVar7 != 1) {
        return false;
      }
      FUN_00fd8bd8(&local_20,puVar11);
      if (local_18 < 0x41) goto LAB_00d761cc;
      FUN_00fd9788(&local_20);
    }
    FUN_00fd8e14(&local_20);
    break;
  case 0x24:
    local_18 = *(uint *)(param_2 + 4);
    if (local_18 < 0x41) {
      uVar8 = *puVar11;
      if (uVar8 == 0) {
        return false;
      }
      if ((uVar8 - 1 & uVar8) != 0) {
        return false;
      }
      local_20 = (void *)*puVar11;
LAB_00d76210:
      local_20 = (void *)(0xffffffffffffffffU >> (-local_18 & 0x3f) &
                         ((ulong)local_20 ^ 0xffffffffffffffff));
    }
    else {
      iVar7 = FUN_00fda1f4(puVar11);
      if (iVar7 != 1) {
        return false;
      }
      FUN_00fd8bd8(&local_20,puVar11);
      if (local_18 < 0x41) goto LAB_00d76210;
      FUN_00fd9788(&local_20);
    }
    FUN_00fd8e14(&local_20);
    goto LAB_00d75f58;
  case 0x25:
    local_18 = *(uint *)(param_2 + 4);
    if (local_18 < 0x41) {
      local_20 = (void *)*puVar11;
    }
    else {
      FUN_00fd8bd8(&local_20,puVar11);
    }
    FUN_00fd902c(&local_20,1);
    uVar5 = local_18;
    pvVar2 = local_20;
    local_8 = local_18;
    local_10 = local_20;
    local_18 = 0;
    if (uVar5 < 0x41) {
      if (local_20 == (void *)0x0) {
        return false;
      }
      bVar3 = ((long)local_20 - 1U & (ulong)local_20) == 0;
    }
    else {
      iVar7 = FUN_00fda1f4(&local_10);
      bVar3 = iVar7 == 1;
      if (((pvVar2 != (void *)0x0) && (operator_delete__(pvVar2), 0x40 < local_18)) &&
         (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
    }
    if (!bVar3) {
      return false;
    }
    local_18 = *(uint *)(param_2 + 4);
    if (local_18 < 0x41) {
      local_20 = (void *)*puVar11;
LAB_00d75eec:
      local_20 = (void *)(0xffffffffffffffffU >> (-local_18 & 0x3f) &
                         ((ulong)local_20 ^ 0xffffffffffffffff));
    }
    else {
      FUN_00fd8bd8(&local_20,puVar11);
      if (local_18 < 0x41) goto LAB_00d75eec;
      FUN_00fd9788(&local_20);
    }
LAB_00d75f58:
    uVar5 = local_18;
    local_8 = local_18;
    local_10 = local_20;
    local_18 = 0;
    if (((uint)param_5[1] < 0x41) || ((void *)*param_5 == (void *)0x0)) {
      *param_5 = (ulong)local_20;
      *(uint *)(param_5 + 1) = uVar5;
    }
    else {
      operator_delete__((void *)*param_5);
      *param_5 = (ulong)local_10;
      *(uint *)(param_5 + 1) = uVar5;
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
    }
    *param_3 = 0x20;
    goto LAB_00d75e54;
  case 0x26:
    uVar5 = *(uint *)(param_2 + 4);
    if (uVar5 < 0x41) {
      if (*puVar11 != 0xffffffffffffffffU >> ((ulong)(0x40 - uVar5) & 0x3f)) {
        return false;
      }
      goto LAB_00d75db8;
    }
    uVar4 = FUN_00fda17c(puVar11);
    if (uVar5 != uVar4) {
      return false;
    }
LAB_00d75de0:
    local_8 = uVar5;
    FUN_00fd8a88(&local_10,0,0);
    goto LAB_00d75df4;
  case 0x27:
    uVar5 = *(uint *)(param_2 + 4);
    if (0x40 < uVar5) {
      uVar4 = FUN_00fd9f6c(puVar11);
      if (uVar5 != uVar4) {
        return false;
      }
      goto LAB_00d75de0;
    }
    if (*puVar11 != 0) {
      return false;
    }
LAB_00d75db8:
    local_10 = (void *)0x0;
    local_8 = uVar5;
LAB_00d75df4:
    uVar8 = 1L << (uVar5 - 1 & 0x3f);
    if (local_8 < 0x41) {
      local_10 = (void *)((ulong)local_10 | uVar8);
    }
    else {
      uVar5 = uVar5 - 1 >> 6;
      *(ulong *)((long)local_10 + (ulong)uVar5 * 8) =
           *(ulong *)((long)local_10 + (ulong)uVar5 * 8) | uVar8;
    }
    if ((0x40 < (uint)param_5[1]) && ((void *)*param_5 != (void *)0x0)) {
      operator_delete__((void *)*param_5);
    }
    *param_5 = (ulong)local_10;
    *(uint *)(param_5 + 1) = local_8;
    *param_3 = 0x20;
    goto LAB_00d75e54;
  case 0x28:
    uVar5 = *(uint *)(param_2 + 4);
    if (0x40 < uVar5) {
      uVar4 = FUN_00fd9f6c(puVar11);
      if (uVar5 != uVar4) {
        return false;
      }
      goto LAB_00d76108;
    }
    if (*puVar11 != 0) {
      return false;
    }
LAB_00d75d98:
    local_10 = (void *)0x0;
    local_8 = uVar5;
    goto LAB_00d7611c;
  case 0x29:
    uVar5 = *(uint *)(param_2 + 4);
    if (uVar5 < 0x41) {
      if (*puVar11 != 0xffffffffffffffffU >> ((ulong)(0x40 - uVar5) & 0x3f)) {
        return false;
      }
      goto LAB_00d75d98;
    }
    uVar4 = FUN_00fda17c(puVar11);
    if (uVar5 != uVar4) {
      return false;
    }
LAB_00d76108:
    local_8 = uVar5;
    FUN_00fd8a88(&local_10,0,0);
LAB_00d7611c:
    uVar8 = 1L << (uVar5 - 1 & 0x3f);
    if (local_8 < 0x41) {
      local_10 = (void *)((ulong)local_10 | uVar8);
    }
    else {
      uVar5 = uVar5 - 1 >> 6;
      *(ulong *)((long)local_10 + (ulong)uVar5 * 8) =
           *(ulong *)((long)local_10 + (ulong)uVar5 * 8) | uVar8;
    }
    if ((0x40 < (uint)param_5[1]) && ((void *)*param_5 != (void *)0x0)) {
      operator_delete__((void *)*param_5);
    }
    *param_5 = (ulong)local_10;
    *(uint *)(param_5 + 1) = local_8;
    *param_3 = 0x21;
    goto LAB_00d75e54;
  default:
    goto switchD_00d75d58_default;
  }
  uVar5 = local_18;
  local_8 = local_18;
  local_10 = local_20;
  local_18 = 0;
  if (((uint)param_5[1] < 0x41) || ((void *)*param_5 == (void *)0x0)) {
    *param_5 = (ulong)local_20;
    *(uint *)(param_5 + 1) = uVar5;
  }
  else {
    operator_delete__((void *)*param_5);
    *param_5 = (ulong)local_10;
    *(uint *)(param_5 + 1) = uVar5;
    if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
      operator_delete__(local_20);
    }
  }
  *param_3 = 0x21;
LAB_00d75e54:
  if (param_6 != '\0') {
    bVar1 = *(byte *)(param_1 + 0x10);
    bVar3 = 0x17 < bVar1;
    uVar5 = (uint)bVar1;
    if (bVar3 || uVar5 == 5) {
      if (bVar3) {
        uVar4 = uVar5 - 0x18;
      }
      else {
        uVar4 = (uint)*(ushort *)(param_1 + 0x12);
      }
      if (uVar4 == 0x25) {
        if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
          plVar9 = (long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
        }
        else {
          plVar9 = *(long **)(param_1 + -8);
        }
        puVar10 = (undefined8 *)*plVar9;
        if (puVar10 != (undefined8 *)0x0) {
          *param_4 = (long)puVar10;
          uVar6 = FUN_00f04d88(*puVar10);
          FUN_00fda5a0(&local_10,param_5,uVar6);
          if ((0x40 < (uint)param_5[1]) && ((void *)*param_5 != (void *)0x0)) {
            operator_delete__((void *)*param_5);
          }
          *param_5 = (ulong)local_10;
          *(uint *)(param_5 + 1) = local_8;
          return bVar3 || uVar5 == 5;
        }
      }
    }
  }
  *param_4 = param_1;
  return true;
}

