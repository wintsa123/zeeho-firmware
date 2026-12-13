// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80083b5190
// address: 0xffffff80083b5190
// body: available
// range: 0xffffff80083b5190-0xffffff80083b51e3 inclusive
// range: 0xffffff80083b51e8-0xffffff80083b5293 inclusive
// range: 0xffffff80083b5298-0xffffff80083b52a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083b5190(long *param_1,undefined4 param_2,int param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  
  FUN_ffffff8008014090();
  plVar4 = (long *)*param_1;
  lVar2 = plVar4[1];
  switch(param_2) {
  case 0x1055:
    *(undefined4 *)(*plVar4 + 0x14c) = *(undefined4 *)(*plVar4 + 0x1dc);
    break;
  case 0x1056:
  case 0x1057:
    *(int *)((long)plVar4 + 0x34) = (int)plVar4[0x30];
    break;
  case 0x1058:
    *(undefined4 *)(plVar4[0x32] + 0x2c4) = *(undefined4 *)(plVar4[0x32] + 0x2cc);
  }
  if (param_3 == 0) {
    *(undefined4 *)(param_1 + 0x29) = 0;
    lVar1 = *(long *)(lVar2 + 200);
  }
  else {
    FUN_ffffff80083b50c0(plVar4);
    *(undefined4 *)(param_1 + 0x29) = 0;
    lVar1 = *(long *)(lVar2 + 200);
  }
  if (lVar1 == 0) {
    uVar3 = FUN_ffffff8008683c10(*(undefined8 *)(lVar2 + 0x458));
    FUN_ffffff800824a0a0(lVar2,param_1[0x1d]);
    FUN_ffffff800824a898(plVar4 + 0xe2);
    FUN_ffffff8008684008(*(undefined8 *)(lVar2 + 0x458),uVar3);
    return;
  }
  lVar2 = *param_1;
  uVar3 = *(undefined8 *)(param_1[0x1d] + 0x30);
  FUN_ffffff8008257620(param_1[0x1d]);
  FUN_ffffff8008256908(uVar3);
  FUN_ffffff80083704c8(lVar2 + 400);
  return;
}

