// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_009f98bc
// address: 0x9f98bc
// body: available
// range: 0x9f98bc-0x9f9adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_009f98bc(long *param_1,uint *param_2,uint *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  long *__dest;
  int iVar5;
  long lVar6;
  ulong uVar7;
  size_t __n;
  long lVar8;
  long *plVar9;
  long *plVar10;
  uint *puVar11;
  
  puVar11 = param_2;
  if (*param_2 < *param_3) {
    *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_3 + 2);
    puVar11 = param_3;
    param_3 = param_2;
  }
  plVar9 = (long *)*param_1;
  uVar7 = (ulong)*(uint *)(param_1 + 1);
  __dest = plVar9;
  do {
    plVar10 = __dest;
    while( true ) {
      __dest = plVar10 + 3;
      if (plVar10 == plVar9 + (uVar7 & 0xffffffff) * 3) {
        iVar5 = (int)param_1[9];
        if (*puVar11 == (int)param_1[9] - 1U) {
          while( true ) {
            uVar4 = iVar5 - 1;
            *(uint *)(param_1 + 9) = uVar4;
            if (uVar4 == 0) break;
            iVar5 = iVar5 + -1;
            if ((*(ulong *)(*(long *)(param_1[8] + (ulong)uVar4 * 8 + -8) + 8) & 0xfffffffffffffff8)
                != 0) {
              return param_3;
            }
          }
        }
        else {
          puVar11[2] = 0;
          puVar11[3] = 0;
        }
        return param_3;
      }
      if ((uint *)plVar10[2] == puVar11) break;
      plVar10 = __dest;
    }
    if (plVar9 != plVar10) {
      if ((uint *)plVar10[-1] == param_3) {
        if (plVar10[-2] == *plVar10) {
          plVar10[-2] = plVar10[1];
          uVar4 = *(uint *)(param_1 + 1);
          lVar8 = (*param_1 + (ulong)uVar4 * 0x18) - (long)__dest;
          if (0 < (lVar8 >> 3) * -0x5555555555555555) {
            lVar6 = 0;
            do {
              puVar1 = (undefined8 *)((long)__dest + lVar6);
              puVar2 = (undefined8 *)((long)plVar10 + lVar6);
              lVar6 = lVar6 + 0x18;
              uVar3 = puVar1[1];
              *puVar2 = *puVar1;
              puVar2[1] = uVar3;
              puVar2[2] = puVar1[2];
            } while (lVar6 != lVar8);
            uVar4 = *(uint *)(param_1 + 1);
          }
          *(uint *)(param_1 + 1) = uVar4 - 1;
          __dest = plVar10;
          plVar10 = plVar10 + -3;
        }
      }
    }
    plVar10[2] = (long)param_3;
    uVar7 = (ulong)*(uint *)(param_1 + 1);
    plVar9 = (long *)*param_1;
    if (((__dest != plVar9 + uVar7 * 3) && (*__dest == plVar10[1])) &&
       ((uint *)__dest[2] == param_3)) {
      plVar10[1] = __dest[1];
      uVar4 = *(uint *)(param_1 + 1);
      plVar9 = (long *)*param_1;
      __n = (long)plVar9 + ((ulong)uVar4 * 0x18 - (long)(__dest + 3));
      if (0 < ((long)__n >> 3) * -0x5555555555555555) {
        memmove(__dest,__dest + 3,__n);
        uVar4 = *(uint *)(param_1 + 1);
        plVar9 = (long *)*param_1;
      }
      __dest = plVar10 + 3;
      uVar7 = (ulong)uVar4 - 1;
      *(int *)(param_1 + 1) = (int)uVar7;
    }
  } while( true );
}

