// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00d61c30
// address: 0xd61c30
// body: available
// range: 0xd61c30-0xd61d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00d61c30(int *param_1,long param_2,int param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  undefined1 uVar5;
  long lVar6;
  
  if (*(char *)(param_2 + 0x10) == '\x11') {
    iVar2 = *(int *)(param_2 + 0x20) + 1;
LAB_00d61cd0:
    *param_1 = iVar2;
    uVar5 = 1;
    param_1[1] = param_3;
  }
  else {
    plVar3 = (long *)*param_4;
    lVar6 = (long)((ulong)*(uint *)(param_4 + 1) * 8) >> 5;
    plVar1 = plVar3 + *(uint *)(param_4 + 1);
    if (lVar6 == 0) {
LAB_00d61d04:
      lVar6 = (long)plVar1 - (long)plVar3 >> 3;
      if (lVar6 == 2) {
LAB_00d61d58:
        if (param_2 != *plVar3) {
          plVar3 = plVar3 + 1;
LAB_00d61d24:
          uVar5 = 0;
          if (param_2 != *plVar3) goto LAB_00d61cdc;
        }
        goto LAB_00d61cec;
      }
      if (lVar6 == 3) {
        if (param_2 == *plVar3) goto LAB_00d61cec;
        plVar3 = plVar3 + 1;
        goto LAB_00d61d58;
      }
      if (lVar6 == 1) goto LAB_00d61d24;
    }
    else {
      if (param_2 != *plVar3) {
        if (param_2 == plVar3[1]) {
          plVar3 = plVar3 + 1;
        }
        else if (param_2 == plVar3[2]) {
          plVar3 = plVar3 + 2;
        }
        else {
          plVar4 = plVar3;
          if (param_2 != plVar3[3]) {
            while( true ) {
              lVar6 = lVar6 + -1;
              plVar3 = plVar4 + 4;
              if (lVar6 == 0) break;
              if (param_2 == plVar4[4]) goto LAB_00d61cec;
              if (param_2 == plVar4[5]) {
                plVar3 = plVar4 + 5;
                goto LAB_00d61cec;
              }
              if (param_2 == plVar4[6]) {
                plVar3 = plVar4 + 6;
                goto LAB_00d61cec;
              }
              if (param_2 == plVar4[7]) {
                plVar3 = plVar4 + 7;
                goto LAB_00d61cec;
              }
              plVar4 = plVar3;
            }
            goto LAB_00d61d04;
          }
          plVar3 = plVar3 + 3;
        }
      }
LAB_00d61cec:
      iVar2 = 0;
      if (plVar1 != plVar3) goto LAB_00d61cd0;
    }
    uVar5 = 0;
  }
LAB_00d61cdc:
  *(undefined1 *)(param_1 + 2) = uVar5;
  return param_1;
}

