// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_006e8de4
// address: 0x6e8de4
// body: available
// range: 0x6e8de4-0x6e90bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_006e8de4(long param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4,
            undefined4 param_5)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 extraout_w1;
  int *piVar7;
  
  FUN_00ec4f80(param_3);
  FUN_00ed90f4();
  lVar3 = FUN_00efcee8(param_3,"function_metadata",0x11);
  if (lVar3 == 0) {
    *param_2 = param_5;
    if ((*(int *)(param_1 + 0x118) == 3) || (lVar3 = 0, *(int *)(param_1 + 0x118) == 5)) {
      lVar3 = 0;
      goto LAB_006e8f00;
    }
LAB_006e9008:
    FUN_006dc424(param_1,param_2 + 9,param_3);
    FUN_006e7fdc(param_1,param_2,param_3,param_5);
    FUN_006e8568(param_1,param_2 + 0x1a,param_3);
    FUN_006db630(param_1,param_2,param_3);
    FUN_006e8a94(param_1,param_2,param_3);
    iVar2 = *(int *)(param_1 + 0x118);
    switch(iVar2) {
    case 1:
    case 2:
    case 4:
    case 8:
      goto switchD_006e8edc_caseD_1;
    default:
      goto switchD_006e8edc_caseD_3;
    }
  }
  lVar3 = *(long *)(*(long *)(lVar3 + (ulong)*(uint *)(lVar3 + 8) * -8) + 0x10);
  *param_2 = param_5;
  if ((*(int *)(param_1 + 0x118) == 3) || (*(int *)(param_1 + 0x118) == 5)) {
LAB_006e8f00:
    puVar4 = (undefined4 *)FUN_0102a4f4(*(undefined8 *)(param_1 + 8),0x10);
    *(undefined4 **)(param_2 + 0x10) = puVar4;
    FUN_00f0c9c8(param_3);
    *puVar4 = extraout_w1;
    lVar5 = *(long *)(param_2 + 0x10);
    uVar6 = FUN_00f0c9c8(param_3);
    *(undefined8 *)(lVar5 + 8) = uVar6;
  }
  else {
    if ((lVar3 == 0) || (*(long *)(lVar3 + 0x78) == 0)) goto LAB_006e9008;
    if (*(char *)(*(long *)(lVar3 + 0x78) + 0x19) != '\0') goto LAB_006e8f00;
  }
  FUN_006dc424(param_1,param_2 + 9,param_3);
  FUN_006e7fdc(param_1,param_2,param_3,param_5);
  FUN_006e8568(param_1,param_2 + 0x1a,param_3);
  FUN_006db630(param_1,param_2,param_3);
  FUN_006e8a94(param_1,param_2,param_3);
  iVar2 = *(int *)(param_1 + 0x118);
  switch(iVar2) {
  case 1:
  case 2:
  case 4:
  case 8:
switchD_006e8edc_caseD_1:
    FUN_006db080(param_1,param_2,param_3);
    break;
  default:
switchD_006e8edc_caseD_3:
    if (iVar2 == 7) goto switchD_006e8edc_caseD_1;
  }
  lVar5 = *(long *)(param_1 + 0x80);
  if ((lVar5 != 0) && (*(long *)(lVar5 + 0x10) == 0)) {
    piVar7 = *(int **)(lVar5 + 0x18);
    if (((piVar7 == (int *)0x0) &&
        (((piVar7 = *(int **)(lVar5 + 0x20), piVar7 == (int *)0x0 &&
          (piVar7 = *(int **)(lVar5 + 0x28), piVar7 == (int *)0x0)) &&
         (piVar7 = *(int **)(lVar5 + 0x30), piVar7 == (int *)0x0)))) &&
       (piVar7 = *(int **)(lVar5 + 0x38), piVar7 == (int *)0x0)) {
      if (*(int **)(lVar5 + 0x40) == (int *)0x0) goto LAB_006e8f4c;
      iVar2 = **(int **)(lVar5 + 0x40);
    }
    else {
      iVar2 = *piVar7;
    }
    if (iVar2 == 7) {
      uVar6 = FUN_0102a4f4(*(undefined8 *)(param_1 + 8),2);
      *(undefined8 *)(param_2 + 0x18) = uVar6;
      FUN_00ec4f80(param_3);
      FUN_00ed90f4();
      lVar5 = FUN_00efcee8(param_3,"function_metadata",0x11);
      if (lVar5 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x6e908c);
        (*pcVar1)();
      }
      *(undefined8 *)(param_2 + 0x18) =
           *(undefined8 *)
            (*(long *)(*(long *)(lVar5 + (ulong)*(uint *)(lVar5 + 8) * -8) + 0x10) + 0x60);
    }
  }
LAB_006e8f4c:
  if (((lVar3 != 0) && (*(long *)(lVar3 + 0x78) != 0)) &&
     (*(char *)(*(long *)(lVar3 + 0x78) + 0x19) != '\0')) {
    lVar5 = FUN_0102a4f4(*(undefined8 *)(param_1 + 8),0x50);
    *(long *)(param_2 + 0x1e) = lVar5;
    *(undefined4 *)(lVar5 + 0x40) = *(undefined4 *)(*(long *)(lVar3 + 0x78) + 0x40);
  }
  return 1;
}

