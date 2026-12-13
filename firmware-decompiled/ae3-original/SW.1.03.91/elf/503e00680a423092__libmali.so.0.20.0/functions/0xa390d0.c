// 功能：功能未能确认；函数体调用了 FUN_00ec7cfc、FUN_00fe35c0。
// rea decompile_all
// name: FUN_00a390d0
// address: 0xa390d0
// body: available
// range: 0xa390d0-0xa39353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00a390d0(long param_1,long param_2,long param_3,long param_4,undefined4 param_5,long param_6,
            long param_7)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  int extraout_w1;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  int local_30;
  undefined8 local_20;
  long local_18;
  long local_10;
  long local_8;
  
  if (*(int *)(param_4 + 0x38) == 0) {
    return 0;
  }
  FUN_00ec7cfc(**(undefined8 **)(param_2 + 0x38));
  if (extraout_w1 == 0) {
    FUN_00fe35c0(&local_8,DAT_013eab08,100);
    local_30 = (int)local_8;
  }
  else {
    puVar6 = *(undefined8 **)(param_2 + 0x58);
    if ((int)(*(long *)(param_2 + 0x60) - (long)puVar6 >> 3) == 2) {
      uVar9 = *puVar6;
      uVar8 = puVar6[1];
      cVar1 = FUN_00a28a74(uVar9,uVar8);
      if ((cVar1 != '\0') || (cVar1 = FUN_00a28a74(uVar8,uVar9), cVar1 != '\0')) {
        FUN_00fe35c0(&local_8,DAT_013eabc8 * 2,0x96);
        local_30 = (int)local_8;
        goto LAB_00a3917c;
      }
    }
    FUN_00fe35c0(&local_8,DAT_013eabc8,100);
    local_30 = (int)local_8;
  }
LAB_00a3917c:
  local_8 = FUN_009ac964(*(undefined8 *)(param_1 + 0x1b8),param_2);
  local_20 = FUN_00fe340c(&local_8,param_5);
  plVar10 = *(long **)(param_3 + 0x48);
  plVar7 = *(long **)(param_3 + 0x40);
  if (plVar7 != plVar10) {
    do {
      lVar11 = *plVar7;
      plVar7 = plVar7 + 1;
      if ((((param_3 != lVar11) &&
           (local_8 = lVar11, lVar3 = FUN_00a37270(param_1 + 0x2f8,&local_8),
           param_4 != *(long *)(lVar3 + 8))) &&
          ((param_7 == 0 ||
           (local_18 = lVar11, cVar1 = FUN_00a38b18(param_7,&local_18,&local_10), cVar1 != '\0'))))
         && (local_10 = lVar11, lVar3 = FUN_00a37270(param_1 + 0x2f8,&local_10),
            *(long *)(lVar3 + 8) != param_6 && param_2 != lVar11)) {
        local_8 = FUN_009ac964(*(undefined8 *)(param_1 + 0x1b8),lVar11);
        uVar2 = FUN_00a410cc(*(undefined8 *)(param_1 + 0x1b0),lVar11,param_3);
        local_10 = FUN_00fe340c(&local_8,uVar2);
        uVar4 = FUN_00fe340c(&local_10,local_30);
        uVar5 = FUN_00fe340c(&local_20,-0x80000000 - local_30);
        if (uVar5 <= uVar4) {
          return 1;
        }
      }
    } while (plVar10 != plVar7);
  }
  return 0;
}

