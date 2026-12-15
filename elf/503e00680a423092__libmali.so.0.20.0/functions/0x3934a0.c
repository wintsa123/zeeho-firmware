// 功能：功能未能确认；函数体调用了 FUN_00390500、FUN_00396320。
// rea decompile_all
// name: FUN_003934a0
// address: 0x3934a0
// body: available
// range: 0x3934a0-0x393687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003934a0(long param_1,ulong param_2,long *param_3,long param_4,long *param_5)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  long local_50;
  long local_48;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  uint local_20;
  uint local_1c;
  uint local_18;
  undefined1 auStack_10 [4];
  uint local_c;
  
  param_2 = param_2 & 0xffffffff;
  FUN_00390500(param_4,param_4 + 0xc,auStack_30);
  uVar3 = FUN_00396320(param_1 + 0x50,param_2,auStack_40);
  uVar4 = FUN_003a24a0(uVar3,auStack_40);
  FUN_00390400(param_4,auStack_40,&local_20);
  FUN_003904a0(auStack_30,auStack_40,auStack_10);
  FUN_00390540(auStack_10,&local_20,auStack_10);
  if ((param_3 == (long *)0x0) || (local_c < 2)) {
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
  FUN_003a24e0(iVar6,iVar2,uVar4 & 0xffffffff,auStack_10,&local_50,&local_48);
  uVar5 = FUN_003905c0(param_5,param_1 + param_2 * 0x28 + 0xa0,
                       (lVar7 - local_50) + (long)iVar2 * (ulong)local_18 +
                       ((uVar4 & 0xffffffff) >> 3) * (ulong)local_20 + (long)iVar6 * (ulong)local_1c
                       ,local_50 + local_48);
  if (((int)uVar5 == 0) && (param_3 != (long *)0x0)) {
    *(int *)(param_3 + 1) = (int)uVar3;
    if (local_c < 2) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(lVar1 + 0xb8) << 3;
    }
    *(int *)((long)param_3 + 0xc) = iVar6;
    *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_1 + param_2 * 0x28 + 0xbc);
    *param_3 = *param_5 + local_50;
    param_3[3] = *(long *)(param_1 + 0x50);
  }
  return uVar5;
}

