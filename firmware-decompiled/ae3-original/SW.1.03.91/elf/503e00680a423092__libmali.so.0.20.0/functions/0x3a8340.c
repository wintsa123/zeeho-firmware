// 功能：功能未能确认；检查条件 param_1[1] != 0。
// rea decompile_all
// name: FUN_003a8340
// address: 0x3a8340
// body: available
// range: 0x3a8340-0x3a853b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a84dc to 0x53b380 FUN_0053b380 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a8340(long *param_1)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  uint *puVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined *puVar10;
  long lVar11;
  ulong uVar12;
  
  lVar3 = 1;
  lVar5 = 0;
  do {
    bVar2 = lVar3 == param_1[2] + 1;
    lVar3 = lVar3 + 1;
    if (bVar2) {
      puVar10 = (undefined *)0x0;
      goto LAB_003a83a4;
    }
    puVar4 = (undefined8 *)(param_1[1] + lVar5);
    lVar5 = lVar5 + 0x10;
  } while (((uint *)*puVar4 == (uint *)0x0) || (uVar1 = *(uint *)*puVar4, uVar1 == 5));
  puVar10 = (undefined *)0x0;
  if (uVar1 < 5) {
    puVar10 = (&PTR_PTR_0139be10)[uVar1];
  }
LAB_003a83a4:
  lVar5 = 0;
  lVar3 = 0;
  FUN_0053b0e0(*param_1 + 8,param_1 + 3);
  lVar11 = param_1[2];
  if (lVar11 != 0) {
    do {
      while ((puVar6 = *(uint **)(param_1[1] + lVar5), puVar6 == (uint *)0x0 ||
             (lVar7 = *(long *)(puVar6 + 0x16), *(long *)(puVar6 + 0x16) = lVar7 + -1,
             lVar7 + -1 != 0))) {
LAB_003a83c8:
        lVar3 = lVar3 + 1;
        lVar5 = lVar5 + 0x10;
        if (lVar3 == lVar11) goto LAB_003a8470;
      }
      lVar7 = *param_1;
      if (*puVar6 < 4) {
        if (*(long *)(puVar6 + -10) != 0) {
          if (((uint)*(undefined8 *)(*(long *)(puVar6 + -10) + 8) >> 9 & 1) == 0) {
            if (*(ulong *)(puVar6 + 0x18) < *(ulong *)(puVar6 + 8)) {
              uVar12 = *(ulong *)(puVar6 + 8) - *(ulong *)(puVar6 + 0x18);
              goto LAB_003a842c;
            }
          }
          goto LAB_003a84f4;
        }
        uVar12 = *(ulong *)(puVar6 + 8);
LAB_003a842c:
        if (uVar12 == *(ulong *)(puVar6 + 0x1a)) goto LAB_003a83c8;
        *(ulong *)(lVar7 + 0x80240) =
             (*(long *)(lVar7 + 0x80240) - *(ulong *)(puVar6 + 0x1a)) + uVar12;
        if (uVar12 <= *(ulong *)(puVar6 + 0x1a)) {
          if (uVar12 != 0) goto LAB_003a845c;
          goto LAB_003a8514;
        }
        if (*(ulong *)(puVar6 + 0x1a) == 0) {
          FUN_0053b240(lVar7 + 0x58,puVar6 + 0x12);
          *(ulong *)(puVar6 + 0x1a) = uVar12;
        }
        else {
LAB_003a845c:
          *(ulong *)(puVar6 + 0x1a) = uVar12;
        }
      }
      else {
LAB_003a84f4:
        if (*(long *)(puVar6 + 0x1a) == 0) goto LAB_003a83c8;
        *(long *)(lVar7 + 0x80240) = *(long *)(lVar7 + 0x80240) - *(long *)(puVar6 + 0x1a);
LAB_003a8514:
        FUN_0053b0e0(lVar7 + 0x58,puVar6 + 0x12);
        puVar6[0x1a] = 0;
        puVar6[0x1b] = 0;
      }
      lVar3 = lVar3 + 1;
      lVar5 = lVar5 + 0x10;
    } while (lVar3 != lVar11);
  }
LAB_003a8470:
  (**(code **)(puVar10 + 0x28))(*(undefined8 *)*param_1,param_1 + 5);
  plVar8 = (long *)*param_1;
  if (param_1[1] != 0) {
    puVar4 = (undefined8 *)(param_1[1] + -8);
    uVar9 = *puVar4;
    free(puVar4);
    FUN_0053b380(*(undefined8 *)(*plVar8 + 0x88fc8),uVar9);
    plVar8 = (long *)*param_1;
  }
  lVar3 = param_1[-1];
  free(param_1 + -1);
  FUN_0053b380(*(undefined8 *)(*plVar8 + 0x88fc8),lVar3);
  return;
}

