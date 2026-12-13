// 功能：功能未能确认；函数体调用了 FUN_ffffff800826f530、FUN_ffffff80080fe6a0。
// rea decompile_all
// name: FUN_ffffff80081995f0
// address: 0xffffff80081995f0
// body: available
// range: 0xffffff80081995f0-0xffffff800819966b inclusive
// range: 0xffffff8008199670-0xffffff80081996eb inclusive
// range: 0xffffff80081996f0-0xffffff8008199703 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081995f0(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  FUN_ffffff8008014090();
  lVar4 = *(long *)(param_2 + 0x20);
  lVar5 = *(long *)(*(long *)(param_1 + 0xa0) + 0x20);
  lVar1 = lVar4;
  if ((*(ulong *)(lVar4 + 0x20) & 1) != 0) {
    lVar1 = *(ulong *)(lVar4 + 0x20) - 1;
  }
  iVar2 = FUN_ffffff800826f530(0,lVar1);
  if (iVar2 != 0) {
    FUN_ffffff80080fe6a0(lVar4);
  }
  iVar2 = -0xe;
  if (*(long *)(lVar4 + 8) == *(long *)(lVar5 + 0x30)) {
    uVar3 = *(ulong *)(lVar5 + 0x48);
    if (*(long *)(lVar4 + 0x10) * 0x1000 <= (long)uVar3) {
      uVar6 = uVar3 & 0xfff;
      if ((ulong)((*(long *)(lVar4 + 0x10) + 1) * 0x1000) <= uVar3) {
        uVar6 = 0x1000;
      }
      iVar2 = FUN_ffffff8008198c30(lVar4,0,uVar6,param_3,0);
      if (iVar2 == 0) {
        FUN_ffffff8008197580(lVar4,0,uVar6);
      }
      else if (iVar2 < 0) goto LAB_ffffff8008199650;
      FUN_ffffff800810b730(lVar4);
      FUN_ffffff800810c308(lVar4);
      return 0;
    }
  }
LAB_ffffff8008199650:
  FUN_ffffff80080fe170(lVar4);
  return iVar2;
}

