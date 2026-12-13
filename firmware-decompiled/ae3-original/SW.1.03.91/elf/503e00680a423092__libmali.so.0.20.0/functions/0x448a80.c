// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_00448a80
// address: 0x448a80
// body: available
// range: 0x448a80-0x448c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00448a80(long *param_1,long param_2)

{
  long *plVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  undefined4 *puVar9;
  
  plVar1 = param_1 + 1;
  uVar4 = FUN_0044d7e0(plVar1);
  *(undefined4 *)(param_1 + 9) = uVar4;
  uVar3 = *(uint *)(*(long *)(*(long *)(param_2 + 0x88) + 0x410) + 0x10);
  if ((uVar3 != 0) &&
     (lVar6 = FUN_003d5880(*(undefined8 *)(*param_1 + 0x58),(ulong)uVar3 * 0xc), lVar6 != 0)) {
    uVar8 = 0;
    **(long **)(*(long *)(param_2 + 0x88) + 0x410) = lVar6;
    if (*(int *)(*(long *)(*(long *)(param_2 + 0x88) + 0x410) + 0x10) != 0) {
LAB_00448b34:
      iVar7 = 0;
      uVar4 = FUN_0044d7e0(plVar1);
      *(undefined4 *)(param_1 + 9) = uVar4;
      iVar5 = (int)param_1[8];
      puVar2 = (undefined4 *)(lVar6 + uVar8 * 0xc);
      if (iVar5 == 0xc) goto LAB_00448bd4;
      do {
        if (iVar5 == 0x10) {
          iVar5 = strncmp("structure_offset",(char *)param_1[7],0x10);
          if (iVar5 != 0) {
            return;
          }
          puVar9 = puVar2 + 1;
        }
        else {
          if (iVar5 != 0x16) {
            return;
          }
          iVar5 = strncmp("pixel_format_specifier",(char *)param_1[7],0x16);
          if (iVar5 != 0) {
            return;
          }
          puVar9 = puVar2 + 2;
        }
        while( true ) {
          iVar7 = iVar7 + 1;
          uVar4 = FUN_0044d7e0(plVar1);
          *(undefined4 *)(param_1 + 9) = uVar4;
          uVar4 = FUN_0044d7e0(plVar1);
          *(undefined4 *)(param_1 + 9) = uVar4;
          *puVar9 = (int)param_1[5];
          uVar4 = FUN_0044d7e0(plVar1);
          *(undefined4 *)(param_1 + 9) = uVar4;
          if (iVar7 == 3) {
            uVar3 = (int)uVar8 + 1;
            uVar8 = (ulong)uVar3;
            uVar4 = FUN_0044d7e0(plVar1);
            *(undefined4 *)(param_1 + 9) = uVar4;
            if (*(uint *)(*(long *)(*(long *)(param_2 + 0x88) + 0x410) + 0x10) <= uVar3) {
              return;
            }
            if (uVar3 != 0) {
              uVar4 = FUN_0044d7e0(plVar1);
              *(undefined4 *)(param_1 + 9) = uVar4;
            }
            goto LAB_00448b34;
          }
          uVar4 = FUN_0044d7e0(plVar1);
          *(undefined4 *)(param_1 + 9) = uVar4;
          iVar5 = (int)param_1[8];
          if (iVar5 != 0xc) break;
LAB_00448bd4:
          iVar5 = strncmp("buffer_index",(char *)param_1[7],0xc);
          if (iVar5 != 0) {
            return;
          }
          puVar9 = puVar2;
        }
      } while( true );
    }
  }
  return;
}

