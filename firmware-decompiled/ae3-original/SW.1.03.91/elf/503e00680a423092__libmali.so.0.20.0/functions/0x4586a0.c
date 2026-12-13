// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_0050b4a0。
// rea decompile_all
// name: FUN_004586a0
// address: 0x4586a0
// body: available
// range: 0x4586a0-0x45882b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004586a0(undefined8 param_1,long param_2,code *param_3)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  uVar8 = 0;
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
  uVar3 = *(undefined4 *)(param_2 + 0x98);
  lVar5 = FUN_004c8ea0(param_2,0);
  lVar6 = FUN_004c8ea0(param_2,1);
  uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (uVar4 != 0) {
    do {
      lVar7 = uVar8 * 8;
      lVar1 = uVar8 * 8;
      uVar2 = (int)uVar8 + 1;
      uVar8 = (ulong)uVar2;
      lVar7 = (*param_3)(uVar3,*(undefined8 *)(*(long *)(lVar5 + 0x98) + lVar1),
                         *(undefined8 *)(*(long *)(lVar6 + 0x98) + lVar7));
      if (uVar4 <= uVar2) break;
    } while (lVar7 == 0);
    local_80 = lVar7;
    if (((((1 < uVar4) && (local_78 = lVar7, uVar4 != 2)) && (local_70 = lVar7, uVar4 != 3)) &&
        (((local_68 = lVar7, uVar4 != 4 && (local_60 = lVar7, uVar4 != 5)) &&
         ((local_58 = lVar7, uVar4 != 6 &&
          ((local_50 = lVar7, uVar4 != 7 && (local_48 = lVar7, uVar4 != 8)))))))) &&
       ((local_40 = lVar7, uVar4 != 9 &&
        (((((local_38 = lVar7, uVar4 != 10 && (local_30 = lVar7, uVar4 != 0xb)) &&
           (local_28 = lVar7, uVar4 != 0xc)) &&
          ((local_20 = lVar7, uVar4 != 0xd && (local_18 = lVar7, uVar4 != 0xe)))) &&
         (local_10 = lVar7, uVar4 != 0xf)))))) {
      local_8 = lVar7;
    }
  }
  FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar4,
               &local_80);
  return;
}

