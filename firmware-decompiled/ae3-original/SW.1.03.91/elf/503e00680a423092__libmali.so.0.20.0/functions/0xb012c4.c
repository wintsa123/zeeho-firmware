// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00b012c4
// address: 0xb012c4
// body: available
// range: 0xb012c4-0xb0159b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b012c4(long param_1,ulong param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long local_58;
  undefined1 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  if (*(int *)(param_1 + 0xb8) == 0) {
    uVar4 = *(uint *)(param_1 + 0xbc);
    if (uVar4 != 9) {
      if (uVar4 == 0) {
        uVar8 = 0;
      }
      else {
        uVar9 = 0;
        uVar8 = 0;
        uVar7 = *(uint *)((*(ulong *)(param_1 + 8) & 0xfffffffffffffff8) + 0x18) |
                (uint)(*(ulong *)(param_1 + 8) >> 1) & 3;
        while (uVar7 <= (*(uint *)((param_2 & 0xfffffffffffffff8) + 0x18) | (uint)(param_2 >> 1) & 3
                        )) {
          uVar8 = (int)uVar9 + 1;
          uVar9 = (ulong)uVar8;
          if (uVar8 == uVar4) break;
          uVar5 = *(ulong *)(param_1 + uVar9 * 0x10 + 8);
          uVar7 = *(uint *)((uVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar5 >> 1) & 3;
        }
      }
      local_58 = CONCAT44(local_58._4_4_,uVar8);
      uVar3 = FUN_00af6a44(param_1,&local_58,uVar4,param_2,param_3,param_4);
      *(undefined4 *)(param_1 + 0xbc) = uVar3;
      return;
    }
    local_44 = 4;
    local_50 = auStack_40;
    local_48 = 0;
    uVar9 = 0;
    uVar4 = *(uint *)((*(ulong *)(param_1 + 8) & 0xfffffffffffffff8) + 0x18) |
            (uint)(*(ulong *)(param_1 + 8) >> 1) & 3;
    while (uVar4 <= (*(uint *)((param_2 & 0xfffffffffffffff8) + 0x18) | (uint)(param_2 >> 1) & 3)) {
      uVar4 = (int)uVar9 + 1;
      uVar9 = (ulong)uVar4;
      if (uVar4 == 9) break;
      uVar5 = *(ulong *)(param_1 + uVar9 * 0x10 + 8);
      uVar4 = *(uint *)((uVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar5 >> 1) & 3;
    }
    local_58 = param_1;
    FUN_00af6f68(&local_58);
    iVar1 = *(int *)(local_58 + 0xb8);
    lVar2 = local_58;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0xbc);
    local_44 = 4;
    local_48 = 0;
    local_50 = auStack_40;
    if (uVar4 != 0) {
      uVar8 = *(uint *)((param_2 & 0xfffffffffffffff8) + 0x18) | (uint)(param_2 >> 1) & 3;
      if (uVar8 < (*(uint *)((*(ulong *)(param_1 + 0x60) & 0xfffffffffffffff8) + 0x18) |
                  (uint)(*(ulong *)(param_1 + 0x60) >> 1) & 3)) {
        uVar4 = 0;
      }
      else {
        uVar7 = 0;
        do {
          uVar7 = uVar7 + 1;
          if (uVar7 == uVar4) goto LAB_00b01410;
          uVar9 = *(ulong *)(param_1 + (ulong)uVar7 * 8 + 0x60);
        } while ((*(uint *)((uVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar9 >> 1) & 3) <= uVar8)
        ;
        uVar4 = uVar7;
      }
    }
LAB_00b01410:
    local_58 = param_1;
    FUN_00af6f68(&local_58,uVar4);
    if ((local_48 != 0) && (*(uint *)(local_50 + 0xc) < *(uint *)(local_50 + 8))) {
      FUN_00af894c(&local_58,param_2);
    }
    iVar1 = *(int *)(local_58 + 0xb8);
    lVar2 = local_58;
  }
  local_58 = lVar2;
  if (iVar1 == 0) {
    uVar4 = FUN_00af6a44(lVar2,local_50 + (ulong)local_48 * 0x10 + -4,*(undefined4 *)(lVar2 + 0xbc),
                         param_2,param_3,param_4);
    if (uVar4 < 10) {
      *(uint *)(lVar2 + 0xbc) = uVar4;
      *(uint *)(local_50 + 8) = uVar4;
      goto LAB_00b01460;
    }
    uVar6 = FUN_00af846c(lVar2,*(undefined4 *)(local_50 + (ulong)local_48 * 0x10 + -4));
    FUN_00ff1da0(&local_50,lVar2 + 8,*(undefined4 *)(lVar2 + 0xbc),uVar6);
  }
  FUN_00b01010(&local_58,param_2,param_3,param_4);
LAB_00b01460:
  if (local_50 == auStack_40) {
    return;
  }
  free(local_50);
  return;
}

