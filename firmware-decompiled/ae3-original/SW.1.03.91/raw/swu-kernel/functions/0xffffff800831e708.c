// 功能：功能未能确认；通过 param_2 + 0x20 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff800831e708
// address: 0xffffff800831e708
// body: available
// range: 0xffffff800831e708-0xffffff800831e817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800831e708(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  long local_50;
  long lStack_48;
  long local_40;
  long lStack_38;
  long local_30;
  long lStack_28;
  long local_20;
  long lStack_18;
  long local_10;
  long lStack_8;
  
  FUN_ffffff8008014090();
  local_50 = *param_1;
  lStack_48 = param_1[1];
  local_40 = param_1[2];
  lStack_38 = param_1[3];
  local_30 = param_1[4];
  lStack_28 = param_1[5];
  local_20 = param_1[6];
  lStack_18 = param_1[7];
  local_10 = param_1[8];
  lStack_8 = param_1[9];
  uVar1 = (**(code **)(param_2 + 0x20))(&local_50,param_2);
  if ((uVar1 < 0xfffffffffffff001) && ((undefined8 **)DAT_ffffff8008a40668 != &DAT_ffffff8008a40668)
     ) {
    lVar2 = DAT_ffffff8008a40668[2];
    puVar3 = DAT_ffffff8008a40668;
    while (lVar2 != local_50) {
      puVar3 = (undefined8 *)*puVar3;
      if ((undefined8 **)puVar3 == &DAT_ffffff8008a40668) {
        return 0;
      }
      lVar2 = puVar3[2];
    }
    if (puVar3 != (undefined8 *)0x0) {
      lVar2 = (*(code *)puVar3[3])(&local_50);
      if (lVar2 != 0) {
        *(undefined8 *)(lVar2 + 0x40) = *(undefined8 *)(param_2 + 0x28);
        *(ulong *)(lVar2 + 0x48) = uVar1;
        return lVar2;
      }
      (*(code *)(*(undefined8 **)(param_2 + 0x28))[1])(**(undefined8 **)(param_2 + 0x28),uVar1);
    }
  }
  return 0;
}

