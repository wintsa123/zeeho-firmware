// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800822c4a8
// address: 0xffffff800822c4a8
// body: available
// range: 0xffffff800822c4a8-0xffffff800822c733 inclusive
// range: 0xffffff800822c738-0xffffff800822c73f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800822c4a8(long param_1,undefined4 param_2,int param_3,ulong param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  switch(param_3) {
  case 2:
  case 0xb:
    break;
  case 3:
  case 0xc:
    if (param_4 == 0) {
      return 0xfffffff2;
    }
    local_70 = *(undefined8 *)(param_1 + 0x13c);
    local_78 = 0;
    local_60 = 0xffff00000000;
    local_68 = CONCAT44(0x10,*(undefined4 *)(param_1 + 0x144));
    FUN_ffffff8008681d60(param_1 + 0x70);
    if (param_3 == 0xc) {
      local_78 = CONCAT44(*(undefined4 *)(param_1 + 0x14c),*(undefined4 *)(param_1 + 0x68));
      local_60 = CONCAT44(local_60._4_4_,*(undefined4 *)(param_1 + 0x148));
    }
    else {
      local_60 = CONCAT44(local_60._4_4_,0x4000);
      local_78 = 0x40000007d000;
    }
    uVar2 = FUN_ffffff800822b280(param_1 + 0x68);
    FUN_ffffff8008071a08(param_1 + 0x70);
    lVar4 = sp_el0;
    bVar1 = 0xffffffffffffffdf < param_4;
    uVar5 = param_4 + 0x20;
    uVar6 = 0;
    if (!bVar1 || uVar5 == 0) {
      uVar6 = *(ulong *)(lVar4 + 8);
    }
    if (bVar1) {
      uVar5 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar5,~uVar6) || CARRY8(uVar5 + ~uVar6,(ulong)bVar1)) && uVar5 != uVar6 + !bVar1) {
      return 0xfffffff2;
    }
    lVar4 = FUN_ffffff800826fd00(param_4,&local_78,0x20);
    if (lVar4 != 0) {
      return 0xfffffff2;
    }
    if ((int)uVar2 < 0) {
      uVar2 = 0;
    }
    return (ulong)uVar2;
  default:
    return 0xffffffea;
  }
  if (param_4 == 0) {
    return 0xfffffff2;
  }
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  FUN_ffffff8008086b80();
  if (param_3 == 0xb) {
    uVar5 = FUN_ffffff800822b908(param_1 + 0x68,param_2);
    if (0xfffffffffffff000 < uVar5) goto LAB_ffffff800822c738;
    uVar2 = *(uint *)(uVar5 + 8);
  }
  else {
    uVar5 = FUN_ffffff800822ba08();
    uVar2 = 0;
    if (0xfffffffffffff000 < uVar5) {
LAB_ffffff800822c738:
      uVar6 = uVar5 & 0xffffffff;
      goto LAB_ffffff800822c648;
    }
  }
  uVar6 = 0xfffffff3;
  iVar3 = FUN_ffffff800822b718(param_1,uVar5,0x124);
  if (iVar3 == 0) {
    FUN_ffffff800822b7f0(uVar5,&local_78);
    local_48 = *(undefined8 *)(uVar5 + 0x38);
    local_40 = *(undefined8 *)(uVar5 + 0x40);
    local_38 = *(undefined8 *)(uVar5 + 0x48);
    local_30 = *(undefined8 *)(uVar5 + 0x50);
    local_28 = *(undefined8 *)(uVar5 + 0x58);
    local_20 = *(undefined8 *)(uVar5 + 0x60);
    local_18 = *(undefined8 *)(uVar5 + 0x68);
    FUN_ffffff8008086d88();
    lVar4 = sp_el0;
    bVar1 = 0xffffffffffffff87 < param_4;
    uVar5 = param_4 + 0x78;
    uVar6 = 0;
    if (!bVar1 || uVar5 == 0) {
      uVar6 = *(ulong *)(lVar4 + 8);
    }
    if (bVar1) {
      uVar5 = 0xffffffffffffffff;
    }
    if (((CARRY8(uVar5,~uVar6) || CARRY8(uVar5 + ~uVar6,(ulong)bVar1)) && uVar5 != uVar6 + !bVar1)
       || (lVar4 = FUN_ffffff800826fd00(param_4,&local_78,0x78), lVar4 != 0)) {
      return 0xfffffff2;
    }
    return (ulong)uVar2;
  }
LAB_ffffff800822c648:
  FUN_ffffff8008086d88();
  return uVar6;
}

