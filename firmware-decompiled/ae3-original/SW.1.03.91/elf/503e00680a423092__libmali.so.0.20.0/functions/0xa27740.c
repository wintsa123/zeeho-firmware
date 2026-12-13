// 功能：功能未能确认；可见将 param_1 写入 lVar6 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00a27740
// address: 0xa27740
// body: available
// range: 0xa27740-0xa278fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a27740(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long local_18;
  long local_10;
  long local_8;
  
  if (param_1 != param_2) {
    while (*(long **)(param_2 + 0x58) != *(long **)(param_2 + 0x60)) {
      lVar8 = **(long **)(param_2 + 0x58);
      if (*(undefined4 **)(param_2 + 0x70) == *(undefined4 **)(param_2 + 0x78)) {
        *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0x70);
        plVar5 = *(long **)(param_1 + 0x60);
        local_18 = lVar8;
        if (plVar5 == *(long **)(param_1 + 0x68)) {
          FUN_00604f24(param_1 + 0x58,&local_18);
          lVar7 = local_18 + 0x40;
          plVar5 = *(long **)(local_18 + 0x48);
          if (plVar5 == *(long **)(local_18 + 0x50)) goto LAB_00a278e8;
        }
        else {
          if (plVar5 == (long *)0x0) {
            lVar6 = 0;
          }
          else {
            *plVar5 = lVar8;
            lVar6 = *(long *)(param_1 + 0x60);
          }
          lVar7 = lVar8 + 0x40;
          *(long *)(param_1 + 0x60) = lVar6 + 8;
          plVar5 = *(long **)(lVar8 + 0x48);
          if (plVar5 == *(long **)(lVar8 + 0x50)) {
LAB_00a278e8:
            local_10 = param_1;
            FUN_00604f24(lVar7,&local_10);
            goto LAB_00a277a4;
          }
        }
        lVar6 = 0;
        if (plVar5 != (long *)0x0) {
          *plVar5 = param_1;
          lVar6 = *(long *)(lVar7 + 8);
        }
        *(long *)(lVar7 + 8) = lVar6 + 8;
        local_10 = param_1;
      }
      else {
        FUN_00a270f0(param_1,lVar8,**(undefined4 **)(param_2 + 0x70));
      }
LAB_00a277a4:
      local_8 = lVar8;
      uVar3 = FUN_00a274b8(*(undefined8 *)(param_2 + 0x58),*(undefined8 *)(param_2 + 0x60),&local_8,
                           0);
      FUN_00a275ec(param_2,uVar3);
      lVar7 = *(long *)(lVar8 + 0x20);
      while ((lVar8 + 0x18 != lVar7 &&
             (**(short **)(lVar7 + 0x18) == 0 || **(short **)(lVar7 + 0x18) == 0x2d))) {
        uVar4 = 2;
        uVar1 = *(int *)(lVar7 + 0x30) + 1;
        while (uVar1 != (uint)uVar4) {
          while( true ) {
            lVar6 = uVar4 * 0x20;
            uVar2 = (int)uVar4 + 2;
            uVar4 = (ulong)uVar2;
            lVar6 = *(long *)(lVar7 + 0x28) + lVar6;
            if (param_2 != *(long *)(lVar6 + 0x10)) break;
            *(long *)(lVar6 + 0x10) = param_1;
            if (uVar1 == uVar2) goto LAB_00a27834;
          }
        }
LAB_00a27834:
        lVar7 = *(long *)(lVar7 + 8);
      }
    }
    FUN_007f90f4(*(undefined8 *)(param_1 + 0x70),*(undefined8 *)(param_1 + 0x78));
  }
  return;
}

