// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00b03008
// address: 0xb03008
// body: available
// range: 0xb03008-0xb03277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb031dc to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b03008(long *param_1,int param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  code *pcVar7;
  uint uVar8;
  undefined8 *puVar9;
  ulong *puVar10;
  ulong *puVar11;
  long lVar12;
  ulong uVar13;
  ulong *puVar14;
  int iVar15;
  ulong *puVar16;
  
  uVar8 = param_2 - 1U | param_2 - 1U >> 1;
  uVar8 = uVar8 | uVar8 >> 2;
  uVar8 = uVar8 | uVar8 >> 4;
  uVar4 = *(uint *)(param_1 + 2);
  puVar16 = (ulong *)*param_1;
  uVar8 = uVar8 | uVar8 >> 8;
  uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
  if (uVar8 < 0x40) {
    uVar8 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar8;
  puVar9 = operator_new((ulong)uVar8 * 0x68);
  *param_1 = (long)puVar9;
  if (puVar16 == (ulong *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar3 = puVar9 + (ulong)*(uint *)(param_1 + 2) * 0xd;
    for (; puVar3 != puVar9; puVar9 = puVar9 + 0xd) {
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = 0xfffffffffffffff8;
      }
    }
    return;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  puVar3 = puVar9 + (ulong)*(uint *)(param_1 + 2) * 0xd;
  for (; puVar9 != puVar3; puVar9 = puVar9 + 0xd) {
    if (puVar9 != (undefined8 *)0x0) {
      *puVar9 = 0xfffffffffffffff8;
    }
  }
  puVar1 = puVar16 + 10;
  puVar2 = puVar16;
  uVar6 = uRam0000000000000000;
  do {
    if (puVar2 == puVar16 + (ulong)uVar4 * 0xd) {
      uRam0000000000000000 = uVar6;
      operator_delete(puVar16);
      return;
    }
    uRam0000000000000000 = *puVar2;
    if ((uRam0000000000000000 != 0xfffffffffffffff8) && (uRam0000000000000000 != 0xfffffffffffffff0)
       ) {
      lVar12 = *param_1;
      if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1000,0xb031c8);
        (*pcVar7)();
      }
      uVar5 = (int)param_1[2] - 1;
      uVar8 = ((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^ (uint)uRam0000000000000000 >> 9) &
              uVar5;
      puVar11 = (ulong *)(lVar12 + (ulong)uVar8 * 0x68);
      uVar13 = *(ulong *)(lVar12 + (ulong)uVar8 * 0x68);
      puVar10 = puVar11;
      if ((uRam0000000000000000 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
        iVar15 = 1;
        puVar14 = (ulong *)0x0;
        do {
          if ((puVar14 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
            puVar14 = puVar11;
          }
          uVar8 = uVar8 + iVar15;
          iVar15 = iVar15 + 1;
          uVar8 = uVar8 & uVar5;
          puVar11 = (ulong *)(lVar12 + (ulong)uVar8 * 0x68);
          uVar13 = *(ulong *)(lVar12 + (ulong)uVar8 * 0x68);
          puVar10 = puVar11;
          if (uRam0000000000000000 == uVar13) goto LAB_00b030dc;
        } while (uVar13 != 0xfffffffffffffff8);
        puVar10 = puVar14;
        if (puVar14 == (ulong *)0x0) {
          puVar10 = puVar11;
        }
      }
LAB_00b030dc:
      *puVar10 = uRam0000000000000000;
      uRam0000000000000000 = uVar6;
      uVar13 = puVar1[-8];
      puVar10[1] = puVar1[-9];
      puVar10[2] = uVar13;
      *(int *)(puVar10 + 3) = (int)puVar2[3];
      puVar2[1] = 0;
      puVar2[2] = 0;
      *(undefined4 *)(puVar2 + 3) = 0;
      uVar13 = puVar1[-5];
      puVar10[4] = puVar1[-6];
      puVar10[5] = uVar13;
      *(int *)(puVar10 + 6) = (int)puVar2[6];
      puVar2[4] = 0;
      puVar2[5] = 0;
      *(undefined4 *)(puVar2 + 6) = 0;
      uVar13 = puVar1[-2];
      puVar10[7] = puVar1[-3];
      puVar10[8] = uVar13;
      *(int *)(puVar10 + 9) = (int)puVar2[9];
      puVar2[7] = 0;
      puVar2[8] = 0;
      *(undefined4 *)(puVar2 + 9) = 0;
      uVar13 = puVar1[1];
      puVar10[10] = *puVar1;
      puVar10[0xb] = uVar13;
      *(int *)(puVar10 + 0xc) = (int)puVar2[0xc];
      *puVar1 = 0;
      puVar2[0xb] = 0;
      *(undefined4 *)(puVar2 + 0xc) = 0;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      free((void *)*puVar1);
      free((void *)puVar2[7]);
      free((void *)puVar2[4]);
      free((void *)puVar2[1]);
      uVar6 = uRam0000000000000000;
    }
    uRam0000000000000000 = uVar6;
    puVar2 = puVar2 + 0xd;
    puVar1 = puVar1 + 0xd;
    uVar6 = uRam0000000000000000;
  } while( true );
}

