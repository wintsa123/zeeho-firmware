// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008094708
// address: 0xffffff8008094708
// body: available
// range: 0xffffff8008094708-0xffffff8008094893 inclusive
// range: 0xffffff8008094898-0xffffff80080948e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008094708(long param_1)

{
  undefined *puVar1;
  long lVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  
  FUN_ffffff8008014090();
  lVar2 = tpidr_el1;
  puVar1 = &DAT_ffffff800897f180 + lVar2;
  if (((byte)(&DAT_ffffff800897f19e)[lVar2] >> 1 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80080948cc);
    (*pcVar3)();
  }
  *(int *)(&DAT_ffffff800897f1b0 + lVar2) = *(int *)(&DAT_ffffff800897f1b0 + lVar2) + 1;
  *(undefined8 *)(param_1 + 0x18) = 0x7fffffffffffffff;
  iVar8 = 3;
  FUN_ffffff8008683b40(puVar1);
  lVar5 = FUN_ffffff800809bea8
                    (lVar2 + -0x7ff7680e68,lVar2 + -0x7ff7680dd8,lVar2 + -0x7ff7680d98,
                     lVar2 + -0x7ff7680d58);
  lVar7 = lVar5;
  do {
    *(undefined8 *)(&DAT_ffffff800897f1a0 + lVar2) = 0x7fffffffffffffff;
    (&DAT_ffffff800897f19e)[lVar2] = (&DAT_ffffff800897f19e)[lVar2] | 1;
    FUN_ffffff8008093db8(puVar1,lVar7);
    uVar6 = FUN_ffffff8008093538(puVar1);
    *(undefined8 *)(&DAT_ffffff800897f1a0 + lVar2) = uVar6;
    (&DAT_ffffff800897f19e)[lVar2] = (&DAT_ffffff800897f19e)[lVar2] & 0xfe;
    FUN_ffffff8008683fb8(puVar1);
    iVar4 = FUN_ffffff80080a3ba8(uVar6,0);
    if (iVar4 == 0) {
      (&DAT_ffffff800897f19e)[lVar2] = (&DAT_ffffff800897f19e)[lVar2] & 0xfb;
      return;
    }
    FUN_ffffff8008683b40(puVar1);
    lVar7 = FUN_ffffff800809bea8
                      (lVar2 + -0x7ff7680e68,lVar2 + -0x7ff7680dd8,lVar2 + -0x7ff7680d98,
                       lVar2 + -0x7ff7680d58);
    iVar8 = iVar8 + -1;
    *(int *)(&DAT_ffffff800897f1b4 + lVar2) = *(int *)(&DAT_ffffff800897f1b4 + lVar2) + 1;
  } while (iVar8 != 0);
  lVar5 = lVar7 - lVar5;
  (&DAT_ffffff800897f19e)[lVar2] = (&DAT_ffffff800897f19e)[lVar2] | 4;
  *(int *)(&DAT_ffffff800897f1b8 + lVar2) = *(int *)(&DAT_ffffff800897f1b8 + lVar2) + 1;
  FUN_ffffff8008683fb8(puVar1);
  if (*(uint *)(&DAT_ffffff800897f1bc + lVar2) < (uint)lVar5) {
    *(uint *)(&DAT_ffffff800897f1bc + lVar2) = (uint)lVar5;
  }
  lVar2 = lVar5 + lVar7;
  if (100000000 < lVar5) {
    lVar2 = lVar7 + 100000000;
  }
  FUN_ffffff80080a3ba8(lVar2,1);
  if (DAT_ffffff80089bd9b5 == '\0') {
    DAT_ffffff80089bd9b5 = '\x01';
    FUN_ffffff80080fcfec(&DAT_ffffff800878c518,lVar5);
  }
  return;
}

