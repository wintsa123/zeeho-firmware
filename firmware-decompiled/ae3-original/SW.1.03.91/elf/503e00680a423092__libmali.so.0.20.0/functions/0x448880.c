// 功能：功能未能确认；函数体调用了 FUN_003d5880、FUN_0044d7e0。
// rea decompile_all
// name: FUN_00448880
// address: 0x448880
// body: available
// range: 0x448880-0x448963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00448880(long *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  
  iVar4 = 1;
  plVar5 = param_1 + 1;
  lVar6 = 0;
  uVar3 = FUN_003d5880(*(undefined8 *)(*param_1 + 0x58),0x40);
  *(undefined8 *)(*(long *)(*(long *)(param_2 + 0x88) + 0x410) + 0x18) = uVar3;
  uVar1 = FUN_0044d7e0(plVar5);
  *(undefined4 *)(param_1 + 9) = uVar1;
  do {
    if (iVar4 == 1) {
      if ((int)param_1[9] == 3) goto LAB_0044890c;
      uVar1 = FUN_0044d7e0(plVar5);
      *(undefined4 *)(param_1 + 9) = uVar1;
    }
    else {
      iVar2 = FUN_0044d7e0(plVar5);
      *(int *)(param_1 + 9) = iVar2;
      if (iVar2 == 3) {
LAB_0044890c:
        *(int *)(*(long *)(*(long *)(*(long *)(param_2 + 0x88) + 0x410) + 0x18) + lVar6) =
             (int)*param_4;
        uVar1 = FUN_0044d7e0(plVar5);
        *(undefined4 *)(param_1 + 9) = uVar1;
      }
      else {
        uVar1 = FUN_0044d7e0(plVar5);
        *(undefined4 *)(param_1 + 9) = uVar1;
      }
      if (iVar4 == 0x10) {
        return;
      }
    }
    iVar4 = iVar4 + 1;
    lVar6 = lVar6 + 4;
  } while( true );
}

