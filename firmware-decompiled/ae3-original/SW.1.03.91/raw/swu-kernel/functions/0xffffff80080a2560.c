// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080a2560
// address: 0xffffff80080a2560
// body: available
// range: 0xffffff80080a2560-0xffffff80080a2643 inclusive
// range: 0xffffff80080a2648-0xffffff80080a271b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80080a2560(long param_1)

{
  ulong uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  
  FUN_ffffff8008014090();
  iVar4 = -1;
  FUN_ffffff8008683b40(0xffffff8008aacae8);
  *(undefined8 *)(param_1 + 0x18) = 0x7fffffffffffffff;
  _DAT_ffffff8008aacad0 = 0;
  lVar5 = FUN_ffffff8008099b58();
  lVar7 = 0x7fffffffffffffff;
  iVar8 = 0;
  while( true ) {
    iVar4 = FUN_ffffff80082858d0(&DAT_ffffff8008aacaf8,4,(long)(iVar4 + 1));
    if (DAT_ffffff80089bda00 <= iVar4) break;
    lVar6 = *(long *)(*(long *)(&DAT_ffffff800897f5b0 + (&DAT_ffffff80089be8c8)[iVar4]) + 0x18);
    if (lVar5 < lVar6) {
      if (lVar6 < lVar7) {
        lVar7 = lVar6;
        iVar8 = iVar4;
      }
    }
    else {
      FUN_ffffff800826f480(iVar4,&DAT_ffffff8008aacad0);
      FUN_ffffff800826f480(iVar4,&DAT_ffffff8008aacaf0);
    }
  }
  lVar5 = tpidr_el1;
  FUN_ffffff800826f450(*(undefined4 *)(&DAT_ffffff8008978018 + lVar5),&DAT_ffffff8008aacaf0);
  uVar1 = _DAT_ffffff8008aacb00;
  _DAT_ffffff8008aacb00 = 0;
  _DAT_ffffff8008aacad0 = _DAT_ffffff8008aacad0 | uVar1;
  if ((_DAT_ffffff8008aacad0 & (DAT_ffffff80089bd8c8 ^ 0xffffffffffffffff) & 0xf) != 0) {
    if (DAT_ffffff8008a8b564 == '\0') {
      DAT_ffffff8008a8b564 = 1;
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80080a271c);
      (*pcVar2)();
    }
    _DAT_ffffff8008aacad0 = DAT_ffffff80089bd8c8 & 0xf & _DAT_ffffff8008aacad0;
  }
  cVar3 = FUN_ffffff80080a2498();
  if (lVar7 != 0x7fffffffffffffff) {
    FUN_ffffff80080a2398(param_1,iVar8,lVar7);
  }
  FUN_ffffff8008683fb8(0xffffff8008aacae8);
  if (cVar3 != '\0') {
    lVar7 = tpidr_el1;
    (*(code *)**(undefined8 **)(&DAT_ffffff800897f5b0 + lVar7))
              (*(undefined8 **)(&DAT_ffffff800897f5b0 + lVar7));
  }
  return;
}

