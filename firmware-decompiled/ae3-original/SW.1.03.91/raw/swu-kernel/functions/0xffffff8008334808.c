// 功能：功能未能确认；函数体调用了 FUN_ffffff800833b1f0、FUN_ffffff800832f2e8。
// rea decompile_all
// name: FUN_ffffff8008334808
// address: 0xffffff8008334808
// body: available
// range: 0xffffff8008334808-0xffffff8008334933 inclusive
// range: 0xffffff8008334938-0xffffff80083349e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008334808(long param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  code *pcVar6;
  
  FUN_ffffff8008014090();
  if (param_3 != (long *)0x0) {
    pcVar6 = (code *)*param_3;
    bVar2 = pcVar6 != (code *)0x0;
    if (bVar2 && param_1 + 0x248 != 0) {
      (*pcVar6)(param_2,param_1 + 0x248,param_3);
      pcVar6 = (code *)*param_3;
      bVar2 = pcVar6 != (code *)0x0;
    }
    if ((bool)(bVar2 & param_1 + 0x230 != 0)) {
      (*pcVar6)(param_2,param_1 + 0x230,param_3);
    }
  }
  uVar3 = 1;
  lVar5 = *(long *)(param_1 + 0x280);
  if ((*(char *)(param_1 + 0x146) == '\0') && (uVar3 = (uint)*(byte *)(param_1 + 0x147), uVar3 == 0)
     ) {
    uVar3 = 1;
  }
  if (((*(byte *)(lVar5 + 0x5d) >> 4 & 1) == 0) || ((*(uint *)(param_1 + 0x13c) >> 0x10 & 1) != 0))
  {
    if ((ulong)(*(long *)(lVar5 + 8) - *(long *)(lVar5 + 0x4460)) < (ulong)(long)(int)uVar3)
    goto LAB_ffffff8008334950;
  }
  else if (*(long *)(lVar5 + 0x10) == *(long *)(lVar5 + 0x4460)) {
LAB_ffffff8008334950:
    FUN_ffffff800833b1f0(*(undefined8 *)(param_1 + 0x2e0));
    uVar3 = 1;
    lVar5 = *(long *)(param_1 + 0x280);
    if ((*(char *)(param_1 + 0x146) == '\0') &&
       (uVar3 = (uint)*(byte *)(param_1 + 0x147), uVar3 == 0)) {
      uVar3 = 1;
    }
    if (((*(byte *)(lVar5 + 0x5d) >> 4 & 1) == 0) || ((*(uint *)(param_1 + 0x13c) >> 0x10 & 1) != 0)
       ) {
      bVar2 = (ulong)(long)(int)uVar3 <= (ulong)(*(long *)(lVar5 + 8) - *(long *)(lVar5 + 0x4460));
    }
    else {
      bVar2 = *(long *)(lVar5 + 0x10) != *(long *)(lVar5 + 0x4460);
    }
    uVar3 = 0;
    if (!bVar2) goto LAB_ffffff80083348c8;
  }
  uVar3 = 0x41;
LAB_ffffff80083348c8:
  if (((*(byte *)(param_1 + 0x205) & 1) != 0) &&
     (*(char *)(*(long *)(param_1 + 0x218) + 0x204) != '\0')) {
    uVar3 = 0x43;
  }
  uVar1 = uVar3 | 0x10;
  if ((*(ulong *)(param_1 + 0x1e0) & 4) == 0) {
    uVar1 = uVar3;
  }
  iVar4 = FUN_ffffff800832f2e8(param_2);
  uVar3 = uVar1 | 0x10;
  if (iVar4 == 0) {
    uVar3 = uVar1;
  }
  if ((((*(long *)(*(long *)(param_1 + 0x18) + 0x38) != 0) && (*(int *)(param_1 + 0x60) == 1)) &&
      (iVar4 = FUN_ffffff8008337e98(param_1), iVar4 < 0x100)) &&
     (iVar4 = FUN_ffffff8008337ee0(param_1), 0 < iVar4)) {
    uVar3 = uVar3 | 0x104;
  }
  return uVar3;
}

