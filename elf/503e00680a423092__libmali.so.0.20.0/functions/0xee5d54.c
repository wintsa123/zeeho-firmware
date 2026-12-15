// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00ee5d54
// address: 0xee5d54
// body: available
// range: 0xee5d54-0xee600f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee5d54(long param_1,char *param_2,uint *param_3,undefined8 *param_4,long *param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  size_t sVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 *__ptr;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 local_54;
  
  if (param_2 == (char *)0x0) {
    sVar6 = 0;
  }
  else {
    sVar6 = strlen(param_2);
  }
  FUN_00fe772c(param_1,param_2,sVar6);
  *(byte *)(param_1 + 0xc) =
       *(byte *)(param_1 + 0xc) & 0x80 |
       *(byte *)(param_1 + 0xc) & 0x1f | (byte)((*param_3 & 3) << 5);
  uVar7 = *param_4;
  *(undefined8 *)(param_1 + 0x30) = param_4[1];
  *(undefined8 *)(param_1 + 0x28) = uVar7;
  puVar13 = (undefined8 *)*param_5;
  puVar1 = puVar13 + (ulong)*(uint *)(param_5 + 1) * 5;
  for (; puVar13 != puVar1; puVar13 = puVar13 + 5) {
    uVar10 = *(uint *)(param_1 + 200);
    uVar11 = (ulong)uVar10;
    uVar7 = puVar13[3];
    uVar14 = *puVar13;
    uVar15 = puVar13[4];
    uVar12 = puVar13[1];
    uVar3 = *(undefined4 *)(puVar13 + 2);
    if (uVar10 < *(uint *)(param_1 + 0xcc)) {
      puVar9 = *(undefined8 **)(param_1 + 0xc0);
    }
    else {
      uVar11 = (ulong)*(uint *)(param_1 + 0xcc) + 2;
      uVar8 = uVar11 | uVar11 >> 1;
      uVar8 = uVar8 | uVar8 >> 2;
      uVar8 = uVar8 | uVar8 >> 4;
      uVar8 = uVar8 | uVar8 >> 8;
      uVar11 = (uVar8 | uVar8 >> 0x10 | uVar11 >> 0x20) + 1;
      if (uVar11 < 0x100000000) {
        local_54 = (undefined4)uVar11;
        sVar6 = uVar11 * 0x30;
      }
      else {
        sVar6 = 0x2fffffffd0;
        local_54 = 0xffffffff;
      }
      puVar9 = malloc(sVar6);
      if (puVar9 == (undefined8 *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar10 = *(uint *)(param_1 + 200);
      }
      __ptr = *(undefined8 **)(param_1 + 0xc0);
      uVar11 = (ulong)uVar10;
      puVar5 = puVar9;
      for (puVar4 = __ptr; puVar4 != __ptr + uVar11 * 6; puVar4 = puVar4 + 6) {
        if (puVar5 != (undefined8 *)0x0) {
          uVar2 = puVar4[1];
          *puVar5 = *puVar4;
          puVar5[1] = uVar2;
          uVar2 = puVar4[3];
          puVar5[2] = puVar4[2];
          puVar5[3] = uVar2;
          puVar5[4] = &PTR_LAB_013ad6f0;
          *(undefined4 *)(puVar5 + 5) = *(undefined4 *)(puVar4 + 5);
          *(undefined1 *)((long)puVar5 + 0x2c) = *(undefined1 *)((long)puVar4 + 0x2c);
          puVar5[4] = &PTR_LAB_013ad710;
        }
        puVar5 = puVar5 + 6;
      }
      if (__ptr != (undefined8 *)(param_1 + 0xd0)) {
        free(__ptr);
        uVar10 = *(uint *)(param_1 + 200);
        uVar11 = (ulong)uVar10;
      }
      *(undefined8 **)(param_1 + 0xc0) = puVar9;
      *(undefined4 *)(param_1 + 0xcc) = local_54;
    }
    puVar4 = puVar9 + uVar11 * 6;
    if (puVar4 != (undefined8 *)0x0) {
      puVar9[uVar11 * 6] = uVar14;
      puVar4[1] = uVar12;
      puVar4[2] = uVar7;
      puVar4[3] = uVar15;
      *(undefined4 *)(puVar4 + 5) = uVar3;
      *(undefined1 *)((long)puVar4 + 0x2c) = 1;
      puVar4[4] = &PTR_LAB_013ad710;
      uVar10 = *(uint *)(param_1 + 200);
    }
    *(uint *)(param_1 + 200) = uVar10 + 1;
    FUN_00fe7634(*(undefined8 *)(param_1 + 0xb8),uVar14);
  }
  return;
}

