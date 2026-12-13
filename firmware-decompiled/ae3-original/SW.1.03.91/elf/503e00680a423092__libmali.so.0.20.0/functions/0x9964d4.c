// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_009964d4
// address: 0x9964d4
// body: available
// range: 0x9964d4-0x996693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009964d4(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  ushort uVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  long lVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong uVar8;
  undefined1 *puVar9;
  byte local_21;
  undefined8 local_20;
  undefined1 *local_18;
  uint local_10;
  uint local_c;
  undefined1 auStack_8 [8];
  
  local_10 = 0;
  local_c = 1;
  local_20 = param_2;
  local_18 = auStack_8;
  while (uVar3 = local_20, lVar5 = FUN_00960ee0(local_20), puVar4 = local_18, lVar5 != 0) {
    if (local_c <= local_10) {
      FUN_00ffe354(&local_18,auStack_8,0,8);
    }
    *(undefined8 *)(local_18 + (ulong)local_10 * 8) = local_20;
    local_10 = local_10 + 1;
    local_20 = FUN_00960ee0(uVar3);
  }
  puVar9 = local_18 + (ulong)local_10 * 8;
  if (local_18 != puVar9) {
    do {
      lVar5 = *(long *)(puVar9 + -8);
      local_21 = 0x43;
      FUN_00ff3f98(param_1,&local_21,1);
      uVar2 = *(ushort *)(lVar5 + 0x1c);
      uVar1 = uVar2 & 0x7f;
      local_21 = (byte)uVar1;
      for (uVar8 = (ulong)(uVar2 >> 7); uVar8 != 0; uVar8 = uVar8 >> 7) {
        local_21 = (byte)uVar1 | 0x80;
        FUN_00ff3f98(param_1,&local_21,1);
        uVar1 = (uint)uVar8 & 0x7f;
        local_21 = (byte)uVar1;
      }
      FUN_00ff3f98(param_1,&local_21,1);
      puVar6 = *(ulong **)(lVar5 + 8);
      puVar7 = (ulong *)0x0;
      if (puVar6 != (ulong *)0x0) {
        puVar7 = (ulong *)(*puVar6 & 0xfffffffffffffff8);
      }
      while (puVar7 != (ulong *)0x0) {
        if (*(short *)((long)puVar7 + 0xc) == 3) {
          if (*(long *)(puVar7[2] & 0xfffffffffffffff8) != 0) {
            FUN_00ff40b0(param_1,(long *)(puVar7[2] & 0xfffffffffffffff8) + 3);
            local_21 = 0;
            FUN_00ff3f98(param_1,&local_21,1);
          }
          break;
        }
        uVar8 = *puVar7;
        puVar7 = (ulong *)(uVar8 & 0xfffffffffffffff8);
        if (((uint)uVar8 >> 2 & 1) != 0) break;
      }
      puVar9 = puVar9 + -8;
    } while (puVar4 != puVar9);
  }
  if (local_18 != auStack_8) {
    free(local_18);
  }
  return;
}

