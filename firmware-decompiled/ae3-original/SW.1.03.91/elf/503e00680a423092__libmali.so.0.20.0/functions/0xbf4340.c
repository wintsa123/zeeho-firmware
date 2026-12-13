// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00bf4340
// address: 0xbf4340
// body: available
// range: 0xbf4340-0xbf44bf inclusive
// range: 0xbf45fc-0xbf4623 inclusive
// range: 0xbf4808-0xbf4843 inclusive
// range: 0xbf48e0-0xbf492b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00bf4340(undefined8 *param_1,long param_2,uint param_3)

{
  undefined8 *puVar1;
  long local_80;
  undefined8 local_78;
  void *local_70;
  uint local_68;
  long local_60 [2];
  void *local_50;
  uint local_48;
  long local_40;
  undefined8 local_38;
  void *local_30;
  uint local_28;
  
  if (((*(long *)(param_2 + 8) == 0) || (*(long *)(*(long *)(param_2 + 8) + 8) != 0)) ||
     ((*(ushort *)(param_2 + 0x12) & 0xffff7fff) != param_3)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    *(undefined4 *)(param_1 + 7) = 1;
    param_1[6] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    *(undefined4 *)(param_1 + 0xb) = 1;
    param_1[10] = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    FUN_00bf4180(&local_80,*(undefined8 *)(param_2 + -0x30));
    if ((local_80 == 0) ||
       (*(long *)(local_80 + ((ulong)*(uint *)(local_80 + 0x14) & 0xfffffff) * -0x18) == 0)) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      *(undefined1 *)(param_1 + 3) = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      *(undefined4 *)(param_1 + 7) = 1;
      param_1[6] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      *(undefined4 *)(param_1 + 0xb) = 1;
      param_1[10] = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    else {
      FUN_00bf4180(local_60,*(undefined8 *)(param_2 + -0x18));
      if ((local_60[0] != 0) &&
         (*(long *)(local_60[0] + ((ulong)*(uint *)(local_60[0] + 0x14) & 0xfffffff) * -0x18) != 0))
      {
        FUN_00ecdb60(param_2);
        FUN_00efe4a4();
        local_40 = local_80;
        local_38 = local_78;
        local_28 = local_68;
        local_30 = local_70;
        local_68 = 0;
        local_48 = 0;
                    /* WARNING: Could not emulate address calculation at 0x00bf44b0 */
                    /* WARNING: Treating indirect jump as call */
        puVar1 = (undefined8 *)
                 (*(code *)(&UNK_00bf44c0 +
                           (long)*(short *)(&DAT_012a4d6c +
                                           (ulong)(*(byte *)(**(long **)(param_2 + -0x30) + 8) - 1)
                                           * 2) * 4))();
        return puVar1;
      }
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      *(undefined1 *)(param_1 + 3) = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      *(undefined4 *)(param_1 + 7) = 1;
      param_1[6] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      *(undefined4 *)(param_1 + 0xb) = 1;
      param_1[10] = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
        operator_delete__(local_50);
      }
    }
    if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
      operator_delete__(local_70);
    }
  }
  return param_1;
}

