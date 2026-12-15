// 功能：功能未能确认；函数体调用了 FUN_0102a4f4、FUN_00ec4f80。
// rea decompile_all
// name: FUN_006ec2b8
// address: 0x6ec2b8
// body: available
// range: 0x6ec2b8-0x6ec5cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_006ec2b8(long param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined4 *puVar9;
  uint local_8;
  char local_4;
  
  uVar8 = 0;
  puVar3 = (undefined4 *)FUN_0102a4f4(*(undefined8 *)(param_1 + 8),0xb8);
  *puVar3 = *(undefined4 *)(param_1 + 0x118);
  uVar1 = *(uint *)(param_1 + 0x28);
  puVar3[0x1e] = uVar1;
  uVar4 = FUN_0102a4f4(*(undefined8 *)(param_1 + 8),(ulong)uVar1 << 7);
  *(undefined8 *)(puVar3 + 0x20) = uVar4;
  if (puVar3[0x1e] != 0) {
    do {
      lVar7 = uVar8 * 0x80;
      uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x20) + uVar8 * 8);
      puVar5 = (undefined1 *)FUN_0102a4f4(*(undefined8 *)(param_1 + 8),0x30);
      *(undefined1 **)(*(long *)(puVar3 + 0x20) + lVar7 + 0x58) = puVar5;
      FUN_00ec4f80(uVar4);
      FUN_00ed90f4();
      lVar6 = FUN_00efcee8(uVar4,"function_metadata",0x11);
      if (lVar6 == 0) {
        puVar9 = (undefined4 *)0x0;
      }
      else {
        puVar9 = *(undefined4 **)(*(long *)(lVar6 + (ulong)*(uint *)(lVar6 + 8) * -8) + 0x10);
      }
      uVar1 = (int)uVar8 + 1;
      uVar8 = (ulong)uVar1;
      cVar2 = FUN_006db008(param_1,uVar4,0x1d);
      if (cVar2 != '\0') {
        *puVar5 = 1;
      }
      FUN_006ebeb8(param_1,puVar5 + 0x18,uVar4);
      if (*(long *)(*(long *)(puVar9 + 0x16) + 0x28) != 0) {
        *(long *)(puVar5 + 0x28) = *(long *)(*(long *)(puVar9 + 0x16) + 0x28);
      }
      cVar2 = FUN_006db008(param_1,uVar4,0x1e);
      if (cVar2 != '\0') {
        puVar5[1] = 1;
      }
      FUN_006e8de4(param_1,*(long *)(puVar3 + 0x20) + lVar7,uVar4,1,*puVar9);
    } while (uVar1 < (uint)puVar3[0x1e]);
  }
  FUN_006e9590(param_1,puVar3 + 2,1,0x69,0);
  FUN_006e9590(param_1,puVar3 + 6,4,0x68,0);
  local_8 = local_8 & 0xffffff00;
  FUN_006e9590(param_1,puVar3 + 10,0,100,&local_8);
  FUN_006e9ca8(param_1,puVar3 + 0x16,&local_8);
  FUN_006ea23c(param_1,puVar3 + 0xe,0x6a);
  FUN_006ea23c(param_1,puVar3 + 0x12,0x6b);
  FUN_006db374(param_1,puVar3 + 0x1a);
  FUN_006db71c(param_1,puVar3);
  FUN_006db864(param_1,puVar3 + 0x22,1,puVar3 + 6);
  if (*(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0x20) + 0x98) != 0) {
    puVar5 = (undefined1 *)FUN_0102a4f4(*(undefined8 *)(param_1 + 8),1);
    *(undefined1 **)(puVar3 + 0x26) = puVar5;
    *puVar5 = **(undefined1 **)(*(long *)(*(long *)(param_1 + 0x80) + 0x20) + 0x98);
  }
  FUN_005bccd8(&local_8,param_1 + 0x70);
  if ((local_4 == '\0') || (local_8 != 7)) {
    cVar2 = FUN_006dbae0(param_1,puVar3);
    if (cVar2 == '\0') {
      return (undefined4 *)0x0;
    }
    cVar2 = FUN_006dc338(param_1,puVar3 + 0x2a);
  }
  else {
    cVar2 = FUN_006dc338(param_1,puVar3 + 0x2a);
  }
  if (cVar2 == '\0') {
    return (undefined4 *)0x0;
  }
  if (*(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0x20) + 0xa0) == 0) {
    return puVar3;
  }
  puVar9 = (undefined4 *)FUN_0102a4f4(*(undefined8 *)(param_1 + 8),4);
  *(undefined4 **)(puVar3 + 0x28) = puVar9;
  *puVar9 = **(undefined4 **)(*(long *)(*(long *)(param_1 + 0x80) + 0x20) + 0xa0);
  return puVar3;
}

