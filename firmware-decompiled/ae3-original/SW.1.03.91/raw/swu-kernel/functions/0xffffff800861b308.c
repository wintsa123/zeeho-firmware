// 功能：功能未能确认；可见将 1 写入 lVar5 偏移 0x2e 处的操作。
// rea decompile_all
// name: FUN_ffffff800861b308
// address: 0xffffff800861b308
// body: available
// range: 0xffffff800861b308-0xffffff800861b3ab inclusive
// range: 0xffffff800861b3b0-0xffffff800861b46b inclusive
// range: 0xffffff800861b470-0xffffff800861b4b3 inclusive
// range: 0xffffff800861b4b8-0xffffff800861b4c3 inclusive
// range: 0xffffff800861b4c8-0xffffff800861b4eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800861b308(long param_1,short *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined8 local_10;
  undefined4 local_8;
  undefined2 local_4;
  
  FUN_ffffff8008014090();
  if (param_2 == (short *)0x0 || param_3 < 2) {
    return 0xffffffea;
  }
  if (*param_2 != 0x1f) {
    return 0xffffffea;
  }
  lVar8 = *(long *)(param_1 + 0x20);
  if (0xe < param_3) {
    param_3 = 0xe;
  }
  local_4 = 0;
  lVar5 = *(long *)(lVar8 + 0x2d0);
  local_10 = 0;
  local_8 = 0;
  FUN_ffffff8008270300(&local_10,param_2,param_3);
  uVar1 = local_8;
  sVar2 = local_8._2_2_;
  if ((local_8._2_2_ != 0) && (local_10._2_2_ != 0)) {
    return 0xffffffea;
  }
  if (2 < (byte)local_4) {
    return 0xffffffea;
  }
  uVar7 = (uint)*(byte *)(lVar5 + 0x2e);
  uVar6 = (uint)(byte)local_4;
  if (*(byte *)(lVar5 + 0x2e) == 0) {
    local_18 = 0;
    local_17 = 0;
    local_16 = 0;
    local_15 = 0;
    local_14 = 0;
    local_13 = 0;
    iVar3 = FUN_ffffff8008270110(lVar5 + 0x28,&local_18,6);
    if ((iVar3 == 0) || (1 < uVar6 - 1)) goto LAB_ffffff800861b3e8;
    if (*(short *)(lVar5 + 0x36) != 4 || sVar2 != 4) {
      return 0xffffffea;
    }
    uVar7 = 1;
    *(undefined1 *)(lVar5 + 0x2e) = 1;
  }
  if (uVar6 == 0) {
    return 0xffffffea;
  }
LAB_ffffff800861b3e8:
  if ((uVar6 - 1 < 2) && ((uVar1 & 0xfffb0000) != 0)) {
    return 0xffffffea;
  }
  if ((*(short *)(lVar5 + 0x30) != 0) && (uVar7 - 1 < 2)) {
    *(undefined1 *)(lVar5 + 0x3e) = 0x80;
  }
  uVar4 = FUN_ffffff8008616718(lVar5,local_10._2_2_,sVar2,(long)&local_10 + 4,uVar6);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  FUN_ffffff80084c5920(lVar8,0);
  if ((param_4 >> 0xb & 1) == 0) {
    uVar4 = FUN_ffffff80085eda58(lVar8,1,*(undefined8 *)(lVar8 + 0x1e0));
    FUN_ffffff80084c63a8(lVar8);
  }
  else {
    uVar4 = FUN_ffffff80085eda58(lVar8,1,0);
    FUN_ffffff80084c63a8(lVar8);
  }
  return uVar4 & 0xffffffff;
}

