// 功能：功能未能确认；检查 uVar6 与掩码 0xfffffffffffffff8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a59054
// address: 0xa59054
// body: available
// range: 0xa59054-0xa5922b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa5910c to 0xa58d08 FUN_00a58d08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a59054(long param_1,undefined8 param_2,undefined8 *param_3,long param_4)

{
  int *piVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  
  if (param_4 == 0) {
    FUN_00a58d08();
    return;
  }
  if ((param_4 == 1) &&
     (((uVar6 = *(ulong *)(param_1 + 0x40), (uVar6 & 0xfffffffffffffff8) == 0 ||
       (((((uint)uVar6 & 7) != 1 || ((uVar6 & 0xfffffffffffffff8) == 0)) &&
        ((((uint)uVar6 & 7) != 3 ||
         (((piVar1 = (int *)(uVar6 & 0xfffffffffffffff8), piVar1 == (int *)0x0 ||
           ((char)piVar1[1] == '\0')) || (*(long *)(piVar1 + (long)*piVar1 * 2 + 2) == 0)))))))) &&
      (lVar2 = FUN_00a58bd4(param_1), lVar2 == 0)))) {
    *(undefined8 *)(param_1 + 0x40) = *param_3;
    return;
  }
  uVar6 = *(ulong *)(param_1 + 0x40);
  uVar5 = (uint)uVar6;
  if ((uVar6 & 0xfffffffffffffff8) == 0) {
LAB_00a59140:
    uVar3 = 0;
  }
  else if (((uVar5 & 7) != 1) || (uVar3 = uVar6 & 0xfffffffffffffff8, uVar3 == 0)) {
    if (((uVar5 & 7) != 3) ||
       ((piVar1 = (int *)(uVar6 & 0xfffffffffffffff8), piVar1 == (int *)0x0 ||
        ((char)piVar1[1] == '\0')))) goto LAB_00a59140;
    uVar3 = *(ulong *)(piVar1 + (long)*piVar1 * 2 + 2);
  }
  if ((uVar6 & 0xfffffffffffffff8) != 0) {
    if (((uVar5 & 7) == 2) && (uVar4 = uVar6 & 0xfffffffffffffff8, uVar4 != 0)) goto LAB_00a590e0;
    if (((uVar5 & 7) == 3) &&
       ((piVar1 = (int *)(uVar6 & 0xfffffffffffffff8), piVar1 != (int *)0x0 &&
        (*(char *)((long)piVar1 + 5) != '\0')))) {
      uVar4 = *(ulong *)(piVar1 + (long)*piVar1 * 2 + (ulong)*(byte *)(piVar1 + 1) * 2 + 2);
      goto LAB_00a590e0;
    }
  }
  uVar4 = 0;
LAB_00a590e0:
  uVar6 = FUN_00a5125c(param_2,param_3,param_4,uVar3,uVar4);
  *(ulong *)(param_1 + 0x40) = uVar6 | 3;
  return;
}

