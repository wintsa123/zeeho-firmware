// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_009a1c1c
// address: 0x9a1c1c
// body: available
// range: 0x9a1c1c-0x9a1e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009a1c1c(long param_1,undefined8 param_2)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  code *pcVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 local_8 [4];
  int local_4;
  
  if (*(int *)(*(long *)(param_1 + 0x50) + 0x24) == 2) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
    if (*(char *)(*(long *)(param_1 + 0xd0) + 0xedd) != '\0') {
      bVar1 = *(long *)(param_1 + 0x158) == 0;
    }
  }
  uVar4 = FUN_00982c18(param_1,param_2,bVar1);
  uVar10 = *(undefined8 *)(*(long *)(param_1 + 0xc0) + 0x100);
  uVar11 = *(undefined8 *)(*(long *)(param_1 + 0xc0) + 0x108);
  FUN_009a1850(param_1,uVar4,0x11,uVar10);
  uVar3 = FUN_0096a2a4(*(undefined8 *)(param_1 + 0xd0));
  if (uVar3 < 4) {
    FUN_009a1850(param_1,uVar4,0x12,uVar11);
    lVar7 = *(long *)(param_1 + 0xd0);
    cVar2 = *(char *)(lVar7 + 0xedc);
  }
  else {
    FUN_00980978(param_1,uVar4,0x12,uVar11,uVar10);
    lVar7 = *(long *)(param_1 + 0xd0);
    cVar2 = *(char *)(lVar7 + 0xedc);
  }
  if (cVar2 != '\0') {
    cVar2 = FUN_00b2fb04(*(long *)(*(long *)(lVar7 + 0xc80) + 8) + 0x298,*(long *)(lVar7 + 0xc80));
    if (cVar2 == '\0') {
      FUN_00980090(param_1,uVar4,0x3fe7);
      lVar7 = *(long *)(param_1 + 0xd0);
    }
    else {
      lVar7 = *(long *)(param_1 + 0xd0);
    }
  }
  lVar8 = *(long *)(param_1 + 0x50);
  if ((*(int *)(lVar8 + 0x24) != 2) &&
     ((*(char *)(lVar7 + 0xedd) == '\0' || (*(long *)(param_1 + 0x158) != 0)))) {
    lVar7 = *(long *)(*(long *)(param_1 + 0xc0) + 0x90);
    if (*(int *)(*(long *)(lVar7 + 8) + 0x1c8) - 0x21U < 2) {
      puVar5 = (undefined8 *)FUN_0099fae0(param_1 + 0x58);
      *puVar5 = 0;
      *(undefined4 *)(puVar5 + 1) = 0;
      FUN_0097eb8c(param_1,puVar5,0xb,0x9c);
      FUN_00980788(param_1,uVar4,0x40,puVar5);
    }
    else {
      pcVar9 = *(code **)(**(long **)(lVar7 + 0x10) + 0x70);
      if (pcVar9 == (code *)&LAB_005bb30c) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1000,10100000);
        (*pcVar9)();
      }
      plVar6 = (long *)(*pcVar9)();
      local_4 = (**(code **)(*plVar6 + 0x1a0))
                          (plVar6,*(undefined8 *)(*(long *)(param_1 + 0xc0) + 0x90));
      local_8[0] = 1;
      if (0 < local_4) {
        FUN_009a04d0(param_1,uVar4,0x40,local_8);
      }
    }
    lVar7 = *(long *)(param_1 + 0xd0);
    lVar8 = *(long *)(param_1 + 0x50);
  }
  FUN_0096eab4(lVar7,lVar8,param_2,uVar4);
  return uVar4;
}

