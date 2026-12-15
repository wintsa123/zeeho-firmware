// 功能：功能未能确认。
// rea decompile_all
// name: FUN_007a1d2c
// address: 0x7a1d2c
// body: available
// range: 0x7a1d2c-0x7a1ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_007a1d2c(long *param_1,ulong param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  lVar9 = *param_1;
  lVar10 = lVar9 + 0x18;
  lVar1 = *(long *)(lVar9 + 0x28) + 0x28;
  lVar7 = *(long *)(*(long *)(lVar9 + 0x28) + 0x30);
  if (lVar7 != lVar1) {
    lVar11 = (long)(param_2 * 8) >> 5;
    uVar8 = 0;
    plVar2 = param_1 + param_2;
    do {
      plVar3 = param_1;
      if (lVar7 == 0) {
        lVar4 = 0;
        if (lVar11 < 1) goto LAB_007a1e70;
LAB_007a1d78:
        if (lVar4 != param_1[1]) {
          if (lVar4 == param_1[2]) {
            plVar3 = param_1 + 2;
            goto LAB_007a1e20;
          }
          plVar5 = param_1;
          if (lVar4 == param_1[3]) {
            plVar3 = param_1 + 3;
            goto LAB_007a1e20;
          }
          while (plVar3 = plVar5 + 4, param_1 + lVar11 * 4 != plVar3) {
            if (lVar4 == plVar5[4]) goto LAB_007a1e20;
            if (lVar4 == plVar5[5]) {
              plVar3 = plVar5 + 5;
              goto LAB_007a1e20;
            }
            if (lVar4 == plVar5[6]) {
              plVar3 = plVar5 + 6;
              goto LAB_007a1e20;
            }
            if (lVar4 == plVar5[7]) {
              plVar3 = plVar5 + 7;
              goto LAB_007a1e20;
            }
            plVar5 = plVar3;
          }
          lVar6 = (long)plVar2 - (long)plVar3 >> 3;
          if (lVar6 != 2) goto LAB_007a1df4;
          goto LAB_007a1e84;
        }
        plVar3 = param_1 + 1;
LAB_007a1e20:
        if (plVar2 != plVar3) {
          uVar8 = uVar8 + 1;
          if (uVar8 == 1) {
            lVar10 = lVar4 + 0x18;
          }
          if (param_2 == uVar8) {
            auVar13._8_8_ = *(undefined8 *)(lVar4 + 0x20);
            auVar13._0_8_ = lVar10;
            return auVar13;
          }
        }
      }
      else {
        lVar4 = lVar7 + -0x18;
        if (0 < lVar11) {
          if (lVar9 != lVar4) goto LAB_007a1d78;
          goto LAB_007a1e20;
        }
LAB_007a1e70:
        lVar6 = (long)plVar2 - (long)param_1 >> 3;
        if (lVar6 == 2) {
LAB_007a1e84:
          if (lVar4 != *plVar3) {
            plVar3 = plVar3 + 1;
LAB_007a1e94:
            if (lVar4 != *plVar3) goto LAB_007a1e04;
          }
          goto LAB_007a1e20;
        }
LAB_007a1df4:
        if (lVar6 == 3) {
          if (lVar4 == *plVar3) goto LAB_007a1e20;
          plVar3 = plVar3 + 1;
          goto LAB_007a1e84;
        }
        if (lVar6 == 1) goto LAB_007a1e94;
      }
LAB_007a1e04:
      lVar7 = *(long *)(lVar7 + 8);
    } while (lVar1 != lVar7);
  }
  auVar12._8_8_ = *(undefined8 *)(lVar9 + 0x20);
  auVar12._0_8_ = lVar10;
  return auVar12;
}

