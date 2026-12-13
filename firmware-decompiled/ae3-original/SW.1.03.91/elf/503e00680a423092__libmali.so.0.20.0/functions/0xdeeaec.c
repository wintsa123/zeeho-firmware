// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00deeaec
// address: 0xdeeaec
// body: available
// range: 0xdeeaec-0xdeed43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdeecac to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00deeaec(long *param_1,int param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  ulong *puVar5;
  code *pcVar6;
  uint uVar7;
  undefined8 *puVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong *puVar14;
  int iVar15;
  ulong *puVar16;
  
  uVar7 = param_2 - 1U | param_2 - 1U >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar2 = *(uint *)(param_1 + 2);
  uVar7 = uVar7 | uVar7 >> 4;
  puVar16 = (ulong *)*param_1;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
  if (uVar7 < 0x40) {
    uVar7 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar7;
  puVar8 = operator_new((ulong)uVar7 * 0x38);
  *param_1 = (long)puVar8;
  if (puVar16 == (ulong *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar8 + (ulong)*(uint *)(param_1 + 2) * 7;
    for (; puVar8 != puVar1; puVar8 = puVar8 + 7) {
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = 0xfffffffffffffff8;
      }
    }
    return;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  puVar1 = puVar8 + (ulong)*(uint *)(param_1 + 2) * 7;
  for (; puVar5 = puVar16, puVar8 != puVar1; puVar8 = puVar8 + 7) {
    if (puVar8 != (undefined8 *)0x0) {
      *puVar8 = 0xfffffffffffffff8;
    }
  }
  do {
    if (puVar5 == puVar16 + (ulong)uVar2 * 7) {
      operator_delete(puVar16);
      return;
    }
    uVar11 = *puVar5;
    if ((uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0)) {
      lVar12 = *param_1;
      if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0xdeec9c);
        uRam0000000000000000 = uVar11;
        (*pcVar6)();
      }
      uVar4 = (int)param_1[2] - 1;
      uVar7 = ((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar4;
      puVar10 = (ulong *)(lVar12 + (ulong)uVar7 * 0x38);
      uVar13 = *(ulong *)(lVar12 + (ulong)uVar7 * 0x38);
      puVar9 = puVar10;
      if ((uVar11 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
        iVar15 = 1;
        puVar14 = (ulong *)0x0;
        do {
          if ((puVar14 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
            puVar14 = puVar10;
          }
          uVar7 = uVar7 + iVar15;
          iVar15 = iVar15 + 1;
          uVar7 = uVar7 & uVar4;
          puVar10 = (ulong *)(lVar12 + (ulong)uVar7 * 0x38);
          uVar13 = *(ulong *)(lVar12 + (ulong)uVar7 * 0x38);
          puVar9 = puVar10;
          if (uVar11 == uVar13) goto LAB_00deebb8;
        } while (uVar13 != 0xfffffffffffffff8);
        puVar9 = puVar14;
        if (puVar14 == (ulong *)0x0) {
          puVar9 = puVar10;
        }
      }
LAB_00deebb8:
      *(undefined4 *)(puVar9 + 3) = 0;
      *puVar9 = uVar11;
      puVar9[1] = 0;
      *(undefined4 *)(puVar9 + 2) = 0;
      *(undefined4 *)((long)puVar9 + 0x14) = 0;
      puVar9[1] = puVar5[1];
      puVar5[1] = 0;
      uVar11 = puVar9[2];
      *(int *)(puVar9 + 2) = (int)puVar5[2];
      *(int *)(puVar5 + 2) = (int)uVar11;
      uVar3 = *(undefined4 *)((long)puVar9 + 0x14);
      *(undefined4 *)((long)puVar9 + 0x14) = *(undefined4 *)((long)puVar5 + 0x14);
      *(undefined4 *)((long)puVar5 + 0x14) = uVar3;
      uVar11 = puVar9[3];
      *(int *)(puVar9 + 3) = (int)puVar5[3];
      *(int *)(puVar5 + 3) = (int)uVar11;
      puVar9[5] = 0;
      puVar9[6] = 0;
      puVar9[4] = 0;
      puVar9[4] = puVar5[4];
      puVar5[4] = 0;
      uVar11 = puVar9[5];
      puVar9[5] = puVar5[5];
      puVar5[5] = uVar11;
      uVar11 = puVar9[6];
      puVar9[6] = puVar5[6];
      puVar5[6] = uVar11;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      if ((void *)puVar5[4] != (void *)0x0) {
        operator_delete((void *)puVar5[4]);
      }
      operator_delete((void *)puVar5[1]);
    }
    puVar5 = puVar5 + 7;
  } while( true );
}

