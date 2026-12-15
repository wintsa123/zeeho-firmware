// 功能：功能未能确认；函数体调用了 FUN_00390500、FUN_00396320。
// rea decompile_all
// name: FUN_00391fe0
// address: 0x391fe0
// body: available
// range: 0x391fe0-0x392113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00391fe0(long param_1,ulong param_2,long param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long local_50;
  long local_48;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  uint local_20;
  uint local_1c;
  uint local_18;
  undefined1 auStack_10 [16];
  
  FUN_00390500(param_3,param_3 + 0xc,auStack_30);
  uVar3 = FUN_00396320(param_1 + 0x50,param_2 & 0xffffffff,auStack_40);
  uVar4 = FUN_003a24a0(uVar3,auStack_40);
  FUN_00390400(param_3,auStack_40,&local_20,param_3);
  FUN_003904a0(auStack_30,auStack_40,auStack_10);
  FUN_00390540(auStack_10,&local_20,auStack_10);
  lVar5 = (param_2 & 0xffffffff) * 0x28;
  lVar6 = param_1 + lVar5;
  iVar1 = *(int *)(lVar6 + 0xbc);
  iVar2 = *(int *)(lVar6 + 0xb8);
  lVar6 = *(long *)(lVar6 + 0xc0);
  FUN_003a24e0(iVar2,iVar1,uVar4 & 0xffffffff,auStack_10,&local_50,&local_48);
  FUN_003905c0(param_4,param_1 + lVar5 + 0xa0,
               (lVar6 - local_50) + (long)iVar1 * (ulong)local_18 + (long)iVar2 * (ulong)local_1c +
               ((uVar4 & 0xffffffff) >> 3) * (ulong)local_20,local_50 + local_48);
  return;
}

