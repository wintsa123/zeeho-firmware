// 功能：功能未能确认；可见对 switchD_ffffff80080ea234::caseD_7d 的调用。
// rea decompile_all
// name: FUN_ffffff800816d320
// address: 0xffffff800816d320
// body: available
// range: 0xffffff800816d320-0xffffff800816d3fb inclusive
// range: 0xffffff800816d400-0xffffff800816d45b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800816d320(uint *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  uint *puStack_b0;
  undefined4 local_8c;
  undefined1 *local_88;
  undefined1 auStack_80 [96];
  ulong local_20;
  long local_18;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  uVar1 = *(uint *)(param_4 + 0x10);
  if ((*param_1 & 0x700000) == 0x600000) {
    if ((*(uint *)(param_4 + 0xc) >> 8 & 1) != 0) {
      return 0xffffffffffffffd8;
    }
  }
  local_b8 = param_2;
  puStack_b0 = param_1;
  uVar3 = FUN_ffffff800816c1a8(param_3);
  uVar4 = uVar3;
  if (uVar3 < 0xfffffffffffff001) {
    lVar2 = sp_el0;
    local_18 = *(long *)(lVar2 + 0x5d8);
    local_88 = auStack_80;
    local_4 = 0xffffffff;
    if (local_18 == 0) {
      local_8c = 0;
    }
    else {
      local_8c = *(undefined4 *)(local_18 + 0x4c);
    }
    lVar2 = sp_el0;
    *(undefined1 **)(lVar2 + 0x5d8) = auStack_d8;
    local_20 = uVar3;
    uVar4 = switchD_ffffff80080ea234::caseD_7d(auStack_d8,param_4,uVar1 | 0x2040);
    if (uVar4 == 0xfffffffffffffff6) {
      uVar4 = switchD_ffffff80080ea234::caseD_7d(auStack_d8,param_4,uVar1 | 0x2000);
    }
    if (uVar4 == 0xffffffffffffff8c) {
      uVar4 = switchD_ffffff80080ea234::caseD_7d(auStack_d8,param_4,uVar1 | 0x2020);
    }
    FUN_ffffff80081666b8();
    FUN_ffffff800816c2b8(uVar3);
  }
  return uVar4;
}

