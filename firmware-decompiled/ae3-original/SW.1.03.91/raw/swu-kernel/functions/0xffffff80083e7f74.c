// 功能：功能未能确认；函数体调用了 FUN_ffffff80083da0b8、FUN_ffffff800827cb48。
// rea decompile_all
// name: FUN_ffffff80083e7f74
// address: 0xffffff80083e7f74
// body: available
// range: 0xffffff80083e7f74-0xffffff80083e8053 inclusive
// range: 0xffffff80083e8058-0xffffff80083e80a3 inclusive
// range: 0xffffff80083e80a8-0xffffff80083e80b3 inclusive
// range: 0xffffff80083e80b8-0xffffff80083e80c3 inclusive
// range: 0xffffff80083e80c8-0xffffff80083e80d3 inclusive
// range: 0xffffff80083e80d8-0xffffff80083e80e3 inclusive
// range: 0xffffff80083e80e8-0xffffff80083e80f3 inclusive
// range: 0xffffff80083e80f8-0xffffff80083e813b inclusive
// range: 0xffffff80083e8140-0xffffff80083e815f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80083e7f74(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  FUN_ffffff8008014090();
  lVar4 = *(long *)(param_1 + 0x18);
  lVar2 = FUN_ffffff80083da0b8(*(undefined4 *)(param_1 + 200));
  if (lVar2 == 0) {
    return 0xffffffffffffffed;
  }
  if (lVar4 == *(long *)(lVar2 + 0x12e8)) {
    bVar1 = *(byte *)(lVar2 + 0x12c8) & 1;
  }
  else if (lVar4 == *(long *)(lVar2 + 0x12f0)) {
    bVar1 = *(byte *)(lVar2 + 0x12c8) >> 1 & 1;
  }
  else if (lVar4 == *(long *)(lVar2 + 0x12f8)) {
    bVar1 = *(byte *)(lVar2 + 0x12c8) >> 2 & 1;
  }
  else if (lVar4 == *(long *)(lVar2 + 0x1300)) {
    bVar1 = *(byte *)(lVar2 + 0x12c8) >> 3 & 1;
  }
  else if (lVar4 == *(long *)(lVar2 + 0x1308)) {
    bVar1 = *(byte *)(lVar2 + 0x12c8) >> 4 & 1;
  }
  else {
    if (lVar4 != *(long *)(lVar2 + 0x1310)) {
      if (lVar4 == *(long *)(lVar2 + 0x1318)) {
        uVar3 = (uint)(*(byte *)(lVar2 + 0x12c8) >> 6);
      }
      else if (lVar4 == *(long *)(lVar2 + 0x1320)) {
        uVar3 = *(uint *)(lVar2 + 0x12d0);
      }
      else {
        uVar5 = 0xffffffffffffffea;
        if (lVar4 != *(long *)(lVar2 + 0x1328)) goto LAB_ffffff80083e8034;
        uVar3 = *(uint *)(lVar2 + 0x12d4);
      }
      FUN_ffffff800827cb48
                (&local_8,8,s_3x_tables___s_tables___s__u_targ_ffffff80087e66d9 + 0x47,uVar3);
      uVar5 = FUN_ffffff8008270990(&local_8);
      uVar5 = FUN_ffffff8008188440(param_2,param_3,param_4,&local_8,uVar5);
      goto LAB_ffffff80083e8034;
    }
    bVar1 = *(byte *)(lVar2 + 0x12c8) >> 5 & 1;
  }
  if (bVar1 == 0) {
    local_8 = 0x30;
  }
  else {
    local_8 = 0x31;
  }
  local_6 = 0;
  local_7 = 10;
  uVar5 = FUN_ffffff8008188440(param_2,param_3,param_4,&local_8,2);
LAB_ffffff80083e8034:
  FUN_ffffff80083da158(lVar2);
  return uVar5;
}

