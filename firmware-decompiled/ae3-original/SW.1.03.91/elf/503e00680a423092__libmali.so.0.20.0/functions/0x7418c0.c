// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_007418c0
// address: 0x7418c0
// body: available
// range: 0x7418c0-0x741b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_007418c0(long param_1,long param_2)

{
  long lVar1;
  code *pcVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  
  *(undefined4 *)(param_1 + 0x30) = 0;
  lVar1 = param_2 + 0x48;
  lVar5 = *(long *)(param_2 + 0x50);
  if (lVar1 == lVar5) {
    lVar7 = 0;
  }
  else {
    do {
      if (lVar5 == 0) {
LAB_00741ab0:
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0x741ab8);
        (*pcVar2)();
      }
      lVar7 = *(long *)(lVar5 + 0x18);
    } while ((lVar5 + 0x10 == lVar7) && (lVar5 = *(long *)(lVar5 + 8), lVar1 != lVar5));
  }
LAB_0074191c:
  if (lVar1 == lVar5) {
    uVar3 = *(uint *)(param_1 + 0x30);
    puVar8 = *(undefined8 **)(param_1 + 0x28);
    puVar6 = puVar8 + uVar3;
    if (puVar8 != puVar6) {
      do {
        puVar6 = puVar6 + -1;
        FUN_00ecdbac(*puVar6);
      } while (puVar8 != puVar6);
      uVar3 = *(uint *)(param_1 + 0x30);
    }
    return uVar3 != 0;
  }
  if (lVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x741ac0);
    (*pcVar2)();
  }
  if ((((*(char *)(lVar7 + -8) == 'O') && (lVar4 = *(long *)(lVar7 + -0x30), lVar4 != 0)) &&
      (*(char *)(lVar4 + 0x10) == '\0')) && ((*(byte *)(lVar4 + 0x21) >> 5 & 1) != 0)) {
    lVar9 = lVar7 + -0x18;
    switch(*(undefined4 *)(lVar4 + 0x24)) {
    case 0x5a1:
      lVar4 = FUN_0074112c(lVar9,0,0);
      break;
    default:
      goto switchD_007419a4_caseD_5a2;
    case 0x5ab:
      lVar4 = FUN_0074112c(lVar9,0,1);
      break;
    case 0x5ac:
      lVar4 = FUN_00741334(lVar9,0);
      break;
    case 0x5ad:
      lVar4 = FUN_00741334(lVar9,1);
      break;
    case 0x5b8:
      lVar4 = FUN_007416dc(lVar9,2);
      break;
    case 0x5b9:
      lVar4 = FUN_007416dc(lVar9,1);
      break;
    case 0x5ba:
      lVar4 = FUN_007416dc(lVar9,0);
      break;
    case 0x5bc:
    case 0x5bd:
    case 0x5be:
    case 0x5bf:
    case 0x5c0:
    case 0x5c1:
    case 0x5c2:
    case 0x5c3:
    case 0x5c4:
    case 0x5c5:
      uVar3 = *(uint *)(param_1 + 0x30);
      if (*(uint *)(param_1 + 0x34) <= uVar3) {
        FUN_00ffe354(param_1 + 0x28,param_1 + 0x38,0,8);
        uVar3 = *(uint *)(param_1 + 0x30);
      }
      *(long *)(*(long *)(param_1 + 0x28) + (ulong)uVar3 * 8) = lVar9;
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
      lVar7 = *(long *)(lVar7 + 8);
      goto LAB_00741938;
    }
    if (lVar4 != 0) {
      uVar3 = *(uint *)(param_1 + 0x30);
      if (*(uint *)(param_1 + 0x34) <= uVar3) {
        FUN_00ffe354(param_1 + 0x28,param_1 + 0x38,0,8);
        uVar3 = *(uint *)(param_1 + 0x30);
      }
      *(long *)(*(long *)(param_1 + 0x28) + (ulong)uVar3 * 8) = lVar9;
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
      FUN_00f11284(lVar9,lVar4);
      lVar7 = *(long *)(lVar7 + 8);
      goto LAB_00741938;
    }
  }
switchD_007419a4_caseD_5a2:
  lVar7 = *(long *)(lVar7 + 8);
LAB_00741938:
  if (lVar5 == 0) goto LAB_00741964;
  do {
    lVar4 = lVar5 + -0x18;
    while( true ) {
      if ((lVar4 + 0x28 != lVar7) || (lVar5 = *(long *)(lVar5 + 8), lVar1 == lVar5))
      goto LAB_0074191c;
      if (lVar5 == 0) goto LAB_00741ab0;
      lVar7 = *(long *)(lVar5 + 0x18);
      if (lVar5 != 0) break;
LAB_00741964:
      lVar4 = 0;
    }
  } while( true );
}

