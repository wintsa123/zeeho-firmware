// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fdc1ec
// address: 0xfdc1ec
// body: available
// range: 0xfdc1ec-0xfdc41b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fdc1ec(ulong *param_1,ulong param_2,ulong *param_3,ulong *param_4)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong local_18;
  void *local_10;
  uint local_8;
  
  uVar1 = (uint)param_1[1];
  local_18 = param_2;
  if (uVar1 < 0x41) {
    local_10 = (void *)0x0;
    if (param_2 != 0) {
      local_10 = (void *)(*param_1 / param_2);
    }
    *param_4 = *param_1 - (long)local_10 * param_2;
    local_8 = uVar1;
    FUN_00620e88(&local_10);
LAB_00fdc2d0:
    FUN_007c43d0(param_3,&local_10);
    if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
      operator_delete__(local_10);
    }
    return;
  }
  iVar2 = FUN_00fd9f6c();
  uVar4 = (ulong)(uVar1 - iVar2) + 0x3f >> 6;
  if (uVar4 == 0) {
    local_8 = uVar1;
    FUN_00fd8a88(&local_10,0,0);
  }
  else {
    if (local_18 == 1) {
      FUN_007c4338(param_3,param_1);
      goto LAB_00fdc330;
    }
    if (0x40 < uVar1 - iVar2) {
LAB_00fdc254:
      FUN_00fd8d38(param_3,uVar1);
      if (uVar4 != 1) {
        FUN_00fda8f0(*param_1,uVar4,&local_18,1,*param_3,param_4);
        memset((void *)(*param_3 + uVar4 * 8),0,
               ((ulong)(uint)((int)((ulong)uVar1 + 0x3f >> 6) - (int)uVar4) & 0x1fffffff) << 3);
        return;
      }
      uVar3 = *(ulong *)*param_1;
      uVar4 = 0;
      if (local_18 != 0) {
        uVar4 = uVar3 / local_18;
      }
      if ((uint)param_3[1] < 0x41) {
        *param_3 = 0xffffffffffffffffU >> (-(uint)param_3[1] & 0x3f) & uVar4;
      }
      else {
        *(ulong *)*param_3 = uVar4;
        memset((void *)(*param_3 + 8),0,(ulong)((int)((ulong)(uint)param_3[1] + 0x3f >> 6) * 8 - 8))
        ;
        uVar4 = 0;
        if (local_18 != 0) {
          uVar4 = uVar3 / local_18;
        }
      }
      *param_4 = uVar3 - uVar4 * local_18;
      return;
    }
    uVar3 = *(ulong *)*param_1;
    if (uVar3 < local_18) {
      *param_4 = uVar3;
      local_8 = uVar1;
      FUN_00fd8a88(&local_10,0,0);
      goto LAB_00fdc2d0;
    }
    if (local_18 != uVar3) goto LAB_00fdc254;
    FUN_00fd8b9c(&local_10,uVar1,1);
  }
  FUN_007c43d0(param_3,&local_10);
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
    *param_4 = 0;
    return;
  }
LAB_00fdc330:
  *param_4 = 0;
  return;
}

