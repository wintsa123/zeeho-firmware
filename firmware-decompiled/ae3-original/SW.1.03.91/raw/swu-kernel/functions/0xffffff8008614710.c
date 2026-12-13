// 功能：功能未能确认；函数体调用了 FUN_ffffff8008611618、FUN_ffffff800826f450。
// rea decompile_all
// name: FUN_ffffff8008614710
// address: 0xffffff8008614710
// body: available
// range: 0xffffff8008614710-0xffffff8008614763 inclusive
// range: 0xffffff8008614768-0xffffff8008614793 inclusive
// range: 0xffffff8008614798-0xffffff8008614863 inclusive
// range: 0xffffff8008614868-0xffffff800861489b inclusive
// range: 0xffffff80086148a0-0xffffff80086148bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008614710(long param_1,byte *param_2)

{
  long lVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  long *plVar5;
  
  FUN_ffffff8008014090();
  if (*(short *)(param_1 + 0xbe) == *(short *)(param_2 + 2)) {
LAB_ffffff8008614868:
    FUN_ffffff8008611618(param_1,0x68);
    return;
  }
  plVar5 = *(long **)(param_1 + 0x298);
  if ((long *)(param_1 + 0x298) != plVar5) {
    sVar3 = *(short *)((long)plVar5 + 0x34);
    while (sVar3 != *(short *)(param_2 + 2)) {
      plVar5 = (long *)*plVar5;
      if ((long *)(param_1 + 0x298) == plVar5) {
        return;
      }
      sVar3 = *(short *)((long)plVar5 + 0x34);
    }
    if (plVar5 != (long *)0x0) {
      if ((*(byte *)(param_1 + 0x8e) != 0) &&
         (*(byte *)(param_1 + 0x8e) <= *(byte *)((long)plVar5 + 0x36))) goto LAB_ffffff8008614868;
      lVar1 = param_1 + 0xa8;
      FUN_ffffff800826f450(4,lVar1);
      if ((*param_2 >> 1 & 1) == 0) {
        FUN_ffffff80086133f8(param_1,param_2,0,4);
        if ((*param_2 >> 2 & 1) != 0) {
          sVar3 = *(short *)(param_2 + 2);
          if (*(short *)(param_1 + 0xc6) == sVar3) {
            iVar4 = FUN_ffffff800826f4f0(2,lVar1);
            if (iVar4 != 0) {
              return;
            }
            sVar3 = *(short *)(param_2 + 2);
          }
          FUN_ffffff80086127c8(param_1,sVar3);
          return;
        }
        FUN_ffffff80086127c8(param_1,*(undefined2 *)(param_2 + 2));
        cVar2 = *(char *)(param_1 + 0x9a);
      }
      else {
        FUN_ffffff80086133f8(param_1,param_2,0,3);
        FUN_ffffff800826f480(7,lVar1);
        FUN_ffffff80086127c8(param_1,*(undefined2 *)(param_2 + 2));
        FUN_ffffff8008612a40(param_1);
        cVar2 = *(char *)(param_1 + 0x9a);
      }
      if (cVar2 == '\x01') {
        FUN_ffffff800826f480(2,lVar1);
        *(undefined2 *)(param_1 + 0xc6) = *(undefined2 *)(param_2 + 2);
      }
    }
  }
  return;
}

