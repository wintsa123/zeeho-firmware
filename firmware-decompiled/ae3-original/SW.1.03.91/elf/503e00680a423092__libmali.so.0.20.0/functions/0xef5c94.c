// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00ef5c94
// address: 0xef5c94
// body: available
// range: 0xef5c94-0xef5e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ef5c94(long *param_1,long *param_2,ulong param_3,int param_4,char param_5)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  long *plVar8;
  int iVar9;
  undefined1 auStack_28 [8];
  long local_20;
  undefined1 auStack_18 [24];
  
  if (param_4 == 0) {
    uVar3 = FUN_00edc694(param_2,param_3);
    uVar2 = *(uint *)(*param_1 + 0x2d8);
    lVar6 = *(long *)(*param_1 + 0x2c8);
    if (uVar2 != 0) {
      iVar9 = 1;
      uVar7 = uVar3;
      while( true ) {
        uVar7 = uVar7 & uVar2 - 1;
        lVar4 = *(long *)(lVar6 + (ulong)uVar7 * 8);
        plVar1 = (long *)(lVar6 + (ulong)uVar7 * 8);
        if (lVar4 == -8) break;
        if ((lVar4 != -0x10) && (uVar3 == *(uint *)(lVar4 + 4))) {
          if (param_3 == 0) {
            if (*(int *)(lVar4 + 8) == 0) {
LAB_00ef5d8c:
              if (((long *)(lVar6 + (ulong)uVar2 * 8) != plVar1) && (lVar6 = *plVar1, lVar6 != 0)) {
                return lVar6;
              }
              break;
            }
          }
          else if (*(uint *)(lVar4 + 8) == param_3) {
            plVar8 = (long *)(lVar4 + param_3 * -8);
            if (param_2 + param_3 == param_2) goto LAB_00ef5d8c;
            if (*param_2 == *(long *)(lVar4 + param_3 * -8)) {
              plVar5 = param_2;
              do {
                plVar5 = plVar5 + 1;
                plVar8 = plVar8 + 1;
                if (param_2 + param_3 == plVar5) goto LAB_00ef5d8c;
              } while (*plVar5 == *plVar8);
            }
          }
        }
        uVar7 = iVar9 + uVar7;
        iVar9 = iVar9 + 1;
      }
    }
    local_20 = 0;
    if (param_5 != '\0') {
      lVar6 = FUN_00ef0c78(0x18,param_3 & 0xffffffff);
      FUN_00ef46c4(lVar6,param_1,4,0,param_2,param_3,0,0);
      *(uint *)(lVar6 + 4) = uVar3;
      local_20 = lVar6;
      FUN_00ef5b38(auStack_18,*param_1 + 0x2c8,&local_20,auStack_28);
    }
  }
  else {
    lVar6 = FUN_00ef0c78(0x18,param_3 & 0xffffffff);
    FUN_00ef46c4(lVar6,param_1,4,param_4,param_2,param_3,0,0);
    *(undefined4 *)(lVar6 + 4) = 0;
    local_20 = lVar6;
    if (param_4 == 1) {
      FUN_00ef2544(lVar6);
    }
  }
  return local_20;
}

