// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_006eb900
// address: 0x6eb900
// body: available
// range: 0x6eb900-0x6ebbaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6eba9c to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006eb900(long *param_1,int param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  uint uVar5;
  undefined8 uVar6;
  code *pcVar7;
  uint uVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong *puVar13;
  int iVar14;
  ulong *puVar15;
  ulong *puVar16;
  
  uVar8 = param_2 - 1U | param_2 - 1U >> 1;
  uVar8 = uVar8 | uVar8 >> 2;
  uVar8 = uVar8 | uVar8 >> 4;
  uVar5 = *(uint *)(param_1 + 2);
  puVar16 = (ulong *)*param_1;
  uVar8 = uVar8 | uVar8 >> 8;
  uVar8 = (uVar8 | uVar8 >> 0x10) + 1;
  if (uVar8 < 0x40) {
    uVar8 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar8;
  puVar9 = operator_new((ulong)uVar8 * 0x30);
  *param_1 = (long)puVar9;
  if (puVar16 == (ulong *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar3 = puVar9 + (ulong)*(uint *)(param_1 + 2) * 6;
    for (; puVar9 != puVar3; puVar9 = puVar9 + 6) {
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = 0xfffffffffffffff8;
        puVar9[1] = 0xfffffffffffffff8;
      }
    }
    return;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  puVar3 = puVar9 + (ulong)*(uint *)(param_1 + 2) * 6;
  for (; puVar9 != puVar3; puVar9 = puVar9 + 6) {
    if (puVar9 != (undefined8 *)0x0) {
      *puVar9 = 0xfffffffffffffff8;
      puVar9[1] = 0xfffffffffffffff8;
    }
  }
  puVar1 = puVar16 + 2;
  puVar2 = puVar16;
  uVar6 = uRam0000000000000000;
joined_r0x006eb9ac:
  if (puVar2 == puVar16 + (ulong)uVar5 * 6) {
    uRam0000000000000000 = uVar6;
    operator_delete(puVar16);
    return;
  }
  uRam0000000000000000 = *puVar2;
  if (uRam0000000000000000 == 0xfffffffffffffff8) {
    if (puVar2[1] != 0xfffffffffffffff8) goto LAB_006eb9c4;
  }
  else if ((uRam0000000000000000 != 0xfffffffffffffff0) || (puVar2[1] != 0xfffffffffffffff0)) {
LAB_006eb9c4:
    if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1000,0x6eba6c);
      (*pcVar7)();
    }
    uVar12 = puVar2[1];
    iVar14 = 1;
    puVar13 = (ulong *)0x0;
    lVar10 = CONCAT44((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                      (uint)uRam0000000000000000 >> 9,
                      (uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9);
    uVar11 = (lVar10 - (lVar10 << 0x20)) - 1;
    uVar11 = (uVar11 ^ uVar11 >> 0x16) * -0x1fff - 1;
    uVar11 = (uVar11 ^ uVar11 >> 8) * 9;
    uVar11 = (uVar11 ^ uVar11 >> 0xf) * -0x7ffffff - 1;
    uVar8 = (uint)uVar11 ^ (uint)(uVar11 >> 0x1f);
    do {
      uVar8 = (int)param_1[2] - 1U & uVar8;
      lVar10 = (ulong)uVar8 * 0x30;
      puVar15 = (ulong *)(*param_1 + lVar10);
      uVar11 = *(ulong *)(*param_1 + lVar10);
      if ((uRam0000000000000000 == uVar11) && (puVar15[1] == uVar12)) goto LAB_006ebb08;
      if (uVar11 == 0xfffffffffffffff8) {
        if (puVar15[1] == 0xfffffffffffffff8) goto code_r0x006ebba4;
      }
      else if (((uVar11 == 0xfffffffffffffff0) && (puVar15[1] == 0xfffffffffffffff0)) &&
              (puVar13 == (ulong *)0x0)) {
        puVar13 = puVar15;
      }
      uVar8 = iVar14 + uVar8;
      iVar14 = iVar14 + 1;
    } while( true );
  }
  goto LAB_006eba78;
code_r0x006ebba4:
  if (puVar13 == (ulong *)0x0) {
    puVar13 = puVar15;
  }
  puVar15 = puVar13;
LAB_006ebb08:
  *puVar15 = uRam0000000000000000;
  uRam0000000000000000 = uVar6;
  uVar12 = puVar15[3];
  puVar15[1] = puVar2[1];
  puVar15[4] = 0;
  uVar11 = *puVar1;
  uVar4 = puVar1[1];
  *puVar1 = puVar15[2];
  puVar1[1] = uVar12;
  puVar15[2] = uVar11;
  puVar15[3] = uVar4;
  uVar11 = puVar2[4];
  puVar2[4] = puVar15[4];
  puVar15[4] = uVar11;
  uVar11 = puVar2[5];
  puVar2[5] = puVar15[5];
  puVar15[5] = uVar11;
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  uVar6 = uRam0000000000000000;
  if ((code *)puVar2[4] == (code *)0x0) {
LAB_006eba78:
    uRam0000000000000000 = uVar6;
    puVar2 = puVar2 + 6;
    puVar1 = puVar1 + 6;
    uVar6 = uRam0000000000000000;
  }
  else {
    (*(code *)puVar2[4])(puVar1,puVar1,3);
    puVar2 = puVar2 + 6;
    puVar1 = puVar1 + 6;
    uVar6 = uRam0000000000000000;
  }
  goto joined_r0x006eb9ac;
}

