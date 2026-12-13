// 功能：功能未能确认；函数体调用了 FUN_ffffff800826f450、FUN_ffffff8008116070。
// rea decompile_all
// name: FUN_ffffff8008116ca0
// address: 0xffffff8008116ca0
// body: available
// range: 0xffffff8008116ca0-0xffffff8008116e2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008116ca0(long param_1,ulong ****param_2)

{
  ulong ****ppppuVar1;
  ulong ***pppuVar2;
  ulong ****ppppuVar3;
  ulong ****ppppuVar4;
  long lVar5;
  ulong ***pppuVar6;
  ulong ****ppppuVar7;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  ulong ****local_50;
  ulong ****local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  local_40 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_10 = 0;
  uStack_8 = 0;
  local_18 = 2;
  local_38 = 0x24000c0;
  local_20 = 0xc;
  local_50 = (ulong ****)&local_50;
  local_48 = (ulong ****)&local_50;
  ppppuVar3 = (ulong ****)*param_2;
  ppppuVar4 = (ulong ****)**param_2;
  while (param_2 != ppppuVar3) {
    ppppuVar7 = ppppuVar3 + -4;
    ppppuVar1 = ppppuVar7;
    if (((ulong)*ppppuVar3 & 1) != 0) {
      ppppuVar1 = (ulong ****)((long)*ppppuVar3 + -1);
    }
    if (((uint)*ppppuVar1 >> 0x14 & 1) == 0) {
      ppppuVar1 = ppppuVar7;
      if (((ulong)*ppppuVar3 & 1) != 0) {
        ppppuVar1 = (ulong ****)((long)*ppppuVar3 + -1);
      }
      if ((((uint)*ppppuVar1 >> 4 & 1) == 0) && (((ulong)ppppuVar3[-3] & 3) != 2)) {
        if (((ulong)*ppppuVar3 & 1) != 0) {
          ppppuVar7 = (ulong ****)((long)*ppppuVar3 + -1);
        }
        FUN_ffffff800826f450(6,ppppuVar7);
        pppuVar6 = *ppppuVar3;
        pppuVar2 = ppppuVar3[1];
        pppuVar6[1] = (ulong **)pppuVar2;
        *pppuVar2 = (ulong **)pppuVar6;
        local_50[1] = (ulong ***)ppppuVar3;
        *ppppuVar3 = (ulong ***)local_50;
        ppppuVar3[1] = (ulong ***)&local_50;
        local_50 = ppppuVar3;
      }
    }
    ppppuVar3 = ppppuVar4;
    ppppuVar4 = (ulong ****)*ppppuVar4;
  }
  lVar5 = FUN_ffffff8008116070
                    (&local_50,*(undefined8 *)(param_1 + 0x38),&local_40,0x201,auStack_78,auStack_70
                     ,auStack_68,auStack_60,auStack_58,1);
  ppppuVar3 = local_48;
  if (&local_50 != (ulong *****)local_50) {
    pppuVar6 = *param_2;
    local_50[1] = (ulong ***)param_2;
    *param_2 = (ulong ***)local_50;
    *ppppuVar3 = pppuVar6;
    pppuVar6[1] = (ulong **)ppppuVar3;
  }
  FUN_ffffff8008120320(*(undefined8 *)(param_1 + 0x38),6,-lVar5);
  return lVar5;
}

