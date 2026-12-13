// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008253d98
// address: 0xffffff8008253d98
// body: available
// range: 0xffffff8008253d98-0xffffff8008253e23 inclusive
// range: 0xffffff8008253e28-0xffffff8008253e6b inclusive
// range: 0xffffff8008253e70-0xffffff8008253ef3 inclusive
// range: 0xffffff8008253f08-0xffffff8008253f1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008253d98(long param_1,long param_2,undefined8 param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  ulong *local_8;
  
  FUN_ffffff8008014090();
  local_8 = (ulong *)0x0;
  if (*(long *)(param_2 + 0x68) == 0) {
    iVar3 = 0;
    uVar4 = (uint)*(undefined8 *)(param_2 + 0x48);
  }
  else {
    iVar3 = FUN_ffffff8008253a70(param_1,*(long *)(param_2 + 0x68),param_3,&local_8);
    uVar4 = (uint)*(undefined8 *)(param_2 + 0x48);
  }
  if ((uVar4 >> 0x17 & 1) != 0) {
    if ((*(uint *)(param_1 + 0x510) & *(uint *)(param_2 + 0x58)) != 0) {
      iVar5 = (*(uint *)(param_1 + 0x510) & (*(uint *)(param_2 + 0x58) ^ 0xffffffff)) + 1;
      *(int *)((long)local_8 + 0xc) = *(int *)((long)local_8 + 0xc) + iVar5;
      *(int *)(param_2 + 0x10c) = *(int *)(param_2 + 0x10c) + iVar5;
    }
  }
  if ((*(int *)(param_1 + 0x504) != 0) &&
     (iVar5 = (**(code **)(param_1 + 0xb8))(param_2), iVar5 != 0)) {
    if (*(ulong *)(param_2 + 0x48) >> 0x3d != 0) {
      FUN_ffffff8008270600(*(undefined8 *)(param_1 + 0x508),0,*(undefined4 *)(param_1 + 0x504));
    }
    iVar3 = iVar3 + 1;
    *local_8 = *local_8 & 0xfffffffffffffffd;
    local_8 = (ulong *)FUN_ffffff800827fcd8(local_8);
    uVar6 = *(ulong *)(param_1 + 0x508);
    uVar1 = *(undefined4 *)(param_1 + 0x504);
    *(uint *)(local_8 + 1) = (uint)uVar6 & 0xfff;
    *(undefined4 *)((long)local_8 + 0xc) = uVar1;
    *local_8 = *local_8 & 3 | 0xffffffbf00000000 | (uVar6 >> 0xc & 0x3ffffff) << 6;
    *(int *)(param_2 + 0x10c) = *(int *)(param_2 + 0x10c) + *(int *)(param_1 + 0x504);
  }
  if (local_8 != (ulong *)0x0) {
    *local_8 = *local_8 & 0xfffffffffffffffe | 2;
  }
  if ((int)(uint)*(ushort *)(param_2 + 0xd8) < iVar3) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008253ef4);
    (*pcVar2)();
  }
  return iVar3;
}

