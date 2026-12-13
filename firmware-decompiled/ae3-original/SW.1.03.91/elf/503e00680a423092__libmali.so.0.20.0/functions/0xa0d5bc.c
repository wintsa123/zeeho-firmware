// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x88 处的操作。
// rea decompile_all
// name: FUN_00a0d5bc
// address: 0xa0d5bc
// body: available
// range: 0xa0d5bc-0xa0d703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a0d5bc(long param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 local_1f0;
  ulong uStack_1e8;
  long local_1e0;
  undefined8 local_1c8;
  ulong local_1c0;
  long local_1b8;
  long local_1b0;
  ulong local_1a8;
  undefined1 *local_190;
  undefined4 local_188;
  undefined4 local_184;
  undefined1 auStack_180 [384];
  
  local_1b0 = 0;
  local_190 = auStack_180;
  plVar2 = *(long **)(param_1 + 0x80);
  local_1a8 = 0;
  plVar1 = plVar2 + (ulong)*(uint *)(param_1 + 0x88) * 4;
  local_188 = 0;
  local_184 = 0x10;
  for (; plVar2 != plVar1; plVar2 = plVar2 + 4) {
    if ((long *)plVar2[1] != (long *)0x0) {
      lVar4 = *(long *)(*(long *)(param_1 + 0x10) + 0x108);
      lVar3 = (ulong)*(uint *)(*(long *)plVar2[1] + 0x30) * 0x10;
      uVar7 = *(undefined8 *)(lVar4 + lVar3);
      uVar5 = *(ulong *)(lVar4 + lVar3 + 8);
      uVar6 = plVar2[2];
      if ((plVar2[2] & 0xfffffffffffffff8U) == 0) {
        lVar4 = *(long *)(param_1 + 0x58);
        *(long *)(lVar4 + lVar3) = plVar2[3];
        *(undefined8 *)(lVar4 + lVar3 + 8) = 0;
        uVar6 = uVar5;
      }
      lVar3 = *plVar2;
      if ((lVar3 != local_1b0) && ((local_1a8 & 0xfffffffffffffff8) != 0)) {
        FUN_009fa6b0(&local_1b0);
      }
      local_1e0 = plVar2[3];
      local_1f0 = uVar7;
      uStack_1e8 = uVar6;
      local_1c8 = uVar7;
      local_1c0 = uVar6;
      local_1b8 = local_1e0;
      local_1b0 = lVar3;
      FUN_009fd0b8(&local_1b0,&local_1f0);
    }
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  FUN_009fa6b0(&local_1b0);
  if (local_190 != auStack_180) {
    free(local_190);
  }
  return;
}

