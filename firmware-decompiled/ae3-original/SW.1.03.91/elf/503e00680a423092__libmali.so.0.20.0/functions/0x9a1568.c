// 功能：功能未能确认；可见将 1 写入 puVar3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_009a1568
// address: 0x9a1568
// body: available
// range: 0x9a1568-0x9a184f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009a1568(ulong param_1,long param_2,undefined2 param_3,void *param_4)

{
  long lVar1;
  void *pvVar2;
  ulong *puVar3;
  long lVar4;
  size_t sVar5;
  uint uVar6;
  void *local_10;
  ulong local_8;
  
  if (param_4 == (void *)0x0) {
    *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa8) + 0x18;
    lVar4 = *(long *)(param_1 + 0x58);
    lVar1 = (lVar4 + 0xfU & 0xfffffffffffffff0) - lVar4;
    if ((ulong)(*(long *)(param_1 + 0x60) - lVar4) < lVar1 + 0x18U) {
      uVar6 = *(uint *)(param_1 + 0x70);
      sVar5 = 0x40000000000;
      if (uVar6 >> 7 < 0x1e) {
        sVar5 = 0x1000L << ((ulong)(uVar6 >> 7) & 0x3f);
      }
      pvVar2 = malloc(sVar5);
      if (pvVar2 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar6 = *(uint *)(param_1 + 0x70);
      }
      local_10 = pvVar2;
      if (*(uint *)(param_1 + 0x74) <= uVar6) {
        FUN_00ffe354(param_1 + 0x68,param_1 + 0x78,0,8);
        uVar6 = *(uint *)(param_1 + 0x70);
      }
      puVar3 = (ulong *)((long)pvVar2 + 0xfU & 0xfffffffffffffff0);
      *(void **)(*(long *)(param_1 + 0x68) + (ulong)uVar6 * 8) = local_10;
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
      *(size_t *)(param_1 + 0x60) = (long)pvVar2 + sVar5;
      *(ulong **)(param_1 + 0x58) = puVar3 + 3;
    }
    else {
      puVar3 = (ulong *)(lVar4 + lVar1);
      *(ulong **)(param_1 + 0x58) = puVar3 + 3;
    }
    *puVar3 = (ulong)puVar3 & 0xfffffffffffffffb | 4;
    *(undefined4 *)(puVar3 + 1) = 1;
    *(undefined2 *)((long)puVar3 + 0xc) = param_3;
    *(undefined2 *)((long)puVar3 + 0xe) = 1;
    puVar3[2] = 0;
    if (*(ulong **)(param_2 + 8) != (ulong *)0x0) {
      *puVar3 = **(ulong **)(param_2 + 8);
      **(ulong **)(param_2 + 8) = (ulong)puVar3 & 0xfffffffffffffffb;
      *(ulong **)(param_2 + 8) = puVar3;
      return;
    }
  }
  else {
    lVar1 = *(long *)(param_1 + 0xd0);
    puVar3 = *(ulong **)(lVar1 + 0x270);
    local_10 = param_4;
    local_8 = param_1;
    if (puVar3 == *(ulong **)(lVar1 + 0x278)) {
      FUN_0099f9e0(lVar1 + 0x268,&local_10);
    }
    else {
      lVar4 = 0;
      if (puVar3 != (ulong *)0x0) {
        *puVar3 = (ulong)param_4;
        puVar3[1] = param_1;
        lVar4 = *(long *)(lVar1 + 0x270);
      }
      *(long *)(lVar1 + 0x270) = lVar4 + 0x10;
    }
    *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa8) + 0x18;
    lVar4 = *(long *)(param_1 + 0x58);
    lVar1 = (lVar4 + 0xfU & 0xfffffffffffffff0) - lVar4;
    if ((ulong)(*(long *)(param_1 + 0x60) - lVar4) < lVar1 + 0x18U) {
      uVar6 = *(uint *)(param_1 + 0x70);
      sVar5 = 0x40000000000;
      if (uVar6 >> 7 < 0x1e) {
        sVar5 = 0x1000L << ((ulong)(uVar6 >> 7) & 0x3f);
      }
      pvVar2 = malloc(sVar5);
      if (pvVar2 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar6 = *(uint *)(param_1 + 0x70);
      }
      if (*(uint *)(param_1 + 0x74) <= uVar6) {
        FUN_00ffe354(param_1 + 0x68,param_1 + 0x78,0,8);
        uVar6 = *(uint *)(param_1 + 0x70);
      }
      puVar3 = (ulong *)((long)pvVar2 + 0xfU & 0xfffffffffffffff0);
      *(void **)(*(long *)(param_1 + 0x68) + (ulong)uVar6 * 8) = pvVar2;
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
      *(size_t *)(param_1 + 0x60) = (long)pvVar2 + sVar5;
      *(ulong **)(param_1 + 0x58) = puVar3 + 3;
    }
    else {
      puVar3 = (ulong *)(lVar4 + lVar1);
      *(ulong **)(param_1 + 0x58) = puVar3 + 3;
    }
    *puVar3 = (ulong)puVar3 & 0xfffffffffffffffb | 4;
    *(undefined4 *)(puVar3 + 1) = 4;
    *(undefined2 *)((long)puVar3 + 0xc) = param_3;
    *(undefined2 *)((long)puVar3 + 0xe) = 1;
    puVar3[2] = (ulong)param_4;
    if (*(ulong **)(param_2 + 8) != (ulong *)0x0) {
      *puVar3 = **(ulong **)(param_2 + 8);
      **(ulong **)(param_2 + 8) = (ulong)puVar3 & 0xfffffffffffffffb;
    }
  }
  *(ulong **)(param_2 + 8) = puVar3;
  return;
}

