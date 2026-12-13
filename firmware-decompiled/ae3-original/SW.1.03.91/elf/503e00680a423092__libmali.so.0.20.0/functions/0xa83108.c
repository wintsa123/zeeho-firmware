// 功能：功能未能确认；通过 *DAT_013eb978 + 0x20 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00a83108
// address: 0xa83108
// body: available
// range: 0xa83108-0xa83247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a83108(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  plVar4 = DAT_013eb978;
  if (DAT_013eb968 != (undefined8 *)0x0) {
    puVar8 = DAT_013eb968;
    if (param_1 == DAT_013eb968) {
      puVar7 = param_1;
      puVar8 = &DAT_013eb968;
LAB_00a83150:
      if (DAT_013eb978 != (long *)0x0) {
        if (*(code **)(*DAT_013eb978 + 0x20) == FUN_00a83450) {
          uVar5 = FUN_00fe6278(DAT_013eb978 + 1);
          uVar3 = *(uint *)(plVar4 + 4);
          lVar2 = plVar4[3] + (uVar5 & 0xffffffff) * 0x38;
          puVar7 = (undefined8 *)(lVar2 + 0x38);
          lVar6 = ((long)((plVar4[3] + (ulong)uVar3 * 0x38) - (long)puVar7) >> 3) *
                  0x6db6db6db6db6db7;
          if (0 < lVar6) {
            do {
              puVar7[-7] = *puVar7;
              puVar7[-6] = puVar7[1];
              puVar1 = puVar7 + 7;
              puVar7[-5] = puVar7[2];
              puVar7[-4] = puVar7[3];
              puVar7[-2] = puVar7[5];
              *(undefined1 *)(puVar7 + -1) = *(undefined1 *)(puVar7 + 6);
              puVar7 = puVar1;
            } while (puVar1 != (undefined8 *)(lVar2 + (lVar6 + 1) * 0x38));
            uVar3 = *(uint *)(plVar4 + 4);
          }
          *(uint *)(plVar4 + 4) = uVar3 - 1;
          puVar7 = (undefined8 *)*puVar8;
        }
        else {
          (**(code **)(*DAT_013eb978 + 0x20))(DAT_013eb978,param_1[1],param_1[2]);
          puVar7 = (undefined8 *)*puVar8;
        }
      }
      *puVar8 = *puVar7;
      return;
    }
    while( true ) {
      puVar7 = (undefined8 *)*puVar8;
      if (puVar7 == (undefined8 *)0x0) break;
      if (param_1 == puVar7) goto LAB_00a83150;
      puVar8 = puVar7;
    }
  }
  return;
}

