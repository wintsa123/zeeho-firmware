// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00dc2878
// address: 0xdc2878
// body: available
// range: 0xdc2878-0xdc2a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdc2a08 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dc2878(long *param_1,int param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  ulong *puVar4;
  undefined8 uVar5;
  code *pcVar6;
  uint uVar7;
  undefined8 *puVar8;
  ulong *puVar9;
  ulong *puVar10;
  long lVar11;
  ulong uVar12;
  ulong *puVar13;
  int iVar14;
  ulong *puVar15;
  
  uVar7 = param_2 - 1U | param_2 - 1U >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar2 = *(uint *)(param_1 + 2);
  uVar7 = uVar7 | uVar7 >> 4;
  puVar15 = (ulong *)*param_1;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
  if (uVar7 < 0x40) {
    uVar7 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar7;
  puVar8 = operator_new((ulong)uVar7 * 0x48);
  *param_1 = (long)puVar8;
  if (puVar15 == (ulong *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar8 + (ulong)*(uint *)(param_1 + 2) * 9;
    for (; puVar8 != puVar1; puVar8 = puVar8 + 9) {
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = 0xfffffffffffffffc;
      }
    }
    return;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  puVar1 = puVar8 + (ulong)*(uint *)(param_1 + 2) * 9;
  while( true ) {
    puVar4 = puVar15;
    uVar5 = uRam0000000000000000;
    if (puVar8 == puVar1) break;
    if (puVar8 != (undefined8 *)0x0) {
      *puVar8 = 0xfffffffffffffffc;
    }
    puVar8 = puVar8 + 9;
  }
  do {
    if (puVar4 == puVar15 + (ulong)uVar2 * 9) {
      uRam0000000000000000 = uVar5;
      operator_delete(puVar15);
      return;
    }
    uRam0000000000000000 = *puVar4;
    if ((uRam0000000000000000 != 0xfffffffffffffffc) && (uRam0000000000000000 != 0xfffffffffffffff0)
       ) {
      lVar11 = *param_1;
      if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0xdc29f8);
        (*pcVar6)();
      }
      uVar3 = (int)param_1[2] - 1;
      uVar7 = ((uint)(uRam0000000000000000 >> 9) ^ (uint)uRam0000000000000000) & uVar3;
      puVar10 = (ulong *)(lVar11 + (ulong)uVar7 * 0x48);
      uVar12 = *(ulong *)(lVar11 + (ulong)uVar7 * 0x48);
      puVar9 = puVar10;
      if ((uRam0000000000000000 != uVar12) && (uVar12 != 0xfffffffffffffffc)) {
        iVar14 = 1;
        puVar13 = (ulong *)0x0;
        do {
          if ((puVar13 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
            puVar13 = puVar10;
          }
          uVar7 = uVar7 + iVar14;
          iVar14 = iVar14 + 1;
          uVar7 = uVar7 & uVar3;
          puVar10 = (ulong *)(lVar11 + (ulong)uVar7 * 0x48);
          uVar12 = *(ulong *)(lVar11 + (ulong)uVar7 * 0x48);
          puVar9 = puVar10;
          if (uRam0000000000000000 == uVar12) goto LAB_00dc2944;
        } while (uVar12 != 0xfffffffffffffffc);
        puVar9 = puVar13;
        if (puVar13 == (ulong *)0x0) {
          puVar9 = puVar10;
        }
      }
LAB_00dc2944:
      uRam0000000000000000 = uVar5;
      *puVar9 = *puVar4;
      puVar9[1] = puVar4[1];
      puVar9[3] = 0;
      puVar9[4] = 0;
      puVar9[2] = 0;
      puVar9[2] = puVar4[2];
      puVar4[2] = 0;
      uVar12 = puVar9[3];
      puVar9[3] = puVar4[3];
      puVar4[3] = uVar12;
      uVar12 = puVar9[4];
      puVar9[4] = puVar4[4];
      puVar4[4] = uVar12;
      puVar9[5] = puVar4[5];
      uVar12 = puVar4[7];
      puVar9[6] = puVar4[6];
      puVar9[7] = uVar12;
      puVar9[8] = puVar4[8];
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      uVar5 = uRam0000000000000000;
      if ((void *)puVar4[2] != (void *)0x0) {
        operator_delete((void *)puVar4[2]);
        uVar5 = uRam0000000000000000;
      }
    }
    uRam0000000000000000 = uVar5;
    puVar4 = puVar4 + 9;
    uVar5 = uRam0000000000000000;
  } while( true );
}

