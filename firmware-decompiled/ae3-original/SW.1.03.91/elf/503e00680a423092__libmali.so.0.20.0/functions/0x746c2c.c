// 功能：功能未能确认；函数体调用了 FUN_00f08c08、FUN_00e939c8。
// rea decompile_all
// name: FUN_00746c2c
// address: 0x746c2c
// body: available
// range: 0x746c2c-0x746e13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00746c2c(long param_1,long *param_2,ulong param_3,int param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long local_38;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar6 = -(param_3 >> 0x1f & 1) & 0xfffffff800000000 | (param_3 & 0xffffffff) << 3;
  FUN_00f08c08(**(undefined8 **)(*param_2 + (long)(int)param_3 * 8),param_4);
  lVar1 = FUN_00e939c8();
  if (0 < param_4) {
    lVar5 = 0;
    lVar4 = lVar1;
    do {
      lVar8 = *(long *)(*param_2 + uVar6);
      uVar2 = FUN_00f04f3c(*(undefined8 *)(param_1 + 0x38));
      lVar3 = FUN_00e9566c(uVar2,lVar5,0);
      local_20 = 1;
      local_1f = 1;
      if (((*(byte *)(lVar4 + 0x10) < 0x11) && (*(byte *)(lVar8 + 0x10) < 0x11)) &&
         (*(byte *)(lVar3 + 0x10) < 0x11)) {
        lVar1 = FUN_00e9bb60(lVar4,lVar8,lVar3,0);
      }
      else {
        local_8 = 1;
        local_7 = 1;
        lVar1 = FUN_00f0bbf8(0x38,3);
        FUN_00ed3620(lVar1,lVar4,lVar8,lVar3,auStack_18,0);
        plVar7 = *(long **)(param_1 + 0x30);
        if (*(long *)(param_1 + 0x28) != 0) {
          FUN_00e7cee0(*(long *)(param_1 + 0x28) + 0x28,lVar1);
          lVar4 = *plVar7;
          *(long *)(lVar1 + 0x18) = lVar4;
          *(long **)(lVar1 + 0x20) = plVar7;
          *(long *)(lVar4 + 8) = lVar1 + 0x18;
          *plVar7 = lVar1 + 0x18;
        }
        FUN_00f115ec(lVar1,auStack_30,1);
        lVar4 = *(long *)(param_1 + 0x20);
        if (lVar4 != 0) {
          plVar7 = (long *)(lVar1 + 0x30);
          local_38 = lVar4;
          FUN_00ef4498(&local_38,lVar4,2);
          if (plVar7 == &local_38) {
            if (local_38 != 0) {
              FUN_00ef1b74(&local_38);
            }
          }
          else {
            if (*(long *)(lVar1 + 0x30) != 0) {
              FUN_00ef1b74(plVar7);
            }
            *(long *)(lVar1 + 0x30) = local_38;
            if (local_38 != 0) {
              FUN_00ef4ba0(&local_38,local_38,plVar7);
            }
          }
        }
      }
      lVar5 = lVar5 + 1;
      uVar6 = uVar6 + 8;
      lVar4 = lVar1;
    } while (lVar5 != (ulong)(param_4 - 1) + 1);
  }
  return lVar1;
}

