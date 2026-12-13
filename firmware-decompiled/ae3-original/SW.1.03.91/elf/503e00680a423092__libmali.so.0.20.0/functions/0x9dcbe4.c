// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_009dcbe4
// address: 0x9dcbe4
// body: available
// range: 0x9dcbe4-0x9dcd7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009dcbe4(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  
  puVar7 = (undefined8 *)*param_1;
  puVar12 = (undefined8 *)param_1[1];
  lVar3 = (long)puVar12 - (long)puVar7;
  uVar5 = lVar3 >> 3;
  if (uVar5 == 0) {
    uVar13 = 8;
  }
  else {
    uVar2 = uVar5 * 2;
    uVar13 = 0xfffffffffffffff8;
    if ((uVar5 <= uVar2) && (uVar2 < 0x2000000000000000)) {
      uVar13 = uVar5 << 4;
      puVar14 = (undefined8 *)&DAT_00000008;
      puVar4 = (undefined8 *)0x0;
      if (uVar2 == 0) goto LAB_009dcc44;
    }
  }
  puVar4 = operator_new(uVar13);
  puVar12 = (undefined8 *)param_1[1];
  puVar7 = (undefined8 *)*param_1;
  puVar14 = puVar4 + 1;
  lVar3 = (long)puVar12 - (long)puVar7;
LAB_009dcc44:
  if ((long)puVar4 + lVar3 != 0) {
    uVar6 = *param_2;
    *param_2 = 0;
    *(undefined8 *)((long)puVar4 + lVar3) = uVar6;
    puVar12 = (undefined8 *)param_1[1];
    puVar7 = (undefined8 *)*param_1;
  }
  if (puVar12 != puVar7) {
    puVar14 = puVar7;
    puVar11 = puVar4;
    do {
      if (puVar11 != (undefined8 *)0x0) {
        uVar6 = *puVar14;
        *puVar14 = 0;
        *puVar11 = uVar6;
      }
      puVar14 = puVar14 + 1;
      puVar11 = puVar11 + 1;
    } while (puVar14 != puVar12);
    puVar11 = (undefined8 *)*param_1;
    uVar5 = (long)puVar12 - (long)(puVar7 + 1);
    puVar12 = (undefined8 *)param_1[1];
    puVar14 = (undefined8 *)((long)puVar4 + (uVar5 & 0xfffffffffffffff8) + 0x10);
    if (puVar11 != puVar12) {
      do {
        pvVar10 = (void *)*puVar11;
        if (pvVar10 != (void *)0x0) {
          pvVar8 = *(void **)((long)pvVar10 + 0x30);
          pvVar9 = *(void **)((long)pvVar10 + 0x38);
          if (pvVar8 != pvVar9) {
            do {
              plVar1 = (long *)((long)pvVar8 + 8);
              lVar3 = (long)pvVar8 + 8;
              pvVar8 = (void *)((long)pvVar8 + 0x10);
              if (*plVar1 != 0) {
                FUN_00ef1b74(lVar3,*plVar1);
              }
            } while (pvVar9 != pvVar8);
            pvVar9 = *(void **)((long)pvVar10 + 0x30);
          }
          if (pvVar9 != (void *)0x0) {
            operator_delete(pvVar9);
          }
          if (*(void **)((long)pvVar10 + 0x18) != (void *)0x0) {
            operator_delete(*(void **)((long)pvVar10 + 0x18));
          }
          operator_delete(pvVar10);
        }
        puVar11 = puVar11 + 1;
      } while (puVar12 != puVar11);
      puVar12 = (undefined8 *)*param_1;
    }
  }
  if (puVar12 != (undefined8 *)0x0) {
    operator_delete(puVar12);
  }
  *param_1 = puVar4;
  param_1[1] = puVar14;
  param_1[2] = (long)puVar4 + uVar13;
  return;
}

