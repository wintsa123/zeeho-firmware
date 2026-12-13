// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00bea6b4
// address: 0xbea6b4
// body: available
// range: 0xbea6b4-0xbea927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xbea850 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bea6b4(long *param_1,int param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong *puVar3;
  undefined8 uVar4;
  code *pcVar5;
  uint uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  int iVar11;
  ulong *puVar12;
  ulong *puVar13;
  
  uVar6 = param_2 - 1U | param_2 - 1U >> 1;
  uVar6 = uVar6 | uVar6 >> 2;
  uVar6 = uVar6 | uVar6 >> 4;
  uVar2 = *(uint *)(param_1 + 2);
  puVar13 = (ulong *)*param_1;
  uVar6 = uVar6 | uVar6 >> 8;
  uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
  if (uVar6 < 0x40) {
    uVar6 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar6;
  puVar7 = operator_new((ulong)uVar6 * 0x18);
  *param_1 = (long)puVar7;
  if (puVar13 == (ulong *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar1 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 3;
    for (; puVar7 != puVar1; puVar7 = puVar7 + 3) {
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = 0xfffffffffffffff8;
        puVar7[1] = 0x7ffffffffffffffe;
      }
    }
    return;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  puVar1 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 3;
  while( true ) {
    puVar3 = puVar13;
    uVar4 = uRam0000000000000000;
    if (puVar7 == puVar1) break;
    if (puVar7 != (undefined8 *)0x0) {
      *puVar7 = 0xfffffffffffffff8;
      puVar7[1] = 0x7ffffffffffffffe;
    }
    puVar7 = puVar7 + 3;
  }
joined_r0x00bea758:
  while( true ) {
    if (puVar3 == puVar13 + (ulong)uVar2 * 3) {
      uRam0000000000000000 = uVar4;
      operator_delete(puVar13);
      return;
    }
    uRam0000000000000000 = *puVar3;
    if (uRam0000000000000000 != 0xfffffffffffffff8) break;
    if (puVar3[1] != 0x7ffffffffffffffe) {
LAB_00bea784:
      if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xbea828);
        (*pcVar5)();
      }
      iVar11 = 1;
      puVar10 = (ulong *)0x0;
      lVar8 = CONCAT44((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                       (uint)uRam0000000000000000 >> 9,(int)puVar3[1] * 0x25);
      uVar9 = (lVar8 - (lVar8 << 0x20)) - 1;
      uVar9 = (uVar9 ^ uVar9 >> 0x16) * -0x1fff - 1;
      uVar9 = (uVar9 ^ uVar9 >> 8) * 9;
      uVar9 = (uVar9 ^ uVar9 >> 0xf) * -0x7ffffff - 1;
      uVar6 = (uint)uVar9 ^ (uint)(uVar9 >> 0x1f);
      do {
        uVar6 = (int)param_1[2] - 1U & uVar6;
        lVar8 = (ulong)uVar6 * 0x18;
        puVar12 = (ulong *)(*param_1 + lVar8);
        uVar9 = *(ulong *)(*param_1 + lVar8);
        if ((uRam0000000000000000 == uVar9) && (puVar12[1] == puVar3[1])) goto LAB_00bea8c8;
        if (uVar9 == 0xfffffffffffffff8) {
          if (puVar12[1] == 0x7ffffffffffffffe) goto code_r0x00bea91c;
        }
        else if (((uVar9 == 0xfffffffffffffff0) && (puVar12[1] == 0x7ffffffffffffffd)) &&
                (puVar10 == (ulong *)0x0)) {
          puVar10 = puVar12;
        }
        uVar6 = iVar11 + uVar6;
        iVar11 = iVar11 + 1;
      } while( true );
    }
    puVar3 = puVar3 + 3;
  }
  if ((uRam0000000000000000 != 0xfffffffffffffff0) || (puVar3[1] != 0x7ffffffffffffffd))
  goto LAB_00bea784;
  goto joined_r0x00bea868;
code_r0x00bea91c:
  if (puVar10 == (ulong *)0x0) {
    puVar10 = puVar12;
  }
  puVar12 = puVar10;
LAB_00bea8c8:
  *puVar12 = uRam0000000000000000;
  uRam0000000000000000 = uVar4;
  puVar12[1] = puVar3[1];
  puVar12[2] = puVar3[2];
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  uVar4 = uRam0000000000000000;
joined_r0x00bea868:
  puVar3 = puVar3 + 3;
  goto joined_r0x00bea758;
}

