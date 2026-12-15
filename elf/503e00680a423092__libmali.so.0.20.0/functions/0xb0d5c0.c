// 功能：功能未能确认；函数体调用了 FUN_00f0b6b8、FUN_00ecee6c。
// rea decompile_all
// name: FUN_00b0d5c0
// address: 0xb0d5c0
// body: available
// range: 0xb0d5c0-0xb0d807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b0d5c0(long param_1,long param_2)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  uint uVar7;
  long lVar8;
  undefined1 auVar9 [12];
  
  lVar8 = *(long *)(param_2 + 8);
  do {
    if (lVar8 == 0) {
      return 0;
    }
    lVar2 = FUN_00f0b6b8(lVar8);
    cVar1 = *(char *)(lVar2 + 0x10);
    if (cVar1 == '8') {
      lVar2 = *(long *)(lVar2 + -0x30);
joined_r0x00b0d658:
      if ((lVar2 != 0) && (param_2 == lVar2)) {
        return 1;
      }
    }
    else {
      if (cVar1 == 'F') {
        lVar2 = *(long *)(lVar2 + -0x18);
        goto joined_r0x00b0d658;
      }
      if (cVar1 == 'O') {
        lVar5 = *(long *)(lVar2 + -0x18);
        if (((((lVar5 == 0) || (*(char *)(lVar5 + 0x10) != '\0')) ||
             ((*(byte *)(lVar5 + 0x21) >> 5 & 1) == 0)) || (3 < *(int *)(lVar5 + 0x24) - 0x22U)) &&
           (cVar1 = FUN_00ecee6c(lVar2), cVar1 == '\0')) {
          return 1;
        }
      }
      else {
        if (cVar1 == '\x1d') {
          return 1;
        }
        if (cVar1 != 'P') {
          if (cVar1 == 'N') {
            plVar3 = *(long **)(param_1 + 0x90);
            if (plVar3 == *(long **)(param_1 + 0x98)) {
              uVar7 = *(uint *)(param_1 + 0xa4);
              plVar6 = plVar3 + uVar7;
              if (plVar3 == plVar6) {
LAB_00b0d7c8:
                if (*(uint *)(param_1 + 0xa0) <= uVar7) goto LAB_00b0d6e0;
                *(uint *)(param_1 + 0xa4) = uVar7 + 1;
                *plVar6 = lVar2;
                uVar7 = 1;
                lVar5 = *(long *)(param_1 + 0x90);
                plVar4 = (long *)(lVar5 + (ulong)(*(int *)(param_1 + 0xa4) - 1) * 8);
                goto LAB_00b0d6f4;
              }
              plVar4 = (long *)0x0;
              lVar5 = *plVar3;
              while (lVar2 != lVar5) {
                if (lVar5 == -2) {
                  plVar4 = plVar3;
                }
                plVar3 = plVar3 + 1;
                if (plVar6 == plVar3) {
                  if (plVar4 == (long *)0x0) goto LAB_00b0d7c8;
                  *plVar4 = lVar2;
                  uVar7 = 1;
                  *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + -1;
                  lVar5 = *(long *)(param_1 + 0x90);
                  goto LAB_00b0d6f4;
                }
                lVar5 = *plVar3;
              }
              uVar7 = 0;
            }
            else {
LAB_00b0d6e0:
              auVar9 = FUN_00ffdf30(param_1 + 0x90,lVar2);
              plVar4 = auVar9._0_8_;
              uVar7 = auVar9._8_4_ & 0xff;
              lVar5 = *(long *)(param_1 + 0x90);
LAB_00b0d6f4:
              plVar3 = plVar4;
              if (*(long *)(param_1 + 0x98) == lVar5) {
                plVar6 = (long *)(lVar5 + (ulong)*(uint *)(param_1 + 0xa4) * 8);
              }
              else {
                plVar6 = (long *)(*(long *)(param_1 + 0x98) + (ulong)*(uint *)(param_1 + 0xa0) * 8);
              }
            }
            if (plVar6 != plVar3) {
              lVar5 = *plVar3;
              while ((lVar5 + 2U < 2 && (plVar3 = plVar3 + 1, plVar3 != plVar6))) {
                lVar5 = *plVar3;
              }
            }
            if (uVar7 == 0) goto LAB_00b0d664;
          }
          else if ((cVar1 != '9') && (cVar1 != 'H')) goto LAB_00b0d664;
        }
        cVar1 = FUN_00b0d5c0(param_1,lVar2);
        if (cVar1 != '\0') {
          return 1;
        }
      }
    }
LAB_00b0d664:
    lVar8 = *(long *)(lVar8 + 8);
  } while( true );
}

