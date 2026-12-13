// 功能：功能未能确认；可见返回表达式 uVar2 & 0xffffffff。
// rea decompile_all
// name: FUN_ffffff80083316b8
// address: 0xffffff80083316b8
// body: available
// range: 0xffffff80083316b8-0xffffff8008331743 inclusive
// range: 0xffffff8008331748-0xffffff8008331793 inclusive
// range: 0xffffff8008331798-0xffffff800833182b inclusive
// range: 0xffffff8008331830-0xffffff800833184b inclusive
// range: 0xffffff8008331850-0xffffff8008331863 inclusive
// range: 0xffffff8008331868-0xffffff8008331893 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083316b8(long param_1)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  uint local_4;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_1 + 0x2c) == 0) {
    uVar2 = FUN_ffffff80081605d0
                      (&local_4,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),
                       *(undefined8 *)(param_1 + 0x20));
    if ((int)uVar2 == 0) {
      *(uint *)(param_1 + 0x2c) = local_4 >> 0x14;
      *(uint *)(param_1 + 0x30) = local_4 & 0xfffff;
      goto LAB_ffffff80083316f8;
    }
  }
  else {
    local_4 = *(uint *)(param_1 + 0x30) | *(int *)(param_1 + 0x2c) << 0x14;
    uVar2 = FUN_ffffff8008160500
                      (local_4,*(undefined4 *)(param_1 + 0x34),*(undefined8 *)(param_1 + 0x20));
  }
  if ((int)uVar2 < 0) {
    return uVar2;
  }
LAB_ffffff80083316f8:
  if ((((uint)*(undefined8 *)(param_1 + 0x68) >> 6 & 1) != 0) &&
     (uVar2 = FUN_ffffff80083310a0
                        (param_1 + 8,param_1 + 0x10,local_4,0,*(undefined4 *)(param_1 + 0x34)),
     (int)uVar2 != 0)) {
LAB_ffffff8008331720:
    FUN_ffffff8008160298(local_4,*(undefined4 *)(param_1 + 0x34));
    return uVar2 & 0xffffffff;
  }
  FUN_ffffff8008681820(&DAT_ffffff8008a41e48);
  lVar4 = DAT_ffffff8008a41e70;
  plVar3 = (long *)(DAT_ffffff8008a41e70 + 8);
  DAT_ffffff8008a41e70 = param_1 + 0xa8;
  *plVar3 = param_1 + 0xa8;
  *(long *)(param_1 + 0xa8) = lVar4;
  *(long **)(param_1 + 0xb0) = &DAT_ffffff8008a41e70;
  FUN_ffffff8008681908(&DAT_ffffff8008a41e48);
  if ((((uint)*(undefined8 *)(param_1 + 0x68) >> 3 & 1) == 0) && (*(int *)(param_1 + 0x34) != 0)) {
    uVar5 = 0;
    do {
      uVar2 = FUN_ffffff8008331158(param_1,uVar5,0,0,0);
      if (0xfffffffffffff000 < uVar2) {
        iVar6 = uVar5 - 1;
        if (-1 < (int)(uVar5 - 1)) {
          do {
            iVar1 = iVar6 + -1;
            FUN_ffffff8008331480(param_1,iVar6);
            iVar6 = iVar1;
          } while (iVar1 != -1);
        }
        FUN_ffffff8008681820(&DAT_ffffff8008a41e48);
        lVar4 = *(long *)(param_1 + 0xa8);
        plVar3 = *(long **)(param_1 + 0xb0);
        *(long **)(lVar4 + 8) = plVar3;
        *plVar3 = lVar4;
        *(undefined1 **)(param_1 + 0xa8) = &DAT_dead000000000100;
        *(undefined1 **)(param_1 + 0xb0) = &DAT_dead000000000200;
        FUN_ffffff8008681908(&DAT_ffffff8008a41e48);
        goto LAB_ffffff8008331720;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 0x34));
  }
  FUN_ffffff80081cec40(param_1);
  *(ulong *)(param_1 + 0x68) = *(ulong *)(param_1 + 0x68) | 1;
  return 0;
}

