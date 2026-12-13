// 功能：功能未能确认；可见将 0xffffffff 写入 puVar9 偏移 3 处的操作。
// rea decompile_all
// name: FUN_009a0920
// address: 0x9a0920
// body: available
// range: 0x9a0920-0x9a0b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_009a0920(long param_1,long param_2)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  byte *pbVar7;
  long lVar8;
  ulong *puVar9;
  size_t __size;
  undefined1 auVar10 [16];
  
  uVar2 = *(undefined2 *)(param_2 + 2);
  *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa8) + 0x30;
  lVar8 = *(long *)(param_1 + 0x58);
  lVar4 = (lVar8 + 0xfU & 0xfffffffffffffff0) - lVar8;
  if ((ulong)(*(long *)(param_1 + 0x60) - lVar8) < lVar4 + 0x30U) {
    uVar3 = *(uint *)(param_1 + 0x70);
    __size = 0x40000000000;
    if (uVar3 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar3 >> 7) & 0x3f);
    }
    pvVar5 = malloc(__size);
    if (pvVar5 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar3 = *(uint *)(param_1 + 0x70);
    }
    if (*(uint *)(param_1 + 0x74) <= uVar3) {
      FUN_00ffe354(param_1 + 0x68,param_1 + 0x78,0,8);
      uVar3 = *(uint *)(param_1 + 0x70);
    }
    puVar9 = (ulong *)((long)pvVar5 + 0xfU & 0xfffffffffffffff0);
    *(void **)(*(long *)(param_1 + 0x68) + (ulong)uVar3 * 8) = pvVar5;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    *(size_t *)(param_1 + 0x60) = (long)pvVar5 + __size;
    *(ulong **)(param_1 + 0x58) = puVar9 + 6;
  }
  else {
    puVar9 = (ulong *)(lVar8 + lVar4);
    *(ulong **)(param_1 + 0x58) = puVar9 + 6;
  }
  *puVar9 = (ulong)puVar9 | 4;
  *(undefined4 *)(puVar9 + 3) = 0xffffffff;
  puVar9[1] = 0;
  *(undefined4 *)(puVar9 + 2) = 0;
  *(undefined4 *)((long)puVar9 + 0x14) = 0;
  *(undefined2 *)((long)puVar9 + 0x1c) = uVar2;
  *(undefined1 *)((long)puVar9 + 0x1e) = 0;
  puVar9[4] = 0;
  puVar9[5] = 0;
  FUN_00982018(param_1,param_2,puVar9);
  pbVar7 = *(byte **)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 8);
  bVar1 = *pbVar7;
  if (bVar1 == 0x14) {
    uVar6 = FUN_00984cfc(param_1);
  }
  else if (bVar1 == 0x15) {
    uVar6 = FUN_00984e38(param_1);
  }
  else {
    uVar3 = (uint)bVar1;
    if (uVar3 == 0x11) {
      uVar6 = FUN_00982c18(param_1,pbVar7,0);
    }
    else if (uVar3 - 0xb < 4) {
      uVar6 = FUN_00982d34(param_1);
    }
    else if (uVar3 == 0x18) {
      uVar6 = FUN_0099fbf8(param_1,pbVar7,0,0);
    }
    else {
      uVar6 = FUN_0097d5f8(param_1);
    }
  }
  FUN_0097ed48(param_1,puVar9,*(undefined4 *)(param_2 + 0x18),
               *(undefined8 *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x18));
  FUN_0097fedc(param_1,puVar9,0x18,uVar6);
  if ((*(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x10) != 0) &&
     (auVar10 = FUN_00ef0c6c(), auVar10._8_8_ != 0)) {
    FUN_009813d8(param_1,puVar9,3,auVar10._0_8_,auVar10._8_8_);
  }
  return puVar9;
}

