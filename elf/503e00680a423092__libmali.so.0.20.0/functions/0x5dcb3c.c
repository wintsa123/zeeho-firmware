// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_005dcb3c
// address: 0x5dcb3c
// body: available
// range: 0x5dcb3c-0x5dcc6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005dcb3c(long *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  bool bVar3;
  long *plVar4;
  size_t __n;
  long lVar5;
  long *plVar6;
  
  plVar1 = param_1;
  if (param_1 == param_2) {
    return;
  }
joined_r0x005dcb58:
  do {
    plVar1 = plVar1 + 1;
    if (param_2 == plVar1) {
      return;
    }
    plVar6 = (long *)*plVar1;
    plVar4 = (long *)*param_1;
    lVar5 = *plVar6;
    if (lVar5 == 0) {
      if (((*plVar4 != 0) || (*(uint *)((long)plVar6 + 0xc) == 0)) ||
         (*(uint *)((long)plVar4 + 0xc) == 0)) {
        lVar5 = 0;
        goto LAB_005dcb98;
      }
      bVar3 = *(uint *)((long)plVar6 + 0xc) < *(uint *)((long)plVar4 + 0xc);
LAB_005dcb90:
      if (!bVar3) {
LAB_005dcb98:
        plVar4 = (long *)plVar1[-1];
        plVar2 = plVar1;
        do {
          if (lVar5 == 0) {
            if (((*plVar4 != 0) || (*(uint *)((long)plVar6 + 0xc) == 0)) ||
               (bVar3 = *(uint *)((long)plVar6 + 0xc) < *(uint *)((long)plVar4 + 0xc),
               *(uint *)((long)plVar4 + 0xc) == 0)) goto LAB_005dcbd4;
LAB_005dcbb8:
            if (!bVar3) goto LAB_005dcbd4;
          }
          else if (*plVar4 != 0) {
            bVar3 = *(uint *)(plVar4 + 1) < *(uint *)(plVar6 + 1);
            goto LAB_005dcbb8;
          }
          *plVar2 = (long)plVar4;
          lVar5 = *plVar6;
          plVar4 = (long *)plVar2[-2];
          plVar2 = plVar2 + -1;
        } while( true );
      }
    }
    else if (*plVar4 != 0) {
      bVar3 = *(uint *)(plVar4 + 1) < *(uint *)(plVar6 + 1);
      goto LAB_005dcb90;
    }
    __n = (long)plVar1 - (long)param_1;
    if ((long)__n >> 3 == 0) {
      *param_1 = (long)plVar6;
    }
    else {
      memmove((void *)((long)plVar1 + (8 - __n)),param_1,__n);
      *param_1 = (long)plVar6;
    }
  } while( true );
LAB_005dcbd4:
  *plVar2 = (long)plVar6;
  goto joined_r0x005dcb58;
}

