// 功能：功能未能确认；可见将 param_3 写入 lVar8 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00d6b65c
// address: 0xd6b65c
// body: available
// range: 0xd6b65c-0xd6b8a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00d6b65c(long param_1,undefined8 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  long lVar8;
  long *plVar10;
  long *plVar9;
  bool bVar11;
  ulong uVar12;
  undefined4 *local_58;
  long *local_50;
  uint local_48;
  uint local_44;
  long local_40 [8];
  
  puVar6 = (undefined4 *)FUN_00d6b2c0();
  puVar7 = (undefined4 *)FUN_00d6b2c0(param_1,param_3);
  if (puVar6 == puVar7) {
    return true;
  }
  local_48 = 0;
  local_44 = 8;
  uVar12 = *(ulong *)(puVar6 + 4);
  local_58 = puVar6;
  local_50 = local_40;
  if (puVar6[2] == -1) {
    return false;
  }
  do {
    local_50[local_48] = (long)local_58;
    lVar8 = *(long *)(param_1 + 0x18);
    local_48 = local_48 + 1;
    uVar12 = uVar12 | *(ulong *)(local_58 + 4);
    local_58 = (undefined4 *)(lVar8 + (ulong)(uint)local_58[2] * 0x20);
    uVar2 = local_58[6];
    uVar3 = uVar2;
    if (uVar2 == 0xffffffff) {
      bVar11 = local_58[2] != -1 && puVar7 != local_58;
      if (local_58[2] == -1 || puVar7 == local_58) {
LAB_00d6b7bc:
        if (puVar7 == local_58) {
          *(ulong *)(puVar7 + 4) = *(ulong *)(puVar7 + 4) | uVar12;
          iVar5 = puVar6[3];
          puVar7[3] = iVar5;
          if (iVar5 != -1) {
            lVar8 = FUN_00d6b2c0(param_1);
            *(undefined4 *)(lVar8 + 8) = param_3;
          }
          if (local_50 != local_50 + local_48) {
            plVar9 = local_50;
            do {
              plVar10 = plVar9 + 1;
              *(undefined4 *)(*plVar9 + 0x18) = *puVar7;
              plVar9 = plVar10;
            } while (local_50 + local_48 != plVar10);
          }
          bVar11 = true;
        }
        if (local_50 != local_40) {
          free(local_50);
        }
        return bVar11;
      }
    }
    else {
      do {
        puVar1 = (undefined4 *)(lVar8 + (ulong)uVar3 * 0x20);
        uVar3 = puVar1[6];
      } while (uVar3 != 0xffffffff);
      uVar4 = *puVar1;
      while( true ) {
        local_58[6] = uVar4;
        local_58 = (undefined4 *)(lVar8 + (ulong)uVar2 * 0x20);
        uVar2 = local_58[6];
        if (uVar2 == 0xffffffff) break;
        lVar8 = *(long *)(param_1 + 0x18);
      }
      bVar11 = local_58[2] != -1 && puVar7 != local_58;
      if (local_58[2] == -1 || puVar7 == local_58) goto LAB_00d6b7bc;
    }
    if (local_44 <= local_48) {
      FUN_00ffe354(&local_50,local_40,0,8);
    }
  } while( true );
}

