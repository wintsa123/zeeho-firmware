// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00ae1a9c
// address: 0xae1a9c
// body: available
// range: 0xae1a9c-0xae1bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae1a9c(undefined8 param_1)

{
  int *piVar1;
  uint uVar2;
  ulong *puVar3;
  bool bVar4;
  ulong uVar5;
  ulong uVar6;
  ulong *puVar7;
  uint uVar8;
  long lVar9;
  undefined8 *local_50;
  uint local_48;
  uint local_44;
  undefined8 local_40 [8];
  
  uVar6 = 1;
  local_44 = 8;
  local_48 = 1;
  local_50 = local_40;
  local_40[0] = param_1;
  do {
    while( true ) {
      uVar5 = uVar6 & 0xffffffff;
      uVar8 = 0;
      lVar9 = local_50[uVar5 - 1];
      puVar7 = *(ulong **)(lVar9 + 0x70);
      puVar3 = puVar7 + (ulong)*(uint *)(lVar9 + 0x78) * 2;
      if (puVar7 != puVar3) break;
LAB_00ae1b9c:
      uVar6 = uVar5 - 1;
      local_48 = (uint)uVar6;
      if (uVar8 != *(uint *)(lVar9 + 0x10c)) {
        if ((*(byte *)(lVar9 + 0x104) >> 1 & 1) != 0) {
          FUN_00ae11d4(lVar9);
          uVar6 = (ulong)local_48;
        }
        *(uint *)(lVar9 + 0x10c) = uVar8;
      }
      *(byte *)(lVar9 + 0x104) = *(byte *)(lVar9 + 0x104) | 2;
      if ((int)uVar6 == 0) goto LAB_00ae1b70;
    }
    bVar4 = true;
    do {
      while (uVar5 = *puVar7 & 0xfffffffffffffff8, (*(byte *)(uVar5 + 0x104) >> 1 & 1) == 0) {
        if (local_44 <= (uint)uVar6) {
          FUN_00ffe354(&local_50,local_40,0,8);
          uVar6 = (ulong)local_48;
        }
        puVar7 = puVar7 + 2;
        bVar4 = false;
        local_50[uVar6 & 0xffffffff] = uVar5;
        uVar6 = (ulong)local_48 + 1;
        local_48 = (uint)uVar6;
        if (puVar3 == puVar7) goto LAB_00ae1b68;
      }
      piVar1 = (int *)((long)puVar7 + 0xc);
      puVar7 = puVar7 + 2;
      uVar2 = *piVar1 + *(int *)(uVar5 + 0x10c);
      if (uVar8 < uVar2) {
        uVar8 = uVar2;
      }
    } while (puVar3 != puVar7);
LAB_00ae1b68:
    if (bVar4) {
      uVar5 = uVar6 & 0xffffffff;
      goto LAB_00ae1b9c;
    }
  } while ((int)uVar6 != 0);
LAB_00ae1b70:
  if (local_50 != local_40) {
    free(local_50);
  }
  return;
}

