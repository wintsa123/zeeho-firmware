// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 2 处的操作。
// rea decompile_all
// name: FUN_009a4b64
// address: 0x9a4b64
// body: available
// range: 0x9a4b64-0x9a4df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_009a4b64(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong *puVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  long lVar6;
  size_t __size;
  uint uVar7;
  ulong *local_50;
  uint local_48;
  undefined4 local_44;
  ulong local_40 [8];
  
  uVar1 = FUN_009a1c1c();
  if (param_3 != 0) {
    local_50 = local_40;
    local_48 = 0;
    local_44 = 8;
    lVar2 = FUN_009a3280(param_1,param_3,&local_50,0);
    puVar4 = local_50;
    while (puVar4 != local_50 + local_48) {
      puVar5 = (undefined8 *)*puVar4;
      puVar4 = puVar4 + 1;
      puVar5[5] = uVar1;
      if (*(undefined8 **)(uVar1 + 0x20) != (undefined8 *)0x0) {
        *puVar5 = **(undefined8 **)(uVar1 + 0x20);
        **(ulong **)(uVar1 + 0x20) = (ulong)puVar5 & 0xfffffffffffffffb;
      }
      *(undefined8 **)(uVar1 + 0x20) = puVar5;
    }
    if (local_50 != local_40) {
      free(local_50);
    }
    if (lVar2 != 0) {
      FUN_0097fedc(param_1,uVar1,100,lVar2);
    }
  }
  lVar2 = *(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x20);
  lVar2 = *(long *)(lVar2 + (ulong)*(uint *)(lVar2 + 8) * -8 + 0x18);
  if ((((lVar2 == 0) || (uVar7 = *(uint *)(lVar2 + 8), uVar7 < 2)) ||
      (*(long *)(lVar2 + (ulong)(uVar7 - 1) * 8 + (ulong)uVar7 * -8) != 0)) ||
     ((*(int *)(*(long *)(param_1 + 0x50) + 0x24) == 2 ||
      ((*(char *)(*(long *)(param_1 + 0xd0) + 0xedd) != '\0' && (*(long *)(param_1 + 0x158) == 0))))
     )) {
    return uVar1;
  }
  *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa8) + 0x30;
  lVar6 = *(long *)(param_1 + 0x58);
  lVar2 = (lVar6 + 0xfU & 0xfffffffffffffff0) - lVar6;
  if ((ulong)(*(long *)(param_1 + 0x60) - lVar6) < lVar2 + 0x30U) {
    uVar7 = *(uint *)(param_1 + 0x70);
    __size = 0x40000000000;
    if (uVar7 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar7 >> 7) & 0x3f);
    }
    puVar3 = malloc(__size);
    if (puVar3 == (ulong *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar7 = *(uint *)(param_1 + 0x70);
    }
    local_50 = puVar3;
    if (*(uint *)(param_1 + 0x74) <= uVar7) {
      FUN_00ffe354(param_1 + 0x68,param_1 + 0x78,0,8);
      uVar7 = *(uint *)(param_1 + 0x70);
    }
    puVar4 = (ulong *)((long)puVar3 + 0xfU & 0xfffffffffffffff0);
    *(ulong **)(*(long *)(param_1 + 0x68) + (ulong)uVar7 * 8) = local_50;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    *(size_t *)(param_1 + 0x60) = (long)puVar3 + __size;
    *(ulong **)(param_1 + 0x58) = puVar4 + 6;
  }
  else {
    puVar4 = (ulong *)(lVar6 + lVar2);
    *(ulong **)(param_1 + 0x58) = puVar4 + 6;
  }
  puVar4[1] = 0;
  *(undefined4 *)(puVar4 + 2) = 0;
  *puVar4 = (ulong)puVar4 & 0xfffffffffffffffb | 4;
  *(undefined4 *)((long)puVar4 + 0x14) = 0;
  *(undefined4 *)(puVar4 + 3) = 0xffffffff;
  *(undefined2 *)((long)puVar4 + 0x1c) = 0x18;
  *(undefined1 *)((long)puVar4 + 0x1e) = 0;
  puVar4[4] = 0;
  puVar4[5] = uVar1;
  if (*(ulong **)(uVar1 + 0x20) != (ulong *)0x0) {
    *puVar4 = **(ulong **)(uVar1 + 0x20);
    **(ulong **)(uVar1 + 0x20) = (ulong)puVar4 & 0xfffffffffffffffb;
  }
  *(ulong **)(uVar1 + 0x20) = puVar4;
  return uVar1;
}

