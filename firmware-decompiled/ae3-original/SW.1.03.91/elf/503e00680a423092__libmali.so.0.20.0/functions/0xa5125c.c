// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00a5125c
// address: 0xa5125c
// body: available
// range: 0xa5125c-0xa514c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00a5125c(long param_1,void *param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong __size;
  bool bVar4;
  bool bVar5;
  void *pvVar6;
  uint uVar7;
  long lVar8;
  size_t __n;
  long lVar9;
  int *piVar10;
  size_t __size_00;
  
  bVar4 = param_4 != 0;
  bVar5 = param_5 != 0;
  __n = param_3 * 8;
  lVar1 = (long)(int)((uint)bVar4 + (uint)bVar5);
  lVar2 = __n + lVar1 * 8;
  lVar3 = lVar2 + 8;
  *(long *)(param_1 + 200) = lVar3 + *(long *)(param_1 + 200);
  lVar9 = *(long *)(param_1 + 0x78);
  lVar8 = (lVar9 + 7U & 0xfffffffffffffff8) - lVar9;
  if ((ulong)(*(long *)(param_1 + 0x80) - lVar9) < (ulong)(lVar3 + lVar8)) {
    __size = lVar2 + 0xf;
    if (__size < 0x1001) {
      uVar7 = *(uint *)(param_1 + 0x90);
      __size_00 = 0x40000000000;
      if (uVar7 >> 7 < 0x1e) {
        __size_00 = 0x1000L << ((ulong)(uVar7 >> 7) & 0x3f);
      }
      pvVar6 = malloc(__size_00);
      if (pvVar6 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar7 = *(uint *)(param_1 + 0x90);
      }
      if (*(uint *)(param_1 + 0x94) <= uVar7) {
        FUN_00ffe354(param_1 + 0x88,param_1 + 0x98,0,8);
        uVar7 = *(uint *)(param_1 + 0x90);
      }
      piVar10 = (int *)((long)pvVar6 + 7U & 0xfffffffffffffff8);
      *(void **)(*(long *)(param_1 + 0x88) + (ulong)uVar7 * 8) = pvVar6;
      *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
      *(size_t *)(param_1 + 0x80) = (long)pvVar6 + __size_00;
      *(int **)(param_1 + 0x78) = piVar10 + lVar1 * 2 + param_3 * 2 + 2;
    }
    else {
      pvVar6 = malloc(__size);
      if (pvVar6 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      uVar7 = *(uint *)(param_1 + 0xc0);
      if (*(uint *)(param_1 + 0xc4) <= uVar7) {
        FUN_005bea4c(param_1 + 0xb8,0);
        uVar7 = *(uint *)(param_1 + 0xc0);
      }
      lVar1 = *(long *)(param_1 + 0xb8) + (ulong)uVar7 * 0x10;
      if (lVar1 != 0) {
        *(void **)(*(long *)(param_1 + 0xb8) + (ulong)uVar7 * 0x10) = pvVar6;
        *(ulong *)(lVar1 + 8) = __size;
        uVar7 = *(uint *)(param_1 + 0xc0);
      }
      piVar10 = (int *)((long)pvVar6 + 7U & 0xfffffffffffffff8);
      *(uint *)(param_1 + 0xc0) = uVar7 + 1;
    }
  }
  else {
    piVar10 = (int *)(lVar9 + lVar8);
    *(int **)(param_1 + 0x78) = piVar10 + lVar1 * 2 + param_3 * 2 + 2;
  }
  if (piVar10 != (int *)0x0) {
    *piVar10 = (int)param_3;
    *(bool *)(piVar10 + 1) = bVar4;
    *(bool *)((long)piVar10 + 5) = bVar5;
  }
  if (__n != 0) {
    memcpy(piVar10 + 2,param_2,__n);
  }
  if (bVar4) {
    *(long *)(piVar10 + (long)*piVar10 * 2 + 2) = param_4;
  }
  if (bVar5) {
    *(long *)(piVar10 + (long)*piVar10 * 2 + (ulong)bVar4 * 2 + 2) = param_5;
  }
  return piVar10;
}

