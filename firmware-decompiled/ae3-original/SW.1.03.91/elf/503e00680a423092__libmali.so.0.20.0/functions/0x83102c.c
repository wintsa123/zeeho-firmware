// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0083102c
// address: 0x83102c
// body: available
// range: 0x83102c-0x8311bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0083102c(long param_1,long param_2)

{
  undefined8 uVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 uVar4;
  long lVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 in_x7;
  long *plVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  long local_10;
  undefined4 local_8;
  
  local_10 = *(long *)(param_2 + 0x40);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = *(undefined4 *)(param_2 + 0x3c);
  lVar5 = *(long *)(*(long *)(param_2 + 0x20) + 0x28);
  if (*(short *)(lVar5 + 0x18) != 0xe1) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0x83108c);
    (*pcVar3)();
  }
  lVar5 = *(long *)(lVar5 + 0x50);
  plVar10 = *(long **)(param_1 + 200);
  pcVar3 = *(code **)(*plVar10 + 0x558);
  pcVar6 = *(char **)(lVar5 + (ulong)*(uint *)(lVar5 + 8) * -8);
  if (*pcVar6 != '\0') {
    pcVar6 = (char *)0x0;
  }
  uVar7 = FUN_00ef0c6c(pcVar6);
  lVar5 = (ulong)*(uint *)(*(long *)(param_2 + 0x20) + 0x58) * 0x10;
  lVar9 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + 0x50) + 0x28);
  uVar4 = (*pcVar3)(plVar10,uVar7,*(undefined1 *)(lVar9 + lVar5),*(undefined8 *)(lVar9 + lVar5 + 8),
                    *(undefined8 *)(param_1 + 0x98));
  uVar11 = *(undefined8 *)(param_1 + 0x98);
  puVar8 = *(undefined8 **)(param_2 + 0x20);
  lVar13 = puVar8[10];
  uVar2 = *(uint *)(puVar8 + 0xb);
  uVar7 = *puVar8;
  uVar1 = puVar8[1];
  uVar12 = puVar8[0xb];
  lVar5 = (ulong)uVar2 * 0x10;
  lVar9 = *(long *)(lVar13 + 0x28);
  auVar14 = FUN_007d8e58(uVar11,uVar4,*(undefined1 *)(lVar9 + lVar5),
                         *(undefined8 *)(lVar9 + lVar5 + 8));
  lVar5 = FUN_007e15d4(uVar11,0x2f,&local_10,1,0,uVar7,uVar1,in_x7,auVar14,lVar13,
                       uVar12 & 0xffffffff00000000 | (ulong)uVar2,0);
  *(undefined4 *)(lVar5 + 0x1c) = 0xffffffff;
  FUN_007ec4c4(*(undefined8 *)(param_1 + 0x98),param_2,lVar5);
  FUN_008309a0(lVar5);
  FUN_007db584(*(undefined8 *)(param_1 + 0x98),param_2);
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return;
}

