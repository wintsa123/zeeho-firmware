// 功能：功能未能确认；根据 iVar4 分派处理分支。
// rea decompile_all
// name: FUN_009a11d8
// address: 0x9a11d8
// body: available
// range: 0x9a11d8-0x9a139f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009a11d8(long param_1,long param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  ulong *puVar8;
  size_t __size;
  ulong unaff_x26;
  uint uVar9;
  
  lVar5 = *(long *)(param_1 + 0x150);
  iVar1 = *(int *)(lVar5 + 8);
  uVar2 = *(undefined2 *)(lVar5 + 0xc);
  iVar4 = iVar1 + -1;
  uVar3 = *(undefined2 *)(lVar5 + 0xe);
  switch(iVar4) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
    unaff_x26 = *(ulong *)(lVar5 + 0x10);
  }
  *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa8) + 0x18;
  lVar7 = *(long *)(param_1 + 0x58);
  lVar5 = (lVar7 + 0xfU & 0xfffffffffffffff0) - lVar7;
  if ((ulong)(*(long *)(param_1 + 0x60) - lVar7) < lVar5 + 0x18U) {
    uVar9 = *(uint *)(param_1 + 0x70);
    __size = 0x40000000000;
    if (uVar9 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar9 >> 7) & 0x3f);
    }
    pvVar6 = malloc(__size);
    if (pvVar6 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar9 = *(uint *)(param_1 + 0x70);
    }
    if (*(uint *)(param_1 + 0x74) <= uVar9) {
      FUN_00ffe354(param_1 + 0x68,param_1 + 0x78,0,8);
      uVar9 = *(uint *)(param_1 + 0x70);
    }
    puVar8 = (ulong *)((long)pvVar6 + 0xfU & 0xfffffffffffffff0);
    *(void **)(*(long *)(param_1 + 0x68) + (ulong)uVar9 * 8) = pvVar6;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    *(size_t *)(param_1 + 0x60) = (long)pvVar6 + __size;
    *(ulong **)(param_1 + 0x58) = puVar8 + 3;
  }
  else {
    puVar8 = (ulong *)(lVar7 + lVar5);
    *(ulong **)(param_1 + 0x58) = puVar8 + 3;
  }
  *puVar8 = (ulong)puVar8 & 0xfffffffffffffffb | 4;
  *(int *)(puVar8 + 1) = iVar1;
  *(undefined2 *)((long)puVar8 + 0xc) = uVar2;
  *(undefined2 *)((long)puVar8 + 0xe) = uVar3;
  switch(iVar4) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
    puVar8[2] = unaff_x26;
  }
  if (*(ulong **)(param_2 + 8) != (ulong *)0x0) {
    *puVar8 = **(ulong **)(param_2 + 8);
    **(ulong **)(param_2 + 8) = (ulong)puVar8 & 0xfffffffffffffffb;
  }
  *(ulong **)(param_2 + 8) = puVar8;
  return;
}

