// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00e68180
// address: 0xe68180
// body: available
// range: 0xe68180-0xe6832b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e68180(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  void *pvVar6;
  undefined8 *puVar7;
  ulong uVar8;
  uint uVar9;
  
  if (*(char *)(param_1 + 8) == '\0') {
    lVar4 = *(long *)(param_1 + 0x20);
  }
  else {
    lVar4 = FUN_00e6800c();
  }
  if (lVar4 == 0) {
    return;
  }
  if (*(long *)(param_1 + 0x18) == param_2) {
    return;
  }
  if (*(long *)(param_1 + 0x18) == 0) goto LAB_00e68240;
  lVar4 = *(long *)(param_1 + 0x20);
  iVar2 = *(int *)(lVar4 + 0x48);
  if (iVar2 == 0) {
    if (*(int *)(lVar4 + 0x4c) != 0) {
      uVar3 = *(uint *)(lVar4 + 0x50);
      uVar8 = (ulong)uVar3;
      if ((uVar3 == 0) || (uVar3 < 0x41)) goto LAB_00e68298;
      operator_delete(*(void **)(lVar4 + 0x40));
      *(undefined4 *)(lVar4 + 0x50) = 0;
      *(undefined8 *)(lVar4 + 0x40) = 0;
      *(undefined4 *)(lVar4 + 0x48) = 0;
      *(undefined4 *)(lVar4 + 0x4c) = 0;
    }
  }
  else {
    uVar3 = *(uint *)(lVar4 + 0x50);
    uVar8 = (ulong)uVar3;
    if ((uVar3 <= (uint)(iVar2 * 4)) || (uVar3 < 0x41)) {
LAB_00e68298:
      puVar5 = *(undefined8 **)(lVar4 + 0x40);
      puVar7 = puVar5 + uVar8 * 2;
      for (; puVar5 != puVar7; puVar5 = puVar5 + 2) {
        *puVar5 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(lVar4 + 0x48) = 0;
      *(undefined4 *)(lVar4 + 0x4c) = 0;
      *(undefined8 *)(lVar4 + 8) = 0;
      *(undefined1 *)(lVar4 + 0x10) = 0;
      goto LAB_00e68240;
    }
    if ((iVar2 + -1 == 0) ||
       (uVar9 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar9 < 0x41)) {
      uVar9 = 0x40;
    }
    else if (uVar3 == uVar9) {
      puVar7 = *(undefined8 **)(lVar4 + 0x40);
      *(undefined4 *)(lVar4 + 0x48) = 0;
      puVar5 = puVar7 + uVar8 * 2;
      *(undefined4 *)(lVar4 + 0x4c) = 0;
      for (; puVar7 != puVar5; puVar7 = puVar7 + 2) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0xfffffffffffffff8;
        }
      }
      goto LAB_00e68238;
    }
    operator_delete(*(void **)(lVar4 + 0x40));
    uVar3 = (uVar9 << 2) / 3 + 1;
    uVar3 = uVar3 | uVar3 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    lVar1 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
    *(int *)(lVar4 + 0x50) = (int)lVar1;
    pvVar6 = operator_new(lVar1 * 0x10);
    *(void **)(lVar4 + 0x40) = pvVar6;
    FUN_00e658a0(lVar4 + 0x40);
  }
LAB_00e68238:
  *(undefined8 *)(lVar4 + 8) = 0;
  *(undefined1 *)(lVar4 + 0x10) = 0;
LAB_00e68240:
  lVar4 = *(long *)(param_1 + 0x20);
  *(long *)(lVar4 + 8) = param_2;
  *(undefined1 *)(lVar4 + 0x10) = 0;
  *(long *)(param_1 + 0x18) = param_2;
  return;
}

