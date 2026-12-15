// 功能：功能未能确认；函数体调用了 FUN_005d06a8、FUN_005df088。
// rea decompile_all
// name: FUN_006cdca0
// address: 0x6cdca0
// body: available
// range: 0x6cdca0-0x6cde63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_006cdca0(ushort *param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  ushort *local_20;
  ushort *local_18;
  undefined2 local_10;
  undefined4 local_c;
  uint local_8;
  
  uVar4 = (uint)(*(ulong *)(param_1 + 8) >> 1) & 7;
  if ((uVar4 == 3) && (*param_1 - 0x141 < 0x672)) {
    sVar2 = *(short *)(&DAT_012215f2 + (ulong)(*param_1 - 0x141) * 0x50);
    if ((param_2 < 0) || ((int)(uint)param_1[1] <= param_2)) {
      uVar4 = 0;
    }
    else {
      local_10 = 0;
      local_c = 6;
      local_8 = 1;
      local_18 = param_1;
      FUN_005d06a8(&local_18);
      uVar4 = local_8;
      if ((param_2 != 0) && (local_8 != 0x10)) {
        iVar5 = 0;
        do {
          iVar5 = iVar5 + 1;
          FUN_005df088(&local_18);
          uVar4 = local_8;
          if (param_2 == iVar5) break;
        } while (local_8 != 0x10);
      }
    }
    lVar3 = (long)(short)(sVar2 + 1) * 0x11;
    FUN_006d1eec(&local_20,*(undefined2 *)(&DAT_01242c40 + (long)(short)(sVar2 + 1) * 0x44));
    local_18 = local_20;
    local_8 = 3;
    local_10 = 0;
    local_c = 1;
    FUN_005d06a8(&local_18);
    while (local_8 != 0x10) {
      bVar1 = (&DAT_01242c44)[(lVar3 + (int)(local_8 - 1)) * 4] & 7;
      if (bVar1 == 1) {
LAB_006cddd8:
        if ((*(uint *)(&DAT_01242c44 + (lVar3 + (int)(local_8 - 1)) * 4) >> 3 & 0xff) == uVar4) {
          return 2;
        }
      }
      else if (((&DAT_01242c44)[(lVar3 + (int)(local_8 - 1)) * 4] & 7) == 0) {
        if (local_8 == uVar4) {
          return 2;
        }
      }
      else if (bVar1 == 7) goto LAB_006cddd8;
      FUN_005df088(&local_18);
    }
    uVar4 = 1;
  }
  return uVar4;
}

