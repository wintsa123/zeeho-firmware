// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00f06180
// address: 0xf06180
// body: available
// range: 0xf06180-0xf063ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f06180(undefined8 *param_1,void *param_2,long param_3,char param_4)

{
  ulong __size;
  long lVar1;
  void *pvVar2;
  long lVar3;
  void *pvVar4;
  size_t __n;
  long lVar5;
  size_t __size_00;
  uint uVar6;
  
  uVar6 = *(uint *)(param_1 + 1);
  if (param_4 == '\0') {
    *(int *)((long)param_1 + 0xc) = (int)param_3;
    *(uint *)(param_1 + 1) = uVar6 & 0xff | (uVar6 >> 8 | 1) << 8;
  }
  else {
    *(int *)((long)param_1 + 0xc) = (int)param_3;
    *(uint *)(param_1 + 1) = uVar6 & 0xff | (uVar6 >> 8 | 3) << 8;
  }
  if (param_3 == 0) {
    param_1[2] = 0;
    return;
  }
  __n = param_3 * 8;
  lVar5 = *(long *)*param_1;
  *(size_t *)(lVar5 + 0x868) = __n + *(long *)(lVar5 + 0x868);
  lVar3 = *(long *)(lVar5 + 0x818);
  lVar1 = (lVar3 + 7U & 0xfffffffffffffff8) - lVar3;
  if ((ulong)(*(long *)(lVar5 + 0x820) - lVar3) < lVar1 + __n) {
    __size = __n + 7;
    if (__size < 0x1001) {
      uVar6 = *(uint *)(lVar5 + 0x830);
      __size_00 = 0x40000000000;
      if (uVar6 >> 7 < 0x1e) {
        __size_00 = 0x1000L << ((ulong)(uVar6 >> 7) & 0x3f);
      }
      pvVar2 = malloc(__size_00);
      if (pvVar2 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar6 = *(uint *)(lVar5 + 0x830);
      }
      if (*(uint *)(lVar5 + 0x834) <= uVar6) {
        FUN_00ffe354(lVar5 + 0x828,lVar5 + 0x838,0,8);
        uVar6 = *(uint *)(lVar5 + 0x830);
      }
      pvVar4 = (void *)((long)pvVar2 + 7U & 0xfffffffffffffff8);
      *(void **)(*(long *)(lVar5 + 0x828) + (ulong)uVar6 * 8) = pvVar2;
      *(int *)(lVar5 + 0x830) = *(int *)(lVar5 + 0x830) + 1;
      *(size_t *)(lVar5 + 0x820) = (long)pvVar2 + __size_00;
      *(void **)(lVar5 + 0x818) = (void *)((long)pvVar4 + __n);
    }
    else {
      pvVar4 = malloc(__size);
      if (pvVar4 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      uVar6 = *(uint *)(lVar5 + 0x860);
      if (*(uint *)(lVar5 + 0x864) <= uVar6) {
        FUN_005bea4c(lVar5 + 0x858,0);
        uVar6 = *(uint *)(lVar5 + 0x860);
      }
      lVar1 = *(long *)(lVar5 + 0x858) + (ulong)uVar6 * 0x10;
      if (lVar1 != 0) {
        *(void **)(*(long *)(lVar5 + 0x858) + (ulong)uVar6 * 0x10) = pvVar4;
        *(ulong *)(lVar1 + 8) = __size;
        uVar6 = *(uint *)(lVar5 + 0x860);
      }
      *(uint *)(lVar5 + 0x860) = uVar6 + 1;
      pvVar4 = (void *)((long)pvVar4 + 7U & 0xfffffffffffffff8);
    }
  }
  else {
    pvVar4 = (void *)(lVar3 + lVar1);
    *(void **)(lVar5 + 0x818) = (void *)((long)pvVar4 + __n);
  }
  if (__n == 0) {
    param_1[2] = pvVar4;
  }
  else {
    pvVar4 = memmove(pvVar4,param_2,__n);
    param_1[2] = pvVar4;
  }
  return;
}

