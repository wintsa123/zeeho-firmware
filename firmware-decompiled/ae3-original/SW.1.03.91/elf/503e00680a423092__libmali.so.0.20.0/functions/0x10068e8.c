// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_010068e8
// address: 0x10068e8
// body: available
// range: 0x10068e8-0x1006dab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010068e8(long *param_1,uint param_2,ulong *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  byte *pbVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  uint uVar11;
  byte *local_40;
  long local_38;
  ulong *local_30;
  uint local_28;
  ulong *local_20;
  uint local_18;
  ulong *local_10;
  uint local_8;
  
  local_40 = (byte *)*param_1;
  local_38 = param_1[1];
  if (param_2 == 0) {
    param_2 = FUN_01005b18(&local_40);
    if (local_38 == 0) {
      return 1;
    }
  }
  else if (local_38 == 0) {
    return 1;
  }
  pbVar7 = local_40;
  if (*local_40 == 0x30) {
    while( true ) {
      local_40 = pbVar7 + 1;
      local_38 = local_38 + -1;
      if (local_38 == 0) {
        local_10 = (ulong *)0x0;
        local_8 = 0x40;
        if ((0x40 < (uint)param_3[1]) && ((void *)*param_3 != (void *)0x0)) {
          operator_delete__((void *)*param_3);
        }
        *param_3 = (ulong)local_10;
        *(undefined4 *)(param_3 + 1) = 0x40;
        return 0;
      }
      if (pbVar7[1] != 0x30) break;
      pbVar7 = local_40;
    }
  }
  bVar4 = param_2 == 1;
  uVar11 = 0;
  if (param_2 < 2) {
    uVar5 = (uint)param_3[1];
    uVar10 = 0;
    uVar3 = uVar5;
  }
  else {
    do {
      uVar11 = uVar11 + 1;
      uVar5 = 1 << (ulong)(uVar11 & 0x1f);
      uVar10 = (ulong)uVar11;
      bVar4 = param_2 == uVar5;
    } while (uVar5 <= param_2 && !bVar4);
    uVar5 = (uint)param_3[1];
    uVar2 = uVar11 * (int)local_38;
    uVar3 = uVar5;
    if ((uVar5 <= uVar2) && (uVar3 = uVar2, uVar5 < uVar2)) {
      FUN_00fda5a0(&local_10,param_3,uVar2);
      if ((0x40 < (uint)param_3[1]) && ((void *)*param_3 != (void *)0x0)) {
        operator_delete__((void *)*param_3);
      }
      *param_3 = (ulong)local_10;
      *(uint *)(param_3 + 1) = local_8;
      uVar5 = local_8;
    }
  }
  if (bVar4) {
    local_18 = 1;
    local_20 = (ulong *)0x0;
    local_28 = 1;
    local_30 = (ulong *)0x0;
  }
  else {
    local_18 = 1;
    local_20 = (ulong *)0x0;
    local_28 = 1;
    local_30 = (ulong *)0x0;
    local_8 = uVar3;
    if (uVar3 < 0x41) {
      local_10 = (ulong *)0x0;
      local_30 = (ulong *)(0xffffffffffffffffU >> (-uVar3 & 0x3f) & (ulong)param_2);
      local_28 = uVar3;
    }
    else {
      FUN_00fd8a88(&local_10,(ulong)param_2,0);
      if ((0x40 < local_28) && (local_30 != (ulong *)0x0)) {
        operator_delete__(local_30);
      }
      local_30 = local_10;
      local_28 = local_8;
      local_8 = uVar3;
      FUN_00fd8a88(&local_10,0,0);
    }
    if ((0x40 < local_18) && (local_20 != (ulong *)0x0)) {
      operator_delete__(local_20);
    }
    uVar5 = (uint)param_3[1];
    local_18 = local_8;
    local_20 = local_10;
  }
  if (uVar5 < 0x41) {
    *param_3 = 0;
  }
  else {
    *(undefined8 *)*param_3 = 0;
    memset((void *)(*param_3 + 8),0,(ulong)((int)((ulong)(uint)param_3[1] + 0x3f >> 6) * 8 - 8));
  }
  if (local_38 != 0) {
    do {
      bVar1 = *local_40;
      uVar5 = bVar1 - 0x30;
      if (9 < (uVar5 & 0xff)) {
        uVar5 = (uint)bVar1;
        if ((bVar1 - 0x61 & 0xff) < 0x1a) {
          uVar5 = uVar5 - 0x57;
          if (uVar5 < param_2) goto LAB_01006a18;
        }
        else if ((uVar5 - 0x41 & 0xff) < 0x1a) {
          uVar5 = uVar5 - 0x37;
          goto LAB_01006a10;
        }
LAB_01006cc8:
        uVar9 = 1;
        goto joined_r0x01006cd4;
      }
LAB_01006a10:
      if (param_2 <= uVar5) goto LAB_01006cc8;
LAB_01006a18:
      uVar8 = (ulong)uVar5;
      if (bVar4) {
        uVar5 = (uint)param_3[1];
        if (uVar5 < 0x41) {
          if (uVar11 == uVar5) {
            uVar6 = 0;
            uVar5 = uVar11 - 1;
          }
          else {
            uVar5 = uVar5 - 1;
            uVar6 = *param_3 << (uVar10 & 0x3f) &
                    0xffffffffffffffffU >> ((ulong)(0x3f - (uVar5 & 0x3f)) & 0x3f);
          }
          *param_3 = uVar6;
        }
        else {
          FUN_00fde158(param_3,uVar11);
          if (0x40 < (uint)param_3[1]) {
            *(ulong *)*param_3 = *(ulong *)*param_3 | uVar8;
            goto joined_r0x01006c64;
          }
          uVar5 = (uint)param_3[1] - 1;
        }
        *param_3 = 0xffffffffffffffffU >> ((ulong)(0x3f - (uVar5 & 0x3f)) & 0x3f) &
                   (uVar8 | *param_3);
      }
      else {
        FUN_00fdd970(param_3,&local_30);
        if (local_18 < 0x41) {
          local_20 = (ulong *)(uVar8 & 0xffffffffffffffffU >>
                                       ((ulong)(0x3f - (local_18 - 1 & 0x3f)) & 0x3f));
        }
        else {
          *local_20 = uVar8;
          memset(local_20 + 1,0,
                 ((ulong)((int)((ulong)local_18 + 0x3f >> 6) + 0x1fffffff) & 0x1fffffff) << 3);
        }
        FUN_00fd8f54(param_3,&local_20);
      }
joined_r0x01006c64:
      if (local_38 == 0) {
        local_38 = 0;
        break;
      }
      local_38 = local_38 + -1;
      local_40 = local_40 + 1;
    } while (local_38 != 0);
  }
  uVar9 = 0;
joined_r0x01006cd4:
  if ((0x40 < local_18) && (local_20 != (ulong *)0x0)) {
    operator_delete__(local_20);
  }
  if ((0x40 < local_28) && (local_30 != (ulong *)0x0)) {
    operator_delete__(local_30);
  }
  return uVar9;
}

