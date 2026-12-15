// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_008f88a8。
// rea decompile_all
// name: FUN_00907d2c
// address: 0x907d2c
// body: available
// range: 0x907d2c-0x907e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00907d2c(long param_1,long param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined4 local_48;
  long local_40;
  undefined4 local_38;
  undefined1 local_30 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_40 = *(long *)(param_2 + 0x40);
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  if (local_40 != 0) {
    FUN_00ef4498(&local_40,local_40,2);
  }
  local_38 = *(undefined4 *)(param_2 + 0x3c);
  lVar1 = *(long *)(param_2 + 0x20) + (ulong)param_3 * 0x28;
  lVar3 = *(long *)(*(long *)(param_2 + 0x20) + (ulong)param_3 * 0x28);
  uVar5 = (ulong)*(uint *)(lVar1 + 8);
  lVar4 = *(long *)(lVar3 + 0x28);
  lVar2 = uVar5 * 0x10;
  local_30[0] = *(undefined1 *)(lVar4 + lVar2);
  local_28 = *(undefined8 *)(lVar4 + lVar2 + 8);
  FUN_008f88a8(param_1,lVar3,*(ulong *)(lVar1 + 8) & 0xffffffff00000000 | uVar5,&local_60,&local_50)
  ;
  FUN_007c9440(&local_20,*(undefined8 *)(param_1 + 8),local_30);
                    /* WARNING: Could not recover jumptable at 0x00907e18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00907e1c + (long)(char)(&DAT_0128b5b4)[*(ushort *)(param_2 + 0x18) - 0x106] * 4))
            (&UNK_00907e1c + (long)(char)(&DAT_0128b5b4)[*(ushort *)(param_2 + 0x18) - 0x106] * 4,
             &UNK_00907e1c,local_20,uStack_18,*(ushort *)(param_2 + 0x48) >> 4 & 1);
  return;
}

