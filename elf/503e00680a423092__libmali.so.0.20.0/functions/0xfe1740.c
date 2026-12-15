// 功能：功能未能确认；函数体调用了 FUN_00fd8b9c、FUN_00620e88。
// rea decompile_all
// name: FUN_00fe1740
// address: 0xfe1740
// body: available
// range: 0xfe1740-0xfe18f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00fe1740(ulong *param_1,ulong *param_2)

{
  ushort uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  ulong local_10;
  uint local_8;
  
  uVar5 = (uint)param_2[1];
  if (uVar5 == 0x10) {
    FUN_00fd8b9c(param_1,0x10,(ushort)*param_2 << 8 | (ushort)*param_2 >> 8);
  }
  else if (uVar5 == 0x20) {
    uVar5 = ((uint)*param_2 & 0xff00ff00) >> 8 | ((uint)*param_2 & 0xff00ff) << 8;
    FUN_00fd8b9c(param_1,0x20,uVar5 >> 0x10 | uVar5 << 0x10);
  }
  else if (uVar5 == 0x30) {
    uVar1 = (ushort)*param_2;
    uVar5 = (uint)(*param_2 >> 0x10);
    uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
    FUN_00fd8b9c(param_1,0x30,
                 (ulong)(uVar5 >> 0x10 | uVar5 << 0x10) |
                 ((ulong)((uint)uVar1 << 8 | (uint)(uVar1 >> 8)) & 0xffff) << 0x20);
  }
  else {
    if (uVar5 == 0x40) {
      uVar4 = (*param_2 & 0xff00ff00ff00ff00) >> 8 | (*param_2 & 0xff00ff00ff00ff) << 8;
      uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
      FUN_00fd8b9c(param_1,0x40,uVar4 >> 0x20 | uVar4 << 0x20);
      return param_1;
    }
    local_8 = (int)((ulong)uVar5 + 0x3f >> 6) * 0x40;
    if (local_8 < 0x41) {
      local_10 = 0;
      FUN_00620e88();
    }
    else {
      FUN_00fd8a88(&local_10,0,0);
    }
    uVar5 = (uint)param_2[1];
    uVar4 = (ulong)uVar5 + 0x3f >> 6;
    if (uVar4 != 0) {
      uVar6 = (ulong)((int)uVar4 - 1);
      lVar2 = 0;
      uVar4 = uVar6;
      do {
        uVar3 = *(ulong *)(*param_2 + uVar4 * 8);
        uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
        uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
        *(ulong *)(local_10 + lVar2) = uVar3 >> 0x20 | uVar3 << 0x20;
        lVar2 = lVar2 + 8;
        uVar4 = (ulong)((int)uVar4 - 1);
      } while (lVar2 != (uVar6 + 1) * 8);
      uVar5 = (uint)param_2[1];
    }
    if (local_8 != uVar5) {
      if (local_8 < 0x41) {
        if (local_8 == local_8 - uVar5) {
          local_10 = 0;
          local_8 = uVar5;
        }
        else {
          local_10 = local_10 >> ((ulong)(local_8 - uVar5) & 0x3f);
          local_8 = uVar5;
        }
      }
      else {
        FUN_00fdeef8(local_10,(ulong)local_8 + 0x3f >> 6);
        local_8 = (uint)param_2[1];
      }
    }
    *(uint *)(param_1 + 1) = local_8;
    *param_1 = local_10;
  }
  return param_1;
}

