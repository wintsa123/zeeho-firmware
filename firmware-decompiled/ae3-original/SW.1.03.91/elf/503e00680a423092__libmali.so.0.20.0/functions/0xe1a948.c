// 功能：功能未能确认；函数体调用了 FUN_00f0c9c8、FUN_00ed54bc。
// rea decompile_all
// name: FUN_00e1a948
// address: 0xe1a948
// body: available
// range: 0xe1a948-0xe1ab1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e1a948(long param_1,undefined8 *param_2,long param_3,int param_4,long *param_5)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined1 local_28 [16];
  undefined8 *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar4 = param_2[1];
  plVar5 = *(long **)(param_1 + 0xe8);
  do {
    if (lVar4 == 0) {
LAB_00e1aa04:
      local_28 = FUN_00f0c9c8(param_2);
      local_18[0] = (undefined8 *)local_28;
      local_8 = 5;
      local_7 = 1;
      plVar5 = (long *)0x0;
      if (param_5 != (long *)0x0) {
        plVar5 = param_5 + -3;
      }
      plVar5 = (long *)FUN_00ed54bc(param_4,param_2,param_3,local_18,plVar5);
LAB_00e1a9d8:
      FUN_00e1a6f4(param_1,plVar5);
      return plVar5;
    }
    plVar1 = (long *)FUN_00f0b6b8(lVar4);
    if (((*plVar1 == param_3) && ((*(byte *)(plVar1 + 2) - 0x3d & 0xff) < 0xd)) &&
       (param_4 == *(byte *)(plVar1 + 2) - 0x18)) {
      if ((plVar5 != param_5) && (plVar5 = plVar1, param_5 == plVar1 + 3)) goto LAB_00e1a9d8;
      local_8 = 1;
      local_7 = 1;
      plVar5 = (long *)0x0;
      if (param_5 != (long *)0x0) {
        plVar5 = param_5 + -3;
      }
      plVar5 = (long *)FUN_00ed54bc(param_4,param_2,param_3,local_18,plVar5);
      FUN_00f11628(plVar5,plVar1);
      FUN_00f11284(plVar1,plVar5);
      lVar4 = FUN_00e939c8(*param_2);
      if (plVar1[-3] != 0) {
        uVar2 = plVar1[-1];
        *(long *)(uVar2 & 0xfffffffffffffffc) = plVar1[-2];
        lVar3 = plVar1[-2];
        if (lVar3 != 0) {
          *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) & 3 | uVar2 & 0xfffffffffffffffc;
        }
      }
      plVar1[-3] = lVar4;
      if (lVar4 != 0) {
        lVar3 = *(long *)(lVar4 + 8);
        plVar1[-2] = lVar3;
        if (lVar3 != 0) {
          *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) & 3 | (ulong)(plVar1 + -2);
        }
        plVar1[-1] = lVar4 + 8U | plVar1[-1] & 3U;
        *(long **)(lVar4 + 8) = plVar1 + -3;
      }
      if (plVar5 != (long *)0x0) goto LAB_00e1a9d8;
      goto LAB_00e1aa04;
    }
    lVar4 = *(long *)(lVar4 + 8);
  } while( true );
}

