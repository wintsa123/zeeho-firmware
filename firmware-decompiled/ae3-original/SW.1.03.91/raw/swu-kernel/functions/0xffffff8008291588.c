// 功能：功能未能确认；可见将 8 写入 param_1 偏移 0x171c 处的操作。
// rea decompile_all
// name: FUN_ffffff8008291588
// address: 0xffffff8008291588
// body: available
// range: 0xffffff8008291588-0xffffff80082916b3 inclusive
// range: 0xffffff80082916b8-0xffffff80082916db inclusive
// range: 0xffffff80082916e0-0xffffff8008291743 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008291588(long param_1,undefined8 param_2,ulong param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  byte bVar4;
  int iVar5;
  
  uVar1 = *(uint *)(param_1 + 0x1724);
  if ((int)uVar1 < 0xe) {
    iVar5 = uVar1 + 3;
    *(int *)(param_1 + 0x1724) = iVar5;
    *(ushort *)(param_1 + 0x1720) =
         (ushort)(param_4 << (ulong)(uVar1 & 0x1f)) | *(ushort *)(param_1 + 0x1720);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x28);
    uVar3 = (ushort)(param_4 << (ulong)(uVar1 & 0x1f)) | *(ushort *)(param_1 + 0x1720);
    *(int *)(param_1 + 0x28) = iVar5 + 1;
    *(ushort *)(param_1 + 0x1720) = uVar3;
    *(char *)(*(long *)(param_1 + 0x10) + (long)iVar5) = (char)uVar3;
    iVar5 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x28) = iVar5 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + (long)iVar5) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
    iVar2 = *(int *)(param_1 + 0x1724);
    iVar5 = iVar2 + -0xd;
    *(int *)(param_1 + 0x1724) = iVar5;
    *(short *)(param_1 + 0x1720) = (short)((int)(param_4 & 0xffff) >> (0x10U - iVar2 & 0x1f));
  }
  *(ulong *)(param_1 + 0x1710) =
       (*(long *)(param_1 + 0x1710) + 10U & 0xfffffffffffffff8) + (param_3 + 4) * 8;
  if (iVar5 < 9) {
    if (0 < iVar5) {
      iVar5 = *(int *)(param_1 + 0x28);
      *(int *)(param_1 + 0x28) = iVar5 + 1;
      *(char *)(*(long *)(param_1 + 0x10) + (long)iVar5) = (char)*(undefined2 *)(param_1 + 0x1720);
    }
  }
  else {
    iVar5 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x28) = iVar5 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + (long)iVar5) = (char)*(undefined2 *)(param_1 + 0x1720);
    iVar5 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x28) = iVar5 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + (long)iVar5) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
  }
  iVar5 = *(int *)(param_1 + 0x28);
  bVar4 = (byte)(param_3 >> 8);
  *(undefined4 *)(param_1 + 0x171c) = 8;
  *(int *)(param_1 + 0x28) = iVar5 + 1;
  *(undefined2 *)(param_1 + 0x1720) = 0;
  *(undefined4 *)(param_1 + 0x1724) = 0;
  *(byte *)(*(long *)(param_1 + 0x10) + (long)iVar5) = (byte)param_3;
  iVar5 = *(int *)(param_1 + 0x28);
  *(int *)(param_1 + 0x28) = iVar5 + 1;
  *(byte *)(*(long *)(param_1 + 0x10) + (long)iVar5) = bVar4;
  iVar5 = *(int *)(param_1 + 0x28);
  *(int *)(param_1 + 0x28) = iVar5 + 1;
  *(byte *)(*(long *)(param_1 + 0x10) + (long)iVar5) = ~(byte)param_3;
  iVar5 = *(int *)(param_1 + 0x28);
  *(int *)(param_1 + 0x28) = iVar5 + 1;
  *(byte *)(*(long *)(param_1 + 0x10) + (long)iVar5) = ~bVar4;
  FUN_ffffff8008270300
            (*(long *)(param_1 + 0x10) + (long)*(int *)(param_1 + 0x28),param_2,param_3 & 0xffffffff
            );
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + (int)param_3;
  return;
}

