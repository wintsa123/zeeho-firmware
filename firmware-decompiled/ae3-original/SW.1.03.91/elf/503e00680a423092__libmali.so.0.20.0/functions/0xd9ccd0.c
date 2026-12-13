// 功能：功能未能确认；函数体调用了 FUN_00802a30、FUN_00fda17c。
// rea decompile_all
// name: FUN_00d9ccd0
// address: 0xd9ccd0
// body: available
// range: 0xd9ccd0-0xd9cedf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd9cdc4 to 0xd96678 FUN_00d96678 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xd9ce38 to 0x802a30 FUN_00802a30 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00d9ccd0(long *param_1,long param_2)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  
  if (*(char *)(param_2 + 0x10) == '5') {
    lVar6 = *(long *)(param_2 + -0x30);
    bVar1 = *(byte *)(lVar6 + 0x10);
    if (0x17 >= bVar1 && bVar1 != 5) {
      return 0;
    }
    if (0x17 < bVar1) {
      uVar5 = bVar1 - 0x18;
    }
    else {
      uVar5 = (uint)*(ushort *)(lVar6 + 0x12);
    }
    if (uVar5 != 0x2e) {
      return 0;
    }
    if ((*(byte *)(lVar6 + 0x17) >> 6 & 1) == 0) {
      plVar4 = (long *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      plVar4 = *(long **)(lVar6 + -8);
    }
    if (*param_1 == *plVar4) {
      uVar3 = FUN_00802a30(param_1 + 1,*(undefined8 *)(param_2 + -0x18));
      return uVar3;
    }
  }
  else if ((*(char *)(param_2 + 0x10) == '\x05') && (*(short *)(param_2 + 0x12) == 0x1d)) {
    plVar4 = (long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    lVar6 = *plVar4;
    bVar1 = *(byte *)(lVar6 + 0x10);
    if (bVar1 < 0x18 && bVar1 != 5) {
      return 0;
    }
    if (bVar1 < 0x18) {
      uVar5 = (uint)*(ushort *)(lVar6 + 0x12);
    }
    else {
      uVar5 = bVar1 - 0x18;
    }
    if (uVar5 != 0x2e) {
      return 0;
    }
    if ((*(byte *)(lVar6 + 0x17) >> 6 & 1) == 0) {
      plVar7 = (long *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      plVar7 = *(long **)(lVar6 + -8);
    }
    if (*param_1 == *plVar7) {
      plVar4 = (long *)plVar4[3];
      if ((char)plVar4[2] == '\r') {
        uVar5 = *(uint *)(plVar4 + 4);
        if (uVar5 < 0x41) {
          return (ulong)(plVar4[3] == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar5) & 0x3f));
        }
        uVar2 = FUN_00fda17c(plVar4 + 3);
        return (ulong)(uVar5 == uVar2);
      }
      if (*(char *)(*plVar4 + 8) == '\x10') {
        lVar6 = FUN_00e99134(plVar4);
        if ((lVar6 == 0) || (*(char *)(lVar6 + 0x10) != '\r')) {
          uVar3 = FUN_00d96678(plVar4);
          return uVar3;
        }
        uVar5 = *(uint *)(lVar6 + 0x20);
        if (uVar5 < 0x41) {
          return (ulong)(*(ulong *)(lVar6 + 0x18) ==
                        0xffffffffffffffffU >> ((ulong)(0x40 - uVar5) & 0x3f));
        }
        uVar2 = FUN_00fda17c(lVar6 + 0x18);
        return (ulong)(uVar5 == uVar2);
      }
    }
  }
  return 0;
}

