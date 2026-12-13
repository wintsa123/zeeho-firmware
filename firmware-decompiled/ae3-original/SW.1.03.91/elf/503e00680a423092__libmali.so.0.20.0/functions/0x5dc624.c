// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_005dc624
// address: 0x5dc624
// body: available
// range: 0x5dc624-0x5dc7eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_005dc624(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4,ulong *param_5,
                 long param_6)

{
  uint uVar1;
  long lVar2;
  void *__dest;
  ulong uVar3;
  long *plVar4;
  ulong *puVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  int iVar11;
  size_t __n;
  size_t __n_00;
  
  if ((param_1 != param_2) && (puVar5 = param_5, param_3 != param_4)) {
    do {
      uVar8 = *param_3;
      uVar10 = *param_1;
      lVar9 = *(long *)(param_6 + 0x70);
      if (*(int *)(param_6 + 0x80) == 0) {
        uVar6 = 0;
LAB_005dc748:
        uVar7 = 0;
      }
      else {
        uVar7 = *(int *)(param_6 + 0x80) - 1;
        uVar3 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar7);
        lVar2 = uVar3 * 0x10;
        if (uVar8 == *(ulong *)(lVar9 + lVar2)) {
LAB_005dc678:
          plVar4 = *(long **)(lVar9 + lVar2 + 8);
          if (plVar4 == (long *)0x0) {
LAB_005dc7c4:
            uVar6 = 0;
          }
          else {
            uVar6 = 1;
            for (plVar4 = (long *)*plVar4; plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
              uVar6 = uVar6 + 1;
            }
          }
        }
        else {
          uVar6 = 0;
          if (*(ulong *)(lVar9 + lVar2) != 0xfffffffffffffff8) {
            iVar11 = 1;
            do {
              uVar6 = (int)uVar3 + iVar11;
              iVar11 = iVar11 + 1;
              uVar3 = (ulong)(uVar6 & uVar7);
              lVar2 = uVar3 * 0x10;
              if (uVar8 == *(ulong *)(lVar9 + lVar2)) goto LAB_005dc678;
            } while (*(ulong *)(lVar9 + lVar2) != 0xfffffffffffffff8);
            goto LAB_005dc7c4;
          }
        }
        uVar3 = (ulong)(uVar7 & ((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9));
        lVar2 = uVar3 * 0x10;
        if (uVar10 == *(ulong *)(lVar9 + lVar2)) {
LAB_005dc6b8:
          plVar4 = *(long **)(lVar9 + lVar2 + 8);
          if (plVar4 == (long *)0x0) goto LAB_005dc748;
          uVar7 = 1;
          for (plVar4 = (long *)*plVar4; plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
            uVar7 = uVar7 + 1;
          }
        }
        else {
          if (*(ulong *)(lVar9 + lVar2) == 0xfffffffffffffff8) goto LAB_005dc748;
          iVar11 = 1;
          do {
            uVar1 = (int)uVar3 + iVar11;
            iVar11 = iVar11 + 1;
            uVar3 = (ulong)(uVar1 & uVar7);
            lVar2 = uVar3 * 0x10;
            if (uVar10 == *(ulong *)(lVar9 + lVar2)) goto LAB_005dc6b8;
          } while (*(ulong *)(lVar9 + lVar2) != 0xfffffffffffffff8);
          uVar7 = 0;
        }
      }
      if (uVar7 < uVar6) {
        param_3 = param_3 + 1;
        uVar10 = uVar8;
      }
      else {
        param_1 = param_1 + 1;
      }
      param_5 = puVar5 + 1;
      *puVar5 = uVar10;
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

