// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00fb8024
// address: 0xfb8024
// body: available
// range: 0xfb8024-0xfb81eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00fb8024(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4,ulong *param_5,
                 long *param_6)

{
  long lVar1;
  long lVar2;
  void *__dest;
  long lVar3;
  long lVar4;
  ulong *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  size_t __n;
  size_t __n_00;
  
  if ((param_1 != param_2) && (puVar5 = param_5, param_3 != param_4)) {
    do {
      uVar6 = *param_3;
      uVar8 = *param_1;
      lVar1 = *param_6 + 8;
      lVar7 = *(long *)(*param_6 + 0x10);
      if (lVar7 == 0) {
LAB_00fb80e0:
        param_1 = param_1 + 1;
        uVar6 = uVar8;
      }
      else {
        lVar2 = lVar7;
        lVar4 = lVar1;
        do {
          while (lVar3 = lVar2, uVar6 <= *(ulong *)(lVar3 + 0x20)) {
            lVar2 = *(long *)(lVar3 + 0x10);
            lVar4 = lVar3;
            if (*(long *)(lVar3 + 0x10) == 0) goto LAB_00fb8078;
          }
          lVar2 = *(long *)(lVar3 + 0x18);
        } while (*(long *)(lVar3 + 0x18) != 0);
LAB_00fb8078:
        if ((lVar1 != lVar4) && (uVar6 < *(ulong *)(lVar4 + 0x20))) {
          lVar4 = lVar1;
        }
        if (*(int *)(*(long *)(lVar4 + 0x28) + 8) != 0) {
LAB_00fb809c:
          lVar2 = lVar7;
          lVar4 = lVar1;
          do {
            while (lVar3 = lVar2, uVar6 <= *(ulong *)(lVar3 + 0x20)) {
              lVar2 = *(long *)(lVar3 + 0x10);
              lVar4 = lVar3;
              if (*(long *)(lVar3 + 0x10) == 0) goto LAB_00fb80bc;
            }
            lVar2 = *(long *)(lVar3 + 0x18);
          } while (*(long *)(lVar3 + 0x18) != 0);
LAB_00fb80bc:
          if ((lVar1 != lVar4) && (uVar6 < *(ulong *)(lVar4 + 0x20))) {
            lVar4 = lVar1;
          }
          if (*(int *)(*(long *)(lVar4 + 0x28) + 8) != 0) {
            do {
              while (uVar8 <= *(ulong *)(lVar7 + 0x20)) {
                lVar7 = *(long *)(lVar7 + 0x10);
                if (lVar7 == 0) goto LAB_00fb80e0;
              }
              lVar7 = *(long *)(lVar7 + 0x18);
            } while (lVar7 != 0);
          }
          goto LAB_00fb80e0;
        }
        lVar2 = lVar7;
        lVar4 = lVar1;
        do {
          while (lVar3 = lVar2, uVar8 <= *(ulong *)(lVar3 + 0x20)) {
            lVar2 = *(long *)(lVar3 + 0x10);
            lVar4 = lVar3;
            if (*(long *)(lVar3 + 0x10) == 0) goto LAB_00fb8194;
          }
          lVar2 = *(long *)(lVar3 + 0x18);
        } while (*(long *)(lVar3 + 0x18) != 0);
LAB_00fb8194:
        if ((lVar1 != lVar4) && (uVar8 < *(ulong *)(lVar4 + 0x20))) {
          lVar4 = lVar1;
        }
        if (*(int *)(*(long *)(lVar4 + 0x28) + 8) == 0) goto LAB_00fb809c;
        param_3 = param_3 + 1;
      }
      param_5 = puVar5 + 1;
      *puVar5 = uVar6;
    } while ((param_3 != param_4) && (puVar5 = param_5, param_1 != param_2));
  }
  __n_00 = (long)param_2 - (long)param_1;
  if ((long)__n_00 >> 3 != 0) {
    param_5 = memmove(param_5,param_1,__n_00);
  }
  __n = (long)param_4 - (long)param_3;
  __dest = (void *)((long)param_5 + __n_00);
  if ((long)__n >> 3 != 0) {
    __dest = memmove(__dest,param_3,__n);
  }
  return (long)__dest + __n;
}

