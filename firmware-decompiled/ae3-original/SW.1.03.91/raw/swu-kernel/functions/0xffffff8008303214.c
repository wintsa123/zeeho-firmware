// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_ffffff8008303214
// address: 0xffffff8008303214
// body: available
// range: 0xffffff8008303214-0xffffff8008303217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008303214(uint param_1,ulong param_2,int param_3,ulong param_4,uint *param_5,int param_6)

{
  long lVar1;
  long lVar2;
  uint *puVar3;
  uint uVar4;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  lVar1 = (ulong)param_1 * 0x228 + (param_2 & 0xffffffff) * 0xb8;
  lVar2 = lVar1 + -0x7ff7533f40;
  uStack_60 = DAT_ffffff80086dbd48;
  uStack_58 = DAT_ffffff80086dbd50;
  uStack_50 = DAT_ffffff80086dbd58;
  uStack_48 = DAT_ffffff80086dbd60;
  uStack_40 = DAT_ffffff80086dbd68;
  uStack_38 = DAT_ffffff80086dbd70;
  uStack_30 = DAT_ffffff80086dbd78;
  uStack_28 = DAT_ffffff80086dbd80;
  uStack_20 = DAT_ffffff80086dbd88;
  uStack_18 = DAT_ffffff80086dbd90;
  uStack_10 = DAT_ffffff80086dbd98;
  uStack_8 = DAT_ffffff80086dbda0;
  puVar3 = *(uint **)(lVar1 + -0x7ff7533f18);
  if (param_3 == 1) {
    uVar4 = *(uint *)((long)&uStack_8 + (param_4 & 0xffffffff) * 4);
  }
  else {
    uVar4 = *(uint *)((long)&uStack_60 + ((ulong)*param_5 * 2 + (param_4 & 0xffffffff)) * 4);
  }
  lVar1 = (ulong)param_1 * 0x228 + (param_2 & 0xffffffff) * 0xb8;
  *puVar3 = (uint)((param_3 != 0 || uVar4 != 0) && param_6 == 0) | *puVar3 & 0x100 | 0x70;
  (**(code **)(lVar1 + -0x7ff7533e90))(lVar2,0,1);
  puVar3[0x12] = uVar4;
  (**(code **)(lVar1 + -0x7ff7533e90))(lVar2,0,1);
  return 0;
}

