// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00fd98d0
// address: 0xfd98d0
// body: available
// range: 0xfd98d0-0xfd9b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfd9b18 to 0x7c4338 FUN_007c4338 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fd98d0(ulong *param_1,ulong *param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  ulong *__src;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  
  uVar1 = (uint)param_2[1];
  uVar5 = (uint)param_1[1];
  if (uVar1 == uVar5) {
    FUN_007c4338();
    return;
  }
  if (uVar5 < 0x41) {
    uVar6 = *param_1 &
            ((0xffffffffffffffffU >> ((ulong)(0x40 - uVar1) & 0x3f)) << (param_3 & 0x3f) ^
            0xffffffffffffffff);
    *param_1 = uVar6;
    *param_1 = uVar6 | *param_2 << (param_3 & 0x3f);
    return;
  }
  uVar3 = (uint)param_3;
  uVar4 = uVar3 >> 6;
  uVar2 = (uVar3 - 1) + uVar1 >> 6;
  if (uVar4 == uVar2) {
    *(ulong *)(*param_1 + (ulong)uVar4 * 8) =
         *(ulong *)(*param_1 + (ulong)uVar4 * 8) &
         ((0xffffffffffffffffU >> ((ulong)(0x40 - uVar1) & 0x3f)) << (uVar3 & 0x3f) ^
         0xffffffffffffffff);
    *(ulong *)(*param_1 + (ulong)uVar4 * 8) =
         *(ulong *)(*param_1 + (ulong)uVar4 * 8) | *param_2 << (uVar3 & 0x3f);
    return;
  }
  if ((param_3 & 0x3f) == 0) {
    if (uVar1 < 0x41) {
      __src = param_2;
    }
    else {
      __src = (ulong *)*param_2;
    }
    memcpy((void *)(*param_1 + (ulong)uVar4 * 8),__src,(ulong)(uVar1 >> 6) << 3);
    if ((uVar1 & 0x3f) != 0) {
      *(ulong *)(*param_1 + (ulong)uVar2 * 8) =
           *(ulong *)(*param_1 + (ulong)uVar2 * 8) &
           (0xffffffffffffffffU >> ((ulong)(0x40 - (uVar1 & 0x3f)) & 0x3f) ^ 0xffffffffffffffff);
      if ((uint)param_2[1] < 0x41) {
        uVar6 = *param_2;
      }
      else {
        uVar6 = *(ulong *)(*param_2 + (ulong)(uVar1 - 1 >> 6) * 8);
      }
      *(ulong *)(*param_1 + (ulong)uVar2 * 8) = *(ulong *)(*param_1 + (ulong)uVar2 * 8) | uVar6;
      return;
    }
  }
  else if (uVar1 != 0) {
    uVar2 = 0;
    uVar4 = uVar1;
    while( true ) {
      if (uVar4 < 0x41) {
        uVar6 = *param_2;
      }
      else {
        uVar6 = *(ulong *)(*param_2 + (ulong)(uVar2 >> 6) * 8);
      }
      uVar4 = (uint)param_3;
      if ((uVar6 & 1L << (uVar2 & 0x3f)) == 0) {
        uVar6 = ~(1L << (uVar4 & 0x3f));
        if (uVar5 < 0x41) {
          *param_1 = *param_1 & uVar6;
        }
        else {
          *(ulong *)(*param_1 + (ulong)(uVar4 >> 6) * 8) =
               *(ulong *)(*param_1 + (ulong)(uVar4 >> 6) * 8) & uVar6;
        }
      }
      else {
        uVar6 = 1L << (uVar4 & 0x3f);
        if (uVar5 < 0x41) {
          *param_1 = *param_1 | uVar6;
        }
        else {
          *(ulong *)(*param_1 + (ulong)(uVar4 >> 6) * 8) =
               *(ulong *)(*param_1 + (ulong)(uVar4 >> 6) * 8) | uVar6;
        }
      }
      if (uVar2 + 1 == uVar1) break;
      uVar2 = uVar2 + 1;
      param_3 = (ulong)(uVar4 + 1);
      uVar5 = (uint)param_1[1];
      uVar4 = (uint)param_2[1];
    }
  }
  return;
}

