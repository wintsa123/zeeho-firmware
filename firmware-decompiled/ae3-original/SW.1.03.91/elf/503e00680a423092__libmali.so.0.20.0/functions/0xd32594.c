// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d32594
// address: 0xd32594
// body: available
// range: 0xd32594-0xd327cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00d32594(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined1 auStack_10 [4];
  undefined1 local_c;
  undefined8 local_8;
  
  uVar8 = (ulong)*(uint *)(param_3 + 0x14) & 0xfffffff;
  lVar9 = *(long *)(param_3 + uVar8 * -0x18 + 0x30);
  if (*(char *)(lVar9 + 0x10) == '\r') {
    if (*(uint *)(lVar9 + 0x20) < 0x41) {
      lVar9 = *(long *)(lVar9 + 0x18);
      lVar10 = *(long *)(param_3 + -0x18);
    }
    else {
      lVar9 = **(long **)(lVar9 + 0x18);
      lVar10 = *(long *)(param_3 + -0x18);
    }
    if ((lVar10 == 0) || (*(char *)(lVar10 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xd32788);
      (*pcVar2)();
    }
    if (*(int *)(lVar10 + 0x24) == 0x92) {
      uVar5 = FUN_00f0cba0(*(undefined8 *)(param_3 + uVar8 * -0x18));
      uVar8 = FUN_00d2f17c(param_1,param_2,uVar5,lVar9 << 3,param_4);
      return uVar8;
    }
    plVar4 = (long *)FUN_00f0cba0(*(undefined8 *)(param_3 + uVar8 * -0x18 + 0x18));
    if (((*(byte *)(plVar4 + 2) < 0x11) &&
        (lVar10 = FUN_00e4323c(plVar4,param_4,6), *(char *)(lVar10 + 0x10) == '\x03')) &&
       ((*(byte *)(lVar10 + 0x50) & 1) != 0)) {
      uVar5 = FUN_00f0cba0(*(undefined8 *)
                            (param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18));
      uVar3 = FUN_00d2f17c(param_1,param_2,uVar5,lVar9 << 3,param_4);
      if (uVar3 != 0xffffffff) {
        lVar9 = *plVar4;
        if (*(char *)(lVar9 + 8) == '\x10') {
          lVar9 = **(long **)(lVar9 + 0x10);
        }
        uVar1 = *(uint *)(lVar9 + 8) >> 8;
        uVar5 = FUN_00f0e9b0(plVar4);
        uVar5 = FUN_00f09ad4(uVar5,uVar1);
        uVar5 = FUN_00e9aa2c(plVar4,uVar5,0);
        FUN_00f0e9b0();
        uVar6 = FUN_00f04f48();
        uVar6 = FUN_00e9566c(uVar6,(ulong)uVar3,0);
        FUN_00f0e9b0(uVar5);
        uVar7 = FUN_00f04f24();
        local_c = 0;
        local_8 = uVar6;
        uVar5 = FUN_00e9b3a8(uVar7,uVar5,&local_8,1,0,auStack_10,0);
        uVar6 = FUN_00f09308(param_1,uVar1);
        uVar5 = FUN_00e9aa2c(uVar5,uVar6,0);
        lVar9 = FUN_00d814dc(uVar5,param_1,param_4);
        if (lVar9 != 0) {
          return (ulong)uVar3;
        }
      }
    }
  }
  return 0xffffffff;
}

