// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00ee558c
// address: 0xee558c
// body: available
// range: 0xee558c-0xee570f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee558c(long param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  void *pvVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  uint uVar9;
  
  lVar8 = *(long *)(*(long *)(param_1 + 8) + -8);
  iVar2 = *(int *)(lVar8 + 0xe0);
  if (iVar2 == 0) {
    if (*(int *)(lVar8 + 0xe4) == 0) goto LAB_00ee55b4;
    uVar3 = *(uint *)(lVar8 + 0xe8);
    uVar6 = (ulong)uVar3;
    if ((uVar3 != 0) && (0x40 < uVar3)) {
      operator_delete(*(void **)(lVar8 + 0xd8));
      *(undefined4 *)(lVar8 + 0xe8) = 0;
      *(undefined8 *)(lVar8 + 0xd8) = 0;
      *(undefined4 *)(lVar8 + 0xe0) = 0;
      *(undefined4 *)(lVar8 + 0xe4) = 0;
      goto LAB_00ee55b4;
    }
  }
  else {
    uVar3 = *(uint *)(lVar8 + 0xe8);
    uVar6 = (ulong)uVar3;
    if (((uint)(iVar2 * 4) < uVar3) && (0x40 < uVar3)) {
      if ((iVar2 + -1 == 0) ||
         (uVar9 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar9 < 0x41)) {
        uVar9 = 0x40;
      }
      else if (uVar3 == uVar9) {
        puVar7 = *(undefined8 **)(lVar8 + 0xd8);
        *(undefined4 *)(lVar8 + 0xe0) = 0;
        puVar4 = puVar7 + uVar6 * 2;
        *(undefined4 *)(lVar8 + 0xe4) = 0;
        for (; puVar7 != puVar4; puVar7 = puVar7 + 2) {
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = 0xfffffffffffffffc;
          }
        }
        goto LAB_00ee55b4;
      }
      operator_delete(*(void **)(lVar8 + 0xd8));
      uVar3 = (uVar9 << 2) / 3 + 1;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      lVar1 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
      *(int *)(lVar8 + 0xe8) = (int)lVar1;
      pvVar5 = operator_new(lVar1 * 0x10);
      *(void **)(lVar8 + 0xd8) = pvVar5;
      FUN_00ee2de4(lVar8 + 0xd8);
      goto LAB_00ee55b4;
    }
  }
  puVar4 = *(undefined8 **)(lVar8 + 0xd8);
  puVar7 = puVar4 + uVar6 * 2;
  for (; puVar4 != puVar7; puVar4 = puVar4 + 2) {
    *puVar4 = 0xfffffffffffffffc;
  }
  *(undefined4 *)(lVar8 + 0xe0) = 0;
  *(undefined4 *)(lVar8 + 0xe4) = 0;
LAB_00ee55b4:
  *(undefined8 *)(lVar8 + 0xa0) = 0;
  *(undefined8 *)(lVar8 + 0xa8) = 0;
  *(undefined8 *)(lVar8 + 0xb0) = 0;
  *(undefined8 *)(lVar8 + 0xb8) = 0;
  *(undefined8 *)(lVar8 + 0xc0) = 0;
  *(undefined8 *)(lVar8 + 200) = 0;
  *(undefined8 *)(lVar8 + 0xd0) = 0;
  *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -8;
  return;
}

