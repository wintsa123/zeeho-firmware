// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00a8ecec
// address: 0xa8ecec
// body: available
// range: 0xa8ecec-0xa8eef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00a8ecec(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4,ulong *param_5,
                 long param_6)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  ulong *puVar11;
  size_t __n;
  size_t __n_00;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  
  if ((param_1 != param_2) && (puVar11 = param_5, puVar12 = param_1, param_3 != param_4)) {
    do {
      uVar14 = *param_3;
      uVar13 = *puVar12;
      if (*(long *)(param_6 + 0xa0) == 0) {
LAB_00a8ee04:
        iVar10 = *(int *)(*(long *)(param_6 + 0x98) + 0x80);
        lVar9 = *(long *)(*(long *)(param_6 + 0x98) + 0x70);
        if (iVar10 != 0) {
          uVar8 = iVar10 - 1;
          uVar4 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar8);
          lVar2 = uVar4 * 0x10;
          if (uVar14 == *(ulong *)(lVar9 + lVar2)) {
LAB_00a8ee38:
            plVar6 = *(long **)(lVar9 + lVar2 + 8);
            if (plVar6 == (long *)0x0) {
LAB_00a8eef0:
              uVar7 = 0;
            }
            else {
              uVar7 = 1;
              for (plVar6 = (long *)*plVar6; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
                uVar7 = uVar7 + 1;
              }
            }
          }
          else {
            uVar7 = 0;
            if (*(ulong *)(lVar9 + lVar2) != 0xfffffffffffffff8) {
              iVar10 = 1;
              do {
                uVar7 = (int)uVar4 + iVar10;
                iVar10 = iVar10 + 1;
                uVar4 = (ulong)(uVar7 & uVar8);
                lVar2 = uVar4 * 0x10;
                if (uVar14 == *(ulong *)(lVar9 + lVar2)) goto LAB_00a8ee38;
              } while (*(ulong *)(lVar9 + lVar2) != 0xfffffffffffffff8);
              goto LAB_00a8eef0;
            }
          }
          uVar14 = (ulong)(uVar8 & ((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9));
          lVar2 = uVar14 * 0x10;
          if (uVar13 == *(ulong *)(lVar9 + lVar2)) {
LAB_00a8ee78:
            plVar6 = *(long **)(lVar9 + lVar2 + 8);
            if (plVar6 != (long *)0x0) {
              uVar8 = 1;
              for (plVar6 = (long *)*plVar6; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
                uVar8 = uVar8 + 1;
              }
              bVar3 = uVar7 < uVar8;
              goto LAB_00a8ed64;
            }
          }
          else if (*(ulong *)(lVar9 + lVar2) != 0xfffffffffffffff8) {
            iVar10 = 1;
            do {
              uVar1 = (int)uVar14 + iVar10;
              iVar10 = iVar10 + 1;
              uVar14 = (ulong)(uVar1 & uVar8);
              lVar2 = uVar14 * 0x10;
              if (uVar13 == *(ulong *)(lVar9 + lVar2)) goto LAB_00a8ee78;
            } while (*(ulong *)(lVar9 + lVar2) != 0xfffffffffffffff8);
          }
        }
LAB_00a8edfc:
        param_1 = puVar12 + 1;
        uVar13 = *puVar12;
      }
      else {
        uVar4 = FUN_00a2c5e8(*(long *)(param_6 + 0xa0),uVar14);
        if (((*(long *)(param_6 + 0xa0) == 0) ||
            (uVar5 = FUN_00a2c5e8(*(long *)(param_6 + 0xa0),uVar13), uVar5 == 0)) || (uVar4 == 0))
        goto LAB_00a8ee04;
        bVar3 = uVar4 < uVar5;
LAB_00a8ed64:
        if (!bVar3) goto LAB_00a8edfc;
        uVar13 = *param_3;
        param_3 = param_3 + 1;
        param_1 = puVar12;
      }
      param_5 = puVar11 + 1;
      *puVar11 = uVar13;
    } while ((param_3 != param_4) && (puVar11 = param_5, puVar12 = param_1, param_1 != param_2));
  }
  __n_00 = (long)param_2 - (long)param_1;
  if ((long)__n_00 >> 3 != 0) {
    memmove(param_5,param_1,__n_00);
  }
  __n = (long)param_4 - (long)param_3;
  if ((long)__n >> 3 != 0) {
    memmove((void *)((long)param_5 + __n_00),param_3,__n);
  }
  return (long)((long)param_5 + __n_00) + __n;
}

