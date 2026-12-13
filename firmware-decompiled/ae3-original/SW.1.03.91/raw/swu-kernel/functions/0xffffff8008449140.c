// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008449140
// address: 0xffffff8008449140
// body: available
// range: 0xffffff8008449140-0xffffff8008449293 inclusive
// range: 0xffffff8008449298-0xffffff80084492e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008449140
          (int param_1,int param_2,int param_3,int *param_4,uint *param_5,int *param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  FUN_ffffff8008014090();
  switch(param_1) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    if (param_7 == 0) {
      uVar4 = param_2 + 0xfU & 0xfffffff0;
      iVar3 = (param_3 + 0xfU & 0xfffffff0) * uVar4;
    }
    else {
      uVar4 = (param_7 + param_2) - 1U & -param_7;
      iVar3 = (-param_7 & (param_3 + param_7) - 1U) * uVar4;
    }
    if (param_1 - 4U < 2 || param_1 == 1) {
      iVar2 = iVar3 >> 2;
    }
    else {
      iVar2 = iVar3 >> 1;
      if (param_1 != 2) {
        iVar2 = iVar3;
      }
    }
    break;
  default:
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d4b28,s_error_ffffff8008791868,
               s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,s_GetBufferSize_ffffff80086fa190
               ,0x68,param_1);
    return 0xffffffff;
  case 7:
  case 8:
  case 9:
    uVar1 = param_3 + 0x3fU & 0xffffffc0;
    uVar4 = param_2 + 0x3fU & 0xffffffc0;
    if (param_1 == 7) {
      iVar3 = uVar1 * uVar4;
      iVar2 = iVar3 + 3;
      if (-1 < iVar3) {
        iVar2 = iVar3;
      }
      iVar2 = iVar2 >> 2;
    }
    else if (param_1 == 8) {
      iVar2 = (int)(uVar1 * uVar4) >> 1;
    }
    else {
      iVar2 = uVar1 * uVar4;
    }
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    uVar4 = param_2 << 2;
    iVar2 = 0;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = iVar2;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = uVar4;
  }
  if (param_6 == (int *)0x0) {
    return 0;
  }
  *param_6 = (int)uVar4 >> 1;
  return 0;
}

