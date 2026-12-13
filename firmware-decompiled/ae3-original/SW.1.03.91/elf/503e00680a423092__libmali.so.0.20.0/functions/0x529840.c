// 功能：功能未能确认；函数体调用了 FUN_003f87c0、FUN_003f9280。
// rea decompile_all
// name: FUN_00529840
// address: 0x529840
// body: available
// range: 0x529840-0x529a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00529840(undefined8 *param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  undefined8 *puVar13;
  
  lVar10 = **(long **)(param_2 + 0x18);
  if ((lVar10 != 0) && (lVar9 = (*(long **)(param_2 + 0x18))[1], lVar9 != 0)) {
    if (**(int **)(lVar10 + 8) == 0xb) {
      iVar1 = FUN_003f87c0();
      lVar2 = FUN_003f9280(*(undefined8 *)(lVar10 + 8));
    }
    else {
      iVar1 = FUN_003f87c0(*(undefined8 *)(lVar9 + 8));
      lVar2 = FUN_003f9280(*(undefined8 *)(lVar9 + 8));
    }
    if ((lVar2 != 0) && (lVar3 = FUN_003f51a0(*param_1,iVar1), lVar3 != 0)) {
      FUN_003f5c00(lVar3,param_2);
      if (iVar1 != 0) {
        lVar12 = 0;
        iVar11 = 0;
        do {
          lVar4 = FUN_003f50c0(*param_1,1);
          if (lVar4 == 0) {
            return 0;
          }
          puVar13 = *(undefined8 **)(lVar4 + 0x38);
          uVar5 = FUN_0041eda0((long)iVar11);
          *puVar13 = uVar5;
          lVar6 = FUN_003f8fe0(param_1[3],2,1,*(undefined8 *)(param_1[1] + 0x118));
          *(long *)(lVar4 + 8) = lVar6;
          if (lVar6 == 0) {
            return 0;
          }
          lVar4 = FUN_00527860(param_1,lVar4);
          if (lVar4 == 0) {
            return 0;
          }
          lVar6 = lVar10;
          if (**(int **)(lVar10 + 8) == 0xb) {
            uVar8 = *param_1;
            uVar5 = FUN_003f9280();
            lVar6 = FUN_003f5420(uVar8,lVar10,lVar4,uVar5);
            if (lVar6 == 0) {
              return 0;
            }
            lVar6 = FUN_00527860(param_1,lVar6);
            if (lVar6 == 0) {
              return 0;
            }
          }
          lVar7 = lVar9;
          if (**(int **)(lVar9 + 8) == 0xb) {
            uVar8 = *param_1;
            uVar5 = FUN_003f9280();
            lVar4 = FUN_003f5420(uVar8,lVar9,lVar4,uVar5);
            if (lVar4 == 0) {
              return 0;
            }
            lVar7 = FUN_00527860(param_1,lVar4);
            if (lVar7 == 0) {
              return 0;
            }
          }
          lVar4 = FUN_003f4f00(*param_1,lVar6,param_3,lVar7);
          if (lVar4 == 0) {
            return 0;
          }
          FUN_003f5c00(lVar4,param_2);
          *(long *)(lVar4 + 8) = lVar2;
          lVar4 = FUN_00527860(param_1,lVar4);
          if (lVar4 == 0) {
            return 0;
          }
          iVar11 = iVar11 + 1;
          *(long *)(*(long *)(lVar3 + 0x18) + lVar12) = lVar4;
          lVar12 = lVar12 + 8;
        } while (iVar11 != iVar1);
      }
      return lVar3;
    }
  }
  return 0;
}

