// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80082c2d90
// address: 0xffffff80082c2d90
// body: available
// range: 0xffffff80082c2d90-0xffffff80082c2e43 inclusive
// range: 0xffffff80082c2e48-0xffffff80082c2e73 inclusive
// range: 0xffffff80082c2e78-0xffffff80082c2ea3 inclusive
// range: 0xffffff80082c2ea8-0xffffff80082c2edb inclusive
// range: 0xffffff80082c2ee0-0xffffff80082c2f4b inclusive
// range: 0xffffff80082c2f50-0xffffff80082c2fb3 inclusive
// range: 0xffffff80082c2fb8-0xffffff80082c2fcb inclusive
// range: 0xffffff80082c2fd0-0xffffff80082c300b inclusive
// range: 0xffffff80082c3010-0xffffff80082c30cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082c2d90(undefined4 param_1,long param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_ffffff8008014090();
  switch(param_1) {
  case 0:
    uVar2 = 8;
    uVar5 = 0x20;
    uVar4 = 0x10;
    uVar3 = 0x18;
    goto LAB_ffffff80082c2e58;
  case 1:
    uVar2 = 8;
    uVar5 = 0x20;
    uVar4 = 0x10;
    uVar3 = 0x18;
    goto LAB_ffffff80082c2e88;
  case 2:
    uVar2 = 8;
    uVar4 = 0x10;
    uVar3 = 0x18;
    *(undefined4 *)(param_2 + 0x18) = 0x20;
    *(undefined4 *)(param_2 + 0x24) = 8;
    *(undefined4 *)(param_2 + 0x30) = 8;
    *(undefined4 *)(param_2 + 0x48) = 8;
    goto LAB_ffffff80082c2ec8;
  case 3:
    uVar2 = 8;
    uVar5 = 0x20;
    uVar4 = 0x10;
    uVar3 = 0x18;
    goto LAB_ffffff80082c2ef0;
  default:
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_fb_to_var_ffffff80086cb3a8,0x2c2);
    FUN_ffffff80080fcfec(&DAT_ffffff80087abc80,param_1);
    break;
  case 8:
    *(undefined4 *)(param_2 + 0x18) = 0x18;
    *(undefined4 *)(param_2 + 0x20) = 0x10;
    *(undefined4 *)(param_2 + 0x24) = 8;
    *(undefined4 *)(param_2 + 0x2c) = 8;
    *(undefined4 *)(param_2 + 0x30) = 8;
    *(undefined4 *)(param_2 + 0x38) = 0;
    *(undefined4 *)(param_2 + 0x3c) = 8;
    break;
  case 9:
    *(undefined4 *)(param_2 + 0x48) = 0;
    *(undefined4 *)(param_2 + 0x18) = 0x18;
    *(undefined4 *)(param_2 + 0x20) = 0;
    *(undefined4 *)(param_2 + 0x24) = 8;
    *(undefined4 *)(param_2 + 0x2c) = 8;
    *(undefined4 *)(param_2 + 0x30) = 8;
    *(undefined4 *)(param_2 + 0x38) = 0x10;
    *(undefined4 *)(param_2 + 0x3c) = 8;
    break;
  case 10:
    *(undefined4 *)(param_2 + 0x18) = 0x10;
    *(undefined4 *)(param_2 + 0x20) = 0xb;
    *(undefined4 *)(param_2 + 0x24) = 5;
    *(undefined4 *)(param_2 + 0x2c) = 5;
    *(undefined4 *)(param_2 + 0x30) = 6;
    *(undefined4 *)(param_2 + 0x38) = 0;
    *(undefined4 *)(param_2 + 0x3c) = 5;
    *(undefined4 *)(param_2 + 0x48) = 0;
    break;
  case 0xb:
    *(undefined4 *)(param_2 + 0x18) = 0x10;
    *(undefined4 *)(param_2 + 0x20) = 0;
    *(undefined4 *)(param_2 + 0x24) = 5;
    *(undefined4 *)(param_2 + 0x2c) = 5;
    *(undefined4 *)(param_2 + 0x30) = 6;
    *(undefined4 *)(param_2 + 0x38) = 0xb;
    *(undefined4 *)(param_2 + 0x3c) = 5;
    *(undefined4 *)(param_2 + 0x48) = 0;
    break;
  case 0xc:
    uVar2 = 4;
    uVar5 = 0x10;
    uVar4 = 8;
    uVar3 = 0xc;
LAB_ffffff80082c2e58:
    *(undefined4 *)(param_2 + 0x18) = uVar5;
    *(undefined4 *)(param_2 + 0x48) = uVar2;
LAB_ffffff80082c2e60:
    *(undefined4 *)(param_2 + 0x20) = uVar4;
    *(undefined4 *)(param_2 + 0x24) = uVar2;
    *(undefined4 *)(param_2 + 0x2c) = uVar2;
    *(undefined4 *)(param_2 + 0x30) = uVar2;
    *(undefined4 *)(param_2 + 0x38) = 0;
    *(undefined4 *)(param_2 + 0x3c) = uVar2;
    *(undefined4 *)(param_2 + 0x44) = uVar3;
    break;
  case 0xd:
    uVar2 = 4;
    uVar5 = 0x10;
    uVar4 = 8;
    uVar3 = 0xc;
LAB_ffffff80082c2e88:
    *(undefined4 *)(param_2 + 0x18) = uVar5;
    *(undefined4 *)(param_2 + 0x48) = uVar2;
LAB_ffffff80082c2e90:
    *(undefined4 *)(param_2 + 0x20) = 0;
    *(undefined4 *)(param_2 + 0x24) = uVar2;
    *(undefined4 *)(param_2 + 0x2c) = uVar2;
    *(undefined4 *)(param_2 + 0x30) = uVar2;
    *(undefined4 *)(param_2 + 0x38) = uVar4;
    *(undefined4 *)(param_2 + 0x3c) = uVar2;
    *(undefined4 *)(param_2 + 0x44) = uVar3;
    break;
  case 0xe:
    uVar2 = 4;
    uVar4 = 8;
    uVar3 = 0xd;
    *(undefined4 *)(param_2 + 0x18) = 0x10;
    *(undefined4 *)(param_2 + 0x24) = 4;
    *(undefined4 *)(param_2 + 0x30) = 5;
    *(undefined4 *)(param_2 + 0x48) = 4;
LAB_ffffff80082c2ec8:
    *(undefined4 *)(param_2 + 0x20) = uVar3;
    *(undefined4 *)(param_2 + 0x2c) = uVar4;
    *(undefined4 *)(param_2 + 0x38) = uVar2;
    *(undefined4 *)(param_2 + 0x3c) = uVar2;
    *(undefined4 *)(param_2 + 0x44) = 0;
    break;
  case 0xf:
    uVar2 = 4;
    uVar5 = 0x10;
    uVar4 = 8;
    uVar3 = 0xc;
LAB_ffffff80082c2ef0:
    *(undefined4 *)(param_2 + 0x18) = uVar5;
    *(undefined4 *)(param_2 + 0x20) = uVar2;
    *(undefined4 *)(param_2 + 0x24) = uVar2;
    *(undefined4 *)(param_2 + 0x2c) = uVar4;
    *(undefined4 *)(param_2 + 0x30) = uVar2;
    *(undefined4 *)(param_2 + 0x38) = uVar3;
    *(undefined4 *)(param_2 + 0x3c) = uVar2;
    *(undefined4 *)(param_2 + 0x44) = 0;
    *(undefined4 *)(param_2 + 0x48) = uVar2;
    break;
  case 0x10:
    uVar2 = 5;
    uVar4 = 10;
    uVar3 = 0xf;
    *(undefined4 *)(param_2 + 0x18) = 0x10;
    *(undefined4 *)(param_2 + 0x48) = 1;
    goto LAB_ffffff80082c2e60;
  case 0x11:
    uVar2 = 5;
    uVar4 = 10;
    uVar3 = 0xf;
    *(undefined4 *)(param_2 + 0x18) = 0x10;
    *(undefined4 *)(param_2 + 0x48) = 1;
    goto LAB_ffffff80082c2e90;
  case 0x12:
    *(undefined4 *)(param_2 + 0x38) = 1;
    *(undefined4 *)(param_2 + 0x3c) = 5;
    *(undefined4 *)(param_2 + 0x18) = 0x10;
    *(undefined4 *)(param_2 + 0x20) = 0xb;
    *(undefined4 *)(param_2 + 0x24) = 5;
    *(undefined4 *)(param_2 + 0x2c) = 6;
    *(undefined4 *)(param_2 + 0x30) = 5;
    *(undefined4 *)(param_2 + 0x44) = 0;
    *(undefined4 *)(param_2 + 0x48) = 1;
    break;
  case 0x13:
    *(undefined4 *)(param_2 + 0x20) = 1;
    *(undefined4 *)(param_2 + 0x24) = 5;
    *(undefined4 *)(param_2 + 0x18) = 0x10;
    *(undefined4 *)(param_2 + 0x2c) = 6;
    *(undefined4 *)(param_2 + 0x30) = 5;
    *(undefined4 *)(param_2 + 0x38) = 0xb;
    *(undefined4 *)(param_2 + 0x3c) = 5;
    *(undefined4 *)(param_2 + 0x44) = 0;
    *(undefined4 *)(param_2 + 0x48) = 1;
  }
  iVar1 = FUN_ffffff80082ca668();
  if (iVar1 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_fb_to_var_ffffff80086cb3a8,0x2cb);
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087abca0,param_1,*(undefined4 *)(param_2 + 0x18),
               *(undefined4 *)(param_2 + 0x44),*(undefined4 *)(param_2 + 0x48),
               *(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24),
               *(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x30),
               *(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c));
  }
  return 0;
}

