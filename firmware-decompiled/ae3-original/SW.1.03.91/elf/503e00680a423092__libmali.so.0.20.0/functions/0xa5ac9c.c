// 功能：功能未能确认；通过 *param_4 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00a5ac9c
// address: 0xa5ac9c
// body: available
// range: 0xa5ac9c-0xa5ae17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa5ad80 to 0xb257ec FUN_00b257ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a5ac9c(long param_1,uint param_2,undefined8 param_3,long *param_4)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  
  uVar6 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x38);
  if (**(short **)(param_1 + 0x18) != 1) {
    uVar6 = FUN_00b257ec(param_3,*(short **)(param_1 + 0x18),param_2);
    return uVar6;
  }
  lVar5 = *(long *)(param_1 + 0x28) + (ulong)param_2 * 0x20;
  if (*(char *)(*(long *)(param_1 + 0x28) + (ulong)param_2 * 0x20) == '\0') {
    if (((*(byte *)(lVar5 + 3) & 1) == 0) && ((*(byte *)(lVar5 + 2) & 0xf0) != 0)) {
      param_2 = FUN_00a5a980();
    }
    if (((1 < param_2) && (2 < *(uint *)(param_1 + 0x30))) &&
       (lVar5 = *(long *)(param_1 + 0x28), *(char *)(lVar5 + 0x40) == '\x01')) {
      uVar1 = (*(ushort *)(lVar5 + 0x50) >> 3) + 3;
      if (param_2 < uVar1) {
        uVar4 = 0x40;
      }
      else {
        do {
          uVar3 = uVar1;
          lVar2 = (ulong)uVar3 * 0x20;
          if (*(uint *)(param_1 + 0x30) <= uVar3) {
            return 0;
          }
          if (*(char *)(lVar5 + lVar2) != '\x01') {
            return 0;
          }
          uVar1 = (*(ushort *)(lVar5 + lVar2 + 0x10) >> 3) + 1 + uVar3;
        } while (uVar1 <= param_2);
        if ((int)uVar3 < 0) {
          return 0;
        }
        uVar4 = -(ulong)(uVar3 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar3 << 5;
      }
      uVar4 = *(ulong *)(lVar5 + uVar4 + 0x10);
      uVar1 = (uint)uVar4 & 7;
      if (uVar1 - 1 < 3) {
        if ((-1 < (int)(uint)uVar4) && ((uVar4 & 0xffff0000) != 0)) {
          return *(undefined8 *)(param_4[0x1e] + (ulong)(((uint)(uVar4 >> 0x10) & 0xffff) - 1) * 8);
        }
      }
      else if (uVar1 == 6) {
                    /* WARNING: Could not recover jumptable at 0x00a5ade8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar6 = (**(code **)(*param_4 + 0x98))(param_4,uVar6,0);
        return uVar6;
      }
    }
  }
  return 0;
}

