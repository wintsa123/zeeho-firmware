// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_00a36b48
// address: 0xa36b48
// body: available
// range: 0xa36b48-0xa36e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00a36b48(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  
  uVar4 = *(uint *)(param_3 + 1);
  puVar11 = (undefined8 *)*param_3;
  lVar12 = ((long)((ulong)uVar4 * 0x18) >> 3) * -0x5555555555555555;
  if (lVar12 != 0) {
LAB_00a36ba0:
    puVar13 = operator_new(lVar12 * 0x18,(nothrow_t *)&std::nothrow);
    if (puVar13 == (undefined8 *)0x0) goto LAB_00a36b98;
    puVar10 = puVar13 + lVar12 * 3;
    if (puVar10 != puVar13) {
      uVar1 = puVar11[1];
      *puVar13 = *puVar11;
      puVar13[1] = uVar1;
      puVar5 = puVar13 + 3;
      puVar13[2] = puVar11[2];
      if (puVar10 == puVar5) {
        puVar10 = puVar13;
      }
      else {
        do {
          if (puVar5 != (undefined8 *)0x0) {
            puVar5[2] = puVar5[-1];
            *puVar5 = puVar5[-3];
            puVar5[1] = puVar5[-2];
          }
          puVar5 = puVar5 + 3;
        } while (puVar10 != puVar5);
        puVar10 = puVar13 + ((((ulong)((long)puVar10 - (long)(puVar13 + 6)) >> 3) *
                              0xaaaaaaaaaaaaaab & 0x1fffffffffffffff) + 1) * 3;
      }
      uVar1 = puVar10[1];
      *puVar11 = *puVar10;
      puVar11[1] = uVar1;
      puVar11[2] = puVar10[2];
    }
    FUN_00a36a6c(puVar11,puVar11 + (ulong)uVar4 * 3,puVar13,lVar12,0);
    goto LAB_00a36c80;
  }
LAB_00a36c6c:
  puVar13 = (undefined8 *)0x0;
  FUN_00a347e4(puVar11,puVar11 + (ulong)uVar4 * 3,0);
LAB_00a36c80:
  operator_delete(puVar13,(nothrow_t *)&std::nothrow);
  puVar11 = (undefined8 *)param_3[0x1a];
  uVar4 = *(uint *)(param_3 + 0x1b);
  lVar12 = ((long)((ulong)uVar4 * 0x18) >> 3) * -0x5555555555555555;
  do {
    if (lVar12 == 0) {
      puVar13 = (undefined8 *)0x0;
      FUN_00a347e4(puVar11,puVar11 + (ulong)uVar4 * 3,0);
LAB_00a36da0:
      operator_delete(puVar13,(nothrow_t *)&std::nothrow);
      puVar10 = (undefined8 *)*param_3;
      puVar13 = (undefined8 *)param_3[0x1a];
      lVar12 = puVar13[1];
      puVar11 = puVar10;
      if (puVar10[1] == lVar12) {
        uVar6 = FUN_00fe34a4(puVar10,puVar13[3]);
        uVar7 = FUN_00fe34a4(puVar13,puVar10[3]);
        puVar11 = puVar10 + 3;
        if (uVar7 <= uVar6) {
          puVar11 = puVar10;
          puVar13 = puVar13 + 3;
        }
        lVar12 = puVar13[1];
      }
      puVar10 = puVar13;
      if (param_2 == lVar12) {
        puVar10 = puVar11;
        puVar11 = puVar13;
      }
      uVar9 = puVar11[2];
      uVar1 = *puVar11;
      uVar2 = puVar11[1];
      uVar3 = puVar10[1];
      uVar8 = puVar10[2];
      param_1[3] = *puVar10;
      param_1[4] = uVar3;
      param_1[2] = uVar9;
      param_1[5] = uVar8;
      *param_1 = uVar1;
      param_1[1] = uVar2;
      return param_1;
    }
    puVar13 = operator_new(lVar12 * 0x18,(nothrow_t *)&std::nothrow);
    if (puVar13 != (undefined8 *)0x0) {
      puVar10 = puVar13 + lVar12 * 3;
      if (puVar10 != puVar13) {
        uVar1 = puVar11[1];
        *puVar13 = *puVar11;
        puVar13[1] = uVar1;
        puVar5 = puVar13 + 3;
        puVar13[2] = puVar11[2];
        if (puVar10 == puVar5) {
          puVar10 = puVar13;
        }
        else {
          do {
            if (puVar5 != (undefined8 *)0x0) {
              puVar5[2] = puVar5[-1];
              *puVar5 = puVar5[-3];
              puVar5[1] = puVar5[-2];
            }
            puVar5 = puVar5 + 3;
          } while (puVar10 != puVar5);
          puVar10 = puVar13 + ((((ulong)((long)puVar10 - (long)(puVar13 + 6)) >> 3) *
                                0xaaaaaaaaaaaaaab & 0x1fffffffffffffff) + 1) * 3;
        }
        uVar1 = puVar10[1];
        *puVar11 = *puVar10;
        puVar11[1] = uVar1;
        puVar11[2] = puVar10[2];
      }
      FUN_00a36a6c(puVar11,puVar11 + (ulong)uVar4 * 3,puVar13,lVar12,0);
      goto LAB_00a36da0;
    }
    lVar12 = lVar12 >> 1;
  } while( true );
LAB_00a36b98:
  lVar12 = lVar12 >> 1;
  if (lVar12 == 0) goto LAB_00a36c6c;
  goto LAB_00a36ba0;
}

