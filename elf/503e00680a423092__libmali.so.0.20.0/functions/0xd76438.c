// 功能：功能未能确认；函数体调用了 FUN_00ffdf30、FUN_00e450a0。
// rea decompile_all
// name: FUN_00d76438
// address: 0xd76438
// body: available
// range: 0xd76438-0xd76647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d76438(long param_1,long *param_2,long *param_3)

{
  long *plVar1;
  ulong uVar2;
  char cVar3;
  long *plVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  undefined1 auVar11 [12];
  
  if (6 < (byte)(*(char *)(param_1 + 0x10) - 0x11U)) {
    if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
      uVar2 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
      plVar10 = (long *)(param_1 + uVar2 * -0x18);
    }
    else {
      plVar10 = *(long **)(param_1 + -8);
      uVar2 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
    }
    plVar1 = plVar10 + uVar2 * 3;
    for (; plVar10 != plVar1; plVar10 = plVar10 + 3) {
      plVar4 = (long *)*param_2;
      lVar6 = *plVar10;
      if (plVar4 == (long *)param_2[1]) {
        uVar5 = *(uint *)((long)param_2 + 0x14);
        plVar9 = plVar4 + uVar5;
        if (plVar4 == plVar9) {
LAB_00d765ec:
          if (*(uint *)(param_2 + 2) <= uVar5) goto LAB_00d764a4;
          *(uint *)((long)param_2 + 0x14) = uVar5 + 1;
          *plVar9 = lVar6;
          uVar5 = 1;
          lVar7 = *param_2;
          plVar8 = (long *)(lVar7 + (ulong)(*(int *)((long)param_2 + 0x14) - 1) * 8);
          goto LAB_00d764b4;
        }
        plVar8 = (long *)0x0;
        lVar7 = *plVar4;
        while (lVar6 != lVar7) {
          if (lVar7 == -2) {
            plVar8 = plVar4;
          }
          plVar4 = plVar4 + 1;
          if (plVar9 == plVar4) {
            if (plVar8 == (long *)0x0) goto LAB_00d765ec;
            *plVar8 = lVar6;
            uVar5 = 1;
            lVar7 = *param_2;
            *(int *)(param_2 + 3) = (int)param_2[3] + -1;
            goto LAB_00d764b4;
          }
          lVar7 = *plVar4;
        }
        uVar5 = 0;
      }
      else {
LAB_00d764a4:
        auVar11 = FUN_00ffdf30(param_2);
        plVar8 = auVar11._0_8_;
        uVar5 = auVar11._8_4_ & 0xff;
        lVar7 = *param_2;
LAB_00d764b4:
        plVar4 = plVar8;
        if (lVar7 == param_2[1]) {
          plVar9 = (long *)(lVar7 + (ulong)*(uint *)((long)param_2 + 0x14) * 8);
        }
        else {
          plVar9 = (long *)(param_2[1] + (ulong)*(uint *)(param_2 + 2) * 8);
        }
      }
      if (plVar9 != plVar4) {
        lVar7 = *plVar4;
        while ((lVar7 + 2U < 2 && (plVar4 = plVar4 + 1, plVar4 != plVar9))) {
          lVar7 = *plVar4;
        }
      }
      if ((uVar5 != 0) && (cVar3 = FUN_00e450a0(lVar6,0,0), cVar3 != '\0')) {
        uVar5 = *(uint *)(param_3 + 1);
        if (*(uint *)((long)param_3 + 0xc) <= uVar5) {
          FUN_00ffe354(param_3,param_3 + 2,0,8);
          uVar5 = *(uint *)(param_3 + 1);
        }
        *(long *)(*param_3 + (ulong)uVar5 * 8) = lVar6;
        *(int *)(param_3 + 1) = (int)param_3[1] + 1;
      }
    }
  }
  return;
}

