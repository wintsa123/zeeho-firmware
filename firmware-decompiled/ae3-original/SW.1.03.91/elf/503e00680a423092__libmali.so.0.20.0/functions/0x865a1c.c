// 功能：功能未能确认；函数体调用了 FUN_00ffe354。
// rea decompile_all
// name: FUN_00865a1c
// address: 0x865a1c
// body: available
// range: 0x865a1c-0x865c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00865a1c(undefined8 param_1,undefined8 param_2,long param_3,long param_4,uint param_5,
                 int param_6,long *param_7,long *param_8)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  cVar3 = '\0';
  if (*(code **)(*param_8 + 0x368) != (code *)&LAB_005c52c4) {
    cVar3 = (**(code **)(*param_8 + 0x368))
                      (param_8,param_1,param_2,
                       *(undefined1 *)(*(long *)(param_4 + 0x28) + (ulong)param_5 * 0x10),
                       *(undefined8 *)(*(long *)(param_4 + 0x28) + (ulong)param_5 * 0x10 + 8));
  }
  lVar8 = *(long *)(param_4 + 0x30);
  bVar2 = false;
  if (lVar8 != 0) {
    do {
      while ((lVar5 = *(long *)(lVar8 + 0x10), lVar5 == param_3 || (*(uint *)(lVar8 + 8) != param_5)
             )) {
LAB_00865a90:
        lVar8 = *(long *)(lVar8 + 0x20);
        if (lVar8 == 0) goto LAB_00865ae0;
      }
      if ((param_6 != 0x9e) && (*(short *)(lVar5 + 0x18) == 0x97)) {
        plVar6 = *(long **)(lVar5 + 0x20);
        if ((param_6 == 0x9d) && (*(int *)(plVar6[10] + 0x4c) - 0x12U < 4)) {
          return false;
        }
        if ((param_4 == *plVar6) && (param_5 == *(uint *)(plVar6 + 1))) {
          lVar7 = plVar6[5];
          if ((param_4 == lVar7) && (param_5 == *(uint *)(plVar6 + 6))) goto LAB_00865a90;
LAB_00865ba8:
          if ((*(short *)(lVar7 + 0x18) != 10) && (*(short *)(lVar7 + 0x18) != 0x21)) {
            return false;
          }
        }
        else {
          sVar1 = *(short *)(*plVar6 + 0x18);
          if ((sVar1 != 10) && (sVar1 != 0x21)) {
            return false;
          }
          lVar7 = plVar6[5];
          if ((param_4 != lVar7) || (param_5 != *(uint *)(plVar6 + 6))) goto LAB_00865ba8;
        }
        uVar4 = *(uint *)(param_7 + 1);
        if (*(uint *)((long)param_7 + 0xc) <= uVar4) {
          FUN_00ffe354(param_7,param_7 + 2,0,8);
          uVar4 = *(uint *)(param_7 + 1);
        }
        *(long *)(*param_7 + (ulong)uVar4 * 8) = lVar5;
        *(int *)(param_7 + 1) = (int)param_7[1] + 1;
        goto LAB_00865a90;
      }
      if (cVar3 == '\0') {
        return false;
      }
      lVar8 = *(long *)(lVar8 + 0x20);
      if (*(short *)(lVar5 + 0x18) == 0x2f) {
        bVar2 = true;
      }
    } while (lVar8 != 0);
LAB_00865ae0:
    if (bVar2) {
      for (lVar8 = *(long *)(param_3 + 0x30); lVar8 != 0; lVar8 = *(long *)(lVar8 + 0x20)) {
        if ((*(int *)(lVar8 + 8) == 0) && (*(short *)(*(long *)(lVar8 + 0x10) + 0x18) == 0x2f)) {
          return (int)param_7[1] != 0;
        }
      }
    }
  }
  return true;
}

