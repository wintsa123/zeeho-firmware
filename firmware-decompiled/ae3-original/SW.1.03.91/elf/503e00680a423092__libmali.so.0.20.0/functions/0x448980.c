// 功能：功能未能确认；函数体调用了 FUN_0044d7e0、FUN_003d5880。
// rea decompile_all
// name: FUN_00448980
// address: 0x448980
// body: available
// range: 0x448980-0x448a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00448980(long *param_1,long param_2)

{
  long *plVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  
  plVar1 = param_1 + 1;
  uVar2 = FUN_0044d7e0(plVar1);
  *(undefined4 *)(param_1 + 9) = uVar2;
  iVar3 = *(int *)(*(long *)(*(long *)(param_2 + 0x88) + 0x410) + 0x14);
  if (iVar3 != 0) {
    uVar4 = FUN_003d5880(*(undefined8 *)(*param_1 + 0x58),iVar3);
    *(undefined8 *)(*(long *)(*(long *)(param_2 + 0x88) + 0x410) + 8) = uVar4;
    if (*(int *)(*(long *)(*(long *)(param_2 + 0x88) + 0x410) + 0x14) != 0) {
      iVar3 = (int)param_1[9];
      uVar5 = 0;
LAB_004489fc:
      if (iVar3 == 0x32) goto LAB_00448a48;
      do {
        if (iVar3 == 0x33) {
          *(undefined1 *)
           (*(long *)(*(long *)(*(long *)(param_2 + 0x88) + 0x410) + 8) + (ulong)uVar5) = 0;
        }
        while( true ) {
          uVar5 = uVar5 + 1;
          iVar3 = FUN_0044d7e0(plVar1);
          *(int *)(param_1 + 9) = iVar3;
          if (*(uint *)(*(long *)(*(long *)(param_2 + 0x88) + 0x410) + 0x14) <= uVar5) {
            return;
          }
          if (uVar5 == 0) goto LAB_004489fc;
          iVar3 = FUN_0044d7e0(plVar1);
          *(int *)(param_1 + 9) = iVar3;
          if (iVar3 != 0x32) break;
LAB_00448a48:
          *(undefined1 *)
           (*(long *)(*(long *)(*(long *)(param_2 + 0x88) + 0x410) + 8) + (ulong)uVar5) = 1;
        }
      } while( true );
    }
  }
  return;
}

