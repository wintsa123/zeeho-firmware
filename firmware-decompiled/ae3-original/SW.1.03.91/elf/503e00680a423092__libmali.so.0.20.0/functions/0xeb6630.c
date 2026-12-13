// 功能：功能未能确认；可见将 0 写入 param_3 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00eb6630
// address: 0xeb6630
// body: available
// range: 0xeb6630-0xeb67f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb6630(undefined8 param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long *plVar11;
  undefined8 uVar12;
  undefined8 local_58;
  long *local_50;
  uint local_48;
  uint local_44;
  long local_40 [8];
  
  *(undefined4 *)(param_3 + 8) = 0;
  local_40[0] = FUN_00eb6090();
  if (local_40[0] != 0) {
    uVar8 = 1;
    local_44 = 8;
    local_48 = 1;
    local_50 = local_40;
    do {
      local_48 = (int)uVar8 - 1;
      puVar9 = (undefined8 *)local_50[(uVar8 & 0xffffffff) - 1];
      local_58 = *puVar9;
      FUN_00bbdcf8(param_3,&local_58);
      plVar11 = (long *)puVar9[3];
      uVar8 = (ulong)local_48;
      uVar10 = puVar9[4] - (long)plVar11 >> 3;
      if (local_44 - uVar8 < uVar10) {
        FUN_00ffe354(&local_50,local_40,uVar10 + uVar8,8);
        uVar8 = (ulong)local_48;
      }
      plVar6 = local_50 + uVar8;
      if (0 < (long)uVar10) {
        if ((plVar11 < local_50 + uVar8 + 2 && plVar6 < plVar11 + 2) || (uVar10 < 0xe)) {
          uVar8 = 0;
          do {
            plVar6[uVar8] = plVar11[uVar8];
            uVar8 = uVar8 + 1;
          } while (uVar10 != uVar8);
        }
        else {
          uVar3 = (ulong)plVar11 >> 3 & 1;
          uVar1 = uVar10;
          if (uVar3 < uVar10) {
            uVar1 = uVar3;
          }
          plVar7 = plVar11;
          if (uVar1 != 0) {
            plVar7 = plVar11 + 1;
            plVar6 = plVar6 + 1;
            local_50[uVar8] = *plVar11;
          }
          uVar3 = ((uVar10 - uVar1) - 2 >> 1) + 1;
          lVar4 = 0;
          uVar5 = 0;
          do {
            puVar9 = (undefined8 *)((long)plVar11 + lVar4 + uVar1 * 8);
            uVar12 = *puVar9;
            uVar5 = uVar5 + 1;
            puVar2 = (undefined8 *)((long)local_50 + lVar4 + uVar8 * 8 + uVar1 * 8);
            puVar2[1] = puVar9[1];
            *puVar2 = uVar12;
            lVar4 = lVar4 + 0x10;
          } while (uVar5 < uVar3);
          if (uVar10 - uVar1 != uVar3 * 2) {
            plVar6[uVar3 * 2] = plVar7[uVar3 * 2];
          }
        }
        uVar8 = (ulong)local_48;
      }
      uVar8 = uVar8 + uVar10;
      local_48 = (int)uVar8;
    } while ((int)uVar8 != 0);
    if (local_50 != local_40) {
      free(local_50);
    }
  }
  return;
}

