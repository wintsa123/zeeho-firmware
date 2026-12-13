// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_00b42708
// address: 0xb42708
// body: available
// range: 0xb42708-0xb4286b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b42708(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  char cVar3;
  ulong uVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  void *pvVar9;
  void *pvVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  
  pvVar10 = (void *)*param_1;
  pvVar5 = (void *)param_1[1];
  lVar8 = (long)pvVar5 - (long)pvVar10;
  uVar11 = lVar8 >> 5;
  if (uVar11 == 0) {
    uVar13 = 0x20;
  }
  else {
    uVar4 = uVar11 * 2;
    uVar13 = 0xffffffffffffffe0;
    if ((uVar11 <= uVar4) && (uVar4 < 0x800000000000000)) {
      uVar13 = uVar11 << 6;
      puVar12 = (undefined8 *)&DAT_00000020;
      puVar6 = (undefined8 *)0x0;
      if (uVar4 == 0) goto LAB_00b4275c;
    }
  }
  puVar6 = operator_new(uVar13);
  pvVar10 = (void *)*param_1;
  puVar12 = puVar6 + 4;
  pvVar5 = (void *)param_1[1];
  lVar8 = (long)pvVar5 - (long)pvVar10;
LAB_00b4275c:
  lVar1 = (long)puVar6 + lVar8;
  if (lVar1 != 0) {
    *(undefined8 *)((long)puVar6 + lVar8) = *param_2;
    *(undefined1 *)(lVar1 + 0x18) = *(undefined1 *)(param_2 + 3);
    if (*(char *)(param_2 + 3) != '\0') {
      uVar2 = param_2[2];
      *(undefined8 *)(lVar1 + 8) = param_2[1];
      *(undefined8 *)(lVar1 + 0x10) = uVar2;
    }
    pvVar10 = (void *)*param_1;
    pvVar5 = (void *)param_1[1];
  }
  if (pvVar10 != pvVar5) {
    puVar12 = (undefined8 *)((long)pvVar10 + 8);
    uVar11 = (ulong)((long)pvVar5 - ((long)pvVar10 + 0x20)) >> 5;
    puVar7 = puVar6;
    do {
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = puVar12[-1];
        cVar3 = *(char *)(puVar12 + 2);
        *(char *)(puVar7 + 3) = cVar3;
        if (cVar3 != '\0') {
          uVar2 = puVar12[1];
          puVar7[1] = *puVar12;
          puVar7[2] = uVar2;
        }
      }
      puVar12 = puVar12 + 4;
      puVar7 = puVar7 + 4;
    } while (puVar12 != (undefined8 *)((long)pvVar10 + uVar11 * 0x20 + 0x28));
    pvVar9 = (void *)*param_1;
    pvVar5 = (void *)param_1[1];
    puVar12 = puVar6 + uVar11 * 4 + 8;
    pvVar10 = pvVar9;
    if (pvVar9 != pvVar5) {
      do {
        pvVar10 = (void *)((long)pvVar10 + 0x20);
      } while (pvVar5 != pvVar10);
      pvVar5 = pvVar9;
    }
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  *param_1 = puVar6;
  param_1[1] = puVar12;
  param_1[2] = (long)puVar6 + uVar13;
  return;
}

