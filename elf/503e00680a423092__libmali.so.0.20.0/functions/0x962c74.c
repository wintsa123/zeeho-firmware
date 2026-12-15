// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x19 处的操作。
// rea decompile_all
// name: FUN_00962c74
// address: 0x962c74
// body: available
// range: 0x962c74-0x962dc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00962c74(long param_1,long param_2,code *param_3)

{
  undefined4 uVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  long *plVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    if (*(char *)(param_1 + 0x19) == '\0') {
      lVar2 = *(long *)(param_1 + 8);
      if (*(char *)(lVar2 + 0x180) != '\0') {
        (**(code **)(**(long **)(lVar2 + 0x88) + 0x2c8))(*(long **)(lVar2 + 0x88),0,1);
        lVar2 = *(long *)(param_1 + 8);
      }
      *(undefined1 *)(param_1 + 0x19) = 1;
    }
    else {
      lVar2 = *(long *)(param_1 + 8);
    }
    FUN_00f99088(*(undefined8 *)(lVar2 + 0x88),0,0);
    if (*(char *)(param_1 + 0x1a) != '\0') {
      FUN_00ec7548(**(undefined8 **)(param_2 + 0x38));
      lVar2 = FUN_00f0cba0();
      if (*(char *)(lVar2 + 0x10) != '\0') {
        lVar2 = 0;
      }
      if (*(char *)(param_1 + 0x1b) != '\0') {
        FUN_00a75cf4(*(undefined8 *)(param_1 + 0x10),lVar2);
      }
      plVar3 = (long *)FUN_0095077c(*(undefined8 *)(param_1 + 8));
      uVar1 = *(undefined4 *)((long)plVar3 + 0x2f4);
      uVar4 = (**(code **)(*plVar3 + 0x58))
                        (plVar3,lVar2,*(undefined8 *)(*(long *)(param_1 + 8) + 0x70),
                         *(undefined8 *)(param_1 + 0x10));
      plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x88);
      (**(code **)(*plVar5 + 0x2f0))(plVar5,uVar4,uVar1);
      if (*(char *)(param_1 + 0x1c) != '\0') {
        plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x88);
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar5 + 0x2f8);
        uVar4 = (*param_3)(*(long *)(param_1 + 8));
                    /* WARNING: Could not recover jumptable at 0x00962d8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(plVar5,uVar4,(int)plVar3[0x5f]);
        return;
      }
    }
  }
  return;
}

