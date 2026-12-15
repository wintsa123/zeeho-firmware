// 功能：功能未能确认；根据 bVar3 分派处理分支。
// rea decompile_all
// name: FUN_00783e30
// address: 0x783e30
// body: available
// range: 0x783e30-0x784123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00783e30(long param_1,undefined8 *param_2)

{
  uint uVar1;
  long lVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *local_28;
  uint local_20 [2];
  undefined1 auStack_18 [24];
  
  uVar4 = *(uint *)(param_1 + 0x50);
  lVar11 = *(long *)(param_1 + 0x40);
  if (uVar4 != 0) {
    uVar5 = uVar4 - 1;
    uVar10 = (ulong)(uVar5 & ((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    lVar2 = lVar11 + uVar10 * 0x10;
    puVar8 = *(undefined8 **)(lVar11 + uVar10 * 0x10);
    if (param_2 == puVar8) {
      if (lVar2 != lVar11 + (ulong)uVar4 * 0x10) {
LAB_00783e84:
        lVar9 = lVar2;
        goto LAB_00783e88;
      }
    }
    else if (puVar8 != (undefined8 *)&DAT_fffffffffffffff8) {
      iVar6 = 1;
      uVar12 = uVar10;
      do {
        uVar1 = (int)uVar12 + iVar6;
        iVar6 = iVar6 + 1;
        uVar12 = (ulong)(uVar1 & uVar5);
        puVar8 = *(undefined8 **)(lVar11 + uVar12 * 0x10);
        if (param_2 == puVar8) {
          iVar6 = 1;
          lVar9 = lVar11 + (ulong)uVar4 * 0x10;
          if (lVar11 + uVar12 * 0x10 != lVar9) goto LAB_00784080;
          break;
        }
      } while (puVar8 != (undefined8 *)&DAT_fffffffffffffff8);
    }
  }
  lVar11 = param_1 + 0x40;
  uVar4 = FUN_00f04d88(*param_2);
  local_28 = param_2;
  if (1 < uVar4) goto LAB_00783f18;
  bVar3 = *(byte *)(param_2 + 2);
  if (bVar3 < 0x11) {
    local_20[0] = 1;
    FUN_00783b90(auStack_18,lVar11,&local_28,local_20);
    return 1;
  }
  uVar4 = (uint)bVar3;
  if (uVar4 < 0x18) {
switchD_00783fac_caseD_4e:
    local_20[0] = 0x20;
    FUN_00783b90(auStack_18,lVar11,&local_28,local_20);
    return 0x20;
  }
  if (uVar4 - 0x24 < 0x12) {
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      puVar8 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      puVar8 = (undefined8 *)param_2[-1];
    }
    uVar4 = FUN_00783e30(param_1,*puVar8);
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      uVar7 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3];
    }
    else {
      uVar7 = *(undefined8 *)(param_2[-1] + 0x18);
    }
    goto LAB_00783fe8;
  }
  if (uVar4 - 0x3d < 0xd) {
switchD_00783fac_caseD_54:
    uVar7 = FUN_007809bc(param_2);
    uVar4 = FUN_00783e30(param_1,uVar7);
LAB_00783f18:
    local_20[0] = uVar4;
    FUN_00783b90(auStack_18,lVar11,&local_28,local_20);
    return uVar4;
  }
  switch(bVar3) {
  case 0x4c:
  case 0x4d:
  case 0x55:
  case 0x56:
    uVar7 = FUN_007809bc(param_2);
    uVar4 = FUN_00783e30(param_1,uVar7);
    uVar7 = FUN_0078098c(param_2);
    break;
  default:
    goto switchD_00783fac_caseD_4e;
  case 0x50:
    uVar7 = FUN_0078098c(param_2);
    uVar4 = FUN_00783e30(param_1,uVar7);
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      param_2 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      param_2 = (undefined8 *)param_2[-1];
    }
    uVar7 = param_2[6];
    break;
  case 0x54:
    goto switchD_00783fac_caseD_54;
  }
LAB_00783fe8:
  uVar5 = FUN_00783e30(param_1,uVar7);
  if (uVar5 < uVar4) {
    uVar5 = uVar4;
  }
  local_20[0] = uVar5;
  FUN_00783b90(auStack_18,lVar11,&local_28,local_20);
  return uVar5;
  while (puVar8 != (undefined8 *)&DAT_fffffffffffffff8) {
LAB_00784080:
    uVar4 = (int)uVar10 + iVar6;
    iVar6 = iVar6 + 1;
    uVar10 = (ulong)(uVar4 & uVar5);
    puVar8 = *(undefined8 **)(lVar11 + uVar10 * 0x10);
    lVar2 = lVar11 + uVar10 * 0x10;
    if (param_2 == puVar8) goto LAB_00783e84;
  }
LAB_00783e88:
  return *(uint *)(lVar9 + 8);
}

