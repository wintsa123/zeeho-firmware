// 功能：功能未能确认；函数体调用了 FUN_00eb6254、FUN_00eb61c8。
// rea decompile_all
// name: FUN_00ebf0dc
// address: 0xebf0dc
// body: available
// range: 0xebf0dc-0xebf23b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ebf0dc(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 local_40;
  long local_38;
  long local_30;
  undefined1 auStack_20 [32];
  
  uVar2 = FUN_00eb6254(param_1,*param_3,*param_4);
  lVar3 = FUN_00eb61c8(param_1,uVar2);
  puVar6 = *(undefined8 **)(lVar3 + 8);
  if (puVar6 == (undefined8 *)0x0) {
    FUN_00ebee8c(param_1,param_2);
    return;
  }
  uVar1 = *(undefined4 *)(lVar3 + 0x10);
  FUN_00eb7a5c(&local_38,param_2);
  FUN_00ebd788(&local_38,uVar2,0,uVar1,param_1,0);
  FUN_00ebeb0c(&local_38,param_1,uVar1);
  lVar3 = FUN_00ebd208(auStack_20,local_38 + 8);
  *(undefined8 *)(lVar3 + 0x20) = *puVar6;
  lVar3 = local_30 - local_38 >> 3;
  if (lVar3 != 1) {
    lVar8 = 8;
    lVar7 = 1;
    do {
      local_40 = *(undefined8 *)(local_38 + lVar8);
      lVar7 = lVar7 + 1;
      lVar8 = lVar8 + 8;
      uVar2 = FUN_00eb61c8(param_1);
      lVar4 = FUN_00ebd208(auStack_20,&local_40);
      uVar5 = FUN_00eb61c8(param_1,*(undefined8 *)(lVar4 + 0x20));
      FUN_00eb8a14(uVar2,uVar5);
    } while (lVar3 != lVar7);
  }
  FUN_00eb64d8(&local_38);
  return;
}

