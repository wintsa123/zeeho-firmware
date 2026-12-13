// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_00450680
// address: 0x450680
// body: available
// range: 0x450680-0x450803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00450680(undefined8 param_1,long param_2,code *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ushort uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  ushort uVar12;
  ulong uVar13;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar12 = 0xffff;
  uVar13 = 0;
  uVar2 = *(undefined4 *)(param_2 + 0x98);
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  lVar10 = FUN_004c8ea0(param_2,0);
  lVar11 = FUN_004c8ea0(param_2,1);
  uVar9 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (uVar9 != 0) {
    do {
      lVar3 = uVar13 * 2;
      uVar1 = (int)uVar13 + 1;
      uVar13 = (ulong)uVar1;
      uVar8 = (*param_3)(uVar2,*(undefined2 *)(*(long *)(lVar10 + 0x98) + lVar3),
                         *(undefined2 *)(*(long *)(lVar11 + 0x98) + lVar3));
      uVar7 = local_8;
      uVar6 = local_10;
      uVar5 = local_18;
      uVar4 = local_20;
      uVar12 = uVar8 & uVar12;
      if (uVar12 == 0) break;
    } while (uVar1 < uVar9);
    local_20 = CONCAT62(local_20._2_6_,uVar12);
    if (1 < uVar9) {
      local_20._4_4_ = SUB84(uVar4,4);
      local_20._0_4_ = CONCAT22(uVar12,uVar12);
      if (uVar9 != 2) {
        local_20._6_2_ = SUB82(uVar4,6);
        local_20._0_6_ = CONCAT24(uVar12,(undefined4)local_20);
        if ((uVar9 != 3) && (local_20 = CONCAT26(uVar12,(undefined6)local_20), uVar9 != 4)) {
          local_18 = CONCAT62(local_18._2_6_,uVar12);
          if (uVar9 != 5) {
            local_18._4_4_ = SUB84(uVar5,4);
            local_18._0_4_ = CONCAT22(uVar12,uVar12);
            if (uVar9 != 6) {
              local_18._6_2_ = SUB82(uVar5,6);
              local_18._0_6_ = CONCAT24(uVar12,(undefined4)local_18);
              if ((uVar9 != 7) && (local_18 = CONCAT26(uVar12,(undefined6)local_18), uVar9 != 8)) {
                local_10 = CONCAT62(local_10._2_6_,uVar12);
                if (uVar9 != 9) {
                  local_10._4_4_ = SUB84(uVar6,4);
                  local_10._0_4_ = CONCAT22(uVar12,uVar12);
                  if (uVar9 != 10) {
                    local_10._6_2_ = SUB82(uVar6,6);
                    local_10._0_6_ = CONCAT24(uVar12,(undefined4)local_10);
                    if ((uVar9 != 0xb) &&
                       (local_10 = CONCAT26(uVar12,(undefined6)local_10), uVar9 != 0xc)) {
                      local_8 = CONCAT62(local_8._2_6_,uVar12);
                      if (uVar9 != 0xd) {
                        local_8._4_4_ = SUB84(uVar7,4);
                        local_8._0_4_ = CONCAT22(uVar12,uVar12);
                        if (uVar9 != 0xe) {
                          local_8._6_2_ = SUB82(uVar7,6);
                          local_8._0_6_ = CONCAT24(uVar12,(undefined4)local_8);
                          if (uVar9 != 0xf) {
                            local_8 = CONCAT26(uVar12,(undefined6)local_8);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar9,
               &local_20);
  return;
}

