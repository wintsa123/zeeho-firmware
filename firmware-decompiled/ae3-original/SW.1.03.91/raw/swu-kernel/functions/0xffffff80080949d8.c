// 功能：功能未能确认；可见将 param_2 写入 lVar2 偏移 1000 处的操作。
// rea decompile_all
// name: FUN_ffffff80080949d8
// address: 0xffffff80080949d8
// body: available
// range: 0xffffff80080949d8-0xffffff8008094b0b inclusive
// range: 0xffffff8008094b10-0xffffff8008094b1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80080949d8(long *param_1,long param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined1 auStack_48 [24];
  long local_30;
  long local_28;
  long local_18;
  
  FUN_ffffff8008014090();
  lVar2 = sp_el0;
  lVar4 = *(long *)(lVar2 + 0x7a8);
  if (*(int *)(lVar2 + 0x68) < 0) {
    lVar4 = 0;
  }
  else if (*(int *)(lVar2 + 0x68) < 100) {
    lVar4 = 0;
  }
  FUN_ffffff80080938e0(auStack_48,param_4,param_3);
  if (*param_1 < 0x225c17d04) {
    local_28 = param_1[1] + *param_1 * 1000000000;
  }
  else {
    local_28 = 0x7fffffffffffffff;
  }
  local_30 = lVar4 + local_28;
  if ((local_30 < 0 || local_30 < local_28) || local_30 < lVar4) {
    local_30 = 0x7fffffffffffffff;
  }
  iVar3 = FUN_ffffff80086830b0(auStack_48,param_3);
  lVar4 = 0;
  if ((iVar3 == 0) && (lVar4 = -0x202, param_3 != 0)) {
    if (param_2 != 0) {
      iVar3 = FUN_ffffff8008094458(local_30,local_18,param_2);
      if (iVar3 < 1) {
        return (long)iVar3;
      }
    }
    lVar2 = sp_el0;
    *(code **)(lVar2 + 0x3d8) = FUN_ffffff80086831b8;
    lVar4 = -0x204;
    uVar1 = *(undefined4 *)(local_18 + 0xc);
    *(long *)(lVar2 + 1000) = param_2;
    *(undefined4 *)(lVar2 + 0x3e0) = uVar1;
    *(long *)(lVar2 + 0x3f8) = local_30;
  }
  return lVar4;
}

