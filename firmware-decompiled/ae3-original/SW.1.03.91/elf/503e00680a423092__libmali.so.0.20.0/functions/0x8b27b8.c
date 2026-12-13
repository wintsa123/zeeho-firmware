// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x8c 处的操作。
// rea decompile_all
// name: FUN_008b27b8
// address: 0x8b27b8
// body: available
// range: 0x8b27b8-0x8b2a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_008b27b8(long param_1,uint param_2)

{
  int iVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  size_t __size;
  uint uVar8;
  undefined8 *puVar9;
  
  puVar9 = *(undefined8 **)(param_1 + 0x90);
  iVar1 = *(int *)(param_1 + 0x8c);
  puVar2 = (undefined8 *)*puVar9;
  if (puVar2 == (undefined8 *)0x0) {
    puVar9[0xb] = puVar9[0xb] + 0xc0;
    lVar6 = puVar9[1];
    lVar4 = (lVar6 + 0x3fU & 0xffffffffffffffc0) - lVar6;
    if ((ulong)(puVar9[2] - lVar6) < lVar4 + 0xc0U) {
      uVar8 = *(uint *)(puVar9 + 4);
      __size = 0x40000000000;
      if (uVar8 >> 7 < 0x1e) {
        __size = 0x1000L << ((ulong)(uVar8 >> 7) & 0x3f);
      }
      pvVar5 = malloc(__size);
      if (pvVar5 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar8 = *(uint *)(puVar9 + 4);
      }
      if (*(uint *)((long)puVar9 + 0x24) <= uVar8) {
        FUN_00ffe354(puVar9 + 3,puVar9 + 5,0,8);
        uVar8 = *(uint *)(puVar9 + 4);
      }
      puVar2 = (undefined8 *)((long)pvVar5 + 0x3fU & 0xffffffffffffffc0);
      *(void **)(puVar9[3] + (ulong)uVar8 * 8) = pvVar5;
      *(int *)(puVar9 + 4) = *(int *)(puVar9 + 4) + 1;
      puVar9[2] = (long)pvVar5 + __size;
      puVar9[1] = puVar2 + 0x18;
    }
    else {
      puVar2 = (undefined8 *)(lVar6 + lVar4);
      puVar9[1] = puVar2 + 0x18;
    }
    uVar7 = 0;
    if (puVar2 == (undefined8 *)0x0) goto LAB_008b2838;
  }
  else {
    *puVar9 = *puVar2;
  }
  puVar2[0xc] = 0;
  puVar2[0xd] = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0;
  puVar2[0x14] = 0;
  puVar2[0x15] = 0;
  puVar2[0x16] = 0;
  puVar2[0x17] = 0;
  *puVar2 = 0;
  uVar7 = (ulong)puVar2 & 0xffffffffffffffc0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
LAB_008b2838:
  if (iVar1 != 0) {
    *puVar2 = *(undefined8 *)(param_1 + 8);
    puVar2[0xc] = *(undefined8 *)(param_1 + 0x48);
    if (iVar1 != 1) {
      puVar2[1] = *(undefined8 *)(param_1 + 0x10);
      puVar2[0xd] = *(undefined8 *)(param_1 + 0x50);
      if (iVar1 != 2) {
        puVar2[2] = *(undefined8 *)(param_1 + 0x18);
        puVar2[0xe] = *(undefined8 *)(param_1 + 0x58);
        if (iVar1 != 3) {
          puVar2[3] = *(undefined8 *)(param_1 + 0x20);
          puVar2[0xf] = *(undefined8 *)(param_1 + 0x60);
          if (iVar1 != 4) {
            puVar2[4] = *(undefined8 *)(param_1 + 0x28);
            puVar2[0x10] = *(undefined8 *)(param_1 + 0x68);
            if (iVar1 != 5) {
              puVar2[5] = *(undefined8 *)(param_1 + 0x30);
              puVar2[0x11] = *(undefined8 *)(param_1 + 0x70);
              if (iVar1 != 6) {
                puVar2[6] = *(undefined8 *)(param_1 + 0x38);
                puVar2[0x12] = *(undefined8 *)(param_1 + 0x78);
                if (iVar1 != 7) {
                  puVar2[7] = *(undefined8 *)(param_1 + 0x40);
                  puVar2[0x13] = *(undefined8 *)(param_1 + 0x80);
                }
              }
            }
          }
        }
      }
    }
  }
  uVar3 = (ulong)(iVar1 - 1);
  *(undefined8 *)(param_1 + 0x48) =
       *(undefined8 *)((uVar7 | uVar3 & 0xffffffffffffffc0) + (uVar3 + 0xc) * 8);
  *(ulong *)(param_1 + 8) = uVar7 | uVar3;
  *(undefined4 *)(param_1 + 0x8c) = 1;
  *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
  return (ulong)param_2 << 0x20;
}

