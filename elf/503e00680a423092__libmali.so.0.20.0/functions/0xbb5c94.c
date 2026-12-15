// 功能：功能未能确认；可见将 0 写入 plVar3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00bb5c94
// address: 0xbb5c94
// body: available
// range: 0xbb5c94-0xbb5e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb5c94(long *param_1,long param_2,long param_3)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  
  lVar4 = (param_3 - param_2 >> 3) * -0x30c30c30c30c30c3;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = lVar4;
  if (0 < lVar4) {
    do {
      plVar3 = operator_new(lVar4 * 0xa8,(nothrow_t *)&std::nothrow);
      if (plVar3 != (long *)0x0) {
        param_1[2] = (long)plVar3;
        param_1[1] = lVar4;
        if (plVar3 + lVar4 * 0x15 == plVar3) {
          return;
        }
        *(undefined4 *)(plVar3 + 1) = 0;
        *plVar3 = (long)(plVar3 + 2);
        *(undefined4 *)((long)plVar3 + 0xc) = 8;
        if (*(int *)(param_2 + 8) != 0) {
          FUN_00bb30d0(plVar3,param_2);
        }
        plVar3[0x12] = *(long *)(param_2 + 0x90);
        plVar3[0x13] = *(long *)(param_2 + 0x98);
        *(undefined4 *)(plVar3 + 0x14) = *(undefined4 *)(param_2 + 0xa0);
        plVar2 = plVar3;
        while (plVar1 = plVar2 + 0x15, plVar3 + lVar4 * 0x15 != plVar1) {
          plVar2 = plVar1;
          if (plVar1 != (long *)0x0) {
            *plVar1 = (long)(plVar1 + 2);
            *(undefined4 *)(plVar1 + 1) = 0;
            *(undefined4 *)((long)plVar1 + 0xc) = 8;
            if ((int)plVar1[-0x14] != 0) {
              FUN_00bb30d0(plVar1,plVar1 + -0x15);
            }
            plVar1[0x12] = plVar1[-3];
            plVar1[0x13] = plVar1[-2];
            *(int *)(plVar1 + 0x14) = (int)plVar1[-1];
          }
        }
        FUN_00bb30d0(param_2,plVar2);
        *(long *)(param_2 + 0x90) = plVar2[0x12];
        *(long *)(param_2 + 0x98) = plVar2[0x13];
        *(int *)(param_2 + 0xa0) = (int)plVar2[0x14];
        return;
      }
      lVar4 = lVar4 >> 1;
    } while (lVar4 != 0);
  }
  param_1[2] = 0;
  param_1[1] = 0;
  return;
}

