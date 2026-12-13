// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00fa5bac
// address: 0xfa5bac
// body: available
// range: 0xfa5bac-0xfa5d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fa5bac(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  bool bVar6;
  size_t __n;
  long *plVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  
  if ((param_1 != param_2) && (plVar10 = param_1 + 5, param_2 != plVar10)) {
    plVar11 = param_1 + 10;
    do {
      while( true ) {
        lVar9 = plVar10[4];
        lVar8 = *plVar10;
        uVar1 = lVar8 + *(long *)(lVar9 + 0xb8);
        if (uVar1 < (ulong)(*(long *)(param_1[4] + 0xb8) + *param_1)) break;
        lVar3 = plVar10[1];
        lVar2 = plVar10[2];
        lVar4 = plVar10[3];
        plVar7 = plVar10;
        if (uVar1 < (ulong)(*(long *)(plVar10[-1] + 0xb8) + plVar10[-5])) {
          do {
            plVar5 = plVar7;
            plVar7 = plVar5 + -5;
            *plVar5 = *plVar7;
            plVar5[1] = plVar5[-4];
            plVar5[2] = plVar5[-3];
            plVar5[3] = plVar5[-2];
            plVar5[4] = plVar5[-1];
          } while ((ulong)(lVar8 + *(long *)(lVar9 + 0xb8)) <
                   (ulong)(*(long *)(plVar5[-6] + 0xb8) + plVar5[-10]));
          plVar5[-1] = lVar9;
          plVar5[-3] = lVar2;
          plVar5[-2] = lVar4;
          *plVar7 = lVar8;
          plVar5[-4] = lVar3;
        }
        else {
          plVar10[4] = lVar9;
          plVar10[2] = lVar2;
          plVar10[3] = lVar4;
          *plVar10 = lVar8;
          plVar10[1] = lVar3;
        }
        bVar6 = param_2 == plVar11;
        plVar10 = plVar10 + 5;
        plVar11 = plVar11 + 5;
        if (bVar6) {
          return;
        }
      }
      __n = (long)plVar10 - (long)param_1;
      lVar8 = *plVar10;
      lVar3 = plVar10[1];
      lVar2 = plVar10[2];
      lVar4 = plVar10[3];
      if (0 < ((long)__n >> 3) * -0x3333333333333333) {
        memmove((void *)((long)plVar10 + (0x28 - __n)),(void *)((long)plVar10 - __n),__n);
      }
      param_1[4] = lVar9;
      bVar6 = param_2 != plVar11;
      *param_1 = lVar8;
      param_1[1] = lVar3;
      param_1[2] = lVar2;
      param_1[3] = lVar4;
      plVar10 = plVar10 + 5;
      plVar11 = plVar11 + 5;
    } while (bVar6);
  }
  return;
}

