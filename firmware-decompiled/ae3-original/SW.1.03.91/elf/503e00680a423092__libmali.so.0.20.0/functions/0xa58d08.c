// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_00a58d08
// address: 0xa58d08
// body: available
// range: 0xa58d08-0xa59053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a58d08(long param_1,undefined8 param_2)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar4 = *(ulong *)(param_1 + 0x40);
  if ((uVar4 & 0xfffffffffffffff8) == 0) {
    return;
  }
  uVar5 = uVar4 & 7;
  if ((uVar4 & 7) == 0) {
    uVar4 = uVar4 & 0xfffffffffffffff8;
    if (uVar5 != 0) {
      uVar4 = 0;
    }
    *(ulong *)(param_1 + 0x40) = uVar4;
  }
  else {
    if (((uint)uVar4 & 7) != 3) {
      return;
    }
    if ((int *)(uVar4 & 0xfffffffffffffff8) == (int *)0x0) {
      return;
    }
    if (*(int *)(uVar4 & 0xfffffffffffffff8) == 0) {
      return;
    }
  }
  if (((uVar4 & 0xfffffffffffffff8) == 0) ||
     (((((uint)uVar4 & 7) != 1 || ((uVar4 & 0xfffffffffffffff8) == 0)) &&
      ((((uint)uVar4 & 7) != 3 ||
       (((piVar1 = (int *)(uVar4 & 0xfffffffffffffff8), piVar1 == (int *)0x0 ||
         ((char)piVar1[1] == '\0')) || (*(long *)(piVar1 + (long)*piVar1 * 2 + 2) == 0)))))))) {
    lVar2 = FUN_00a58bd4(param_1);
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x40) = 0;
      return;
    }
    uVar4 = *(ulong *)(param_1 + 0x40);
  }
  uVar3 = (uint)uVar4;
  if (((uVar4 & 0xfffffffffffffff8) != 0) &&
     ((((uVar3 & 7) == 2 && ((uVar4 & 0xfffffffffffffff8) != 0)) ||
      ((((uVar3 & 7) == 3 &&
        ((piVar1 = (int *)(uVar4 & 0xfffffffffffffff8), piVar1 != (int *)0x0 &&
         (*(char *)((long)piVar1 + 5) != '\0')))) &&
       (*(long *)(piVar1 + (long)*piVar1 * 2 + (ulong)*(byte *)(piVar1 + 1) * 2 + 2) != 0)))))) {
    if (((uVar4 & 0xfffffffffffffff8) == 0) ||
       ((((uVar3 & 7) != 1 || ((uVar4 & 0xfffffffffffffff8) == 0)) &&
        (((uVar3 & 7) != 3 ||
         (((piVar1 = (int *)(uVar4 & 0xfffffffffffffff8), piVar1 == (int *)0x0 ||
           ((char)piVar1[1] == '\0')) || (*(long *)(piVar1 + (long)*piVar1 * 2 + 2) == 0)))))))) {
      if ((uVar4 & 0xfffffffffffffff8) == 0) {
LAB_00a59048:
        *(undefined8 *)(param_1 + 0x40) = 2;
        return;
      }
      if (((uVar3 & 7) != 2) || (uVar5 = uVar4 & 0xfffffffffffffff8, uVar5 == 0)) {
        if (((uVar3 & 7) != 3) ||
           ((piVar1 = (int *)(uVar4 & 0xfffffffffffffff8), piVar1 == (int *)0x0 ||
            (*(char *)((long)piVar1 + 5) == '\0')))) goto LAB_00a59048;
        uVar5 = *(ulong *)(piVar1 + (long)*piVar1 * 2 + (ulong)*(byte *)(piVar1 + 1) * 2 + 2);
      }
      *(ulong *)(param_1 + 0x40) = uVar5 | 2;
      return;
    }
    if ((uVar4 & 0xfffffffffffffff8) == 0) {
LAB_00a58fb8:
      uVar5 = 0;
    }
    else if (((uVar3 & 7) != 1) || (uVar5 = uVar4 & 0xfffffffffffffff8, uVar5 == 0)) {
      if (((uVar3 & 7) != 3) ||
         ((piVar1 = (int *)(uVar4 & 0xfffffffffffffff8), piVar1 == (int *)0x0 ||
          ((char)piVar1[1] == '\0')))) goto LAB_00a58fb8;
      uVar5 = *(ulong *)(piVar1 + (long)*piVar1 * 2 + 2);
    }
    if ((uVar4 & 0xfffffffffffffff8) != 0) {
      if (((uVar3 & 7) == 2) && (uVar6 = uVar4 & 0xfffffffffffffff8, uVar6 != 0)) goto LAB_00a58df4;
      if (((uVar3 & 7) == 3) &&
         ((piVar1 = (int *)(uVar4 & 0xfffffffffffffff8), piVar1 != (int *)0x0 &&
          (*(char *)((long)piVar1 + 5) != '\0')))) {
        uVar6 = *(ulong *)(piVar1 + (long)*piVar1 * 2 + (ulong)*(byte *)(piVar1 + 1) * 2 + 2);
        goto LAB_00a58df4;
      }
    }
    uVar6 = 0;
LAB_00a58df4:
    uVar4 = FUN_00a5125c(param_2,0,0,uVar5,uVar6);
    *(ulong *)(param_1 + 0x40) = uVar4 | 3;
    return;
  }
  if ((uVar4 & 0xfffffffffffffff8) == 0) {
LAB_00a5903c:
    *(undefined8 *)(param_1 + 0x40) = 1;
  }
  else {
    if (((uVar3 & 7) != 1) || (uVar5 = uVar4 & 0xfffffffffffffff8, uVar5 == 0)) {
      if (((uVar3 & 7) != 3) ||
         ((piVar1 = (int *)(uVar4 & 0xfffffffffffffff8), piVar1 == (int *)0x0 ||
          ((char)piVar1[1] == '\0')))) goto LAB_00a5903c;
      uVar5 = *(ulong *)(piVar1 + (long)*piVar1 * 2 + 2);
    }
    *(ulong *)(param_1 + 0x40) = uVar5 | 1;
  }
  return;
}

