// 功能：功能未能确认；可见返回表达式 uVar2 & 0xffffffff。
// rea decompile_all
// name: FUN_ffffff8008221f00
// address: 0xffffff8008221f00
// body: available
// range: 0xffffff8008221f00-0xffffff8008221f83 inclusive
// range: 0xffffff8008221f88-0xffffff800822206b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008221f00(long param_1,ushort *param_2)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  undefined4 local_18;
  undefined4 uStack_14;
  ulong local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  local_10 = 0;
  local_8 = 0;
  if ((((DAT_ffffff8008abc780 & 1) == 0) &&
      ((*(byte *)(*(long *)(param_1 + 0xe28) + 0xf4) & 1) == 0)) || ((*param_2 & 0xf000) != 0x4000))
  {
LAB_ffffff8008221f40:
    uVar1 = 0;
  }
  else {
    lVar4 = 0xa0;
    iVar3 = 2;
    local_18 = (undefined4)*(undefined8 *)(param_2 + 0x1c);
    uStack_14 = 0x40000000;
    uVar1 = 0;
    while( true ) {
      uVar2 = FUN_ffffff8008205f70(param_1,&local_18,&local_10);
      if (0xfffffffffffff000 < uVar2) break;
      lVar4 = ((ulong)*(ushort *)(uVar2 + 0x32) + 0x40 & 0x1fff8) + lVar4;
      if (*(char *)(uVar2 + 0x31) == '\x01') {
        iVar3 = iVar3 + 1;
      }
      local_10 = (ulong)CONCAT24(*(ushort *)(uVar2 + 0x32),(undefined4)local_10);
      local_8 = uVar2 + 0x38;
      FUN_ffffff8008151e68(uVar1);
      local_18 = *(undefined4 *)(uVar2 + 0x18);
      uStack_14 = *(undefined4 *)(uVar2 + 0x1c);
      uVar1 = uVar2;
    }
    if ((int)uVar2 != -2) {
      return uVar2 & 0xffffffff;
    }
    FUN_ffffff8008151e68(uVar1);
    if (lVar4 == *(long *)(param_2 + 0x24)) {
      if (iVar3 == *(int *)(param_2 + 0x20)) goto LAB_ffffff8008221f40;
      FUN_ffffff80082239b8
                (param_1,s_directory_inode__lu_has_nlink__u_ffffff80087a2208,
                 *(undefined8 *)(param_2 + 0x1c),*(int *)(param_2 + 0x20),iVar3);
    }
    else {
      FUN_ffffff80082239b8
                (param_1,s_directory_inode__lu_has_size__ll_ffffff80087a21c8,
                 *(undefined8 *)(param_2 + 0x1c),*(long *)(param_2 + 0x24),lVar4);
    }
    FUN_ffffff800821f680(param_1,param_2);
    FUN_ffffff8008271810();
    uVar1 = 0xffffffea;
  }
  return uVar1;
}

