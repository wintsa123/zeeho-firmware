// 功能：功能未能确认；可见将 0 写入 lVar7 偏移 0xa8 处的操作。
// rea decompile_all
// name: FUN_00836b44
// address: 0x836b44
// body: available
// range: 0x836b44-0x836df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x836c58 to 0x836644 FUN_00836644 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00836b44(long param_1,long param_2,long param_3,undefined1 *param_4)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined1 auVar8 [12];
  
  *(undefined1 *)(*(long *)(param_1 + 0x98) + 0x27a) = 0;
  if (param_2 == param_3) {
    lVar6 = *(long *)(param_1 + 0xa0);
  }
  else {
    lVar6 = *(long *)(param_1 + 0xa0);
    if (*(char *)(lVar6 + 0x2c8) == '\0') {
      do {
        lVar7 = 0;
        if (param_2 != 0) {
          lVar7 = param_2 + -0x18;
        }
        plVar3 = *(long **)(param_1 + 0xd8);
        if (plVar3 == *(long **)(param_1 + 0xe0)) {
          plVar5 = plVar3 + *(uint *)(param_1 + 0xec);
          plVar1 = plVar3;
          if (plVar3 == plVar5) {
            plVar5 = plVar3;
          }
          else {
            lVar2 = *plVar3;
            while (lVar7 != lVar2) {
              plVar1 = plVar1 + 1;
              if (plVar5 == plVar1) {
                plVar1 = plVar5;
                goto LAB_00836ca4;
              }
              lVar2 = *plVar1;
            }
          }
LAB_00836ca4:
          plVar4 = plVar1;
          if (plVar1 != plVar5) {
            lVar7 = *plVar1;
            plVar4 = plVar5;
            plVar5 = plVar3;
            goto joined_r0x00836cb8;
          }
LAB_00836bdc:
          if (plVar5 != plVar4) goto LAB_00836be4;
LAB_00836cd4:
          lVar7 = 0;
          if (param_2 != 0) {
            lVar7 = param_2 + -0x18;
          }
          FUN_0082d770(lVar6,lVar7);
          param_2 = *(long *)(param_2 + 8);
          lVar6 = *(long *)(param_1 + 0xa0);
        }
        else {
          plVar1 = (long *)FUN_00ffdd34(param_1 + 0xd8,lVar7);
          if (lVar7 != *plVar1) {
            plVar3 = *(long **)(param_1 + 0xd8);
            if (plVar3 != *(long **)(param_1 + 0xe0)) {
              lVar6 = *(long *)(param_1 + 0xa0);
              plVar4 = *(long **)(param_1 + 0xe0) + *(uint *)(param_1 + 0xe8);
              plVar5 = plVar4;
              goto LAB_00836bdc;
            }
            lVar6 = *(long *)(param_1 + 0xa0);
            plVar1 = plVar3 + *(uint *)(param_1 + 0xec);
            plVar5 = plVar3 + *(uint *)(param_1 + 0xec);
            goto LAB_00836ca4;
          }
          plVar3 = *(long **)(param_1 + 0xd8);
          plVar5 = *(long **)(param_1 + 0xe0);
          if (plVar3 == plVar5) {
            lVar6 = *(long *)(param_1 + 0xa0);
            plVar5 = plVar3 + *(uint *)(param_1 + 0xec);
            goto LAB_00836ca4;
          }
          plVar4 = plVar5 + *(uint *)(param_1 + 0xe8);
          if (plVar1 == plVar4) {
            lVar6 = *(long *)(param_1 + 0xa0);
            plVar5 = plVar4;
            goto LAB_00836bdc;
          }
          if (lVar7 + 2U < 2) {
            lVar6 = *(long *)(param_1 + 0xa0);
            do {
              plVar1 = plVar1 + 1;
              if (plVar1 == plVar4) break;
              lVar7 = *plVar1;
joined_r0x00836cb8:
            } while (lVar7 + 2U < 2);
            if (plVar3 == plVar5) {
              plVar4 = plVar1;
              plVar5 = plVar3 + *(uint *)(param_1 + 0xec);
              goto LAB_00836bdc;
            }
          }
          else {
            lVar6 = *(long *)(param_1 + 0xa0);
          }
          if (plVar5 + *(uint *)(param_1 + 0xe8) == plVar1) goto LAB_00836cd4;
LAB_00836be4:
          param_2 = *(long *)(param_2 + 8);
        }
        if (param_2 == param_3) {
          lVar7 = *(long *)(param_1 + 0x98);
          auVar8 = FUN_007f9298(lVar6);
          goto joined_r0x00836d0c;
        }
      } while (*(char *)(lVar6 + 0x2c8) == '\0');
    }
  }
  lVar7 = *(long *)(param_1 + 0x98);
  auVar8 = FUN_007f9298(lVar6);
joined_r0x00836d0c:
  if (auVar8._0_8_ == 0) {
    *(undefined8 *)(lVar7 + 0xa8) = 0;
    *(int *)(lVar7 + 0xb0) = auVar8._8_4_;
  }
  else {
    FUN_007d286c(auVar8._0_8_,lVar7,0);
    *(undefined1 (*) [12])(lVar7 + 0xa8) = auVar8;
    FUN_007d2870(lVar7,0);
  }
  *param_4 = *(undefined1 *)(*(long *)(param_1 + 0xa0) + 0x2c8);
  FUN_007f69b8(*(undefined8 *)(param_1 + 0xa0));
  FUN_00836644(param_1);
  return;
}

