// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00df251c
// address: 0xdf251c
// body: available
// range: 0xdf251c-0xdf27cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdf2684 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df251c(long *param_1,int param_2)

{
  undefined8 *puVar1;
  ulong *puVar2;
  uint uVar3;
  uint uVar4;
  ulong *puVar5;
  ulong *puVar6;
  undefined8 uVar7;
  code *pcVar8;
  uint uVar9;
  undefined8 *puVar10;
  ulong *puVar11;
  long lVar12;
  ulong *puVar13;
  ulong uVar14;
  int iVar15;
  ulong *puVar16;
  ulong *puVar17;
  ulong *puVar18;
  
  uVar9 = param_2 - 1U | param_2 - 1U >> 1;
  uVar9 = uVar9 | uVar9 >> 2;
  uVar9 = uVar9 | uVar9 >> 4;
  uVar9 = uVar9 | uVar9 >> 8;
  uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
  uVar3 = *(uint *)(param_1 + 2);
  puVar16 = (ulong *)*param_1;
  if (uVar9 < 0x40) {
    uVar9 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar9;
  puVar10 = operator_new((ulong)uVar9 * 0x38);
  *param_1 = (long)puVar10;
  if (puVar16 == (ulong *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar10 + (ulong)*(uint *)(param_1 + 2) * 7;
    for (; puVar10 != puVar1; puVar10 = puVar10 + 7) {
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = 0xfffffffffffffff8;
      }
    }
    return;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  puVar1 = puVar10 + (ulong)*(uint *)(param_1 + 2) * 7;
  for (; puVar10 != puVar1; puVar10 = puVar10 + 7) {
    if (puVar10 != (undefined8 *)0x0) {
      *puVar10 = 0xfffffffffffffff8;
    }
  }
  puVar6 = puVar16 + 3;
  puVar5 = puVar16;
  uVar7 = uRam0000000000000000;
  do {
    if (puVar5 == puVar16 + (ulong)uVar3 * 7) {
      uRam0000000000000000 = uVar7;
      operator_delete(puVar16);
      return;
    }
    uRam0000000000000000 = *puVar5;
    if ((uRam0000000000000000 != 0xfffffffffffffff8) && (uRam0000000000000000 != 0xfffffffffffffff0)
       ) {
      lVar12 = *param_1;
      if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1000,0xdf26d4);
        (*pcVar8)();
      }
      uVar4 = (int)param_1[2] - 1;
      uVar9 = ((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^ (uint)uRam0000000000000000 >> 9) &
              uVar4;
      puVar11 = (ulong *)(lVar12 + (ulong)uVar9 * 0x38);
      uVar14 = *(ulong *)(lVar12 + (ulong)uVar9 * 0x38);
      puVar17 = puVar11;
      if ((uRam0000000000000000 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
        iVar15 = 1;
        puVar18 = (ulong *)0x0;
        do {
          if ((puVar18 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
            puVar18 = puVar11;
          }
          uVar9 = uVar9 + iVar15;
          iVar15 = iVar15 + 1;
          uVar9 = uVar9 & uVar4;
          puVar11 = (ulong *)(lVar12 + (ulong)uVar9 * 0x38);
          uVar14 = *(ulong *)(lVar12 + (ulong)uVar9 * 0x38);
          puVar17 = puVar11;
          if (uRam0000000000000000 == uVar14) goto LAB_00df2618;
        } while (uVar14 != 0xfffffffffffffff8);
        puVar17 = puVar18;
        if (puVar18 == (ulong *)0x0) {
          puVar17 = puVar11;
        }
      }
LAB_00df2618:
      puVar11 = puVar17 + 3;
      *puVar17 = uRam0000000000000000;
      uRam0000000000000000 = uVar7;
      puVar17[1] = (ulong)puVar11;
      *(undefined4 *)(puVar17 + 2) = 0;
      *(undefined4 *)((long)puVar17 + 0x14) = 2;
      uVar9 = (uint)puVar5[2];
      if ((uVar9 == 0) || (puVar17 + 1 == puVar5 + 1)) {
        puVar18 = puVar6;
      }
      else {
        puVar18 = (ulong *)puVar5[1];
        if (puVar18 == puVar6) {
          uVar14 = (ulong)uVar9;
          puVar13 = puVar6;
          if (2 < uVar14) {
            FUN_00de6dec();
            uVar14 = (ulong)(uint)puVar5[2];
            puVar11 = (ulong *)puVar17[1];
            puVar13 = (ulong *)puVar5[1];
          }
          puVar2 = puVar13 + uVar14 * 2;
          for (; puVar2 != puVar13; puVar13 = puVar13 + 2) {
            if (puVar11 != (ulong *)0x0) {
              uVar14 = puVar13[1];
              *puVar11 = *puVar13;
              puVar11[1] = uVar14;
            }
            puVar11 = puVar11 + 2;
          }
          *(uint *)(puVar17 + 2) = uVar9;
          *(undefined4 *)(puVar5 + 2) = 0;
        }
        else {
          puVar17[1] = (ulong)puVar18;
          *(int *)(puVar17 + 2) = (int)puVar5[2];
          *(undefined4 *)((long)puVar17 + 0x14) = *(undefined4 *)((long)puVar5 + 0x14);
          puVar5[1] = (ulong)puVar6;
          *(undefined4 *)((long)puVar5 + 0x14) = 0;
          *(undefined4 *)(puVar5 + 2) = 0;
          puVar18 = puVar6;
        }
      }
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      uVar7 = uRam0000000000000000;
      if ((ulong *)puVar5[1] != puVar18) {
        free((ulong *)puVar5[1]);
        uVar7 = uRam0000000000000000;
      }
    }
    uRam0000000000000000 = uVar7;
    puVar5 = puVar5 + 7;
    puVar6 = puVar6 + 7;
    uVar7 = uRam0000000000000000;
  } while( true );
}

