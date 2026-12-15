// 功能：功能未能确认；函数体调用了 FUN_00ed1edc、FUN_00f0b6b8。
// rea decompile_all
// name: FUN_0083f5a4
// address: 0x83f5a4
// body: available
// range: 0x83f5a4-0x83f707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0083f5a4(undefined8 *param_1,ulong *param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long local_8;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar5 = *param_2;
  lVar4 = *(long *)((uVar5 & 0xfffffffffffffff8) + 8);
joined_r0x0083f5d4:
  do {
    if (lVar4 == 0) {
      if (((uint)uVar5 >> 2 & 1) == 0) {
        lVar4 = FUN_00ed1edc(*param_2 & 0xfffffffffffffff8);
        for (lVar4 = *(long *)(lVar4 + 8); lVar4 != 0; lVar4 = *(long *)(lVar4 + 8)) {
          lVar1 = FUN_00f0b6b8(lVar4);
          if ((((*(char *)(lVar1 + 0x10) == 'O') && (lVar2 = *(long *)(lVar1 + -0x18), lVar2 != 0))
              && (*(char *)(lVar2 + 0x10) == '\0')) &&
             (((*(byte *)(lVar2 + 0x21) >> 5 & 1) != 0 && (*(int *)(lVar2 + 0x24) == 0x52)))) {
            plVar3 = (long *)param_1[1];
            local_8 = lVar1;
            if (plVar3 == (long *)param_1[2]) {
              FUN_0083f4c8(param_1,&local_8);
            }
            else {
              lVar2 = 0;
              if (plVar3 != (long *)0x0) {
                *plVar3 = lVar1;
                lVar2 = param_1[1];
              }
              param_1[1] = lVar2 + 8;
            }
          }
        }
      }
      return param_1;
    }
    lVar1 = FUN_00f0b6b8(lVar4);
    if (((*(char *)(lVar1 + 0x10) == 'O') && (lVar2 = *(long *)(lVar1 + -0x18), lVar2 != 0)) &&
       ((*(char *)(lVar2 + 0x10) == '\0' &&
        (((*(byte *)(lVar2 + 0x21) >> 5 & 1) != 0 && (*(int *)(lVar2 + 0x24) == 0x52)))))) {
      plVar3 = (long *)param_1[1];
      local_8 = lVar1;
      if (plVar3 != (long *)param_1[2]) {
        lVar2 = 0;
        if (plVar3 != (long *)0x0) {
          *plVar3 = lVar1;
          lVar2 = param_1[1];
        }
        param_1[1] = lVar2 + 8;
        lVar4 = *(long *)(lVar4 + 8);
        goto joined_r0x0083f5d4;
      }
      FUN_0083f4c8(param_1,&local_8);
    }
    lVar4 = *(long *)(lVar4 + 8);
  } while( true );
}

