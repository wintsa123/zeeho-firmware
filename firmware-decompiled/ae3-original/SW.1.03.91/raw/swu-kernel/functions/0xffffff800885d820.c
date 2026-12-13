// 功能：功能未能确认；可见将 1 写入 DAT_ffffff80089be1bc 的操作。
// rea decompile_all
// name: FUN_ffffff800885d820
// address: 0xffffff800885d820
// body: available
// range: 0xffffff800885d820-0xffffff800885da03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800885d820(long *param_1)

{
  int iVar1;
  ulong uVar2;
  undefined4 *puVar3;
  long *plVar4;
  long lVar5;
  
  if (*param_1 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff800878f8d0);
    return -1;
  }
  uVar2 = FUN_ffffff8008270990();
  if (99 < uVar2) {
    FUN_ffffff80080fcfec(&DAT_ffffff800878f8f0,100);
    return -1;
  }
  FUN_ffffff8008681820(&DAT_ffffff80089d8be0);
  DAT_ffffff80089be1bc = 1;
  for (plVar4 = DAT_ffffff80089be1a0; plVar4 != (long *)0x0; plVar4 = (long *)plVar4[0x10]) {
    lVar5 = *param_1;
    iVar1 = FUN_ffffff8008270830(lVar5,*plVar4);
    if (iVar1 == 0) {
      iVar1 = -1;
      FUN_ffffff80080fcfec(&DAT_ffffff800878f918,lVar5);
      goto LAB_ffffff800885d978;
    }
  }
  if (param_1[0xe] == 0) {
    param_1[0xe] = (long)&LAB_ffffff80080cd558;
  }
  lVar5 = param_1[0x11];
  if (lVar5 == 0) {
    iVar1 = -0xc;
    puVar3 = (undefined4 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x18);
    param_1[0x11] = (long)puVar3;
    if (puVar3 == (undefined4 *)0x0) goto LAB_ffffff800885d978;
    *puVar3 = 0;
    *(undefined8 *)(puVar3 + 2) = 0xffffff8008aae938;
  }
  else if (*(long *)(lVar5 + 8) == 0) {
    *(undefined8 *)(lVar5 + 8) = 0xffffff8008aae938;
  }
  plVar4 = DAT_ffffff80089be1a0;
  iVar1 = 0;
  DAT_ffffff80089be1a0 = param_1;
  *(long **)(param_1[0x11] + 0x10) = param_1;
  param_1[0x10] = (long)plVar4;
  if (DAT_ffffff80089d8ca0 != 0) {
    FUN_ffffff80080d5b38(&DAT_ffffff80089d8c08,param_1);
  }
LAB_ffffff800885d978:
  DAT_ffffff80089be1bc = 0;
  FUN_ffffff8008681908(&DAT_ffffff80089d8be0);
  if ((iVar1 == 0) && (_DAT_ffffff8008aae510 != 0)) {
    lVar5 = *param_1;
    iVar1 = FUN_ffffff8008270a20(_DAT_ffffff8008aae510,lVar5,100);
    if (iVar1 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff800878f938,lVar5);
      FUN_ffffff80080d19d0(&DAT_ffffff80089d8c08,*param_1);
      _DAT_ffffff8008aae510 = 0;
      FUN_ffffff800885d7ac();
      DAT_ffffff80089be1bd = 1;
      iVar1 = 0;
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}

