// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_0050b4a0。
// rea decompile_all
// name: FUN_004511c0
// address: 0x4511c0
// body: available
// range: 0x4511c0-0x451343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004511c0(undefined8 param_1,long param_2,code *param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar10 = 0xffffffff;
  uVar9 = 0;
  uVar4 = *(undefined4 *)(param_2 + 0x98);
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  lVar7 = FUN_004c8ea0(param_2,0);
  lVar8 = FUN_004c8ea0(param_2,1);
  uVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (uVar5 != 0) {
    do {
      lVar1 = uVar9 * 4;
      lVar2 = uVar9 * 4;
      uVar3 = (int)uVar9 + 1;
      uVar9 = (ulong)uVar3;
      uVar6 = (*param_3)(uVar4,*(undefined4 *)(*(long *)(lVar7 + 0x98) + lVar2),
                         *(undefined4 *)(*(long *)(lVar8 + 0x98) + lVar1));
      uVar10 = uVar10 & uVar6;
      if (uVar10 == 0) break;
    } while (uVar3 < uVar5);
    local_40 = CONCAT44(local_40._4_4_,uVar10);
    if ((1 < uVar5) && (local_40 = CONCAT44(uVar10,uVar10), uVar5 != 2)) {
      local_38 = CONCAT44(local_38._4_4_,uVar10);
      if ((uVar5 != 3) && (local_38 = CONCAT44(uVar10,uVar10), uVar5 != 4)) {
        local_30 = CONCAT44(local_30._4_4_,uVar10);
        if ((uVar5 != 5) && (local_30 = CONCAT44(uVar10,uVar10), uVar5 != 6)) {
          local_28 = CONCAT44(local_28._4_4_,uVar10);
          if ((uVar5 != 7) && (local_28 = CONCAT44(uVar10,uVar10), uVar5 != 8)) {
            local_20 = CONCAT44(local_20._4_4_,uVar10);
            if ((uVar5 != 9) && (local_20 = CONCAT44(uVar10,uVar10), uVar5 != 10)) {
              local_18 = CONCAT44(local_18._4_4_,uVar10);
              if ((uVar5 != 0xb) && (local_18 = CONCAT44(uVar10,uVar10), uVar5 != 0xc)) {
                local_10 = CONCAT44(local_10._4_4_,uVar10);
                if ((uVar5 != 0xd) && (local_10 = CONCAT44(uVar10,uVar10), uVar5 != 0xe)) {
                  local_8 = CONCAT44(local_8._4_4_,uVar10);
                  if (uVar5 != 0xf) {
                    local_8 = CONCAT44(uVar10,uVar10);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar5,
               &local_40);
  return;
}

