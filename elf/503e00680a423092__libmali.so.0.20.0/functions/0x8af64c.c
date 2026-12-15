// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007e7e24。
// rea decompile_all
// name: FUN_008af64c
// address: 0x8af64c
// body: available
// range: 0x8af64c-0x8af83b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008af64c(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  byte bVar6;
  char cVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  ulong in_stack_ffffffffffffff80;
  long local_10;
  undefined4 local_8;
  
  puVar8 = *(undefined8 **)(param_2 + 0x20);
  lVar10 = puVar8[5];
  uVar1 = *puVar8;
  uVar3 = puVar8[1];
  uVar12 = puVar8[6];
  uVar5 = *(uint *)(puVar8 + 6);
  uVar2 = puVar8[10];
  uVar4 = puVar8[0xb];
  if (*(short *)(lVar10 + 0x18) == 0x97) {
    plVar9 = *(long **)(lVar10 + 0x20);
    bVar6 = *(byte *)(*(long *)(*plVar9 + 0x28) + (ulong)*(uint *)(plVar9 + 1) * 0x10);
    if (((bVar6 == 1) ||
        ((bVar6 != 0 && (*(long *)(param_1[1] + ((long)(int)(uint)bVar6 + 0xe) * 8) != 0)))) &&
       ((*(byte *)(param_1[1] + (ulong)(uint)bVar6 * 0x113 + 0xaf1) & 0xfb) == 0)) {
      local_10 = *(long *)(param_2 + 0x40);
      uVar11 = *param_1;
      if (local_10 != 0) {
        FUN_00ef4498(&local_10,local_10,2);
        plVar9 = *(long **)(lVar10 + 0x20);
      }
      local_8 = *(undefined4 *)(param_2 + 0x3c);
      auVar13 = FUN_007e7e24(uVar11,0xd1,&local_10,1,0,uVar1,uVar3,plVar9,plVar9[10],plVar9[0xb],
                             *plVar9,plVar9[1],plVar9[5],plVar9[6],uVar2,uVar4);
      goto joined_r0x008af7a0;
    }
  }
  cVar7 = FUN_007c9100(lVar10,1,(ulong)uVar5);
  if ((cVar7 == '\0') ||
     (auVar13 = FUN_008aefa8(param_1,lVar10,uVar12 & 0xffffffff00000000 | (ulong)uVar5),
     auVar13._0_8_ == 0)) {
    return ZEXT816(0);
  }
  local_10 = *(long *)(param_2 + 0x40);
  uVar11 = *param_1;
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = *(undefined4 *)(param_2 + 0x3c);
  auVar13 = FUN_007e15d4(uVar11,0xd0,&local_10,1,0,uVar1,uVar3,local_8,auVar13,uVar2,uVar4,
                         in_stack_ffffffffffffff80 & 0xffffffffffff0000);
joined_r0x008af7a0:
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return auVar13;
}

