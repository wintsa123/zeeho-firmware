// 功能：功能未能确认；可见将 4 写入 lVar7 偏移 0x2c 处的操作。
// rea decompile_all
// name: FUN_007bf9d8
// address: 0x7bf9d8
// body: available
// range: 0x7bf9d8-0x7bfe3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007bf9d8(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  
  puVar11 = (undefined8 *)*param_1;
  puVar12 = (undefined8 *)param_1[1];
  lVar9 = (long)puVar12 - (long)puVar11;
  lVar7 = lVar9 >> 3;
  if (lVar7 * 0x14c1bacf914c1bad == 0) {
    uVar13 = 0x128;
  }
  else {
    uVar5 = lVar7 * 0x2983759f2298375a;
    uVar13 = 0xffffffffffffff60;
    if (((ulong)(lVar7 * 0x14c1bacf914c1bad) <= uVar5) && (uVar5 < 0xdd67c8a60dd67d)) {
      puVar8 = (undefined8 *)0x0;
      puVar10 = (undefined8 *)0x128;
      uVar13 = lVar7 * 0x10;
      if (uVar5 == 0) goto LAB_007bfa50;
    }
  }
  puVar8 = operator_new(uVar13);
  puVar11 = (undefined8 *)*param_1;
  puVar12 = (undefined8 *)param_1[1];
  puVar10 = puVar8 + 0x25;
  lVar9 = (long)puVar12 - (long)puVar11;
LAB_007bfa50:
  lVar7 = (long)puVar8 + lVar9;
  uVar2 = *param_3;
  if (lVar7 != 0) {
    *(undefined8 *)((long)puVar8 + lVar9) = *param_2;
    *(long *)(lVar7 + 0x20) = lVar7 + 0x30;
    *(undefined4 *)(lVar7 + 0x2c) = 4;
    *(long *)(lVar7 + 0x70) = lVar7 + 0x80;
    *(undefined4 *)(lVar7 + 0x7c) = 4;
    *(undefined8 *)(lVar7 + 8) = 0;
    *(undefined8 *)(lVar7 + 0x10) = 0;
    *(undefined8 *)(lVar7 + 0x18) = 0;
    *(undefined4 *)(lVar7 + 0x28) = 0;
    *(undefined4 *)(lVar7 + 0x78) = 0;
    *(undefined8 *)(lVar7 + 0xc0) = 0;
    *(undefined8 *)(lVar7 + 200) = 0;
    *(undefined4 *)(lVar7 + 0xd0) = 0xffffffff;
    *(undefined4 *)(lVar7 + 0xd4) = 2;
    *(undefined4 *)(lVar7 + 0xd8) = uVar2;
    *(undefined4 *)(lVar7 + 0xdc) = 0;
    *(undefined4 *)(lVar7 + 0xe0) = 0;
    *(undefined4 *)(lVar7 + 0xe4) = 0;
    *(undefined4 *)(lVar7 + 0xe8) = 0;
    *(undefined4 *)(lVar7 + 0xec) = 0;
    *(undefined4 *)(lVar7 + 0xf0) = 0;
    *(undefined4 *)(lVar7 + 0xf4) = 0;
    *(undefined2 *)(lVar7 + 0xf8) = 0;
    *(undefined2 *)(lVar7 + 0xfa) = 0;
    *(undefined1 *)(lVar7 + 0xfc) = 0;
    *(undefined1 *)(lVar7 + 0xfd) = 0;
    *(undefined4 *)(lVar7 + 0x100) = 0;
    *(undefined4 *)(lVar7 + 0x108) = 0;
    *(byte *)(lVar7 + 0x104) = *(byte *)(lVar7 + 0x104) & 0xfc;
    *(undefined4 *)(lVar7 + 0x10c) = 0;
    *(undefined4 *)(lVar7 + 0x110) = 0;
    *(undefined4 *)(lVar7 + 0x114) = 0;
    *(undefined8 *)(lVar7 + 0x118) = 0;
    *(undefined8 *)(lVar7 + 0x120) = 0;
    puVar12 = (undefined8 *)param_1[1];
    puVar11 = (undefined8 *)*param_1;
  }
  if (puVar11 != puVar12) {
    puVar14 = puVar11 + 0x25;
    puVar10 = puVar8;
    puVar15 = puVar14;
    puVar6 = puVar8;
    while( true ) {
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = *puVar11;
        puVar10[1] = puVar11[1];
        puVar10[2] = puVar11[2];
        puVar10[3] = puVar11[3];
        puVar10[4] = puVar10 + 6;
        *(undefined4 *)(puVar10 + 5) = 0;
        *(undefined4 *)((long)puVar10 + 0x2c) = 4;
        if (*(int *)(puVar11 + 5) != 0) {
          FUN_005ec944(puVar10 + 4,puVar11 + 4);
        }
        *(undefined4 *)(puVar10 + 0xf) = 0;
        puVar10[0xe] = puVar10 + 0x10;
        *(undefined4 *)((long)puVar10 + 0x7c) = 4;
        if (*(int *)(puVar11 + 0xf) != 0) {
          FUN_005ec944(puVar10 + 0xe,puVar11 + 0xe);
        }
        puVar10[0x18] = puVar11[0x18];
        bVar3 = *(byte *)((long)puVar10 + 0xfc);
        puVar10[0x19] = puVar11[0x19];
        *(undefined4 *)(puVar10 + 0x1a) = *(undefined4 *)(puVar11 + 0x1a);
        *(undefined4 *)((long)puVar10 + 0xd4) = *(undefined4 *)((long)puVar11 + 0xd4);
        *(undefined4 *)(puVar10 + 0x1b) = *(undefined4 *)(puVar11 + 0x1b);
        *(undefined4 *)((long)puVar10 + 0xdc) = *(undefined4 *)((long)puVar11 + 0xdc);
        *(undefined4 *)(puVar10 + 0x1c) = *(undefined4 *)(puVar11 + 0x1c);
        *(undefined4 *)((long)puVar10 + 0xe4) = *(undefined4 *)((long)puVar11 + 0xe4);
        *(undefined4 *)(puVar10 + 0x1d) = *(undefined4 *)(puVar11 + 0x1d);
        *(undefined4 *)((long)puVar10 + 0xec) = *(undefined4 *)((long)puVar11 + 0xec);
        *(undefined4 *)(puVar10 + 0x1e) = *(undefined4 *)(puVar11 + 0x1e);
        *(undefined4 *)((long)puVar10 + 0xf4) = *(undefined4 *)((long)puVar11 + 0xf4);
        *(undefined2 *)(puVar10 + 0x1f) = *(undefined2 *)(puVar11 + 0x1f);
        *(undefined2 *)((long)puVar10 + 0xfa) = *(undefined2 *)((long)puVar11 + 0xfa);
        bVar1 = *(byte *)((long)puVar11 + 0xfc) & 1;
        *(byte *)((long)puVar10 + 0xfc) = bVar3 & 0xfe | bVar1;
        bVar1 = bVar1 | (*(byte *)((long)puVar11 + 0xfc) >> 1 & 1) << 1;
        *(byte *)((long)puVar10 + 0xfc) = bVar3 & 0xfc | bVar1;
        bVar4 = *(byte *)((long)puVar10 + 0xfd);
        bVar1 = bVar1 | (*(byte *)((long)puVar11 + 0xfc) >> 2 & 1) << 2;
        *(byte *)((long)puVar10 + 0xfc) = bVar3 & 0xf8 | bVar1;
        bVar1 = bVar1 | (*(byte *)((long)puVar11 + 0xfc) >> 3 & 1) << 3;
        *(byte *)((long)puVar10 + 0xfc) = bVar3 & 0xf0 | bVar1;
        bVar1 = bVar1 | (*(byte *)((long)puVar11 + 0xfc) >> 4 & 1) << 4;
        *(byte *)((long)puVar10 + 0xfc) = bVar3 & 0xe0 | bVar1;
        bVar1 = bVar1 | (*(byte *)((long)puVar11 + 0xfc) >> 5 & 1) << 5;
        *(byte *)((long)puVar10 + 0xfc) = bVar3 & 0xc0 | bVar1;
        bVar1 = bVar1 | (*(byte *)((long)puVar11 + 0xfc) >> 6 & 1) << 6;
        *(byte *)((long)puVar10 + 0xfc) = bVar3 & 0x80 | bVar1;
        *(byte *)((long)puVar10 + 0xfc) = bVar1 | *(byte *)((long)puVar11 + 0xfc) & 0x80;
        bVar1 = *(byte *)((long)puVar11 + 0xfd) & 1;
        *(byte *)((long)puVar10 + 0xfd) = bVar4 & 0xfe | bVar1;
        bVar1 = bVar1 | (*(byte *)((long)puVar11 + 0xfd) >> 1 & 1) << 1;
        *(byte *)((long)puVar10 + 0xfd) = bVar4 & 0xfc | bVar1;
        bVar1 = bVar1 | (*(byte *)((long)puVar11 + 0xfd) >> 2 & 1) << 2;
        *(byte *)((long)puVar10 + 0xfd) = bVar4 & 0xf8 | bVar1;
        bVar1 = bVar1 | (*(byte *)((long)puVar11 + 0xfd) >> 3 & 1) << 3;
        *(byte *)((long)puVar10 + 0xfd) = bVar4 & 0xf0 | bVar1;
        bVar1 = bVar1 | (*(byte *)((long)puVar11 + 0xfd) >> 4 & 1) << 4;
        *(byte *)((long)puVar10 + 0xfd) = bVar4 & 0xe0 | bVar1;
        bVar1 = bVar1 | (*(byte *)((long)puVar11 + 0xfd) >> 5 & 1) << 5;
        *(byte *)((long)puVar10 + 0xfd) = bVar4 & 0xc0 | bVar1;
        bVar1 = bVar1 | (*(byte *)((long)puVar11 + 0xfd) >> 6 & 1) << 6;
        *(byte *)((long)puVar10 + 0xfd) = bVar4 & 0x80 | bVar1;
        *(byte *)((long)puVar10 + 0xfd) = bVar1 | *(byte *)((long)puVar11 + 0xfd) & 0x80;
        *(undefined4 *)(puVar6 + 0x20) = *(undefined4 *)(puVar14 + -5);
        bVar3 = *(byte *)((long)puVar10 + 0x104);
        bVar1 = *(byte *)((long)puVar11 + 0x104) & 1;
        *(byte *)((long)puVar10 + 0x104) = bVar3 & 0xfe | bVar1;
        *(byte *)((long)puVar10 + 0x104) =
             bVar3 & 0xfc | bVar1 | (*(byte *)((long)puVar11 + 0x104) >> 1 & 1) << 1;
        *(undefined4 *)(puVar6 + 0x21) = *(undefined4 *)(puVar14 + -4);
        *(undefined4 *)((long)puVar6 + 0x10c) = *(undefined4 *)((long)puVar14 + -0x1c);
        *(undefined4 *)(puVar6 + 0x22) = *(undefined4 *)(puVar14 + -3);
        *(undefined4 *)((long)puVar6 + 0x114) = *(undefined4 *)((long)puVar14 + -0x14);
        puVar6[0x23] = puVar14[-2];
        puVar6[0x24] = puVar14[-1];
      }
      puVar14 = puVar14 + 0x25;
      if (puVar15 == puVar12) break;
      puVar10 = puVar10 + 0x25;
      puVar11 = puVar15;
      puVar15 = puVar15 + 0x25;
      puVar6 = puVar6 + 0x25;
    }
    puVar11 = (undefined8 *)*param_1;
    puVar10 = puVar10 + 0x4a;
    puVar12 = (undefined8 *)param_1[1];
    if (puVar11 != puVar12) {
      do {
        if ((undefined8 *)puVar11[0xe] != puVar11 + 0x10) {
          free((undefined8 *)puVar11[0xe]);
        }
        puVar14 = puVar11 + 4;
        puVar6 = puVar11 + 6;
        puVar11 = puVar11 + 0x25;
        if ((undefined8 *)*puVar14 != puVar6) {
          free((undefined8 *)*puVar14);
        }
      } while (puVar12 != puVar11);
      puVar12 = (undefined8 *)*param_1;
    }
  }
  if (puVar12 != (undefined8 *)0x0) {
    operator_delete(puVar12);
  }
  *param_1 = puVar8;
  param_1[1] = puVar10;
  param_1[2] = (long)puVar8 + uVar13;
  return;
}

