// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00d8da10
// address: 0xd8da10
// body: available
// range: 0xd8da10-0xd8dbe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd8db50 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d8da10(long *param_1,int param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  uint uVar4;
  ulong *puVar5;
  undefined8 uVar6;
  code *pcVar7;
  uint uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong *puVar15;
  int iVar16;
  ulong *puVar17;
  
  uVar8 = param_2 - 1U | param_2 - 1U >> 1;
  uVar8 = uVar8 | uVar8 >> 2;
  uVar8 = uVar8 | uVar8 >> 4;
  uVar4 = *(uint *)(param_1 + 2);
  uVar8 = uVar8 | uVar8 >> 8;
  puVar17 = (ulong *)*param_1;
  uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
  if (uVar8 < 0x40) {
    uVar8 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar8;
  puVar9 = operator_new((ulong)uVar8 << 4);
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = (long)puVar9;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  if (puVar17 == (ulong *)0x0) {
    puVar2 = puVar9 + (ulong)*(uint *)(param_1 + 2) * 2;
    for (; puVar9 != puVar2; puVar9 = puVar9 + 2) {
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = 0xfffffffffffffff8;
      }
    }
    return;
  }
  puVar2 = puVar9 + (ulong)*(uint *)(param_1 + 2) * 2;
  while( true ) {
    puVar5 = puVar17;
    uVar6 = uRam0000000000000000;
    if (puVar9 == puVar2) break;
    if (puVar9 != (undefined8 *)0x0) {
      *puVar9 = 0xfffffffffffffff8;
    }
    puVar9 = puVar9 + 2;
  }
  do {
    if (puVar5 == puVar17 + (ulong)uVar4 * 2) {
      uRam0000000000000000 = uVar6;
      operator_delete(puVar17);
      return;
    }
    uRam0000000000000000 = *puVar5;
    if ((uRam0000000000000000 != 0xfffffffffffffff8) && (uRam0000000000000000 != 0xfffffffffffffff0)
       ) {
      lVar11 = *param_1;
      if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1000,0xd8db40);
        (*pcVar7)();
      }
      uVar8 = (int)param_1[2] - 1;
      uVar10 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                       (uint)uRam0000000000000000 >> 9) & uVar8);
      puVar13 = (ulong *)(lVar11 + uVar10 * 0x10);
      uVar14 = *(ulong *)(lVar11 + uVar10 * 0x10);
      puVar12 = puVar13;
      if ((uRam0000000000000000 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
        iVar16 = 1;
        puVar15 = (ulong *)0x0;
        do {
          if ((puVar15 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
            puVar15 = puVar13;
          }
          uVar1 = (int)uVar10 + iVar16;
          iVar16 = iVar16 + 1;
          uVar10 = (ulong)(uVar1 & uVar8);
          puVar13 = (ulong *)(lVar11 + uVar10 * 0x10);
          uVar14 = *(ulong *)(lVar11 + uVar10 * 0x10);
          puVar12 = puVar13;
          if (uRam0000000000000000 == uVar14) goto LAB_00d8dad0;
        } while (uVar14 != 0xfffffffffffffff8);
        puVar12 = puVar15;
        if (puVar15 == (ulong *)0x0) {
          puVar12 = puVar13;
        }
      }
LAB_00d8dad0:
      *puVar12 = uRam0000000000000000;
      uRam0000000000000000 = uVar6;
      puVar12[1] = puVar5[1];
      puVar5[1] = 0;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      pbVar3 = (byte *)(puVar5[1] & 0xfffffffffffffff8);
      uVar6 = uRam0000000000000000;
      if (pbVar3 != (byte *)0x0) {
        if ((*pbVar3 & 1) == 0) {
          operator_delete(*(void **)(pbVar3 + 8));
        }
        operator_delete(pbVar3);
        uVar6 = uRam0000000000000000;
      }
    }
    uRam0000000000000000 = uVar6;
    puVar5 = puVar5 + 2;
    uVar6 = uRam0000000000000000;
  } while( true );
}

