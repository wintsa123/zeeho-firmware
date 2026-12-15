// 功能：功能未能确认；检查条件 param_1[0x10] != 0。
// rea decompile_all
// name: FUN_003a8680
// address: 0x3a8680
// body: available
// range: 0x3a8680-0x3a88ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a8838 to 0x53b380 FUN_0053b380 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003a8680(long *param_1)

{
  uint uVar1;
  code *pcVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined *puVar7;
  long *plVar8;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  
  puVar9 = (undefined8 *)param_1[0xd];
  plVar8 = (long *)*puVar9;
  plVar3 = (long *)param_1[3];
  while (plVar3 != (long *)0x0) {
    lVar5 = plVar3[2];
    lVar11 = *plVar3;
    plVar10 = (long *)**(undefined8 **)(lVar5 + 0x68);
    if (*(int *)(plVar3 + 3) == 0) {
      FUN_0053b0e0(plVar10 + 0xd,plVar3 + 4);
    }
    FUN_0053b0e0(lVar5 + 0x18,plVar3);
    plVar10[0x1004b] = plVar10[0x1004b] - plVar3[9];
    plVar10[0x10049] = plVar10[0x10049] - plVar3[9];
    if (4 < *(uint *)(lVar5 + 0x28)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x3a8848);
      (*pcVar2)();
    }
    (**(code **)((&PTR_PTR_0139be10)[*(uint *)(lVar5 + 0x28)] + 0x38))(*plVar10,plVar3 + 6);
    uVar6 = plVar3[-1];
    free(plVar3 + -1);
    FUN_0053b380(*(undefined8 *)(*plVar10 + 0x88fc8),uVar6);
    plVar3 = (long *)lVar11;
  }
  param_1[3] = 0;
  param_1[4] = 0;
  if (param_1[0x10] != 0) {
    plVar3 = (long *)plVar8[1];
    if ((plVar3 != (long *)0x0) && (plVar10 = plVar3 + -3, plVar10 != (long *)0x0)) {
      lVar5 = *plVar3;
      lVar11 = plVar3[-1];
      if (lVar5 == 0) goto LAB_003a88c4;
LAB_003a8878:
      plVar3 = plVar10;
      plVar10 = (long *)(lVar5 + -0x18);
      if (lVar11 == 0) goto LAB_003a88b0;
LAB_003a8880:
      plVar3 = (long *)plVar3[1];
      lVar5 = 0;
      do {
        plVar4 = (long *)*plVar3;
        lVar5 = lVar5 + 1;
        if (lVar5 == lVar11) {
          if (param_1 + 5 != plVar4) goto LAB_003a88b0;
          break;
        }
        plVar3 = plVar3 + 2;
      } while (param_1 + 5 != plVar4);
      FUN_003a8340();
      if (plVar10 != (long *)0x0) goto LAB_003a88b8;
    }
  }
LAB_003a8750:
  if (*(uint *)(puVar9 + 4) < 3) {
    uVar1 = *(uint *)(param_1 + 5);
    puVar7 = (undefined *)0x0;
    if (uVar1 < 5) {
      puVar7 = (&PTR_PTR_0139be10)[uVar1];
    }
    if (param_1[9] != 0) {
      lVar5 = *param_1;
      if (uVar1 < 3) {
        plVar8[0x1004a] = plVar8[0x1004a] - param_1[9];
      }
      if ((lVar5 != 0) && (*(long *)(lVar5 + 0x18) != 0)) {
        FUN_0053b380(*(long *)(lVar5 + 0x18),param_1[9]);
        FUN_0053b320(*(undefined8 *)(lVar5 + 0x18),0);
      }
      param_1[9] = 0;
    }
    if (param_1[0x12] != 0) {
      plVar8[0x10048] = plVar8[0x10048] - param_1[0x12];
      FUN_0053b0e0(plVar8 + 0xb,param_1 + 0xe);
      param_1[0x12] = 0;
    }
    (**(code **)(puVar7 + 0x18))(*plVar8,param_1 + 5);
    FUN_0053b0e0(plVar8 + 9,param_1 + 1);
  }
  else {
    FUN_0053b0e0(plVar8 + 9,param_1 + 1);
  }
  lVar5 = param_1[-1];
  free(param_1 + -1);
  FUN_0053b380(*(undefined8 *)(*plVar8 + 0x88fc8),lVar5);
  return;
LAB_003a88b0:
  if (plVar10 == (long *)0x0) goto LAB_003a8750;
LAB_003a88b8:
  lVar5 = plVar10[3];
  lVar11 = plVar10[2];
  if (lVar5 != 0) goto LAB_003a8878;
LAB_003a88c4:
  if (lVar11 == 0) goto LAB_003a8750;
  plVar3 = plVar10;
  plVar10 = (long *)0x0;
  goto LAB_003a8880;
}

