// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00bc2ad8
// address: 0xbc2ad8
// body: available
// range: 0xbc2ad8-0xbc2d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00bc2ad8(int *param_1,undefined8 param_2,undefined8 *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 local_4;
  
  piVar1 = param_1 + 6;
  piVar2 = param_1 + 10;
  *param_1 = -3;
  *(undefined1 *)(param_1 + 4) = 0;
  *(int **)(param_1 + 6) = piVar2;
  param_1[8] = 0;
  param_1[9] = 4;
  *(undefined8 *)(param_1 + 2) = *param_3;
  *param_1 = 0;
  lVar8 = param_3[-3];
  if ((((lVar8 != 0) && (cVar5 = FUN_00754138(lVar8), cVar5 != '\0')) &&
      (*(int *)(param_3 + 8) == 1)) && (*(int *)param_3[7] == 0)) {
    lVar7 = *(long *)(lVar8 + -0x18);
    if ((lVar7 == 0) || (*(char *)(lVar7 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0xbc2d3c);
      (*pcVar4)();
    }
    switch(*(undefined4 *)(lVar7 + 0x24)) {
    case 0xc1:
    case 0xd9:
      *param_1 = 0xc;
      break;
    default:
      goto switchD_00bc2b88_caseD_c2;
    case 200:
    case 0xda:
      *param_1 = 0x10;
      break;
    case 0xcd:
    case 0xdc:
      *param_1 = 0xe;
    }
    local_4 = FUN_00bc2500(param_2,*(undefined8 *)
                                    (lVar8 + ((ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff) * -0x18));
    FUN_005f7ce4(piVar1,&local_4);
    local_4 = FUN_00bc2500(param_2,*(undefined8 *)
                                    (lVar8 + ((ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff) * -0x18 +
                                             0x18));
    FUN_005f7ce4(piVar1,&local_4);
    return param_1;
  }
switchD_00bc2b88_caseD_c2:
  puVar9 = param_3 + -3;
  *param_1 = *(byte *)(param_3 + 2) - 0x18;
  do {
    local_4 = FUN_00bc2500(param_2,*puVar9);
    uVar6 = param_1[8];
    if ((uint)param_1[9] <= uVar6) {
      FUN_00ffe354(piVar1,piVar2,0,4);
      uVar6 = param_1[8];
    }
    puVar9 = puVar9 + 3;
    *(undefined4 *)(*(long *)(param_1 + 6) + (ulong)uVar6 * 4) = local_4;
    uVar6 = param_1[8] + 1;
    param_1[8] = uVar6;
  } while (param_3 != puVar9);
  puVar10 = (undefined4 *)param_3[7];
  puVar3 = puVar10 + *(uint *)(param_3 + 8);
  do {
    puVar11 = puVar10;
    if (puVar10 == puVar3) {
      return param_1;
    }
    while ((uint)param_1[9] <= uVar6) {
      FUN_00ffe354(piVar1,piVar2,0,4);
      puVar10 = puVar11 + 1;
      *(undefined4 *)(*(long *)(param_1 + 6) + (ulong)(uint)param_1[8] * 4) = *puVar11;
      uVar6 = param_1[8] + 1;
      param_1[8] = uVar6;
      puVar11 = puVar10;
      if (puVar10 == puVar3) {
        return param_1;
      }
    }
    puVar10 = puVar11 + 1;
    *(undefined4 *)(*(long *)(param_1 + 6) + (ulong)uVar6 * 4) = *puVar11;
    uVar6 = param_1[8] + 1;
    param_1[8] = uVar6;
  } while( true );
}

