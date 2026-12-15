// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_007ff190
// address: 0x7ff190
// body: available
// range: 0x7ff190-0x7ff363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007ff190(undefined8 *param_1,undefined8 *param_2,long *param_3,undefined4 *param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  long local_8;
  
  puVar8 = (undefined8 *)*param_1;
  puVar6 = (undefined8 *)param_1[1];
  lVar9 = (long)puVar6 - (long)puVar8;
  lVar4 = lVar9 >> 3;
  if (lVar4 * -0x5555555555555555 == 0) {
    uVar10 = 0x18;
LAB_007ff1e4:
    puVar5 = operator_new(uVar10);
    puVar8 = (undefined8 *)*param_1;
    puVar6 = (undefined8 *)param_1[1];
    puVar7 = puVar5 + 3;
    lVar9 = (long)puVar6 - (long)puVar8;
  }
  else {
    uVar3 = lVar4 * 0x5555555555555556;
    uVar10 = 0xfffffffffffffff0;
    if ((uVar3 < (ulong)(lVar4 * -0x5555555555555555)) || (0xaaaaaaaaaaaaaaa < uVar3))
    goto LAB_007ff1e4;
    puVar7 = (undefined8 *)&DAT_00000018;
    puVar5 = (undefined8 *)0x0;
    uVar10 = lVar4 << 4;
    if (uVar3 != 0) goto LAB_007ff1e4;
  }
  local_8 = *param_3;
  puVar2 = (undefined8 *)((long)puVar5 + lVar9);
  uVar12 = *param_2;
  if (local_8 == 0) {
    uVar11 = *param_4;
    if (puVar2 == (undefined8 *)0x0) goto LAB_007ff254;
LAB_007ff22c:
    *puVar2 = uVar12;
    puVar2[1] = local_8;
    if (local_8 != 0) {
      FUN_00ef4ba0(&local_8,local_8,puVar2 + 1);
    }
    *(undefined4 *)(puVar2 + 2) = uVar11;
  }
  else {
    FUN_00ef4498(&local_8,local_8,2);
    uVar11 = *param_4;
    if (puVar2 != (undefined8 *)0x0) goto LAB_007ff22c;
    if (local_8 != 0) {
      FUN_00ef1b74(&local_8);
    }
  }
  puVar6 = (undefined8 *)param_1[1];
  puVar8 = (undefined8 *)*param_1;
LAB_007ff254:
  if (puVar8 != puVar6) {
    puVar2 = puVar5;
    do {
      puVar7 = puVar2;
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = *puVar8;
        lVar4 = puVar8[1];
        puVar7[1] = lVar4;
        if (lVar4 != 0) {
          FUN_00ef4498(puVar7 + 1,lVar4,2);
        }
        *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(puVar8 + 2);
      }
      puVar8 = puVar8 + 3;
      puVar2 = puVar7 + 3;
    } while (puVar8 != puVar6);
    puVar8 = (undefined8 *)*param_1;
    puVar7 = puVar7 + 6;
    puVar6 = (undefined8 *)param_1[1];
    if (puVar8 != puVar6) {
      do {
        plVar1 = puVar8 + 1;
        puVar2 = puVar8 + 1;
        puVar8 = puVar8 + 3;
        if (*plVar1 != 0) {
          FUN_00ef1b74(puVar2,*plVar1);
        }
      } while (puVar6 != puVar8);
      puVar6 = (undefined8 *)*param_1;
    }
  }
  if (puVar6 != (undefined8 *)0x0) {
    operator_delete(puVar6);
  }
  *param_1 = puVar5;
  param_1[1] = puVar7;
  param_1[2] = (long)puVar5 + uVar10;
  return;
}

