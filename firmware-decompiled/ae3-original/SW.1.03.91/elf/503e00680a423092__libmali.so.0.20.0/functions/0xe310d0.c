// 功能：功能未能确认；函数体调用了 FUN_00ffdf30。
// rea decompile_all
// name: FUN_00e310d0
// address: 0xe310d0
// body: available
// range: 0xe310d0-0xe3127f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e310d0(undefined8 *param_1,byte *param_2,long *param_3)

{
  uint uVar1;
  byte *pbVar2;
  long *plVar3;
  long *plVar4;
  byte *pbVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  
  puVar8 = param_1 + -(ulong)*(uint *)(param_1 + 1);
joined_r0x00e310f4:
  do {
    if (param_1 == puVar8) {
      return;
    }
    pbVar5 = (byte *)*puVar8;
    if (*pbVar5 - 4 < 0x1b) {
      if ((*(uint *)(pbVar5 + 8) < 2) ||
         (pbVar2 = *(byte **)(pbVar5 + (ulong)*(uint *)(pbVar5 + 8) * -8 + 8), pbVar2 == (byte *)0x0
         )) {
        if (param_2 == (byte *)0x0) goto LAB_00e31158;
      }
      else {
        if (0x1a < *pbVar2 - 4) {
          pbVar2 = (byte *)0x0;
        }
        if (param_2 == pbVar2) {
LAB_00e31158:
          plVar3 = (long *)*param_3;
          if (plVar3 == (long *)param_3[1]) {
            uVar1 = *(uint *)((long)param_3 + 0x14);
            plVar7 = plVar3 + uVar1;
            if (plVar3 == plVar7) {
LAB_00e31244:
              if (*(uint *)(param_3 + 2) <= uVar1) goto LAB_00e31168;
              *(uint *)((long)param_3 + 0x14) = uVar1 + 1;
              *plVar7 = (long)pbVar5;
              lVar6 = *param_3;
              plVar4 = (long *)(lVar6 + (ulong)(*(int *)((long)param_3 + 0x14) - 1) * 8);
              goto LAB_00e31174;
            }
            plVar4 = (long *)0x0;
            pbVar2 = (byte *)*plVar3;
            while (pbVar5 != pbVar2) {
              if (pbVar2 == (byte *)0xfffffffffffffffe) {
                plVar4 = plVar3;
              }
              plVar3 = plVar3 + 1;
              if (plVar7 == plVar3) {
                if (plVar4 == (long *)0x0) goto LAB_00e31244;
                *plVar4 = (long)pbVar5;
                lVar6 = *param_3;
                *(int *)(param_3 + 3) = (int)param_3[3] + -1;
                goto LAB_00e31174;
              }
              pbVar2 = (byte *)*plVar3;
            }
          }
          else {
LAB_00e31168:
            plVar4 = (long *)FUN_00ffdf30(param_3);
            lVar6 = *param_3;
LAB_00e31174:
            plVar3 = plVar4;
            if (param_3[1] == lVar6) {
              plVar7 = (long *)(lVar6 + (ulong)*(uint *)((long)param_3 + 0x14) * 8);
            }
            else {
              plVar7 = (long *)(param_3[1] + (ulong)*(uint *)(param_3 + 2) * 8);
            }
          }
          if ((plVar7 != plVar3) && (*plVar3 + 2U < 2)) {
            do {
              plVar3 = plVar3 + 1;
              if (plVar3 == plVar7) goto LAB_00e31114;
            } while (*plVar3 + 2U < 2);
            puVar8 = puVar8 + 1;
            goto joined_r0x00e310f4;
          }
        }
      }
    }
LAB_00e31114:
    puVar8 = puVar8 + 1;
  } while( true );
}

