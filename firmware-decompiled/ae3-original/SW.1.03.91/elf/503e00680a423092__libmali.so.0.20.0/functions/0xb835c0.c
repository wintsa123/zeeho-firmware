// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00b835c0
// address: 0xb835c0
// body: available
// range: 0xb835c0-0xb83897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b835c0(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6,undefined8 *param_7,undefined4 *param_8)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined4 *puVar8;
  void *pvVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  ulong uVar16;
  size_t sVar17;
  
  puVar14 = (undefined4 *)*param_1;
  puVar15 = (undefined4 *)param_1[1];
  lVar12 = (long)puVar15 - (long)puVar14;
  uVar7 = lVar12 >> 7;
  if (uVar7 == 0) {
    uVar16 = 0x80;
  }
  else {
    uVar5 = uVar7 * 2;
    uVar16 = 0xffffffffffffff80;
    if ((uVar7 <= uVar5) && (uVar5 < 0x200000000000000)) {
      uVar16 = uVar7 << 8;
      puVar13 = (undefined4 *)&DAT_00000080;
      puVar8 = (undefined4 *)0x0;
      if (uVar5 == 0) goto LAB_00b83644;
    }
  }
  puVar8 = operator_new(uVar16);
  puVar14 = (undefined4 *)*param_1;
  puVar15 = (undefined4 *)param_1[1];
  puVar13 = puVar8 + 0x20;
  lVar12 = (long)puVar15 - (long)puVar14;
LAB_00b83644:
  lVar1 = (long)puVar8 + lVar12;
  uVar11 = *param_6;
  uVar2 = *param_3;
  uVar10 = *param_7;
  uVar3 = *param_8;
  if (lVar1 != 0) {
    *(undefined4 *)((long)puVar8 + lVar12) = *param_2;
    *(undefined4 *)(lVar1 + 4) = uVar2;
    *(undefined8 *)(lVar1 + 8) = *param_4;
    *(undefined8 *)(lVar1 + 0x10) = *param_5;
    *(undefined8 *)(lVar1 + 0x18) = uVar11;
    *(int *)(lVar1 + 0x24) = (int)uVar10;
    *(undefined8 *)(lVar1 + 0x30) = 0;
    *(undefined8 *)(lVar1 + 0x38) = 0;
    *(undefined8 *)(lVar1 + 0x40) = 0;
    *(undefined4 *)(lVar1 + 0x48) = 0;
    *(undefined8 *)(lVar1 + 0x50) = 0;
    *(undefined8 *)(lVar1 + 0x58) = 0;
    *(undefined8 *)(lVar1 + 0x60) = 0;
    *(undefined4 *)(lVar1 + 0x68) = 0;
    *(undefined4 *)(lVar1 + 0x70) = uVar3;
    *(undefined1 *)(lVar1 + 0x74) = 0;
    *(undefined4 *)(lVar1 + 0x78) = 0;
    puVar15 = (undefined4 *)param_1[1];
    puVar14 = (undefined4 *)*param_1;
  }
  if (puVar15 != puVar14) {
    puVar6 = puVar8;
    do {
      puVar13 = puVar6;
      if (puVar13 != (undefined4 *)0x0) {
        *puVar13 = *puVar14;
        puVar13[1] = puVar14[1];
        *(undefined8 *)(puVar13 + 2) = *(undefined8 *)(puVar14 + 2);
        *(undefined8 *)(puVar13 + 4) = *(undefined8 *)(puVar14 + 4);
        *(undefined8 *)(puVar13 + 6) = *(undefined8 *)(puVar14 + 6);
        puVar13[8] = puVar14[8];
        puVar13[9] = puVar14[9];
        puVar13[10] = puVar14[10];
        *(undefined8 *)(puVar13 + 0xc) = *(undefined8 *)(puVar14 + 0xc);
        *(undefined8 *)(puVar13 + 0xe) = 0;
        *(undefined8 *)(puVar13 + 0x10) = 0;
        iVar4 = puVar14[0x12];
        puVar13[0x12] = iVar4;
        if (iVar4 != 0) {
          uVar7 = (ulong)(puVar14[0x12] + 0x3f >> 6);
          sVar17 = uVar7 << 3;
          pvVar9 = malloc(sVar17);
          if (pvVar9 == (void *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
          }
          *(void **)(puVar13 + 0xe) = pvVar9;
          *(ulong *)(puVar13 + 0x10) = uVar7;
          memcpy(pvVar9,*(void **)(puVar14 + 0xe),sVar17);
        }
        *(undefined8 *)(puVar13 + 0x14) = *(undefined8 *)(puVar14 + 0x14);
        *(undefined8 *)(puVar13 + 0x16) = 0;
        *(undefined8 *)(puVar13 + 0x18) = 0;
        iVar4 = puVar14[0x1a];
        puVar13[0x1a] = iVar4;
        if (iVar4 != 0) {
          uVar7 = (ulong)(puVar14[0x1a] + 0x3f >> 6);
          sVar17 = uVar7 << 3;
          pvVar9 = malloc(sVar17);
          if (pvVar9 == (void *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
          }
          *(void **)(puVar13 + 0x16) = pvVar9;
          *(ulong *)(puVar13 + 0x18) = uVar7;
          memcpy(pvVar9,*(void **)(puVar14 + 0x16),sVar17);
        }
        puVar13[0x1c] = puVar14[0x1c];
        *(undefined1 *)(puVar13 + 0x1d) = *(undefined1 *)(puVar14 + 0x1d);
        puVar13[0x1e] = puVar14[0x1e];
      }
      puVar14 = puVar14 + 0x20;
      puVar6 = puVar13 + 0x20;
    } while (puVar14 != puVar15);
    puVar13 = puVar13 + 0x40;
    puVar15 = (undefined4 *)param_1[1];
    puVar14 = (undefined4 *)*param_1;
    if ((undefined4 *)*param_1 != puVar15) {
      do {
        puVar6 = puVar14 + 0x20;
        free(*(void **)(puVar14 + 0x16));
        free(*(void **)(puVar14 + 0xe));
        puVar14 = puVar6;
      } while (puVar15 != puVar6);
      puVar15 = (undefined4 *)*param_1;
    }
  }
  if (puVar15 != (undefined4 *)0x0) {
    operator_delete(puVar15);
  }
  *param_1 = puVar8;
  param_1[1] = puVar13;
  param_1[2] = (long)puVar8 + uVar16;
  return;
}

