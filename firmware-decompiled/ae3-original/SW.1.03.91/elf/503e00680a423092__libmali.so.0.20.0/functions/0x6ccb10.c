// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_006ccb10
// address: 0x6ccb10
// body: available
// range: 0x6ccb10-0x6cce07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_006ccb10(undefined8 *param_1,long param_2,uint param_3,uint param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  ushort local_60;
  undefined4 local_5c;
  uint local_58;
  undefined8 local_50;
  undefined8 local_48;
  uint local_40;
  undefined1 auStack_38 [56];
  
  puVar1 = param_1 + 3;
  puVar2 = param_1 + 5;
  FUN_006d1eec(&local_88,*(undefined4 *)(param_2 + 8));
  FUN_006d54e8(auStack_38,*(undefined4 *)(param_2 + 8));
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[3] = puVar2;
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 8;
  *(undefined4 *)(param_1 + 4) = 0;
  *param_1 = &PTR_LAB_01362f60;
  *(undefined4 *)(param_1 + 0x15) = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  uVar4 = param_3 + 0xe;
  if (param_3 - 3 < 6) {
    uVar4 = param_3 + 6;
  }
  *(undefined4 *)((long)param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0x19) = 0;
  *(undefined1 *)((long)param_1 + 0xcc) = 1;
  *(undefined1 *)((long)param_1 + 0xcd) = 1;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 8);
  local_80 = auStack_70;
  uVar5 = param_4 + 0xe;
  if (param_4 - 3 < 6) {
    uVar5 = param_4 + 6;
  }
  local_78 = 0;
  local_58 = 1;
  local_68 = local_88;
  local_74 = 4;
  local_60 = 0;
  local_5c = 6;
  FUN_005d06a8(&local_68,1);
  if (local_58 != 0x10) {
    do {
      if ((param_4 == local_58) || (param_3 == local_58)) {
        uVar8 = (ulong)*(uint *)(param_1 + 4);
        puVar3 = (undefined8 *)(*(long *)(param_2 + 0x18) + (ulong)local_60 * 0x10);
        if (*(uint *)(param_1 + 4) < *(uint *)((long)param_1 + 0x24)) {
          uVar10 = *puVar3;
          uVar11 = puVar3[1];
        }
        else {
          FUN_00ffe354(puVar1,puVar2,0,0x10);
          uVar8 = (ulong)*(uint *)(param_1 + 4);
          uVar10 = *puVar3;
          uVar11 = puVar3[1];
        }
      }
      else if ((local_58 == uVar5) || (local_58 == uVar4)) {
        local_78 = 0;
        uVar6 = uVar4;
        if (local_58 == uVar4) {
          uVar6 = uVar5;
        }
        if ((uVar6 & 0xffffffef) == 0) {
LAB_006cccb8:
          lVar9 = 0xffffffff0;
        }
        else {
          local_40 = 1;
          local_50 = local_88;
          uVar7 = (uint)local_48;
          local_48 = CONCAT44(6,uVar7 & 0xffff0000);
          FUN_005d06a8(&local_50,uVar6);
          if (uVar6 != local_40) goto LAB_006cccb8;
          lVar9 = (local_48 & 0xffff) << 4;
        }
        uVar6 = *(uint *)(param_1 + 4);
        local_48 = *(undefined8 *)(*(long *)(param_2 + 0x18) + lVar9 + 8);
        local_50 = CONCAT71(local_50._1_7_,2);
        if (*(uint *)((long)param_1 + 0x24) <= uVar6) {
          FUN_00ffe354(puVar1,puVar2,0,0x10);
          uVar6 = *(uint *)(param_1 + 4);
        }
        uVar8 = (ulong)uVar6;
        uVar10 = local_50;
        uVar11 = local_48;
      }
      else {
        uVar8 = (ulong)*(uint *)(param_1 + 4);
        puVar3 = (undefined8 *)(*(long *)(param_2 + 0x18) + (ulong)local_60 * 0x10);
        if (*(uint *)(param_1 + 4) < *(uint *)((long)param_1 + 0x24)) {
          uVar10 = *puVar3;
          uVar11 = puVar3[1];
        }
        else {
          FUN_00ffe354(puVar1,puVar2,0,0x10);
          uVar8 = (ulong)*(uint *)(param_1 + 4);
          uVar10 = *puVar3;
          uVar11 = puVar3[1];
        }
      }
      puVar3 = (undefined8 *)(param_1[3] + uVar8 * 0x10);
      *puVar3 = uVar10;
      puVar3[1] = uVar11;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      FUN_005df088(&local_68);
    } while (local_58 != 0x10);
    if (local_80 != auStack_70) {
      free(local_80);
    }
  }
  return param_1;
}

