// 功能：功能未能确认；可见将 0 写入 puVar6 偏移 1 处的操作。
// rea decompile_all
// name: FUN_008eff04
// address: 0x8eff04
// body: available
// range: 0x8eff04-0x8f0183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_008eff04(undefined8 *param_1,undefined4 param_2,long param_3,undefined1 param_4)

{
  long lVar1;
  long lVar2;
  ushort uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  long local_c0;
  undefined4 local_b8;
  undefined8 *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  uint local_88;
  undefined4 local_84;
  undefined8 local_80 [16];
  
  local_c0 = *(long *)(param_3 + 0x40);
  uVar3 = *(ushort *)(param_3 + 0x38);
  if (local_c0 != 0) {
    FUN_00ef4498(&local_c0,local_c0,2);
  }
  local_b8 = *(undefined4 *)(param_3 + 0x3c);
  if (uVar3 == 0) {
    FUN_00861738(&local_90,*param_1,param_1[1],param_2,**(undefined1 **)(param_3 + 0x28),
                 *(undefined8 *)(*(undefined1 **)(param_3 + 0x28) + 8),0,0,param_4,&local_c0,0,1);
    uVar8 = CONCAT44(local_84,local_88);
    puVar6 = local_90;
  }
  else if (uVar3 == 1) {
    local_b0 = (undefined8 *)**(undefined8 **)(param_3 + 0x20);
    uStack_a8 = (*(undefined8 **)(param_3 + 0x20))[1];
    FUN_00861738(&local_90,*param_1,param_1[1],param_2,**(undefined1 **)(param_3 + 0x28),
                 *(undefined8 *)(*(undefined1 **)(param_3 + 0x28) + 8),&local_b0,1,param_4,&local_c0
                 ,0,1);
    uVar8 = CONCAT44(local_84,local_88);
    puVar6 = local_90;
  }
  else if (uVar3 == 2) {
    puVar6 = *(undefined8 **)(param_3 + 0x20);
    local_b0 = (undefined8 *)*puVar6;
    uStack_a8 = puVar6[1];
    local_a0 = puVar6[5];
    uStack_98 = puVar6[6];
    FUN_00861738(&local_90,*param_1,param_1[1],param_2,**(undefined1 **)(param_3 + 0x28),
                 *(undefined8 *)(*(undefined1 **)(param_3 + 0x28) + 8),&local_b0,2,param_4,&local_c0
                 ,0,1);
    uVar8 = CONCAT44(local_84,local_88);
    puVar6 = local_90;
  }
  else {
    uVar7 = (uint)uVar3;
    local_90 = local_80;
    local_88 = 0;
    local_84 = 8;
    if (8 < uVar3) {
      FUN_00ffe354(&local_90,local_90,uVar3,0x10);
    }
    for (puVar6 = local_90; local_90 + (ulong)uVar3 * 2 != puVar6; puVar6 = puVar6 + 2) {
      if (puVar6 != (undefined8 *)0x0) {
        *puVar6 = 0;
        *(undefined4 *)(puVar6 + 1) = 0;
      }
    }
    lVar5 = 0;
    lVar4 = 0;
    do {
      lVar2 = *(long *)(param_3 + 0x20) + lVar5;
      puVar6 = (undefined8 *)(*(long *)(param_3 + 0x20) + lVar5);
      lVar5 = lVar5 + 0x28;
      *(undefined8 *)((long)local_90 + lVar4) = *puVar6;
      lVar1 = lVar4 + 0x10;
      *(undefined4 *)((long)local_90 + lVar4 + 8) = *(undefined4 *)(lVar2 + 8);
      lVar4 = lVar1;
    } while (lVar1 != ((ulong)(uVar7 - 1) + 1) * 0x10);
    local_88 = uVar7;
    FUN_00861738(&local_b0,*param_1,param_1[1],param_2,**(undefined1 **)(param_3 + 0x28),
                 *(undefined8 *)(*(undefined1 **)(param_3 + 0x28) + 8),local_90,uVar7,param_4,
                 &local_c0,0,1);
    uVar8 = uStack_a8;
    puVar6 = local_b0;
    if (local_90 != local_80) {
      free(local_90);
    }
  }
  if (local_c0 != 0) {
    FUN_00ef1b74(&local_c0);
  }
  auVar9._8_8_ = uVar8;
  auVar9._0_8_ = puVar6;
  return auVar9;
}

