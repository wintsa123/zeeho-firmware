// 功能：功能未能确认；函数体调用了 FUN_ffffff80086798f8、FUN_ffffff80086795c0。
// rea decompile_all
// name: FUN_ffffff8008470488
// address: 0xffffff8008470488
// body: available
// range: 0xffffff8008470488-0xffffff80084705a3 inclusive
// range: 0xffffff80084705a8-0xffffff80084705c3 inclusive
// range: 0xffffff80084705c8-0xffffff80084705d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008470488(int param_1)

{
  int iVar1;
  uint *puVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int local_4;
  
  FUN_ffffff8008014090();
  iVar1 = FUN_ffffff80086798f8(_DAT_ffffff8008ad4bb0,&DAT_ffffff8008781e30);
  if (iVar1 < 0) {
    return;
  }
  puVar2 = (uint *)FUN_ffffff80086795c0
                             (_DAT_ffffff8008ad4bb0,iVar1,s__address_cells_ffffff80087b7c80,0);
  if (puVar2 == (uint *)0x0) {
    iVar6 = 8;
    puVar2 = (uint *)FUN_ffffff80086795c0
                               (_DAT_ffffff8008ad4bb0,iVar1,s__size_cells_ffffff80087da468,0);
    if (puVar2 == (uint *)0x0) goto LAB_ffffff8008470518;
    uVar5 = 1;
    uVar4 = *puVar2;
  }
  else {
    uVar4 = (*puVar2 & 0xff00ff00) >> 8 | (*puVar2 & 0xff00ff) << 8;
    uVar5 = uVar4 >> 0x10 | uVar4 << 0x10;
    puVar2 = (uint *)FUN_ffffff80086795c0
                               (_DAT_ffffff8008ad4bb0,iVar1,s__size_cells_ffffff80087da468,0);
    if (puVar2 == (uint *)0x0) {
      iVar6 = (uVar5 + 1) * 4;
      goto LAB_ffffff8008470518;
    }
    uVar4 = *puVar2;
  }
  uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
  iVar6 = ((uVar4 >> 0x10 | uVar4 << 0x10) + uVar5) * 4;
LAB_ffffff8008470518:
  iVar1 = FUN_ffffff80086798f8(_DAT_ffffff8008ad4bb0,s__memory_ffffff80087daa38);
  if (0 < iVar1) {
    uVar3 = FUN_ffffff80086795c0(_DAT_ffffff8008ad4bb0,iVar1,&DAT_ffffff80087845c0,&local_4);
    param_1 = param_1 * iVar6;
    if (param_1 < local_4) {
      local_4 = param_1;
      FUN_ffffff800867a8e8(_DAT_ffffff8008ad4bb0,iVar1,&DAT_ffffff80087845c0,uVar3,param_1);
      return;
    }
  }
  return;
}

