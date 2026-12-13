// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00eaff14
// address: 0xeaff14
// body: available
// range: 0xeaff14-0xeb0097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00eaff14(long param_1,long param_2,long param_3)

{
  long lVar1;
  ulong *puVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  local_88 = 0;
  plVar5 = *(long **)(param_1 + 0x18);
  local_90 = auStack_80;
  plVar8 = *(long **)(param_1 + 0x20);
  local_84 = 0x10;
  lVar6 = param_2;
  if (plVar5 == plVar8) {
    lVar7 = param_2 + param_3 * 8;
  }
  else {
    do {
      while( true ) {
        lVar1 = *plVar5;
        if ((lVar1 == 0x9f) || (lVar1 == 0x1000)) {
          lVar1 = param_3 * 8;
          lVar7 = 0;
          param_3 = 0;
          param_2 = 0;
          FUN_00ea5790(&local_90,lVar6,lVar6 + lVar1);
          lVar1 = *plVar5;
        }
        else {
          lVar7 = lVar6 + param_3 * 8;
          param_2 = lVar6;
        }
        lVar6 = param_2;
        if ((lVar1 == 0x23) || ((lVar4 = 0x18, lVar1 != 0x1000 && (lVar4 = 8, lVar1 == 0x10))))
        break;
        FUN_00ea5790(&local_90,plVar5,(long)plVar5 + lVar4);
        lVar1 = *plVar5;
        if (lVar1 != 0x23) goto LAB_00eaff90;
LAB_00eafff4:
        plVar5 = plVar5 + 2;
        if (plVar8 == plVar5) goto LAB_00eb0004;
      }
      FUN_00ea5790(&local_90,plVar5,plVar5 + 2);
      lVar1 = *plVar5;
      if (lVar1 == 0x23) goto LAB_00eafff4;
LAB_00eaff90:
      lVar4 = 0x18;
      if ((lVar1 != 0x1000) && (lVar4 = 8, lVar1 == 0x10)) goto LAB_00eafff4;
      plVar5 = (long *)((long)plVar5 + lVar4);
    } while (plVar8 != plVar5);
  }
LAB_00eb0004:
  FUN_00ea5790(&local_90,param_2,lVar7);
  puVar2 = (ulong *)(*(ulong *)(param_1 + 0x10) & 0xfffffffffffffff8);
  if (((uint)*(ulong *)(param_1 + 0x10) >> 2 & 1) != 0) {
    puVar2 = (ulong *)*puVar2;
  }
  uVar3 = FUN_00eafa38(puVar2,local_90,local_88,0,1);
  if (local_90 != auStack_80) {
    free(local_90);
  }
  return uVar3;
}

