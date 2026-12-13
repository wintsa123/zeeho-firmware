// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_0102fe10
// address: 0x102fe10
// body: available
// range: 0x102fe10-0x102ff1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x102fe38 to 0x209ba0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_0102fe10(byte param_1,ulong *param_2,ulong *param_3,ulong *param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong local_8;
  
  if (param_1 == 0x50) {
    puVar4 = (ulong *)((long)param_3 + 7U & 0xfffffffffffffff8);
    *param_4 = *puVar4;
    return puVar4 + 1;
  }
  switch(param_1 & 0xf) {
  case 0:
  case 4:
  case 0xc:
    puVar4 = param_3 + 1;
    local_8 = *param_3;
    break;
  case 1:
    local_8 = 0;
    uVar5 = 0;
    puVar3 = param_3;
    do {
      puVar4 = (ulong *)((long)puVar3 + 1);
      uVar2 = *puVar3;
      uVar1 = uVar5 & 0x3f;
      uVar5 = (ulong)((int)uVar5 + 7);
      local_8 = local_8 | ((ulong)(byte)uVar2 & 0x7f) << uVar1;
      puVar3 = puVar4;
    } while ((char)(byte)uVar2 < '\0');
    break;
  case 2:
    puVar4 = (ulong *)((long)param_3 + 2);
    local_8 = (ulong)(ushort)*param_3;
    break;
  case 3:
    puVar4 = (ulong *)((long)param_3 + 4);
    local_8 = (ulong)(uint)*param_3;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  case 9:
    puVar4 = (ulong *)FUN_0102fd54(param_3,&local_8);
    break;
  case 10:
    puVar4 = (ulong *)((long)param_3 + 2);
    local_8 = (ulong)(short)*param_3;
    break;
  case 0xb:
    puVar4 = (ulong *)((long)param_3 + 4);
    local_8 = (ulong)(int)(uint)*param_3;
  }
  if (local_8 != 0) {
    if ((param_1 & 0x70) != 0x10) {
      param_3 = param_2;
    }
    local_8 = local_8 + (long)param_3;
    if ((char)param_1 < '\0') {
      local_8 = *(ulong *)local_8;
    }
  }
  *param_4 = local_8;
  return puVar4;
}

