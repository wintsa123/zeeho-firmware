// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_006e8348
// address: 0x6e8348
// body: available
// range: 0x6e8348-0x6e8567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6e84cc to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006e8348(long *param_1,int param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  code *pcVar9;
  uint uVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong *puVar16;
  int iVar17;
  ulong *puVar18;
  
  uVar10 = param_2 - 1U | param_2 - 1U >> 1;
  uVar10 = uVar10 | uVar10 >> 2;
  uVar10 = uVar10 | uVar10 >> 4;
  uVar6 = *(uint *)(param_1 + 2);
  uVar10 = uVar10 | uVar10 >> 8;
  puVar18 = (ulong *)*param_1;
  uVar10 = (uVar10 | uVar10 >> 0x10) + 1;
  if (uVar10 < 0x40) {
    uVar10 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar10;
  puVar11 = operator_new((ulong)uVar10 * 0x28);
  *param_1 = (long)puVar11;
  if (puVar18 == (ulong *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar3 = puVar11 + (ulong)*(uint *)(param_1 + 2) * 5;
    for (; puVar11 != puVar3; puVar11 = puVar11 + 5) {
      if (puVar11 != (undefined8 *)0x0) {
        *puVar11 = 0xfffffffffffffff8;
      }
    }
    return;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  puVar3 = puVar11 + (ulong)*(uint *)(param_1 + 2) * 5;
  for (; puVar11 != puVar3; puVar11 = puVar11 + 5) {
    if (puVar11 != (undefined8 *)0x0) {
      *puVar11 = 0xfffffffffffffff8;
    }
  }
  puVar1 = puVar18 + 1;
  puVar2 = puVar18;
  uVar8 = uRam0000000000000000;
  do {
    if (puVar2 == puVar18 + (ulong)uVar6 * 5) {
      uRam0000000000000000 = uVar8;
      operator_delete(puVar18);
      return;
    }
    uRam0000000000000000 = *puVar2;
    if ((uRam0000000000000000 != 0xfffffffffffffff8) && (uRam0000000000000000 != 0xfffffffffffffff0)
       ) {
      lVar12 = *param_1;
      if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1000,0x6e84b8);
        (*pcVar9)();
      }
      uVar7 = (int)param_1[2] - 1;
      uVar10 = ((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^ (uint)uRam0000000000000000 >> 9) &
               uVar7;
      puVar14 = (ulong *)(lVar12 + (ulong)uVar10 * 0x28);
      uVar15 = *(ulong *)(lVar12 + (ulong)uVar10 * 0x28);
      puVar13 = puVar14;
      if ((uRam0000000000000000 != uVar15) && (uVar15 != 0xfffffffffffffff8)) {
        iVar17 = 1;
        puVar16 = (ulong *)0x0;
        do {
          if ((puVar16 == (ulong *)0x0) && (uVar15 == 0xfffffffffffffff0)) {
            puVar16 = puVar14;
          }
          uVar10 = uVar10 + iVar17;
          iVar17 = iVar17 + 1;
          uVar10 = uVar10 & uVar7;
          puVar14 = (ulong *)(lVar12 + (ulong)uVar10 * 0x28);
          uVar15 = *(ulong *)(lVar12 + (ulong)uVar10 * 0x28);
          puVar13 = puVar14;
          if (uRam0000000000000000 == uVar15) goto LAB_006e841c;
        } while (uVar15 != 0xfffffffffffffff8);
        puVar13 = puVar16;
        if (puVar16 == (ulong *)0x0) {
          puVar13 = puVar14;
        }
      }
LAB_006e841c:
      *puVar13 = uRam0000000000000000;
      uRam0000000000000000 = uVar8;
      puVar13[3] = 0;
      uVar4 = puVar13[2];
      uVar15 = *puVar1;
      uVar5 = puVar1[1];
      *puVar1 = puVar13[1];
      puVar1[1] = uVar4;
      puVar13[1] = uVar15;
      puVar13[2] = uVar5;
      uVar15 = puVar2[3];
      puVar2[3] = puVar13[3];
      puVar13[3] = uVar15;
      uVar15 = puVar2[4];
      puVar2[4] = puVar13[4];
      puVar13[4] = uVar15;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      uVar8 = uRam0000000000000000;
      if ((code *)puVar2[3] != (code *)0x0) {
        (*(code *)puVar2[3])(puVar1,puVar1,3);
        uVar8 = uRam0000000000000000;
      }
    }
    uRam0000000000000000 = uVar8;
    puVar2 = puVar2 + 5;
    puVar1 = puVar1 + 5;
    uVar8 = uRam0000000000000000;
  } while( true );
}

