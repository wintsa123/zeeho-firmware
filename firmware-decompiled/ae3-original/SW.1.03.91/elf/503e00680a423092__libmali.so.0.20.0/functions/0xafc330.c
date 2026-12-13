// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00afc330
// address: 0xafc330
// body: available
// range: 0xafc330-0xafc563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xafc4a4 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00afc330(long *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 *puVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  
  uVar7 = param_2 - 1U | param_2 - 1U >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar2 = *(uint *)(param_1 + 2);
  uVar7 = uVar7 | uVar7 >> 4;
  piVar14 = (int *)*param_1;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
  if (uVar7 < 0x40) {
    uVar7 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar7;
  puVar8 = operator_new((ulong)uVar7 << 4);
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = (long)puVar8;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  if (piVar14 == (int *)0x0) {
    puVar1 = puVar8 + (ulong)*(uint *)(param_1 + 2) * 4;
    for (; puVar8 != puVar1; puVar8 = puVar8 + 4) {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = 0xffffffff;
        puVar8[1] = 0xffffffff;
      }
    }
    return;
  }
  puVar1 = puVar8 + (ulong)*(uint *)(param_1 + 2) * 4;
  for (; piVar5 = piVar14, puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = 0xffffffff;
      puVar8[1] = 0xffffffff;
    }
  }
joined_r0x00afc3c8:
  while( true ) {
    while( true ) {
      if (piVar5 == piVar14 + (ulong)uVar2 * 4) {
        operator_delete(piVar14);
        return;
      }
      iVar3 = *piVar5;
      if (iVar3 != -1) break;
      if (piVar5[1] != -1) goto LAB_00afc3e0;
      piVar5 = piVar5 + 4;
    }
    if ((iVar3 != -2) || (piVar5[1] != -2)) break;
    piVar5 = piVar5 + 4;
  }
LAB_00afc3e0:
  if ((int)param_1[2] == 0) {
    uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1000,0xafc480);
    (*pcVar6)();
  }
  iVar13 = 1;
  piVar12 = (int *)0x0;
  lVar9 = CONCAT44(iVar3 * 0x25,piVar5[1] * 0x25);
  uVar10 = (lVar9 - (lVar9 << 0x20)) - 1;
  uVar10 = (uVar10 ^ uVar10 >> 0x16) * -0x1fff - 1;
  uVar10 = (uVar10 ^ uVar10 >> 8) * 9;
  uVar10 = (uVar10 ^ uVar10 >> 0xf) * -0x7ffffff - 1;
  uVar7 = (uint)uVar10 ^ (uint)(uVar10 >> 0x1f);
  do {
    uVar7 = (int)param_1[2] - 1U & uVar7;
    lVar9 = (ulong)uVar7 * 0x10;
    piVar11 = (int *)(*param_1 + lVar9);
    iVar4 = *(int *)(*param_1 + lVar9);
    if ((iVar3 == iVar4) && (piVar11[1] == piVar5[1])) goto LAB_00afc4d0;
    if (iVar4 == -1) {
      if (piVar11[1] == -1) break;
    }
    else if (((iVar4 == -2) && (piVar11[1] == -2)) && (piVar12 == (int *)0x0)) {
      piVar12 = piVar11;
    }
    uVar7 = iVar13 + uVar7;
    iVar13 = iVar13 + 1;
  } while( true );
  if (piVar12 == (int *)0x0) {
    piVar12 = piVar11;
  }
  piVar11 = piVar12;
LAB_00afc4d0:
  *piVar11 = iVar3;
  piVar11[1] = piVar5[1];
  *(undefined8 *)(piVar11 + 2) = *(undefined8 *)(piVar5 + 2);
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  piVar5 = piVar5 + 4;
  goto joined_r0x00afc3c8;
}

