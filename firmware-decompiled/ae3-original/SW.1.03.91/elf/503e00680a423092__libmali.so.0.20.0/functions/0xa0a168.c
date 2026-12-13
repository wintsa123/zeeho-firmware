// 功能：功能未能确认；可见将 0 写入 plVar2 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00a0a168
// address: 0xa0a168
// body: available
// range: 0xa0a168-0xa0a37f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a0a29c) */

void FUN_00a0a168(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [12];
  long local_18 [2];
  undefined1 local_8;
  
  lVar8 = param_1[2];
  do {
    lVar9 = *(long *)(lVar8 + -0x18);
    if (*(char *)(lVar8 + -8) != '\0') goto LAB_00a0a210;
    lVar1 = *(long *)(lVar9 + 0x58);
    *(long *)(lVar8 + -0x10) = lVar1;
    *(undefined1 *)(lVar8 + -8) = 1;
    if (*(long *)(lVar9 + 0x60) != lVar1) {
      do {
        plVar2 = *(long **)(lVar8 + -0x10);
        *(long **)(lVar8 + -0x10) = plVar2 + 1;
        plVar7 = (long *)*param_1;
        lVar1 = *plVar2;
        plVar2 = (long *)*plVar7;
        if (plVar2 == (long *)plVar7[1]) {
          uVar3 = *(uint *)((long)plVar7 + 0x14);
          plVar5 = plVar2 + uVar3;
          if (plVar2 == plVar5) {
LAB_00a0a334:
            if (*(uint *)(plVar7 + 2) <= uVar3) goto LAB_00a0a1cc;
            *(uint *)((long)plVar7 + 0x14) = uVar3 + 1;
            *plVar5 = lVar1;
            uVar3 = 1;
            lVar6 = *plVar7;
            plVar4 = (long *)(lVar6 + (ulong)(*(int *)((long)plVar7 + 0x14) - 1) * 8);
            goto LAB_00a0a1e0;
          }
          plVar4 = (long *)0x0;
          lVar6 = *plVar2;
          while (lVar1 != lVar6) {
            if (lVar6 == -2) {
              plVar4 = plVar2;
            }
            plVar2 = plVar2 + 1;
            if (plVar5 == plVar2) {
              if (plVar4 == (long *)0x0) goto LAB_00a0a334;
              *plVar4 = lVar1;
              uVar3 = 1;
              lVar6 = *plVar7;
              *(int *)(plVar7 + 3) = (int)plVar7[3] + -1;
              goto LAB_00a0a1e0;
            }
            lVar6 = *plVar2;
          }
          uVar3 = 0;
        }
        else {
LAB_00a0a1cc:
          auVar10 = FUN_00ffdf30(plVar7,lVar1);
          plVar4 = auVar10._0_8_;
          uVar3 = auVar10._8_4_ & 0xff;
          lVar6 = *plVar7;
LAB_00a0a1e0:
          plVar2 = plVar4;
          if (plVar7[1] == lVar6) {
            plVar5 = (long *)(lVar6 + (ulong)*(uint *)((long)plVar7 + 0x14) * 8);
          }
          else {
            plVar5 = (long *)(plVar7[1] + (ulong)*(uint *)(plVar7 + 2) * 8);
          }
        }
        if (plVar5 != plVar2) {
          lVar6 = *plVar2;
          while ((lVar6 + 2U < 2 && (plVar2 = plVar2 + 1, plVar2 != plVar5))) {
            lVar6 = *plVar2;
          }
        }
        if (uVar3 != 0) {
          plVar2 = (long *)param_1[2];
          local_8 = 0;
          if (plVar2 == (long *)param_1[3]) {
            local_18[0] = lVar1;
            FUN_00a09fd8(param_1 + 1,local_18);
            return;
          }
          lVar8 = 0;
          if (plVar2 != (long *)0x0) {
            *plVar2 = lVar1;
            *(undefined1 *)(plVar2 + 2) = 0;
            lVar8 = param_1[2];
          }
          param_1[2] = lVar8 + 0x18;
          return;
        }
LAB_00a0a210:
      } while (*(long *)(lVar9 + 0x60) != *(long *)(lVar8 + -0x10));
    }
    lVar8 = param_1[2] + -0x18;
    param_1[2] = lVar8;
    if (param_1[1] == lVar8) {
      return;
    }
  } while( true );
}

