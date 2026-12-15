// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00bba0b8
// address: 0xbba0b8
// body: available
// range: 0xbba0b8-0xbba34b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00bba0b8(long *param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long *plVar6;
  long *plVar5;
  long *plVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long *__ptr;
  
  if (param_1 != param_2) {
    plVar3 = (long *)*param_2;
    if (plVar3 == param_2 + 2) {
      uVar1 = *(uint *)(param_2 + 1);
      uVar4 = (ulong)*(uint *)(param_1 + 1);
      uVar10 = (ulong)uVar1;
      if (uVar4 < uVar10) {
        if (*(uint *)((long)param_1 + 0xc) < uVar10) {
          lVar2 = *param_1;
          for (lVar8 = lVar2 + uVar4 * 0x2a0; lVar2 != lVar8; lVar8 = lVar8 + -0x2a0) {
            FUN_00bb3058(lVar8 + -0x290);
          }
          *(undefined4 *)(param_1 + 1) = 0;
          lVar8 = 0;
          FUN_00bb5778(param_1,uVar10);
          uVar10 = (ulong)*(uint *)(param_2 + 1);
          plVar3 = (long *)*param_2;
        }
        else {
          lVar8 = 0;
          if (uVar4 != 0) {
            lVar8 = uVar4 * 0x2a0;
            FUN_00bba030(plVar3,plVar3 + uVar4 * 0x54,*param_1);
            uVar10 = (ulong)*(uint *)(param_2 + 1);
            plVar3 = (long *)*param_2;
          }
        }
        plVar5 = (long *)(*param_1 + lVar8);
        for (plVar9 = (long *)((long)plVar3 + lVar8); plVar9 != plVar3 + uVar10 * 0x54;
            plVar9 = plVar9 + 0x54) {
          if (plVar5 != (long *)0x0) {
            *plVar5 = *plVar9;
            plVar5[1] = plVar9[1];
            plVar5[2] = (long)(plVar5 + 4);
            *(undefined4 *)(plVar5 + 3) = 0;
            *(undefined4 *)((long)plVar5 + 0x1c) = 4;
            if ((int)plVar9[3] != 0) {
              FUN_00bb544c(plVar5 + 2,plVar9 + 2);
            }
          }
          plVar5 = plVar5 + 0x54;
        }
      }
      else {
        lVar8 = *param_1;
        lVar2 = lVar8;
        if (uVar10 != 0) {
          lVar2 = FUN_00bba030(plVar3,plVar3 + (ulong)uVar1 * 0x54,lVar8);
          lVar8 = *param_1;
          uVar4 = (ulong)*(uint *)(param_1 + 1);
        }
        for (lVar8 = lVar8 + uVar4 * 0x2a0; lVar2 != lVar8; lVar8 = lVar8 + -0x2a0) {
          FUN_00bb3058(lVar8 + -0x290);
        }
      }
      *(uint *)(param_1 + 1) = uVar1;
      FUN_00bb2b10(param_2);
      return param_1;
    }
    plVar9 = (long *)*param_1;
    plVar3 = plVar9 + (ulong)*(uint *)(param_1 + 1) * 0x54;
    if (plVar9 != plVar3) {
      do {
        plVar7 = plVar3 + -0x54;
        __ptr = (long *)plVar3[-0x52];
        plVar5 = __ptr + (ulong)*(uint *)(plVar3 + -0x51) * 0x14;
        if (__ptr != __ptr + (ulong)*(uint *)(plVar3 + -0x51) * 0x14) {
          do {
            plVar6 = plVar5 + -0x14;
            if ((long *)*plVar6 != plVar5 + -0x12) {
              free((long *)*plVar6);
            }
            plVar5 = plVar6;
          } while (__ptr != plVar6);
          __ptr = (long *)plVar3[-0x52];
        }
        if (__ptr != plVar3 + -0x50) {
          free(__ptr);
        }
        plVar3 = plVar7;
      } while (plVar9 != plVar7);
      plVar9 = (long *)*param_1;
    }
    if (plVar9 != param_1 + 2) {
      free(plVar9);
    }
    *param_1 = *param_2;
    *(int *)(param_1 + 1) = (int)param_2[1];
    *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    *param_2 = (long)(param_2 + 2);
    *(undefined4 *)((long)param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 1) = 0;
  }
  return param_1;
}

