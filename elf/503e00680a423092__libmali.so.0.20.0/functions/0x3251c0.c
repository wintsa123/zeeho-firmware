// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 0x2f 处的操作。
// rea decompile_all
// name: FUN_003251c0
// address: 0x3251c0
// body: available
// range: 0x3251c0-0x32531f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003251c0(long param_1,long param_2,ulong param_3,char param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_28 [16];
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar4 = 0;
  uVar2 = (uint)param_3;
  if (uVar2 < *(uint *)(param_2 + 0x28fd0)) {
    lVar4 = *(long *)(param_2 + 0x28fd8) + (param_3 & 0xffffffff) * 0xe0;
  }
  if ((((uVar2 < *(uint *)(param_1 + 0x50)) &&
       ((*(uint *)(param_1 + 0xc) & *(uint *)(param_2 + 0x434)) != 0)) &&
      (*(char *)(lVar4 + (ulong)(uint)(*(int *)(param_1 + 8) + *(int *)(param_1 + 4)) * 0x20) ==
       '\0')) &&
     (lVar4 = (param_3 & 0xffffffff) * 0x30,
     *(long *)(*(long *)(param_1 + 0x58) + lVar4 + 0x10) != 0)) {
    lVar5 = 0;
    puVar1 = (undefined8 *)FUN_00324a00(param_2,param_1,param_3,auStack_28,1);
    if (uVar2 < *(uint *)(param_1 + 0x50)) {
      lVar5 = *(long *)(param_1 + 0x58) + lVar4;
    }
    if ((*(int *)(param_2 + 0xcc) - 2U < 2) ||
       ((uVar3 = 0, *(int *)(param_1 + 4) == 2 &&
        ((*(char *)(param_2 + 0x459) == '\0' || (uVar3 = 1, param_4 == '\0')))))) {
      uVar3 = 2;
    }
    local_8 = 0;
    local_10 = 0;
    if (1 < *(uint *)(*(long *)(lVar5 + 0x10) + 0x60)) {
      uVar3 = 2;
    }
    local_18 = CONCAT44(0xf0f,uVar3);
    if (puVar1 != (undefined8 *)0x0) {
      local_18 = (ulong)CONCAT16(0xf,(undefined6)local_18);
      local_10 = *puVar1;
      local_8 = puVar1[1];
    }
    FUN_00392ee0(*(undefined8 *)(lVar5 + 0x10),&local_18,0,lVar5 + 0x20);
    *(undefined1 *)(lVar5 + 0x2f) = 0;
  }
  return;
}

