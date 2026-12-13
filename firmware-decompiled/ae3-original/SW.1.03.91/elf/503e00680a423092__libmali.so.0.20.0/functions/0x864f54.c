// 功能：功能未能确认；函数体调用了 FUN_00ffdd34。
// rea decompile_all
// name: FUN_00864f54
// address: 0x864f54
// body: available
// range: 0x864f54-0x8650e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00864f54(long param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  undefined8 *puVar9;
  long lVar10;
  
  lVar10 = *(long *)(param_1 + 0x18);
  puVar4 = *(ulong **)(lVar10 + 0x248);
  if (puVar4 == *(ulong **)(lVar10 + 0x250)) {
    puVar5 = puVar4 + *(uint *)(lVar10 + 0x25c);
    if (puVar4 == puVar5) {
      puVar5 = puVar4;
    }
    else {
      do {
        if (param_2 == *puVar4) goto LAB_00864fa8;
        puVar4 = puVar4 + 1;
      } while (puVar5 != puVar4);
      puVar4 = puVar5;
    }
  }
  else {
    puVar4 = (ulong *)FUN_00ffdd34(lVar10 + 0x248);
    if (param_2 == *puVar4) {
      if (*(long *)(lVar10 + 0x248) == *(long *)(lVar10 + 0x250)) {
        puVar5 = (ulong *)(*(long *)(lVar10 + 0x248) + (ulong)*(uint *)(lVar10 + 0x25c) * 8);
      }
      else {
        puVar5 = (ulong *)(*(long *)(lVar10 + 0x250) + (ulong)*(uint *)(lVar10 + 600) * 8);
      }
    }
    else if (*(long *)(lVar10 + 0x248) == *(long *)(lVar10 + 0x250)) {
      puVar4 = (ulong *)(*(long *)(lVar10 + 0x248) + (ulong)*(uint *)(lVar10 + 0x25c) * 8);
      puVar5 = puVar4;
    }
    else {
      puVar4 = (ulong *)(*(long *)(lVar10 + 0x250) + (ulong)*(uint *)(lVar10 + 600) * 8);
      puVar5 = puVar4;
    }
  }
LAB_00864fa8:
  if (puVar5 != puVar4) {
    *puVar4 = 0xfffffffffffffffe;
    *(int *)(lVar10 + 0x260) = *(int *)(lVar10 + 0x260) + 1;
  }
  uVar2 = *(uint *)(lVar10 + 0x240);
  lVar7 = *(long *)(lVar10 + 0x230);
  if (uVar2 != 0) {
    uVar6 = (ulong)(((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar2 - 1);
    lVar3 = uVar6 * 0x10;
    if (param_2 == *(ulong *)(lVar7 + lVar3)) {
LAB_00864ff4:
      puVar9 = (undefined8 *)(lVar7 + lVar3);
      if (puVar9 != (undefined8 *)(lVar7 + (ulong)uVar2 * 0x10)) {
        *(undefined8 *)(*(long *)(lVar10 + 0x20) + (ulong)*(uint *)(puVar9 + 1) * 8) = 0;
        *puVar9 = 0xfffffffffffffff0;
        *(int *)(lVar10 + 0x238) = *(int *)(lVar10 + 0x238) + -1;
        *(int *)(lVar10 + 0x23c) = *(int *)(lVar10 + 0x23c) + 1;
      }
    }
    else if (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8) {
      iVar8 = 1;
      do {
        uVar1 = (int)uVar6 + iVar8;
        iVar8 = iVar8 + 1;
        uVar6 = (ulong)(uVar1 & uVar2 - 1);
        lVar3 = uVar6 * 0x10;
        if (param_2 == *(ulong *)(lVar7 + lVar3)) goto LAB_00864ff4;
      } while (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8);
    }
  }
  return;
}

