// 功能：功能未能确认；检查 uVar6 与掩码 0xfffffffffffffff8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a5943c
// address: 0xa5943c
// body: available
// range: 0xa5943c-0xa5960f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a5943c(long param_1,undefined8 param_2,long param_3)

{
  int *piVar1;
  ulong uVar2;
  long lVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  
  if (param_1 == param_3) {
    return;
  }
  uVar6 = *(ulong *)(param_1 + 0x40);
  if ((uVar6 & 0xfffffffffffffff8) == 0) {
LAB_00a59524:
    if ((*(ulong *)(param_3 + 0x40) & 0xfffffffffffffff8) != 0) {
      uVar6 = *(ulong *)(param_3 + 0x40);
      uVar2 = 0;
      if (((uint)uVar6 & 7) == 1) goto LAB_00a5949c;
      goto LAB_00a5954c;
    }
  }
  else {
    if ((((uint)uVar6 & 7) == 1) && (uVar2 = uVar6 & 0xfffffffffffffff8, uVar2 != 0)) {
      if ((*(ulong *)(param_3 + 0x40) & 0xfffffffffffffff8) == 0) goto LAB_00a594b0;
LAB_00a5948c:
      uVar6 = *(ulong *)(param_3 + 0x40);
      if (((uint)uVar6 & 7) == 1) {
LAB_00a5949c:
        uVar5 = uVar6 & 0xfffffffffffffff8;
        if (uVar5 == 0) goto LAB_00a5954c;
      }
      else {
LAB_00a5954c:
        if (((uint)uVar6 & 7) != 3) goto LAB_00a5951c;
        piVar1 = (int *)(uVar6 & 0xfffffffffffffff8);
        uVar5 = 0;
        if ((piVar1 != (int *)0x0) && ((char)piVar1[1] != '\0')) {
          uVar5 = *(ulong *)(piVar1 + (long)*piVar1 * 2 + 2);
        }
      }
    }
    else {
      if ((((uint)uVar6 & 7) != 3) ||
         ((piVar1 = (int *)(uVar6 & 0xfffffffffffffff8), piVar1 == (int *)0x0 ||
          ((char)piVar1[1] == '\0')))) goto LAB_00a59524;
      uVar2 = *(ulong *)(piVar1 + (long)*piVar1 * 2 + 2);
      if ((*(ulong *)(param_3 + 0x40) & 0xfffffffffffffff8) != 0) goto LAB_00a5948c;
LAB_00a5951c:
      uVar5 = 0;
    }
    if (uVar2 != uVar5) goto LAB_00a594b0;
  }
  lVar7 = FUN_00a58bd4(param_1);
  lVar3 = FUN_00a58bd4(param_3);
  if (lVar7 == lVar3) {
    *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_3 + 0x40);
    return;
  }
LAB_00a594b0:
  uVar6 = *(ulong *)(param_3 + 0x40);
  lVar7 = 0;
  puVar4 = (ulong *)0x0;
  if ((uVar6 & 0xfffffffffffffff8) != 0) {
    if ((uVar6 & 7) == 0) {
      if ((uVar6 & 7) == 0) {
        uVar6 = uVar6 & 0xfffffffffffffff8;
      }
      else {
        uVar6 = 0;
      }
      *(ulong *)(param_3 + 0x40) = uVar6;
      lVar7 = 1;
      puVar4 = (ulong *)(param_3 + 0x40);
    }
    else if ((((uint)uVar6 & 7) == 3) &&
            (piVar1 = (int *)(uVar6 & 0xfffffffffffffff8), piVar1 != (int *)0x0)) {
      lVar7 = (long)*piVar1;
      puVar4 = (ulong *)(piVar1 + 2);
    }
    else {
      lVar7 = 0;
      puVar4 = (ulong *)0x0;
    }
  }
  FUN_00a59054(param_1,param_2,puVar4,lVar7);
  return;
}

