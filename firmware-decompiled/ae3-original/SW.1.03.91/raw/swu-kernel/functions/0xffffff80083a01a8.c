// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270600、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff80083a01a8
// address: 0xffffff80083a01a8
// body: available
// range: 0xffffff80083a01a8-0xffffff80083a0213 inclusive
// range: 0xffffff80083a0218-0xffffff80083a02e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083a01a8(short *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  undefined1 auStack_400 [1024];
  
  iVar4 = param_2 + -2;
  FUN_ffffff8008014090();
  FUN_ffffff8008270600(auStack_400,0,0x400);
  if ((0 < param_2 && 0 < iVar4) ||
     (FUN_ffffff80080fcfec
                (&DAT_ffffff80087bbdd0,s_cfcp_parse_prop_data_ffffff80086ec900,0x125,param_2,iVar4),
     0 < iVar4)) {
    sVar3 = *param_1;
    iVar6 = 0;
    uVar7 = (long)sVar3 + 2;
    if (uVar7 <= (ulong)(long)param_2) {
      do {
        iVar5 = sVar3 + -8;
        uVar1 = *(undefined4 *)((long)param_1 + (long)(iVar6 + 2));
        uVar2 = *(undefined4 *)((long)param_1 + (long)(iVar6 + 6));
        FUN_ffffff8008270300(auStack_400,(long)param_1 + (long)(iVar6 + 10),(long)iVar5);
        FUN_ffffff80083a0110(uVar1,uVar2,auStack_400,iVar5);
        iVar6 = iVar6 + 10 + iVar5;
        if (iVar4 <= iVar6) {
          return;
        }
        sVar3 = *(short *)((long)param_1 + (long)iVar6);
      } while ((long)(sVar3 + iVar6) + 2U <= (ulong)(long)param_2);
      uVar7 = (long)sVar3 + 2;
    }
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087bbe10,s_cfcp_parse_prop_data_ffffff80086ec900,0x12d,param_2,iVar6,
               uVar7);
  }
  return;
}

