// 功能：功能未能确认；可见将 param_3 写入 lVar3 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0052b3c0
// address: 0x52b3c0
// body: available
// range: 0x52b3c0-0x52b5bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0052b3c0(undefined8 param_1,undefined8 param_2,int *param_3,undefined8 param_4,char param_5
                 )

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  
  iVar2 = *param_3;
  if (iVar2 == 0xc) {
    lVar3 = FUN_003f51a0(param_1,param_3[4]);
    if (lVar3 == 0) {
      return 0;
    }
    lVar7 = FUN_0052b3c0(param_1,param_2,*(undefined8 *)(param_3 + 2),param_4,param_5);
    if (lVar7 == 0) {
      return 0;
    }
    if (param_3[4] != 0) {
      uVar5 = 0;
      do {
        *(long *)(*(long *)(lVar3 + 0x18) + uVar5 * 8) = lVar7;
        uVar1 = (int)uVar5 + 1;
        uVar5 = (ulong)uVar1;
      } while (uVar1 < (uint)param_3[4]);
    }
  }
  else if ((iVar2 == 0x2d) || (iVar2 == 10)) {
    lVar3 = FUN_003f5200(param_1,0);
    if (lVar3 == 0) {
      return 0;
    }
    for (plVar8 = *(long **)(param_3 + 8); plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
      lVar7 = FUN_0052b3c0(param_1,param_2,plVar8[1],param_4,param_5);
      if (lVar7 == 0) {
        return 0;
      }
      iVar2 = FUN_003f4c20(param_2,lVar3,lVar7,param_1);
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
  else if (iVar2 == 0xb) {
    iVar2 = param_3[4];
    lVar3 = FUN_003f51a0(param_1,iVar2);
    if (lVar3 == 0) {
      return 0;
    }
    lVar7 = FUN_0052b3c0(param_1,param_2,*(undefined8 *)(param_3 + 2),param_4,param_5);
    if (lVar7 == 0) {
      return 0;
    }
    if (iVar2 != 0) {
      lVar6 = 0;
      do {
        *(long *)(*(long *)(lVar3 + 0x18) + lVar6) = lVar7;
        lVar6 = lVar6 + 8;
      } while (lVar6 != ((ulong)(iVar2 - 1) + 1) * 8);
    }
  }
  else if (param_5 == '\0') {
    lVar3 = FUN_003f53c0(param_1,param_3);
    if (lVar3 == 0) {
      return 0;
    }
  }
  else {
    iVar2 = FUN_003f77e0(param_3);
    lVar3 = FUN_003f50c0(param_1,iVar2);
    if (lVar3 == 0) {
      return 0;
    }
    if (iVar2 != 0) {
      lVar7 = 0;
      do {
        uVar4 = FUN_0041eda0(0);
        *(undefined8 *)(*(long *)(lVar3 + 0x38) + lVar7) = uVar4;
        lVar7 = lVar7 + 8;
      } while (lVar7 != ((ulong)(iVar2 - 1) + 1) * 8);
    }
  }
  FUN_003f5c00(lVar3,param_4);
  *(int **)(lVar3 + 8) = param_3;
  return lVar3;
}

