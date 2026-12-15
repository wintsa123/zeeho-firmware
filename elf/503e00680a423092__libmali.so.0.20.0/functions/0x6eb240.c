// 功能：功能未能确认；函数体调用了 FUN_0102a4f4、FUN_00ec4f80。
// rea decompile_all
// name: FUN_006eb240
// address: 0x6eb240
// body: available
// range: 0x6eb240-0x6eb477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_006eb240(long param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  undefined4 *puVar11;
  undefined1 local_1;
  
  uVar10 = 0;
  puVar4 = (undefined4 *)FUN_0102a4f4(*(undefined8 *)(param_1 + 8),0xa8);
  *puVar4 = *(undefined4 *)(param_1 + 0x118);
  uVar1 = *(uint *)(param_1 + 0x28);
  puVar4[0x1e] = uVar1;
  uVar5 = FUN_0102a4f4(*(undefined8 *)(param_1 + 8),(ulong)uVar1 << 7);
  *(undefined8 *)(puVar4 + 0x20) = uVar5;
  if (puVar4[0x1e] != 0) {
    do {
      lVar9 = uVar10 * 0x80;
      uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x20) + uVar10 * 8);
      puVar6 = (undefined1 *)FUN_0102a4f4(*(undefined8 *)(param_1 + 8),0x30);
      *(undefined1 **)(*(long *)(puVar4 + 0x20) + lVar9 + 0x58) = puVar6;
      FUN_00ec4f80(uVar5);
      FUN_00ed90f4();
      lVar7 = FUN_00efcee8(uVar5,"function_metadata",0x11);
      if (lVar7 == 0) {
        puVar11 = (undefined4 *)0x0;
      }
      else {
        puVar11 = *(undefined4 **)(*(long *)(lVar7 + (ulong)*(uint *)(lVar7 + 8) * -8) + 0x10);
      }
      uVar1 = (int)uVar10 + 1;
      uVar10 = (ulong)uVar1;
      cVar2 = FUN_006db008(param_1,uVar5,0x1d);
      if (cVar2 != '\0') {
        *puVar6 = 1;
      }
      uVar8 = FUN_0102a4f4(*(undefined8 *)(param_1 + 8),2);
      *(undefined8 *)(puVar6 + 0x10) = uVar8;
      FUN_006dbe40(param_1,uVar8,uVar5);
      FUN_006e8de4(param_1,*(long *)(puVar4 + 0x20) + lVar9,uVar5,3,*puVar11);
    } while (uVar1 < (uint)puVar4[0x1e]);
  }
  FUN_006e9590(param_1,puVar4 + 2,1,0x68,0);
  FUN_006e9590(param_1,puVar4 + 6,4,0x6d,0);
  local_1 = 0;
  FUN_006e9590(param_1,puVar4 + 10,0,100,&local_1);
  FUN_006e9ca8(param_1,puVar4 + 0x16,&local_1);
  FUN_006ea23c(param_1,puVar4 + 0xe,0x6a);
  FUN_006ea23c(param_1,puVar4 + 0x12,0x6b);
  FUN_006db374(param_1,puVar4 + 0x1a);
  FUN_006db71c(param_1,puVar4);
  FUN_006db864(param_1,puVar4 + 0x22,3,puVar4 + 6);
  lVar7 = *(long *)(*(long *)(param_1 + 0x80) + 0x30);
  if (lVar7 == 0) {
    uVar3 = *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) + 0xb0);
  }
  else {
    uVar3 = *(undefined4 *)(lVar7 + 0x90);
  }
  puVar4[0x24] = uVar3;
  lVar7 = *(long *)(*(long *)(param_1 + 0x80) + 0x30);
  uVar5 = *(undefined8 *)(lVar7 + 0x9c);
  *(undefined8 *)(puVar4 + 0x25) = *(undefined8 *)(lVar7 + 0x94);
  *(undefined8 *)(puVar4 + 0x27) = uVar5;
  puVar4[0x29] = *(undefined4 *)(lVar7 + 0xa4);
  return puVar4;
}

