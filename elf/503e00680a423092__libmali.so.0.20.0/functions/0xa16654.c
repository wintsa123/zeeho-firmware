// 功能：功能未能确认；函数体调用了 FUN_00a80f10。
// rea decompile_all
// name: FUN_00a16654
// address: 0xa16654
// body: available
// range: 0xa16654-0xa167f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a16654(long *param_1,long param_2,undefined4 param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  long *plVar6;
  long *plVar7;
  
  plVar6 = (long *)*param_1;
  uVar1 = *(uint *)(param_2 + 0x30);
  if (plVar6 == param_1) goto LAB_00a166c8;
  plVar7 = (long *)param_1[2];
  uVar2 = uVar1 >> 7;
  if (param_1 == plVar7) {
    plVar7 = (long *)param_1[1];
    param_1[2] = (long)plVar7;
    uVar5 = *(uint *)(plVar7 + 2);
    if (uVar2 != uVar5) goto LAB_00a16694;
    if (param_1 == plVar7) goto LAB_00a166c8;
  }
  else {
    uVar5 = *(uint *)(plVar7 + 2);
    if (uVar2 != uVar5) {
LAB_00a16694:
      if (uVar2 < uVar5) {
        if (plVar6 == plVar7) {
          param_1[2] = (long)plVar6;
        }
        else {
          do {
            plVar7 = (long *)plVar7[1];
            if (plVar6 == plVar7) goto LAB_00a16770;
          } while (uVar2 < *(uint *)(plVar7 + 2));
          param_1[2] = (long)plVar7;
          if (param_1 == plVar7) goto LAB_00a166c8;
        }
      }
      else {
        if (param_1 == plVar7) {
LAB_00a167b4:
          param_1[2] = (long)plVar7;
          goto LAB_00a166c8;
        }
        while (uVar5 < uVar2) {
          plVar7 = (long *)*plVar7;
          if (param_1 == plVar7) goto LAB_00a167b4;
          uVar5 = *(uint *)(plVar7 + 2);
        }
LAB_00a16770:
        param_1[2] = (long)plVar7;
      }
      if (uVar2 != *(uint *)(plVar7 + 2)) goto LAB_00a166c8;
    }
  }
  if ((1L << (uVar1 & 0x3f) & plVar7[((ulong)(uVar1 >> 6) & 1) + 3]) != 0) {
    return 1;
  }
LAB_00a166c8:
  lVar4 = FUN_00a80f10(param_4,param_3);
  if ((lVar4 == 0) || (param_2 != *(long *)(lVar4 + 0x20))) {
    plVar6 = (long *)param_1[3];
    iVar3 = (int)(param_1[4] - (long)plVar6 >> 3);
    if (iVar3 != 0) {
      if (param_2 != *(long *)(*plVar6 + 0x20)) {
        plVar7 = plVar6 + (ulong)(iVar3 - 1) + 1;
        do {
          plVar6 = plVar6 + 1;
          if (plVar6 == plVar7) {
            return 0;
          }
        } while (param_2 != *(long *)(*plVar6 + 0x20));
      }
      return 1;
    }
  }
  return 0;
}

