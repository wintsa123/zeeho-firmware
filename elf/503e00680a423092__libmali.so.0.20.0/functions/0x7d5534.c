// 功能：功能未能确认；函数体调用了 FUN_00a7a8d4、FUN_007d5324。
// rea decompile_all
// name: FUN_007d5534
// address: 0x7d5534
// body: available
// range: 0x7d5534-0x7d5677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007d5534(undefined8 param_1,long param_2,ulong param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar6 = (param_3 & 0xffffffff) * 0x10;
  puVar10 = *(undefined8 **)(param_2 + 0x60);
  uVar1 = *(undefined1 *)(param_2 + 0x50);
  uVar3 = *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar6);
  uVar4 = *(ushort *)(puVar10 + 4);
  uVar7 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar6 + 8);
  puVar9 = *(undefined8 **)(param_2 + 0x20);
  uVar8 = *(undefined8 *)(param_2 + 0x58);
  bVar2 = *(byte *)(param_2 + 0x1b);
  uVar5 = FUN_00a7a8d4(puVar10);
  lVar6 = *(long *)(param_2 + 0x60);
  local_8 = *(undefined8 *)(lVar6 + 0x38);
  local_18 = *(undefined8 *)(lVar6 + 0x28);
  uStack_10 = *(undefined8 *)(lVar6 + 0x30);
  local_40 = *puVar10;
  uStack_38 = puVar10[1];
  local_30 = puVar10[2];
  FUN_007d5324(param_1,param_9,bVar2 >> 2 & 3,uVar3,uVar7,param_4,*puVar9,puVar9[1],param_5,param_6,
               param_7,param_8,&local_40,uVar1,uVar8,uVar5,uVar4 & 0x1cf,&local_18,0);
  return;
}

