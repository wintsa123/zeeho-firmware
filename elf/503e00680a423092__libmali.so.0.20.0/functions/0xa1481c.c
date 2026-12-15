// 功能：功能未能确认；可见将 0 写入 puVar5 偏移 3 处的操作。
// rea decompile_all
// name: FUN_00a1481c
// address: 0xa1481c
// body: available
// range: 0xa1481c-0xa1497b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_00a1481c(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
            undefined8 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong *puVar6;
  long lVar7;
  undefined4 *puVar8;
  ulong uVar9;
  undefined4 *puVar10;
  ulong uVar11;
  void *pvVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  puVar5 = operator_new(0x88);
  *puVar5 = 0;
  puVar10 = (undefined4 *)*param_5;
  puVar8 = (undefined4 *)param_5[1];
  iVar1 = *(int *)*param_4;
  *(int *)(puVar5 + 1) = iVar1;
  uVar2 = *puVar10;
  *(undefined4 *)(puVar5 + 0x10) = *puVar8;
  uVar9 = (ulong)iVar1;
  *(undefined4 *)((long)puVar5 + 0x1c) = 2;
  *(undefined4 *)((long)puVar5 + 0x5c) = 2;
  puVar5[2] = puVar5 + 4;
  *(undefined4 *)(puVar5 + 3) = 0;
  puVar5[10] = puVar5 + 0xc;
  *(undefined4 *)(puVar5 + 0xb) = 0;
  puVar5[0xe] = 0;
  puVar5[0xf] = 0;
  *(undefined4 *)((long)puVar5 + 0x84) = uVar2;
  uVar11 = param_1[1];
  uVar4 = 0;
  if (uVar11 != 0) {
    uVar4 = uVar9 / uVar11;
  }
  lVar7 = uVar9 - uVar4 * uVar11;
  puVar6 = *(ulong **)(*param_1 + lVar7 * 8);
  if (puVar6 != (ulong *)0x0) {
    puVar6 = (ulong *)*puVar6;
    iVar3 = *(int *)((long)puVar6 + 8);
    do {
      if (iVar1 == iVar3) {
        FUN_009fb5fc(puVar5 + 2);
        pvVar12 = (void *)puVar5[0xe];
        if (pvVar12 != (void *)0x0) {
          FUN_009fb3a8(pvVar12,*(undefined8 *)((long)pvVar12 + 0x10));
          operator_delete(pvVar12);
        }
        if (puVar5 + 0xc != (undefined8 *)puVar5[10]) {
          free((undefined8 *)puVar5[10]);
        }
        if (puVar5 + 4 != (undefined8 *)puVar5[2]) {
          free((undefined8 *)puVar5[2]);
        }
        operator_delete(puVar5);
        auVar14._8_8_ = 0;
        auVar14._0_8_ = puVar6;
        return auVar14;
      }
      puVar6 = (ulong *)*puVar6;
      if (puVar6 == (ulong *)0x0) break;
      iVar3 = *(int *)((long)puVar6 + 8);
      uVar4 = 0;
      if (uVar11 != 0) {
        uVar4 = (ulong)(long)iVar3 / uVar11;
      }
    } while (lVar7 == (long)iVar3 - uVar4 * uVar11);
  }
  auVar13._0_8_ = FUN_00a14668(param_1,lVar7,uVar9,puVar5);
  auVar13._8_8_ = 1;
  return auVar13;
}

