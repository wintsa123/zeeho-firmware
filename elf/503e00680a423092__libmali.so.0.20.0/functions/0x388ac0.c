// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: FUN_00388ac0
// address: 0x388ac0
// body: available
// range: 0x388ac0-0x388b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00388ac0(long param_1,long param_2,long param_3,long param_4,uint param_5)

{
  int iVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  
  lVar2 = 0;
  if (param_5 != 0) {
    do {
      while( true ) {
        iVar3 = *(int *)(param_3 + lVar2 * 4);
        uVar4 = (ulong)*(byte *)(param_4 + lVar2);
        if (iVar3 == 2) break;
        if (iVar3 == 3) {
          iVar1 = *(int *)(param_2 + lVar2 * 4);
          if (iVar1 == 1) {
            *(undefined4 *)(param_1 + uVar4 * 4) = 5;
          }
          else if (iVar1 == 2) goto LAB_00388b70;
        }
        else if (iVar3 == 1) {
          iVar1 = *(int *)(param_2 + lVar2 * 4);
          if (iVar1 == 1) {
            *(undefined4 *)(param_1 + uVar4 * 4) = 0;
          }
          else {
            if (iVar1 == 2) goto LAB_00388b70;
            if (iVar1 == 3) {
              *(undefined4 *)(param_1 + uVar4 * 4) = 6;
            }
          }
        }
LAB_00388aec:
        lVar2 = lVar2 + 1;
        if (param_5 <= (uint)lVar2) {
          return;
        }
      }
      iVar3 = *(int *)(param_2 + lVar2 * 4);
      if (iVar3 == 1) {
        *(undefined4 *)(param_1 + uVar4 * 4) = 4;
        goto LAB_00388aec;
      }
      if (iVar3 == 2) {
LAB_00388b70:
        *(int *)(param_1 + uVar4 * 4) = iVar3;
        goto LAB_00388aec;
      }
      if (iVar3 != 3) goto LAB_00388aec;
      lVar2 = lVar2 + 1;
      *(undefined4 *)(param_1 + uVar4 * 4) = 7;
    } while ((uint)lVar2 < param_5);
  }
  return;
}

