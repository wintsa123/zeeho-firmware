// 功能：功能未能确认；函数体调用了 FUN_00390500、FUN_00396320。
// rea decompile_all
// name: FUN_00393280
// address: 0x393280
// body: available
// range: 0x393280-0x393483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00393280(long param_1,ulong param_2,long *param_3,long *param_4)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  long local_68;
  long local_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  uint local_38;
  uint local_34;
  uint local_30;
  undefined1 auStack_28 [4];
  uint local_24;
  undefined8 local_18;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  param_2 = param_2 & 0xffffffff;
  local_4 = *(undefined4 *)(param_1 + 0x60);
  local_18 = 0;
  uStack_10 = 0;
  local_c = (undefined4)*(undefined8 *)(param_1 + 0x58);
  uStack_8 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x58) >> 0x20);
  FUN_00390500(&local_18,&local_c,auStack_48);
  uVar3 = FUN_00396320(param_1 + 0x50,param_2,auStack_58);
  uVar4 = FUN_003a24a0(uVar3,auStack_58);
  FUN_00390400(&local_18,auStack_58,&local_38);
  FUN_003904a0(auStack_48,auStack_58,auStack_28);
  FUN_00390540(auStack_28,&local_38,auStack_28);
  if ((param_3 == (long *)0x0) || (local_24 < 2)) {
    iVar6 = *(int *)(param_1 + param_2 * 0x28 + 0xb8);
  }
  else {
    iVar6 = *(int *)(param_1 + param_2 * 0x28 + 0xb8);
    if (0x1ffffffe < iVar6 + 0xfffffffU) {
      return 0x3f;
    }
  }
  lVar1 = param_1 + param_2 * 0x28;
  iVar2 = *(int *)(lVar1 + 0xbc);
  lVar7 = *(long *)(lVar1 + 0xc0);
  FUN_003a24e0(iVar6,iVar2,uVar4 & 0xffffffff,auStack_28,&local_68,&local_60);
  uVar5 = FUN_003905c0(param_4,param_1 + param_2 * 0x28 + 0xa0,
                       (lVar7 - local_68) + (long)iVar2 * (ulong)local_30 +
                       ((uVar4 & 0xffffffff) >> 3) * (ulong)local_38 + (long)iVar6 * (ulong)local_34
                       ,local_68 + local_60);
  if (((int)uVar5 == 0) && (param_3 != (long *)0x0)) {
    *(int *)(param_3 + 1) = (int)uVar3;
    if (local_24 < 2) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(lVar1 + 0xb8) << 3;
    }
    *(int *)((long)param_3 + 0xc) = iVar6;
    *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_1 + param_2 * 0x28 + 0xbc);
    *param_3 = *param_4 + local_68;
    param_3[3] = *(long *)(param_1 + 0x50);
  }
  return uVar5;
}

