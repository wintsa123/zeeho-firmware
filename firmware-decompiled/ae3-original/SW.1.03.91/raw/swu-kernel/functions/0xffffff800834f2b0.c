// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800834f2b0
// address: 0xffffff800834f2b0
// body: available
// range: 0xffffff800834f2b0-0xffffff800834f3f3 inclusive
// range: 0xffffff800834f3f8-0xffffff800834f44b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800834f2b0(long param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  int iVar7;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0x30) != 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800834f3fc);
    (*pcVar3)();
  }
  lVar4 = FUN_ffffff8008150d68((long)*(int *)(param_1 + 0x20) * 0x1a8,0x24080c0);
  *(long *)(param_1 + 0x30) = lVar4;
  if (lVar4 != 0) {
    uVar5 = FUN_ffffff8008330e30(*(undefined4 *)(param_1 + 0x20),0,0);
    if (uVar5 != 0 && uVar5 < 0xfffffffffffff001) {
      *(ulong *)(param_1 + 0x38) = uVar5;
      *(undefined8 *)(uVar5 + 0x18) = *(undefined8 *)(param_1 + 8);
      iVar7 = 0;
      *(undefined8 *)(uVar5 + 0x20) = *(undefined8 *)(param_1 + 0x10);
      *(undefined4 *)(uVar5 + 0x2c) = *(undefined4 *)(param_1 + 0x18);
      uVar1 = *(undefined4 *)(param_1 + 0x1c);
      *(undefined2 *)(uVar5 + 0x38) = 3;
      *(undefined2 *)(uVar5 + 0x3a) = 1;
      uVar2 = DAT_ffffff8008a41f40;
      uVar6 = DAT_ffffff8008a41f38;
      *(undefined4 *)(uVar5 + 0x30) = uVar1;
      *(undefined8 *)(uVar5 + 0x3c) = uVar6;
      *(undefined8 *)(uVar5 + 0x44) = uVar2;
      uVar2 = DAT_ffffff8008a41f58;
      uVar6 = DAT_ffffff8008a41f50;
      *(undefined8 *)(uVar5 + 0x4c) = DAT_ffffff8008a41f48;
      *(undefined8 *)(uVar5 + 0x54) = uVar6;
      *(undefined8 *)(uVar5 + 0x5c) = uVar2;
      *(undefined4 *)(uVar5 + 0x44) = 0xcbd;
      *(undefined4 *)(uVar5 + 0x60) = 0x2580;
      *(undefined4 *)(uVar5 + 100) = 0x2580;
      *(long *)(uVar5 + 0x98) = param_1;
      *(undefined8 *)(uVar5 + 0x68) = 0xc;
      FUN_ffffff800832f418();
      if (0 < *(int *)(param_1 + 0x20)) {
        do {
          lVar4 = *(long *)(param_1 + 0x30) + (long)iVar7 * 0x1a8;
          iVar7 = iVar7 + 1;
          FUN_ffffff800833b2e8(lVar4);
          *(undefined **)(lVar4 + 0xa0) = &DAT_ffffff80086e8c90;
        } while (iVar7 < *(int *)(param_1 + 0x20));
      }
      uVar6 = FUN_ffffff80083316b8(uVar5);
      if (-1 < (int)uVar6) {
        return uVar6;
      }
      iVar7 = 0;
      if (0 < *(int *)(param_1 + 0x20)) {
        do {
          lVar4 = (long)iVar7;
          iVar7 = iVar7 + 1;
          FUN_ffffff800833b610(*(long *)(param_1 + 0x30) + lVar4 * 0x1a8);
        } while (iVar7 < *(int *)(param_1 + 0x20));
      }
      FUN_ffffff80083315e8(uVar5);
    }
    FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0x30));
  }
  return 0xfffffff4;
}

