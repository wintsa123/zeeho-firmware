// 功能：功能未能确认；可见将 0 写入 plVar2 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00b06dd0
// address: 0xb06dd0
// body: available
// range: 0xb06dd0-0xb06fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b06efc) */

void FUN_00b06dd0(long *param_1)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [12];
  long local_18 [2];
  undefined1 local_8;
  
  lVar7 = param_1[0xd];
  do {
    lVar8 = *(long *)(lVar7 + -0x18);
    if (*(char *)(lVar7 + -8) != '\0') goto LAB_00b06e70;
    lVar1 = *(long *)(lVar8 + 0x58);
    *(long *)(lVar7 + -0x10) = lVar1;
    *(undefined1 *)(lVar7 + -8) = 1;
    if (*(long *)(lVar8 + 0x60) != lVar1) {
      do {
        plVar4 = *(long **)(lVar7 + -0x10);
        *(long **)(lVar7 + -0x10) = plVar4 + 1;
        plVar2 = (long *)*param_1;
        lVar1 = *plVar4;
        if (plVar2 == (long *)param_1[1]) {
          uVar3 = *(uint *)((long)param_1 + 0x14);
          plVar4 = plVar2 + uVar3;
          if (plVar2 == plVar4) {
LAB_00b06f90:
            if (*(uint *)(param_1 + 2) <= uVar3) goto LAB_00b06e2c;
            *(uint *)((long)param_1 + 0x14) = uVar3 + 1;
            *plVar4 = lVar1;
            uVar3 = 1;
            lVar6 = *param_1;
            plVar5 = (long *)(lVar6 + (ulong)(*(int *)((long)param_1 + 0x14) - 1) * 8);
            goto LAB_00b06e40;
          }
          plVar5 = (long *)0x0;
          lVar6 = *plVar2;
          while (lVar1 != lVar6) {
            if (lVar6 == -2) {
              plVar5 = plVar2;
            }
            plVar2 = plVar2 + 1;
            if (plVar4 == plVar2) {
              if (plVar5 == (long *)0x0) goto LAB_00b06f90;
              *plVar5 = lVar1;
              uVar3 = 1;
              lVar6 = *param_1;
              *(int *)(param_1 + 3) = (int)param_1[3] + -1;
              goto LAB_00b06e40;
            }
            lVar6 = *plVar2;
          }
          uVar3 = 0;
        }
        else {
LAB_00b06e2c:
          auVar9 = FUN_00ffdf30(param_1,lVar1);
          plVar5 = auVar9._0_8_;
          uVar3 = auVar9._8_4_ & 0xff;
          lVar6 = *param_1;
LAB_00b06e40:
          plVar2 = plVar5;
          if (param_1[1] == lVar6) {
            plVar4 = (long *)(lVar6 + (ulong)*(uint *)((long)param_1 + 0x14) * 8);
          }
          else {
            plVar4 = (long *)(param_1[1] + (ulong)*(uint *)(param_1 + 2) * 8);
          }
        }
        if (plVar4 != plVar2) {
          lVar6 = *plVar2;
          while ((lVar6 + 2U < 2 && (plVar2 = plVar2 + 1, plVar2 != plVar4))) {
            lVar6 = *plVar2;
          }
        }
        if (uVar3 != 0) {
          plVar2 = (long *)param_1[0xd];
          local_8 = 0;
          if (plVar2 == (long *)param_1[0xe]) {
            local_18[0] = lVar1;
            FUN_00a09fd8(param_1 + 0xc,local_18);
            return;
          }
          lVar7 = 0;
          if (plVar2 != (long *)0x0) {
            *plVar2 = lVar1;
            *(undefined1 *)(plVar2 + 2) = 0;
            lVar7 = param_1[0xd];
          }
          param_1[0xd] = lVar7 + 0x18;
          return;
        }
LAB_00b06e70:
      } while (*(long *)(lVar8 + 0x60) != *(long *)(lVar7 + -0x10));
    }
    lVar7 = param_1[0xd] + -0x18;
    param_1[0xd] = lVar7;
    if (param_1[0xc] == lVar7) {
      return;
    }
  } while( true );
}

