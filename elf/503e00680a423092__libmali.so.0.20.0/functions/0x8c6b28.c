// 功能：功能未能确认；函数体调用了 FUN_008c2328、FUN_00a510d4。
// rea decompile_all
// name: FUN_008c6b28
// address: 0x8c6b28
// body: available
// range: 0x8c6b28-0x8c6ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_008c6b28(long param_1,long param_2)

{
  ulong uVar1;
  undefined1 uVar2;
  ulong *puVar3;
  ulong uVar4;
  long lVar5;
  ulong *puVar6;
  undefined8 uVar7;
  long lVar8;
  uint local_20 [4];
  ulong local_10;
  undefined4 local_8;
  
  lVar5 = *(long *)(param_2 + -0x18);
  if (*(char *)(lVar5 + 0x10) == '\x14') {
    if (*(char *)(lVar5 + 0x30) != '\0') {
      FUN_008c2328();
    }
    uVar2 = 0;
    if (*(long *)(*(long *)(lVar5 + 0x20) + -0x18) == 0) {
      lVar8 = *(long *)(*(long *)(param_1 + 0x20) + 0x298);
      uVar7 = *(undefined8 *)(lVar8 + 0x38);
      puVar6 = *(ulong **)(*(long *)(param_1 + 0x20) + 0x2a0);
      uVar1 = (ulong)(*(byte *)(lVar5 + 0x30) | 2);
      if (*(char *)(lVar5 + 0x31) == '\0') {
        uVar1 = (ulong)*(byte *)(lVar5 + 0x30);
      }
      puVar3 = (ulong *)FUN_00a510d4(uVar7,*(long *)(*(long *)(param_1 + 0x60) + 8) + 0x40,
                                     param_1 + 0x48,0);
      FUN_00a240d8(lVar8 + 0x10,puVar3);
      uVar4 = *puVar6;
      puVar3[1] = (ulong)puVar6;
      *puVar3 = *puVar3 & 7 | uVar4 & 0xfffffffffffffff8;
      *(ulong **)((uVar4 & 0xfffffffffffffff8) + 8) = puVar3;
      *puVar6 = (ulong)puVar3 | *puVar6 & 7;
      local_10 = *(undefined8 *)(lVar5 + 0x18);
      local_20[0] = CONCAT31(local_20[0]._1_3_,9);
      local_20[2] = 0;
      local_20[3] = 0;
      local_20[0] = local_20[0] & 0xfff000ff;
      local_20[1] = 0;
      local_8 = 0;
      FUN_00a5f49c(puVar3,uVar7,local_20);
      local_20[0] = CONCAT31(local_20[0]._1_3_,1);
      local_20[2] = 0;
      local_20[3] = 0;
      local_20[0] = local_20[0] & 0xfff000ff;
      local_10 = uVar1;
      FUN_00a5f49c(puVar3,uVar7,local_20);
      uVar2 = 1;
    }
  }
  else {
    FUN_00a75e80(param_2,*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x20));
    lVar5 = *(long *)(param_2 + -0x18);
    if (((lVar5 == 0) || (*(char *)(lVar5 + 0x10) != '\0')) ||
       ((*(byte *)(lVar5 + 0x21) >> 5 & 1) == 0)) {
      FUN_008c2328(param_1);
      uVar2 = FUN_008c33dc(param_1,param_2);
    }
    else {
      uVar2 = FUN_008c632c(param_1,param_2);
    }
  }
  return uVar2;
}

