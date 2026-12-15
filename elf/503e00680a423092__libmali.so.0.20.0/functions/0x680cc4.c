// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00680cc4
// address: 0x680cc4
// body: available
// range: 0x680cc4-0x680f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00680cc4(long *param_1,long param_2,undefined8 param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  undefined1 auStack_f8 [24];
  undefined1 auStack_e0 [16];
  code *local_d0;
  undefined **local_c0;
  undefined8 local_b8;
  long *local_b0;
  undefined4 local_a8;
  undefined1 auStack_a0 [16];
  code *local_90;
  undefined8 local_88;
  undefined **local_80 [2];
  long *local_70;
  undefined1 auStack_60 [16];
  code *local_50;
  undefined **local_40;
  undefined8 local_38;
  long *local_30;
  undefined4 local_28;
  undefined1 auStack_20 [16];
  code *local_10;
  undefined8 local_8;
  
  *(undefined4 *)((long)param_1 + 0xc) = 0x10;
  *param_1 = (long)(param_1 + 2);
  *(undefined4 *)(param_1 + 1) = 0;
  FUN_0067bf60(auStack_f8,param_3,1);
  FUN_00680908(&local_c0,auStack_f8);
  FUN_006809ac(local_80,auStack_f8);
  if (local_b0 != local_70) {
    do {
      puVar7 = *(uint **)(*local_b0 + 0x20);
      puVar1 = puVar7 + *(uint *)(*local_b0 + 0x28);
      if (puVar7 != puVar1) {
        uVar6 = *(uint *)(param_1 + 1);
LAB_00680d74:
        do {
          uVar4 = *puVar7;
          uVar2 = *(uint *)(*(long *)(param_2 + 0x120) + 0x2c);
          if (uVar4 < uVar2) {
            uVar4 = (uint)*(ushort *)
                           (*(long *)(*(long *)(param_2 + 0x120) + 0x30) + (ulong)uVar4 * 4);
          }
          else {
            uVar4 = uVar4 - uVar2 >> 3 | 0x80000000;
          }
          puVar3 = (uint *)*param_1;
          local_40 = (undefined **)CONCAT44(local_40._4_4_,uVar4);
          puVar5 = puVar3 + uVar6;
          for (; puVar3 != puVar5; puVar3 = puVar3 + 1) {
            if (uVar4 == *puVar3) {
              puVar7 = puVar7 + 1;
              if (puVar1 == puVar7) goto LAB_00680dd0;
              goto LAB_00680d74;
            }
          }
          if (*(uint *)((long)param_1 + 0xc) <= uVar6) {
            FUN_00ffe354(param_1,param_1 + 2,0,4);
            puVar5 = (uint *)(*param_1 + (ulong)*(uint *)(param_1 + 1) * 4);
          }
          puVar7 = puVar7 + 1;
          *puVar5 = (uint)local_40;
          uVar6 = (int)param_1[1] + 1;
          *(uint *)(param_1 + 1) = uVar6;
        } while (puVar1 != puVar7);
      }
LAB_00680dd0:
      FUN_006806a4(&local_c0);
      local_40 = &PTR_LAB_01363ef0;
      local_38 = local_b8;
      local_30 = local_b0;
      local_28 = local_a8;
      local_10 = (code *)0x0;
      if (local_90 != (code *)0x0) {
        (*local_90)(auStack_20,auStack_a0,2);
        local_40 = &PTR_LAB_01363ef0;
        local_8 = local_88;
        local_10 = local_90;
        if (local_90 != (code *)0x0) {
          (*local_90)(auStack_20,auStack_20,3);
        }
      }
    } while (local_b0 != local_70);
  }
  local_80[0] = &PTR_LAB_01363ef0;
  if (local_50 != (code *)0x0) {
    (*local_50)(auStack_60,auStack_60,3);
  }
  local_c0 = &PTR_LAB_01363ef0;
  if (local_90 != (code *)0x0) {
    (*local_90)(auStack_a0,auStack_a0,3);
  }
  if (local_d0 != (code *)0x0) {
    (*local_d0)(auStack_e0,auStack_e0,3);
  }
  return param_1;
}

