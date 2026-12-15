// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x17 处的操作。
// rea decompile_all
// name: FUN_00ac32e0
// address: 0xac32e0
// body: available
// range: 0xac32e0-0xac35a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac32e0(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  int iVar7;
  long lVar8;
  undefined1 *local_60;
  uint local_58;
  uint local_54;
  undefined1 local_50 [32];
  undefined1 *local_30;
  uint local_28;
  uint local_24;
  undefined1 auStack_20 [32];
  
  if (*(int *)(param_1 + 0x17) == 0) {
    *(undefined4 *)((long)param_1 + 0xbc) = 0;
    return;
  }
  local_30 = auStack_20;
  local_58 = 0;
  local_54 = 4;
  local_28 = 0;
  local_24 = 4;
  local_60 = local_50;
  if (*(int *)((long)param_1 + 0xbc) == 0) {
    iVar7 = *(int *)(param_1 + 0x17) + -1;
    if (iVar7 != 0) goto LAB_00ac33dc;
  }
  else {
    uVar5 = 0;
    uVar4 = 0;
    do {
      uVar1 = (int)uVar4 + 1;
      if (local_54 <= (uint)uVar5) {
        FUN_00ffe354(&local_60,local_50,0,8);
        uVar5 = (ulong)local_58;
      }
      *(undefined8 *)(local_60 + uVar5 * 8) = param_1[uVar4 + 1];
      local_58 = local_58 + 1;
      uVar5 = (ulong)local_58;
      uVar4 = (ulong)uVar1;
    } while (uVar1 != *(uint *)((long)param_1 + 0xbc));
    iVar7 = *(int *)(param_1 + 0x17);
    while (iVar7 = iVar7 + -1, iVar7 != 0) {
LAB_00ac33dc:
      if (local_58 != 0) {
        uVar1 = local_58 - 1;
        lVar8 = 0;
        do {
          uVar5 = *(ulong *)(local_60 + lVar8);
          uVar3 = (uint)uVar5;
          uVar4 = 0;
          while( true ) {
            uVar2 = (int)uVar4 + 1;
            if (local_28 < local_24) {
              *(undefined8 *)(local_30 + (ulong)local_28 * 8) =
                   *(undefined8 *)((uVar5 & 0xffffffffffffffc0) + uVar4 * 8);
            }
            else {
              FUN_00ffe354(&local_30,auStack_20,0,8);
              *(undefined8 *)(local_30 + (ulong)local_28 * 8) =
                   *(undefined8 *)((uVar5 & 0xffffffffffffffc0) + uVar4 * 8);
            }
            local_28 = local_28 + 1;
            if ((uVar3 & 0x3f) + 1 == uVar2) break;
            uVar5 = *(ulong *)(local_60 + lVar8);
            uVar4 = (ulong)uVar2;
          }
          puVar6 = (ulong *)param_1[0x18];
          uVar4 = *(ulong *)(local_60 + lVar8);
          lVar8 = lVar8 + 8;
          *(ulong *)(uVar4 & 0xffffffffffffffc0) = *puVar6;
          *puVar6 = uVar4 & 0xffffffffffffffc0;
        } while (lVar8 != ((ulong)uVar1 + 1) * 8);
      }
      local_58 = 0;
      FUN_0087a510(&local_60,&local_30);
    }
    if (local_58 != 0) {
      lVar8 = 0;
      do {
        puVar6 = (ulong *)param_1[0x18];
        uVar4 = *(ulong *)(local_60 + lVar8);
        lVar8 = lVar8 + 8;
        *(ulong *)(uVar4 & 0xffffffffffffffc0) = *puVar6;
        *puVar6 = uVar4 & 0xffffffffffffffc0;
      } while (lVar8 != ((ulong)(local_58 - 1) + 1) * 8);
    }
  }
  if (local_30 != auStack_20) {
    free(local_30);
  }
  if (local_60 != local_50) {
    free(local_60);
  }
  *(undefined4 *)(param_1 + 0x17) = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  *(undefined4 *)((long)param_1 + 0xbc) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  return;
}

