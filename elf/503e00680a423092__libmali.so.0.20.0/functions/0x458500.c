// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_0050b4a0。
// rea decompile_all
// name: FUN_00458500
// address: 0x458500
// body: available
// range: 0x458500-0x458693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00458500(undefined8 param_1,long param_2,code *param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong local_80;
  ulong local_78;
  ulong local_70;
  ulong local_68;
  ulong local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  ulong local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  uVar10 = 0xffffffffffffffff;
  uVar9 = 0;
  uVar4 = *(undefined4 *)(param_2 + 0x98);
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  lVar6 = FUN_004c8ea0(param_2,0);
  lVar7 = FUN_004c8ea0(param_2,1);
  uVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (uVar5 != 0) {
    do {
      lVar1 = uVar9 * 8;
      lVar2 = uVar9 * 8;
      uVar3 = (int)uVar9 + 1;
      uVar9 = (ulong)uVar3;
      uVar8 = (*param_3)(uVar4,*(undefined8 *)(*(long *)(lVar6 + 0x98) + lVar2),
                         *(undefined8 *)(*(long *)(lVar7 + 0x98) + lVar1));
      uVar10 = uVar10 & uVar8;
      if (uVar10 == 0) break;
    } while (uVar3 < uVar5);
    local_80 = uVar10;
    if (((((1 < uVar5) && (local_78 = uVar10, uVar5 != 2)) && (local_70 = uVar10, uVar5 != 3)) &&
        (((local_68 = uVar10, uVar5 != 4 && (local_60 = uVar10, uVar5 != 5)) &&
         ((local_58 = uVar10, uVar5 != 6 &&
          ((local_50 = uVar10, uVar5 != 7 && (local_48 = uVar10, uVar5 != 8)))))))) &&
       ((local_40 = uVar10, uVar5 != 9 &&
        (((((local_38 = uVar10, uVar5 != 10 && (local_30 = uVar10, uVar5 != 0xb)) &&
           (local_28 = uVar10, uVar5 != 0xc)) &&
          ((local_20 = uVar10, uVar5 != 0xd && (local_18 = uVar10, uVar5 != 0xe)))) &&
         (local_10 = uVar10, uVar5 != 0xf)))))) {
      local_8 = uVar10;
    }
  }
  FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar5,
               &local_80);
  return;
}

