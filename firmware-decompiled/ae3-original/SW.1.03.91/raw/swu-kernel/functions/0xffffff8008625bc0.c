// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008625bc0
// address: 0xffffff8008625bc0
// body: available
// range: 0xffffff8008625bc0-0xffffff8008625ccb inclusive
// range: 0xffffff8008625cd0-0xffffff8008625ce3 inclusive
// range: 0xffffff8008625ce8-0xffffff8008625d3b inclusive
// range: 0xffffff8008625d40-0xffffff8008625d5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008625bc0(long *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  byte bVar5;
  uint uVar6;
  long lVar7;
  undefined1 local_12;
  undefined1 local_11;
  undefined8 local_10;
  undefined4 local_8;
  undefined2 local_4;
  undefined1 local_2;
  
  FUN_ffffff8008014090();
  lVar7 = *param_1;
  local_11 = 1;
  if (*(int *)(lVar7 + 0xb3c) != 0) {
    return;
  }
  if (((uint)*(undefined8 *)(lVar7 + 0xf08) >> 0xd & 1) == 0) {
    FUN_ffffff800826f450(0xd,lVar7 + 0xf08);
    uVar2 = FUN_ffffff8008623980(lVar7,*(undefined1 *)(lVar7 + 0xf6c));
  }
  else {
    local_10 = local_10 & 0xffffffffffffff00;
    FUN_ffffff8008624640(param_1,0x200a,1,&local_10,0);
    FUN_ffffff800826f450(0xd,lVar7 + 0xf08);
    uVar2 = FUN_ffffff8008623980(lVar7,*(undefined1 *)(lVar7 + 0xf6c));
  }
  if ((uVar2 & 1) == 0) {
    bVar1 = FUN_ffffff800860a388(lVar7);
    bVar5 = bVar1 ^ 1;
  }
  else {
    bVar5 = 0;
    bVar1 = 1;
  }
  uVar6 = 0;
  if (((((uint)*(undefined8 *)(lVar7 + 0xf08) >> 0x12 & 1) != 0) &&
      (uVar6 = 1, ((uint)*(undefined8 *)(lVar7 + 0xf08) >> 0x13 & 1) != 0)) &&
     ((uVar2 >> 1 & 1) != 0)) {
    uVar6 = (uint)(*(ulong *)(lVar7 + 0xf08) >> 5) & 1 ^ 1;
  }
  iVar3 = FUN_ffffff80086254e0(param_1,bVar5,uVar6,&local_12);
  if (-1 < iVar3) {
    local_4 = 0;
    local_2 = 0;
    local_8 = 0;
    local_10 = (ulong)*(uint *)(lVar7 + 0x2e6);
    if (bVar1 == 0) {
      if (((*(char *)(lVar7 + 0xf6c) == '\0') || (lVar4 = FUN_ffffff80085f44f0(lVar7), lVar4 == 0))
         || (*(char *)(lVar4 + 0x40) == '\0')) {
        local_10._0_5_ = CONCAT14(3,(undefined4)local_10);
      }
      else {
        local_10._0_5_ = CONCAT14(2,(undefined4)local_10);
      }
    }
    local_10._0_6_ = CONCAT15(local_12,(undefined5)local_10);
    local_4 = CONCAT11(*(undefined1 *)(lVar7 + 0x2e5),(undefined1)local_4);
    FUN_ffffff8008624640(param_1,0x2006,0xf,&local_10,0);
    FUN_ffffff8008624640(param_1,0x200a,1,&local_11,0);
  }
  return;
}

