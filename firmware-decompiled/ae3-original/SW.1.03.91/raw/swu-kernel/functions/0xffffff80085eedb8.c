// 功能：功能未能确认；检查 bVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80085eedb8
// address: 0xffffff80085eedb8
// body: available
// range: 0xffffff80085eedb8-0xffffff80085ef0db inclusive
// range: 0xffffff80085ef0e0-0xffffff80085ef133 inclusive
// range: 0xffffff80085ef138-0xffffff80085ef1b3 inclusive
// range: 0xffffff80085ef1b8-0xffffff80085ef1c3 inclusive
// range: 0xffffff80085ef1c8-0xffffff80085ef1f3 inclusive
// range: 0xffffff80085ef1f8-0xffffff80085ef223 inclusive
// range: 0xffffff80085ef228-0xffffff80085ef24f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085eedb8(long *param_1)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  ulong uVar4;
  undefined1 uVar5;
  long lVar6;
  uint uVar7;
  ushort uVar8;
  long lVar9;
  ushort local_10 [4];
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar9 = *param_1;
  local_8 = 0xfffbffff;
  if (1 < *(byte *)(lVar9 + 0x2cf)) {
    if ((*(byte *)(lVar9 + 0x26a) >> 5 & 1) == 0) {
      local_8 = 0x1fffbffff;
    }
    else {
      local_8 = 0xe000;
      if ((*(byte *)(lVar9 + 0x28f) >> 5 & 1) != 0) {
        local_8 = 0x204e010;
      }
      if (*(char *)(lVar9 + 0x291) < '\0') {
        local_8._0_2_ = CONCAT11(0xe8,(undefined1)local_8);
      }
      if ((*(byte *)(lVar9 + 0x27e) & 1) != 0) {
        uVar5 = (undefined1)local_8;
        local_8._0_6_ = CONCAT15(0x80,(undefined5)local_8);
        local_8 = (ulong)CONCAT51((int5)((uint6)(undefined6)local_8 >> 8),uVar5) | 0x80;
      }
    }
    if (((*(byte *)(lVar9 + 0x269) >> 6 & 1) == 0) &&
       (((uint)*(undefined8 *)(lVar9 + 0x600) >> 3 & 1) == 0)) {
      bVar2 = *(byte *)(lVar9 + 0x26d);
    }
    else {
      local_8 = local_8 | 0x200000000;
      bVar2 = *(byte *)(lVar9 + 0x26d);
    }
    if ((char)bVar2 < '\0') {
      local_8 = local_8 | 0x400000000;
    }
    if ((char)*(byte *)(lVar9 + 0x269) < '\0') {
      local_8 = local_8 | 0x180000000000;
    }
    if ((*(byte *)(lVar9 + 0x26b) >> 1 & 1) != 0) {
      local_8 = local_8 | 0x200000000000;
    }
    if ((*(byte *)(lVar9 + 0x26b) >> 2 & 1) != 0) {
      local_8 = local_8 | 0x800000000000;
    }
    bVar3 = *(byte *)(lVar9 + 0x26c);
    if ((bVar3 & 1) != 0) {
      local_8 = local_8 | 0x400000000000;
    }
    if ((bVar3 >> 6 & 1) != 0) {
      local_8 = CONCAT17(1,(undefined7)local_8);
    }
    if ((bVar2 & 1) != 0) {
      local_8._0_7_ = CONCAT16(0x80,(undefined6)local_8);
    }
    if ((bVar3 >> 3 & 1) != 0) {
      local_8 = local_8 | 0x1c3f000000000000;
    }
    if ((*(byte *)(lVar9 + 0x26a) >> 6 & 1) != 0) {
      local_8 = local_8 | 0x2000000000000000;
    }
    FUN_ffffff8008624aa0(param_1,0xc01,8,&local_8);
  }
  if (((*(byte *)(lVar9 + 0x295) >> 5 & 1) != 0) &&
     (((uint)*(undefined8 *)(lVar9 + 0x600) >> 5 & 1) == 0)) {
    local_8 = CONCAT17((char)(local_8 >> 0x38),0x1000000000000);
    FUN_ffffff8008624aa0(param_1,0xc0d,7,&local_8);
  }
  if ((*(byte *)(lVar9 + 0x294) >> 4 & 1) == 0) {
    bVar2 = *(byte *)(lVar9 + 0x297);
  }
  else {
    bVar2 = *(byte *)(*param_1 + 0x266);
    uVar8 = bVar2 >> 5 & 1;
    if ((bVar2 >> 6 & 1) != 0) {
      uVar8 = uVar8 | 2;
    }
    if ((char)bVar2 < '\0') {
      uVar8 = uVar8 | 4;
    }
    if ((*(byte *)(*param_1 + 0x267) & 1) != 0) {
      uVar8 = uVar8 | 8;
    }
    local_8 = CONCAT62(local_8._2_6_,uVar8);
    FUN_ffffff8008624aa0(param_1,0x80f,2);
    bVar2 = *(byte *)(lVar9 + 0x297);
  }
  if ((bVar2 & 1) == 0) {
    bVar2 = *(byte *)(lVar9 + 0x29c);
  }
  else {
    FUN_ffffff8008624aa0(param_1,0xc1b,0,0);
    bVar2 = *(byte *)(lVar9 + 0x29c);
  }
  if ((bVar2 & 1) != 0) {
    FUN_ffffff8008624aa0(param_1,0xc46,0,0);
  }
  if ((*(byte *)(lVar9 + 0x26a) >> 6 & 1) != 0) {
    local_8 = 0;
    bVar2 = *(byte *)(lVar9 + 0x27e);
    if ((bVar2 & 1) != 0) {
      local_8 = 0x10;
    }
    if ((bVar2 >> 1 & 1) != 0) {
      local_8 = local_8 | 0x20;
    }
    if ((bVar2 >> 5 & 1) != 0) {
      local_8 = local_8 | 0x40;
    }
    if ((char)bVar2 < '\0') {
      local_8._0_2_ = CONCAT11(4,(undefined1)local_8);
      local_8 = (ulong)(ushort)local_8;
    }
    if ((*(byte *)(lVar9 + 0x2a9) >> 3 & 1) != 0) {
      local_8 = local_8 | 2;
    }
    if ((*(byte *)(lVar9 + 0x2a9) >> 4 & 1) != 0) {
      local_8 = local_8 | 1;
    }
    if ((*(byte *)(lVar9 + 0x2aa) >> 2 & 1) != 0) {
      local_8 = local_8 | 4;
    }
    if ((*(byte *)(lVar9 + 0x2aa) >> 5 & 1) != 0) {
      local_8 = local_8 | 8;
    }
    if ((*(byte *)(lVar9 + 0x2b1) >> 1 & 1) != 0) {
      local_8 = local_8 | 0x80;
    }
    if ((*(byte *)(lVar9 + 0x2b1) >> 2 & 1) != 0) {
      local_8 = local_8 | 0x100;
    }
    FUN_ffffff8008624aa0(param_1,0x2001,8,&local_8);
    if ((*(byte *)(lVar9 + 0x2a8) >> 6 & 1) != 0) {
      FUN_ffffff8008624aa0(param_1,0x2007,0,0);
    }
    bVar2 = *(byte *)(lVar9 + 0x2a9);
    if ((bVar2 >> 6 & 1) != 0) {
      FUN_ffffff8008624aa0(param_1,0x200f,0,0);
      bVar2 = *(byte *)(lVar9 + 0x2a9);
    }
    if ((char)bVar2 < '\0') {
      FUN_ffffff8008624aa0(param_1,0x2010,0,0);
    }
    if ((*(byte *)(lVar9 + 0x27e) >> 5 & 1) != 0) {
      FUN_ffffff8008624aa0(param_1,0x202f,0,0);
      FUN_ffffff8008624aa0(param_1,0x2023,0,0);
    }
    lVar6 = *param_1;
    if ((*(byte *)(lVar6 + 0x26a) >> 5 & 1) == 0) {
      uVar4 = *(ulong *)(lVar6 + 0xf08) >> 0x17;
      uVar7 = (uint)uVar4 & 1;
      bVar1 = (uVar4 & 1) != 0;
      if (bVar1) {
        uVar7 = 1;
      }
      local_10[0] = (ushort)bVar1;
      if (uVar7 != (*(byte *)(lVar6 + 0x26e) >> 1 & 1)) {
        FUN_ffffff8008624aa0(param_1,0xc6d,2,local_10);
      }
    }
  }
  if (1 < *(byte *)(lVar9 + 0x265)) {
    local_8 = CONCAT71(local_8._1_7_,2);
    FUN_ffffff8008624aa0(param_1,0x1004,1);
  }
  return 0;
}

