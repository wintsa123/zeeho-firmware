// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00f0c08c
// address: 0xf0c08c
// body: available
// range: 0xf0c08c-0xf0c307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined1 FUN_00f0c08c(long param_1,long param_2)

{
  long *plVar1;
  ulong uVar2;
  code *pcVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  
  lVar8 = *(long *)(param_2 + 0x30);
  lVar9 = *(long *)(param_1 + 8);
  if (param_2 + 0x28 != lVar8 && lVar9 != 0) {
    do {
      if (lVar8 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xf0c20c);
        (*pcVar3)();
      }
      if ((*(byte *)(lVar8 + -1) >> 6 & 1) == 0) {
        uVar2 = (ulong)*(uint *)(lVar8 + -4) & 0xfffffff;
        plVar4 = (long *)(lVar8 + -0x18 + uVar2 * -0x18);
        plVar7 = plVar4 + uVar2 * 3;
        lVar6 = ((long)(uVar2 * 0x18) >> 3) * -0x5555555555555555 >> 2;
        if (lVar6 != 0) goto LAB_00f0c10c;
LAB_00f0c254:
        lVar6 = (long)plVar7 - (long)plVar4;
joined_r0x00f0c268:
        lVar6 = (lVar6 >> 3) * -0x5555555555555555;
        if (lVar6 == 2) {
LAB_00f0c26c:
          if (param_1 == *plVar4) {
LAB_00f0c210:
            if (plVar7 != plVar4) {
              return 1;
            }
            goto LAB_00f0c1b0;
          }
          plVar4 = plVar4 + 3;
        }
        else {
          if (lVar6 == 3) {
            if (param_1 == *plVar4) goto LAB_00f0c210;
            plVar4 = plVar4 + 3;
            goto LAB_00f0c26c;
          }
          if (lVar6 != 1) goto LAB_00f0c1b0;
        }
        if ((param_1 == *plVar4) && (plVar7 != plVar4)) {
          return 1;
        }
      }
      else {
        uVar2 = (ulong)*(uint *)(lVar8 + -4) & 0xfffffff;
        plVar4 = *(long **)(lVar8 + -0x20);
        plVar7 = plVar4 + uVar2 * 3;
        lVar6 = ((long)(uVar2 * 0x18) >> 3) * -0x5555555555555555 >> 2;
        if (lVar6 == 0) goto LAB_00f0c254;
LAB_00f0c10c:
        if (param_1 == *plVar4) goto LAB_00f0c210;
        if (param_1 != plVar4[3]) {
          if (param_1 == plVar4[6]) {
            plVar5 = plVar4 + 6;
            goto joined_r0x00f0c2bc;
          }
          if (param_1 == plVar4[9]) {
            plVar5 = plVar4 + 9;
            goto joined_r0x00f0c2bc;
          }
          plVar1 = plVar4 + lVar6 * 0xc;
          plVar5 = plVar4;
          while (plVar4 = plVar5 + 0xc, plVar4 != plVar1) {
            if (param_1 == plVar5[0xc]) goto LAB_00f0c210;
            if (param_1 == plVar5[0xf]) {
              plVar5 = plVar5 + 0xf;
              goto joined_r0x00f0c2bc;
            }
            if (param_1 == plVar5[0x12]) {
              plVar5 = plVar5 + 0x12;
              goto joined_r0x00f0c2bc;
            }
            if (param_1 == plVar5[0x15]) {
              plVar5 = plVar5 + 0x15;
              goto joined_r0x00f0c2bc;
            }
            plVar5 = plVar4;
          }
          lVar6 = (long)plVar7 - (long)plVar4;
          goto joined_r0x00f0c268;
        }
        plVar5 = plVar4 + 3;
joined_r0x00f0c2bc:
        if (plVar7 != plVar5) {
          return 1;
        }
      }
LAB_00f0c1b0:
      lVar6 = FUN_00f0b6b8(lVar9);
      if ((0x17 < *(byte *)(lVar6 + 0x10)) && (param_2 == *(long *)(lVar6 + 0x28))) {
        return 1;
      }
      lVar8 = *(long *)(lVar8 + 8);
      lVar9 = *(long *)(lVar9 + 8);
    } while ((param_2 + 0x28 != lVar8) && (lVar9 != 0));
  }
  return 0;
}

