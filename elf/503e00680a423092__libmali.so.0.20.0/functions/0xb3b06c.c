// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00b3b06c
// address: 0xb3b06c
// body: available
// range: 0xb3b06c-0xb3b2cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb3b258 to 0xb3b014 FUN_00b3b014 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b3b06c(uint *param_1)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  byte bVar4;
  void *pvVar5;
  uint *puVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  
  uVar9 = *param_1 >> 1;
  if (uVar9 == 0) {
    if (param_1[1] == 0) {
      return;
    }
    bVar4 = (byte)*param_1;
    if ((bVar4 & 1) != 0) {
LAB_00b3b0b0:
      puVar6 = param_1 + 2;
      lVar7 = 0xe0;
      goto LAB_00b3b0b8;
    }
    uVar9 = 0;
    uVar8 = 0;
  }
  else {
    bVar4 = (byte)*param_1;
    uVar8 = uVar9 << 2;
    if ((bVar4 & 1) != 0) goto LAB_00b3b0b0;
  }
  puVar6 = param_1 + 2;
  uVar3 = param_1[4];
  if ((uVar3 <= uVar8) || (uVar3 < 0x41)) {
    puVar6 = *(uint **)(param_1 + 2);
    lVar7 = (ulong)uVar3 * 0x38;
LAB_00b3b0b8:
    puVar2 = (uint *)((long)puVar6 + lVar7);
    for (; puVar2 != puVar6; puVar6 = puVar6 + 0xe) {
      if (*puVar6 != 0xffffffff) {
        if ((*puVar6 != 0xfffffffe) && (*(uint **)(puVar6 + 2) != puVar6 + 6)) {
          free(*(uint **)(puVar6 + 2));
        }
        *puVar6 = 0xffffffff;
      }
    }
    param_1[1] = 0;
    *param_1 = *param_1 & 1;
    return;
  }
  piVar10 = *(int **)(param_1 + 2);
  piVar1 = piVar10 + (ulong)uVar3 * 0xe;
  if (piVar10 != piVar1) {
    do {
      if ((1 < *piVar10 + 2U) && (*(int **)(piVar10 + 2) != piVar10 + 6)) {
        free(*(int **)(piVar10 + 2));
      }
      piVar10 = piVar10 + 0xe;
    } while (piVar1 != piVar10);
    bVar4 = (byte)*param_1;
  }
  if (uVar9 == 0) {
    if ((bVar4 & 1) != 0) goto LAB_00b3b248;
    uVar9 = param_1[4];
    uVar8 = 0;
LAB_00b3b1cc:
    if (uVar9 == uVar8) {
LAB_00b3b248:
      FUN_00b3b014(param_1);
      return;
    }
    operator_delete(*(void **)(param_1 + 2));
    if (uVar8 < 5) {
      *(byte *)param_1 = (byte)*param_1 | 1;
      goto LAB_00b3b1f0;
    }
  }
  else {
    if (uVar9 - 1 == 0) {
      if ((bVar4 & 1) != 0) goto LAB_00b3b248;
      uVar9 = param_1[4];
      uVar8 = 2;
      goto LAB_00b3b1cc;
    }
    uVar8 = 1 << (ulong)(0x21U - (int)LZCOUNT(uVar9 - 1) & 0x1f);
    if (uVar8 - 5 < 0x3b) {
      if ((bVar4 & 1) == 0) {
        uVar9 = param_1[4];
        uVar8 = 0x40;
        goto LAB_00b3b1cc;
      }
      uVar8 = 0x40;
    }
    else {
      if ((bVar4 & 1) == 0) {
        uVar9 = param_1[4];
        goto LAB_00b3b1cc;
      }
      if (uVar8 < 5) goto LAB_00b3b248;
    }
  }
  *(byte *)param_1 = (byte)*param_1 & 0xfe;
  pvVar5 = operator_new((ulong)uVar8 * 0x38);
  param_1[4] = uVar8;
  *(void **)(param_1 + 2) = pvVar5;
LAB_00b3b1f0:
  uVar9 = *param_1;
  param_1[1] = 0;
  *param_1 = uVar9 & 1;
  if ((uVar9 & 1) == 0) {
    puVar6 = *(uint **)(param_1 + 2);
    lVar7 = (ulong)param_1[4] * 0x38;
  }
  else {
    lVar7 = 0xe0;
  }
  puVar2 = (uint *)((long)puVar6 + lVar7);
  for (; puVar2 != puVar6; puVar6 = puVar6 + 0xe) {
    if (puVar6 != (uint *)0x0) {
      *puVar6 = 0xffffffff;
    }
  }
  return;
}

