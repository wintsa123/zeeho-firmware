// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00918c8c。
// rea decompile_all
// name: FUN_0091be30
// address: 0x91be30
// body: available
// range: 0x91be30-0x91c02b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0091be30(long param_1,long param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 in_stack_ffffffffffffff18;
  undefined8 in_stack_ffffffffffffff28;
  undefined4 uVar9;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_38;
  undefined4 local_30;
  undefined1 local_28 [8];
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  uVar9 = (undefined4)((ulong)in_stack_ffffffffffffff28 >> 0x20);
  uVar1 = (undefined4)((ulong)in_stack_ffffffffffffff18 >> 0x20);
  local_38 = *(long *)(param_2 + 0x40);
  if (local_38 != 0) {
    FUN_00ef4498(&local_38,local_38,2);
  }
  local_30 = *(undefined4 *)(param_2 + 0x3c);
  puVar4 = *(undefined8 **)(param_2 + 0x20);
  if ((*(byte *)(param_2 + 0x1b) >> 2 & 1) == 0) {
    uVar5 = *(undefined8 *)(param_1 + 8);
    auVar7 = FUN_00918c8c(param_1,puVar4[5],puVar4[6]);
    puVar3 = *(undefined8 **)(param_2 + 0x60);
    local_18 = puVar3[5];
    uStack_10 = puVar3[6];
    local_8 = puVar3[7];
    local_60 = *puVar3;
    uStack_58 = puVar3[1];
    local_50 = puVar3[2];
    auVar7 = FUN_007d8368(uVar5,*puVar4,puVar4[1],&local_38,auVar7._0_8_,auVar7._8_8_,
                          *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x50),
                          *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x58),&local_60,
                          CONCAT44(uVar1,(uint)(1 << (ulong)(*(ushort *)((long)puVar3 + 0x22) & 0x1f
                                                            )) >> 1),*(undefined2 *)(puVar3 + 4),
                          &local_18);
  }
  else {
    uVar5 = *(undefined8 *)(param_1 + 8);
    auVar7 = FUN_00918c8c(param_1,puVar4[5],puVar4[6]);
    local_28[0] = *(undefined1 *)(param_2 + 0x50);
    local_20 = *(undefined8 *)(param_2 + 0x58);
    puVar3 = *(undefined8 **)(param_2 + 0x60);
    lVar6 = *(long *)(param_2 + 0x20);
    auVar8 = FUN_0062f34c(local_28);
    uVar1 = FUN_00a7a8d4(*(undefined8 *)(param_2 + 0x60));
    lVar2 = *(long *)(param_2 + 0x60);
    local_18 = *(undefined8 *)(lVar2 + 0x28);
    uStack_10 = *(undefined8 *)(lVar2 + 0x30);
    local_8 = *(undefined8 *)(lVar2 + 0x38);
    local_60 = *puVar3;
    uStack_58 = puVar3[1];
    local_50 = puVar3[2];
    auVar7 = FUN_007d8ac0(uVar5,*puVar4,puVar4[1],&local_38,auVar7._0_8_,auVar7._8_8_,
                          *(undefined8 *)(lVar6 + 0x50),*(undefined8 *)(lVar6 + 0x58),&local_60,
                          auVar8,CONCAT44(uVar9,uVar1),*(undefined2 *)(lVar2 + 0x20),&local_18);
  }
  if (local_38 != 0) {
    FUN_00ef1b74(&local_38);
  }
  return auVar7;
}

