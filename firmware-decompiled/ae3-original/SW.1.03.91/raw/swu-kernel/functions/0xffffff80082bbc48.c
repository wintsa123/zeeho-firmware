// 功能：功能未能确认；函数体调用了 FUN_ffffff80082bb110、FUN_ffffff800827cc18。
// rea decompile_all
// name: FUN_ffffff80082bbc48
// address: 0xffffff80082bbc48
// body: available
// range: 0xffffff80082bbc48-0xffffff80082bbd3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80082bbc48(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_ffffff8008014090();
  uVar1 = FUN_ffffff80082bb110(s_boot_disp_ffffff80087aa568);
  uVar2 = FUN_ffffff80082bb110(s_init_disp_ffffff80087aa578);
  uVar3 = FUN_ffffff80082bb110(s_tv_vdid_ffffff80087aa588);
  uVar4 = FUN_ffffff80082bb110(s_fb_base_ffffff80087aa590);
  iVar5 = FUN_ffffff800827cc18
                    (param_3,s_disp_para__x_init_disp__x_tv_vdi_ffffff80087aa598,uVar1,uVar2,uVar3,
                     uVar4,_DAT_ffffff8008abe000,_DAT_ffffff8008abe020,_DAT_ffffff8008abe040,
                     _DAT_ffffff8008abe048,_DAT_ffffff8008abe058,_DAT_ffffff8008abe050,
                     _DAT_ffffff8008abe004,_DAT_ffffff8008abe024,_DAT_ffffff8008abe044,
                     _DAT_ffffff8008abe04c,_DAT_ffffff8008abe05c,_DAT_ffffff8008abe054);
  return (long)iVar5;
}

