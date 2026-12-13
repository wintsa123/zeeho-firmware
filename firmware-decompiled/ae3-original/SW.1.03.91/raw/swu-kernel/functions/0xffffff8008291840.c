// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1720 处的操作。
// rea decompile_all
// name: FUN_ffffff8008291840
// address: 0xffffff8008291840
// body: available
// range: 0xffffff8008291840-0xffffff8008291ad3 inclusive
// range: 0xffffff8008291ad8-0xffffff8008291afb inclusive
// range: 0xffffff8008291b00-0xffffff8008291c57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008291840(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar10 = *(uint *)(param_1 + 0x1724);
  if ((int)uVar10 < 0xe) {
    uVar5 = uVar10 + 3;
    uVar8 = (ushort)(2 << (ulong)(uVar10 & 0x1f)) | *(ushort *)(param_1 + 0x1720);
    *(uint *)(param_1 + 0x1724) = uVar5;
    *(ushort *)(param_1 + 0x1720) = uVar8;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x28);
    uVar8 = (ushort)(2 << (ulong)(uVar10 & 0x1f)) | *(ushort *)(param_1 + 0x1720);
    *(int *)(param_1 + 0x28) = iVar1 + 1;
    *(ushort *)(param_1 + 0x1720) = uVar8;
    *(char *)(*(long *)(param_1 + 0x10) + (long)iVar1) = (char)uVar8;
    iVar1 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x28) = iVar1 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + (long)iVar1) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
    iVar1 = *(int *)(param_1 + 0x1724);
    uVar5 = iVar1 - 0xd;
    *(uint *)(param_1 + 0x1724) = uVar5;
    uVar8 = (ushort)(2 >> (0x10U - iVar1 & 0x1f));
    *(ushort *)(param_1 + 0x1720) = uVar8;
  }
  uVar4 = _DAT_ffffff8008abdada;
  uVar10 = (uint)_DAT_ffffff8008abdad8;
  if ((int)(0x10 - (uint)_DAT_ffffff8008abdada) < (int)uVar5) {
    iVar1 = *(int *)(param_1 + 0x28);
    uVar8 = _DAT_ffffff8008abdad8 << (ulong)(uVar5 & 0x1f) | uVar8;
    *(int *)(param_1 + 0x28) = iVar1 + 1;
    *(ushort *)(param_1 + 0x1720) = uVar8;
    *(char *)(*(long *)(param_1 + 0x10) + (long)iVar1) = (char)uVar8;
    iVar1 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x28) = iVar1 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + (long)iVar1) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
    iVar1 = *(int *)(param_1 + 0x1724);
    uVar3 = ((uint)uVar4 + iVar1) - 0x10;
    *(uint *)(param_1 + 0x1724) = uVar3;
    *(long *)(param_1 + 0x1710) = *(long *)(param_1 + 0x1710) + 10;
    *(short *)(param_1 + 0x1720) = (short)((int)uVar10 >> (0x10U - iVar1 & 0x1f));
    if (uVar3 == 0x10) goto LAB_ffffff8008291b28;
LAB_ffffff8008291948:
    if ((int)uVar3 < 8) {
      if (8 < (int)((*(int *)(param_1 + 0x171c) + 0xb) - uVar3)) goto LAB_ffffff8008291c2c;
LAB_ffffff8008291c38:
      uVar10 = uVar3 + 3;
      uVar4 = (ushort)(2 << (ulong)(uVar3 & 0x1f));
      uVar8 = uVar4 | *(ushort *)(param_1 + 0x1720);
      uVar4 = uVar4 | *(ushort *)(param_1 + 0x1720);
      goto LAB_ffffff8008291b80;
    }
    iVar1 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x28) = iVar1 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + (long)iVar1) = (char)*(undefined2 *)(param_1 + 0x1720);
    uVar3 = *(int *)(param_1 + 0x1724) - 8;
    uVar8 = *(ushort *)(param_1 + 0x1720) >> 8;
    *(uint *)(param_1 + 0x1724) = uVar3;
    *(ushort *)(param_1 + 0x1720) = uVar8;
    if (8 < (int)((*(int *)(param_1 + 0x171c) + 0xb) - uVar3)) goto LAB_ffffff8008291c2c;
    if ((int)uVar3 < 0xe) goto LAB_ffffff8008291c38;
    iVar1 = *(int *)(param_1 + 0x28);
    uVar8 = uVar8 | (ushort)(2 << (ulong)(uVar3 & 0x1f));
    *(int *)(param_1 + 0x28) = iVar1 + 1;
    *(ushort *)(param_1 + 0x1720) = uVar8;
    *(char *)(*(long *)(param_1 + 0x10) + (long)iVar1) = (char)uVar8;
    iVar1 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x28) = iVar1 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + (long)iVar1) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
    iVar1 = *(int *)(param_1 + 0x1724);
    uVar10 = iVar1 - 0xd;
    *(uint *)(param_1 + 0x1724) = uVar10;
    uVar7 = (uint)_DAT_ffffff8008abdada;
    uVar9 = (uint)_DAT_ffffff8008abdad8;
    uVar6 = (uint)_DAT_ffffff8008abdada;
    uVar8 = (ushort)(2 >> (0x10U - iVar1 & 0x1f));
    *(ushort *)(param_1 + 0x1720) = uVar8;
    uVar5 = uVar7;
    uVar3 = uVar9;
    if ((int)(0x10 - uVar6) < (int)uVar10) goto LAB_ffffff8008291a20;
LAB_ffffff8008291ba8:
    iVar1 = uVar5 + uVar10;
    *(ushort *)(param_1 + 0x1720) = uVar8 | (ushort)(uVar3 << (ulong)(uVar10 & 0x1f));
    *(int *)(param_1 + 0x1724) = iVar1;
    *(long *)(param_1 + 0x1710) = *(long *)(param_1 + 0x1710) + 10;
  }
  else {
    uVar3 = _DAT_ffffff8008abdada + uVar5;
    *(ushort *)(param_1 + 0x1720) = _DAT_ffffff8008abdad8 << (ulong)(uVar5 & 0x1f) | uVar8;
    *(uint *)(param_1 + 0x1724) = uVar3;
    *(long *)(param_1 + 0x1710) = *(long *)(param_1 + 0x1710) + 10;
    if (uVar3 != 0x10) goto LAB_ffffff8008291948;
LAB_ffffff8008291b28:
    iVar1 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x28) = iVar1 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + (long)iVar1) = (char)*(undefined2 *)(param_1 + 0x1720);
    iVar1 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x28) = iVar1 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + (long)iVar1) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
    *(undefined2 *)(param_1 + 0x1720) = 0;
    *(undefined4 *)(param_1 + 0x1724) = 0;
    if (8 < *(int *)(param_1 + 0x171c) + 0xb) goto LAB_ffffff8008291c2c;
    uVar8 = 2;
    uVar10 = 3;
    uVar4 = 2;
LAB_ffffff8008291b80:
    *(ushort *)(param_1 + 0x1720) = uVar4;
    *(uint *)(param_1 + 0x1724) = uVar10;
    uVar5 = (uint)_DAT_ffffff8008abdada;
    uVar3 = (uint)_DAT_ffffff8008abdad8;
    uVar9 = (uint)_DAT_ffffff8008abdad8;
    uVar7 = (uint)_DAT_ffffff8008abdada;
    if ((int)uVar10 <= (int)(0x10 - uVar7)) goto LAB_ffffff8008291ba8;
LAB_ffffff8008291a20:
    iVar1 = *(int *)(param_1 + 0x28);
    uVar8 = uVar8 | (ushort)(uVar9 << (ulong)(uVar10 & 0x1f));
    *(int *)(param_1 + 0x28) = iVar1 + 1;
    *(ushort *)(param_1 + 0x1720) = uVar8;
    *(char *)(*(long *)(param_1 + 0x10) + (long)iVar1) = (char)uVar8;
    iVar1 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x28) = iVar1 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + (long)iVar1) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
    iVar2 = *(int *)(param_1 + 0x1724);
    iVar1 = uVar7 + iVar2 + -0x10;
    *(int *)(param_1 + 0x1724) = iVar1;
    *(long *)(param_1 + 0x1710) = *(long *)(param_1 + 0x1710) + 10;
    *(short *)(param_1 + 0x1720) = (short)((int)uVar9 >> (0x10U - iVar2 & 0x1f));
  }
  if (iVar1 == 0x10) {
    iVar1 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x28) = iVar1 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + (long)iVar1) = (char)*(undefined2 *)(param_1 + 0x1720);
    iVar1 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x28) = iVar1 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + (long)iVar1) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
    *(undefined2 *)(param_1 + 0x1720) = 0;
    *(undefined4 *)(param_1 + 0x1724) = 0;
    *(undefined4 *)(param_1 + 0x171c) = 7;
    return;
  }
  if (7 < iVar1) {
    iVar1 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x28) = iVar1 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + (long)iVar1) = (char)*(undefined2 *)(param_1 + 0x1720);
    *(int *)(param_1 + 0x1724) = *(int *)(param_1 + 0x1724) + -8;
    *(ushort *)(param_1 + 0x1720) = *(ushort *)(param_1 + 0x1720) >> 8;
    *(undefined4 *)(param_1 + 0x171c) = 7;
    return;
  }
LAB_ffffff8008291c2c:
  *(undefined4 *)(param_1 + 0x171c) = 7;
  return;
}

