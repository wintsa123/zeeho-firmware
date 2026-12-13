// 功能：功能未能确认；根据 local_20 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800860b110
// address: 0xffffff800860b110
// body: available
// range: 0xffffff800860b110-0xffffff800860b253 inclusive
// range: 0xffffff800860b258-0xffffff800860b26b inclusive
// range: 0xffffff800860b270-0xffffff800860b27b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800860b110(undefined8 param_1,long param_2,undefined1 param_3)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 local_28;
  char local_20;
  undefined1 local_1f;
  byte local_1e;
  undefined2 local_1d;
  undefined3 uStack_1b;
  undefined5 local_18;
  undefined3 uStack_13;
  undefined8 uStack_10;
  undefined4 local_8;
  undefined1 local_4;
  
  FUN_ffffff8008014090();
  uVar3 = 0;
  local_20 = 0;
  local_1f = 0;
  local_1e = 0;
  local_1d = 0;
  uStack_1b = 0;
  local_18 = 0;
  uStack_13 = 0;
  uStack_10 = 0;
  local_4 = 0;
  local_8 = 0;
  if ((*(char *)(param_2 + 0x26) != '\x01') || ((*(byte *)(param_2 + 0x25) & 0xc0) == 0xc0)) {
    uVar3 = param_3;
  }
  local_28._0_5_ = CONCAT41(*(undefined4 *)(param_2 + 0x20),uVar3);
  local_28._0_7_ = CONCAT43(*(undefined4 *)(param_2 + 0x22),(undefined3)local_28);
  local_28 = (ulong)(uint7)local_28;
  uVar3 = FUN_ffffff8008606bd0();
  local_28 = CONCAT17(uVar3,(uint7)local_28);
  local_20 = *(char *)(param_2 + 0x28);
  switch(local_20) {
  case '\x01':
  case '\x02':
    bVar2 = *(char *)(param_2 + 0x27) != '\0';
    break;
  case '\x03':
    if (*(char *)(param_2 + 0x27) == '\0') {
      local_20 = '\x02';
    }
  case '\x04':
    local_1e = *(byte *)(param_2 + 0x29);
    local_1d = *(undefined2 *)(param_2 + 0x2a);
    uStack_1b = (undefined3)*(undefined8 *)(param_2 + 0x30);
    local_18 = (undefined5)((ulong)*(undefined8 *)(param_2 + 0x30) >> 0x18);
    goto LAB_ffffff800860b1f8;
  default:
    bVar2 = false;
  }
  local_1e = *(byte *)(param_2 + 0x29);
  bVar1 = local_20 == '\x01';
  local_1d = *(undefined2 *)(param_2 + 0x2a);
  uStack_1b = (undefined3)*(undefined8 *)(param_2 + 0x30);
  local_18 = (undefined5)((ulong)*(undefined8 *)(param_2 + 0x30) >> 0x18);
  local_20 = bVar2;
  if (bVar1) {
    local_1f = 1;
  }
LAB_ffffff800860b1f8:
  uVar5 = (ulong)local_1e;
  lVar4 = FUN_ffffff8008270300(&uStack_13,param_2 + 0x38,uVar5);
  FUN_ffffff8008270600(lVar4 + uVar5,0,0x10 - uVar5);
  FUN_ffffff8008627188(10,param_1,3,&local_28,0x25,0,0);
  return;
}

