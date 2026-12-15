// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_00679adc
// address: 0x679adc
// body: available
// range: 0x679adc-0x679cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00679adc(undefined8 *param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  uint *puVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint *puVar11;
  ulong uVar12;
  uint *puVar13;
  ulong uVar14;
  uint uVar15;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar5 = param_2[4];
  iVar6 = FUN_00679114(param_2 + 2,*(undefined4 *)(*param_2 + 0x2c),(int)lVar5);
joined_r0x00679b34:
  do {
    if (((int)lVar5 <= iVar6) || (iVar6 == -1)) {
      return param_1;
    }
    uVar15 = 0;
    iVar1 = *(int *)(*param_2 + 0x2c);
    uVar2 = iVar6 - iVar1;
    do {
      uVar3 = iVar6 - ((uVar2 & 0xfffffff8) + iVar1);
      if (7 < uVar3) {
        if (uVar15 == 0) goto joined_r0x00679b34;
        break;
      }
      uVar15 = uVar15 | 1 << (ulong)(uVar3 & 0x1f);
      iVar6 = FUN_00679114(param_2 + 2,iVar6 + 1,(int)param_2[4]);
    } while (iVar6 != -1);
    puVar7 = (uint *)param_1[1];
    uVar2 = uVar2 >> 3 | 0x80000000;
    if (puVar7 != (uint *)param_1[2]) {
      lVar8 = 0;
      if (puVar7 != (uint *)0x0) {
        *puVar7 = uVar2;
        puVar7[1] = uVar15;
        lVar8 = param_1[1];
      }
      param_1[1] = lVar8 + 8;
      goto joined_r0x00679b34;
    }
    puVar13 = (uint *)*param_1;
    lVar8 = (long)puVar7 - (long)puVar13;
    uVar12 = lVar8 >> 3;
    if (uVar12 == 0) {
      uVar14 = 8;
LAB_00679bfc:
      puVar9 = operator_new(uVar14);
      puVar13 = (uint *)*param_1;
      puVar10 = puVar9 + 1;
      puVar7 = (uint *)param_1[1];
      lVar8 = (long)puVar7 - (long)puVar13;
    }
    else {
      uVar4 = uVar12 * 2;
      uVar14 = 0xfffffffffffffff8;
      if (((uVar4 < uVar12) || (0x1fffffffffffffff < uVar4)) || (uVar14 = uVar12 << 4, uVar4 != 0))
      goto LAB_00679bfc;
      puVar10 = (undefined8 *)&DAT_00000008;
      puVar9 = (undefined8 *)0x0;
    }
    if ((long)puVar9 + lVar8 != 0) {
      *(uint *)((long)puVar9 + lVar8) = uVar2;
      *(uint *)((long)puVar9 + lVar8 + 4) = uVar15;
      puVar7 = (uint *)param_1[1];
      puVar13 = (uint *)*param_1;
    }
    if (puVar13 != puVar7) {
      puVar10 = puVar9;
      puVar11 = puVar13;
      do {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = *(undefined8 *)puVar11;
        }
        puVar11 = puVar11 + 2;
        puVar10 = puVar10 + 1;
      } while (puVar11 != puVar7);
      uVar12 = (long)puVar7 - (long)(puVar13 + 2);
      puVar7 = (uint *)*param_1;
      puVar10 = (undefined8 *)((long)puVar9 + (uVar12 & 0xfffffffffffffff8) + 0x10);
    }
    if (puVar7 != (uint *)0x0) {
      operator_delete(puVar7);
    }
    *param_1 = puVar9;
    param_1[1] = puVar10;
    param_1[2] = (long)puVar9 + uVar14;
  } while( true );
}

