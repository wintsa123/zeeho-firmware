// 功能：功能未能确认；可见将 param_6 写入 uVar2 偏移 0x60 处的操作。
// rea decompile_all
// name: FUN_ffffff8008187970
// address: 0xffffff8008187970
// body: available
// range: 0xffffff8008187970-0xffffff8008187a9b inclusive
// range: 0xffffff8008187aa0-0xffffff8008187ad3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008187970
                (undefined8 param_1,undefined8 param_2,undefined *param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined2 *puVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  local_10 = 0;
  local_8 = 0;
  uVar1 = FUN_ffffff8008270990(param_2);
  local_10 = CONCAT44(uVar1,(undefined4)local_10);
  local_8 = param_2;
  uVar2 = FUN_ffffff800815eb70(param_1,0,FUN_ffffff800815e100,0x80400000,&DAT_ffffff80089cd650,0);
  if (0xfffffffffffff000 < uVar2) {
    return uVar2;
  }
  *(undefined8 *)(uVar2 + 0x60) = param_6;
  *(undefined8 *)(uVar2 + 0x18) = 0x1000;
  *(undefined8 *)(uVar2 + 0x20) = 0x7fffffffffffffff;
  *(undefined1 *)(uVar2 + 0x14) = 0xc;
  if (param_3 == (undefined *)0x0) {
    param_3 = &DAT_ffffff80086a9f00;
  }
  *(undefined **)(uVar2 + 0x30) = param_3;
  *(undefined8 *)(uVar2 + 0xa0) = param_4;
  *(undefined4 *)(uVar2 + 0x468) = 1;
  puVar3 = (undefined2 *)FUN_ffffff800817aef0(uVar2);
  if (puVar3 != (undefined2 *)0x0) {
    *(undefined8 *)(puVar3 + 0x1c) = 1;
    *puVar3 = 0x4180;
    auVar5 = FUN_ffffff8008179398();
    *(undefined1 (*) [16])(puVar3 + 0x38) = auVar5;
    *(undefined1 (*) [16])(puVar3 + 0x30) = auVar5;
    *(undefined1 (*) [16])(puVar3 + 0x28) = auVar5;
    uVar4 = FUN_ffffff8008176790(uVar2,&local_10);
    if (uVar4 != 0) {
      FUN_ffffff8008175dd8(uVar4,puVar3);
      *(ulong *)(uVar2 + 0x68) = uVar4;
      *(undefined8 *)(uVar2 + 0x4a8) = param_5;
      *(ulong *)(uVar2 + 0x50) = *(ulong *)(uVar2 + 0x50) | 0x40000000;
      FUN_ffffff800827d1b8(uVar4 + 0x58);
      return uVar4;
    }
    FUN_ffffff8008179be0(puVar3);
  }
  FUN_ffffff800815e500(uVar2);
  return 0xfffffffffffffff4;
}

