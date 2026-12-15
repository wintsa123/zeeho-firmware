// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_006fe950
// address: 0x6fe950
// body: available
// range: 0x6fe950-0x6fec03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6fea5c to 0x7db378 FUN_007db378 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006fe950(long *param_1)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  code *pcVar9;
  ulong uVar10;
  undefined8 *puVar11;
  uint uVar12;
  
  iVar3 = (int)param_1[4];
  if (iVar3 == 0) {
    if (*(int *)((long)param_1 + 0x24) == 0) goto LAB_006fe96c;
    uVar8 = *(uint *)(param_1 + 5);
    if ((uVar8 != 0) && (0x40 < uVar8)) {
      operator_delete((void *)param_1[3]);
      *(undefined4 *)(param_1 + 5) = 0;
      param_1[3] = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)((long)param_1 + 0x24) = 0;
      goto LAB_006fe96c;
    }
  }
  else {
    uVar8 = *(uint *)(param_1 + 5);
    if (((uint)(iVar3 * 4) < uVar8) && (0x40 < uVar8)) {
      if ((iVar3 + -1 == 0) ||
         (uVar12 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar3 + -1) & 0x1f), (int)uVar12 < 0x41)) {
        uVar12 = 0x40;
      }
      else if (uVar8 == uVar12) {
        puVar5 = (undefined8 *)param_1[3];
        *(undefined4 *)(param_1 + 4) = 0;
        puVar11 = puVar5 + uVar8;
        *(undefined4 *)((long)param_1 + 0x24) = 0;
        for (; puVar5 != puVar11; puVar5 = puVar5 + 1) {
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = 0xfffffffffffffff8;
          }
        }
        goto LAB_006fe96c;
      }
      operator_delete((void *)param_1[3]);
      uVar8 = (uVar12 << 2) / 3 + 1;
      uVar8 = uVar8 | uVar8 >> 1;
      uVar8 = uVar8 | uVar8 >> 2;
      uVar8 = uVar8 | uVar8 >> 4;
      uVar8 = uVar8 | uVar8 >> 8;
      lVar2 = (ulong)(uVar8 | uVar8 >> 0x10) + 1;
      *(int *)(param_1 + 5) = (int)lVar2;
      puVar11 = operator_new(lVar2 * 8);
      *(undefined4 *)(param_1 + 4) = 0;
      param_1[3] = (long)puVar11;
      *(undefined4 *)((long)param_1 + 0x24) = 0;
      puVar5 = puVar11 + *(uint *)(param_1 + 5);
      for (; puVar11 != puVar5; puVar11 = puVar11 + 1) {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0xfffffffffffffff8;
        }
      }
      goto LAB_006fe96c;
    }
  }
  puVar11 = (undefined8 *)param_1[3];
  if (puVar11 != puVar11 + uVar8) {
    puVar5 = puVar11 + 1;
    uVar6 = (ulong)puVar11 >> 3 & 1;
    uVar10 = (ulong)((long)(puVar11 + uVar8) - (long)puVar5) >> 3;
    uVar1 = uVar10 + 1;
    uVar7 = uVar1;
    if (uVar6 < uVar1) {
      uVar7 = uVar6;
    }
    if (uVar1 < 7) {
      uVar7 = uVar1;
LAB_006feac8:
      *puVar11 = 0xfffffffffffffff8;
      if (uVar7 != 1) {
        puVar11[1] = 0xfffffffffffffff8;
        puVar5 = puVar11 + 2;
        if (uVar7 != 2) {
          puVar11[2] = 0xfffffffffffffff8;
          puVar5 = puVar11 + 3;
          if (uVar7 != 3) {
            puVar11[3] = 0xfffffffffffffff8;
            puVar5 = puVar11 + 4;
            if (uVar7 != 4) {
              puVar11[4] = 0xfffffffffffffff8;
              puVar5 = puVar11 + 5;
              if (uVar7 == 6) {
                puVar11[5] = 0xfffffffffffffff8;
                puVar5 = puVar11 + 6;
              }
            }
          }
        }
      }
      if (uVar7 == uVar1) goto LAB_006feb74;
    }
    else {
      if (uVar7 != 0) goto LAB_006feac8;
      puVar5 = puVar11;
    }
    uVar6 = ((uVar1 - uVar7) - 2 >> 1) + 1;
    if (uVar10 != uVar7) {
      uVar10 = 0;
      puVar11 = puVar11 + uVar7;
      do {
        puVar11[1] = 0xfffffffffffffff8;
        *puVar11 = 0xfffffffffffffff8;
        uVar10 = uVar10 + 1;
        puVar11 = puVar11 + 2;
      } while (uVar10 < uVar6);
      puVar5 = puVar5 + uVar6 * 2;
      if (uVar1 - uVar7 == uVar6 * 2) goto LAB_006feb74;
    }
    *puVar5 = 0xfffffffffffffff8;
  }
LAB_006feb74:
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
LAB_006fe96c:
  if ((int)param_1[2] == 0) {
    FUN_006fdc9c(param_1);
    pcVar9 = *(code **)(*param_1 + 0x18);
  }
  else {
    FUN_006fe364(param_1);
    pcVar9 = *(code **)(*param_1 + 0x18);
  }
  if (pcVar9 == (code *)&LAB_00620a64) {
    cVar4 = (char)param_1[0x28];
  }
  else {
    (*pcVar9)(param_1);
    cVar4 = (char)param_1[0x28];
  }
  if (cVar4 == '\0') {
    return;
  }
  FUN_007db378(param_1[1]);
  return;
}

