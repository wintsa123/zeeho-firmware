// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80084d891c
// address: 0xffffff80084d891c
// body: available
// range: 0xffffff80084d891c-0xffffff80084d8a33 inclusive
// range: 0xffffff80084d8a38-0xffffff80084d8a8b inclusive
// range: 0xffffff80084d8a90-0xffffff80084d8b3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_ffffff80084d891c
          (long param_1,int param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint local_44;
  undefined8 local_40;
  uint *local_38;
  undefined4 local_30;
  uint uStack_2c;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  local_38 = &local_44;
  uStack_28 = 0;
  local_40 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  _local_30 = CONCAT44((uint)*(ushort *)(param_1 + 0x14),4);
  FUN_ffffff8008681820(&DAT_ffffff8008a6c250);
  piVar1 = DAT_ffffff80089bfa30;
  if (DAT_ffffff80089bfa30 == (int *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *DAT_ffffff80089bfa30 + 1;
  }
  local_44 = uVar6;
  uVar2 = FUN_ffffff800802a3c0(&local_40,param_2,param_3,param_4,param_5);
  if (param_2 == 0) goto LAB_ffffff80084d8a0c;
  if (local_44 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    if (0x20000000 < local_44) {
      FUN_ffffff8008681908(&DAT_ffffff8008a6c250);
      return 0xffffffea;
    }
    if ((ulong)local_44 - 1 == 0) {
      lVar4 = 1;
      local_44 = 1;
    }
    else {
      lVar4 = 1L << ((ulong)(0x40 - (int)LZCOUNT((ulong)local_44 - 1)) & 0x3f);
      local_44 = (uint)lVar4;
    }
    if (uVar6 == local_44) {
      piVar3 = piVar1;
    }
    else {
      piVar3 = (int *)FUN_ffffff8008141790(lVar4 * 4 + 0x80);
      if (piVar3 == (int *)0x0) {
        FUN_ffffff8008681908(&DAT_ffffff8008a6c250);
        return 0xfffffff4;
      }
      DAT_ffffff80089bfa38 = 0;
      if ((long)DAT_ffffff80089bda00 + -1 != 0) {
        DAT_ffffff80089bfa38 =
             (int)(1L << ((ulong)(0x40 - (int)LZCOUNT((long)DAT_ffffff80089bda00 + -1)) & 0x3f)) +
             -1;
      }
      *piVar3 = local_44 - 1;
      uVar6 = local_44;
      if (local_44 == 0) goto LAB_ffffff80084d89d0;
    }
    uVar5 = 0;
    do {
      lVar4 = (long)(int)uVar5;
      uVar5 = uVar5 + 1;
      piVar3[lVar4 + 0x20] = 0xffff;
    } while (uVar5 < uVar6);
  }
LAB_ffffff80084d89d0:
  if (piVar3 != piVar1) {
    DAT_ffffff80089bfa30 = piVar3;
    if (piVar3 != (int *)0x0) {
      FUN_ffffff80080fc048(&DAT_ffffff80089c0260);
    }
    if (piVar1 != (int *)0x0) {
      FUN_ffffff80080fc2a8(&DAT_ffffff80089c0260);
      FUN_ffffff800808a600();
      FUN_ffffff8008140e08(piVar1);
    }
  }
LAB_ffffff80084d8a0c:
  FUN_ffffff8008681908(&DAT_ffffff8008a6c250);
  return uVar2;
}

