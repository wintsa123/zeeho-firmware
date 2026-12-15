// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d6f13c
// address: 0xd6f13c
// body: available
// range: 0xd6f13c-0xd6f3a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00d6f13c(undefined8 *param_1,ulong param_2,long *param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  byte bVar4;
  code *pcVar5;
  char cVar6;
  undefined1 uVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  char local_18;
  undefined7 uStack_17;
  char local_8;
  
  uVar10 = param_2 & 0xfffffffffffffff8;
  lVar8 = FUN_005c7cf0(uVar10);
  if (0x32 < (uint)((int)((long)(lVar8 - (uVar10 + ((ulong)*(uint *)(uVar10 + 0x14) & 0xfffffff) *
                                                   -0x18)) >> 3) * -0x55555555)) {
    return 0;
  }
  plVar11 = (long *)*param_3;
  plVar1 = plVar11 + *(uint *)(param_3 + 1);
  if (plVar11 != plVar1) {
LAB_00d6f1c0:
    lVar8 = *plVar11;
    cVar6 = FUN_00ec8d54(lVar8);
    if (cVar6 != '\0') {
      return 0;
    }
    bVar4 = *(byte *)(lVar8 + 0x20) & 0xf;
    uVar7 = 0;
    switch(bVar4) {
    case 0:
    case 2:
    case 4:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
      goto LAB_00d6f388;
    case 1:
    case 3:
    case 5:
      goto switchD_00d6f210_caseD_1;
    default:
      return 0;
    }
  }
LAB_00d6f380:
  uVar7 = 1;
switchD_00d6f210_caseD_1:
  return uVar7;
LAB_00d6f388:
  switch(bVar4) {
  case 2:
  case 4:
  case 9:
  case 10:
    goto switchD_00d6f210_caseD_1;
  }
  if (*(uint *)(*(long *)(lVar8 + 0x18) + 8) >> 8 != 0) {
    return 0;
  }
  lVar8 = FUN_00d6f010(*param_1,lVar8);
  if (*(char *)(lVar8 + 400) == '\0') {
    return 0;
  }
  plVar11 = plVar11 + 1;
  if (plVar1 == plVar11) goto code_r0x00d6f250;
  goto LAB_00d6f1c0;
code_r0x00d6f250:
  puVar9 = (undefined8 *)*param_3;
  puVar2 = puVar9 + *(uint *)(param_3 + 1);
  if (puVar2 != puVar9) {
    do {
      lVar8 = FUN_00d6f010(*param_1,*puVar9);
      if (*(char *)(lVar8 + 400) == '\0') {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xd6f3a4);
        (*pcVar5)();
      }
      puVar12 = *(undefined8 **)(lVar8 + 0x30);
      puVar3 = puVar12 + (ulong)*(uint *)(lVar8 + 0x38) * 3;
      for (; puVar12 != puVar3; puVar12 = puVar12 + 3) {
        while( true ) {
          local_50 = *puVar12;
          uStack_48 = puVar12[1];
          local_40 = puVar12[2];
          FUN_00e565ac(&local_30,&local_50,param_2);
          if (local_8 == '\0') break;
          puVar12 = puVar12 + 3;
          FUN_00d6be88(param_1[3],local_30,uStack_28,0);
          FUN_00d6be88(param_1[3],local_20,CONCAT71(uStack_17,local_18),0);
          FUN_00d642d8(param_1[3],local_30,uStack_28,local_20,CONCAT71(uStack_17,local_18),0);
          if (puVar3 == puVar12) goto LAB_00d6f31c;
        }
      }
LAB_00d6f31c:
      puVar12 = *(undefined8 **)(lVar8 + 0x100);
      puVar3 = puVar12 + (ulong)*(uint *)(lVar8 + 0x108) * 2;
      for (; puVar12 != puVar3; puVar12 = puVar12 + 2) {
        while (FUN_00e5669c(&local_30,*puVar12,puVar12[1],param_2), local_18 != '\0') {
          puVar12 = puVar12 + 2;
          FUN_00d64aac(param_1[3],local_30,uStack_28,local_20);
          if (puVar3 == puVar12) goto LAB_00d6f374;
        }
      }
LAB_00d6f374:
      puVar9 = puVar9 + 1;
    } while (puVar2 != puVar9);
  }
  goto LAB_00d6f380;
}

