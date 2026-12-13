// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x36a 处的操作。
// rea decompile_all
// name: FUN_ffffff8008560c54
// address: 0xffffff8008560c54
// body: available
// range: 0xffffff8008560c54-0xffffff8008560d5b inclusive
// range: 0xffffff8008560d60-0xffffff8008560d73 inclusive
// range: 0xffffff8008560d78-0xffffff8008560d93 inclusive
// range: 0xffffff8008560d98-0xffffff8008560dcb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008560c54
                (long param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  ulong local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  uVar1 = param_5 | 0x8000;
  if ((param_5 & 0x20000) == 0) {
    uVar1 = param_5;
  }
  if (*(int *)(param_1 + 0x360) == 0) {
    local_8 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_18 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_10 = (ulong)(uVar1 | 0x8000);
    local_28 = 0;
    uStack_20 = 0;
    uVar3 = FUN_ffffff8008560288(param_1,&local_58,0);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
  }
  FUN_ffffff80084c5920(param_1,0);
  if (*(int *)(param_1 + 0x360) == 0) {
    FUN_ffffff80084c63a8(param_1);
    uVar3 = 0xffffffea;
  }
  else {
    uVar2 = FUN_ffffff8008532cf0(param_1,param_1 + 0x310,param_2,param_3,param_4,uVar1);
    uVar3 = (ulong)uVar2;
    if (uVar2 == 0xffffffa1) {
      FUN_ffffff80084c63a8(param_1);
      uVar3 = FUN_ffffff80084c5458(*(undefined8 *)(param_1 + 0x228),param_2,param_3,param_4,uVar1);
    }
    else {
      if ((int)uVar2 < 0) {
        if (*(int *)(param_1 + 0x360) != 0) {
          *(undefined2 *)(param_1 + 0x36a) = 0;
          *(undefined4 *)(param_1 + 0x360) = 0;
          FUN_ffffff8008533680(param_1);
        }
      }
      else {
        *(short *)(param_1 + 0x36a) = *(short *)(param_1 + 0x36a) + (short)param_4;
        if ((*(int *)(param_1 + 0x364) == 0) && ((uVar1 >> 0xf & 1) == 0)) {
          uVar2 = FUN_ffffff800855dda0(param_1);
        }
        if (uVar2 == 0) {
          uVar2 = (uint)param_4;
        }
        uVar3 = (ulong)uVar2;
      }
      FUN_ffffff80084c63a8(param_1);
    }
  }
  return uVar3;
}

