// 功能：功能未能确认；函数体调用了 FUN_ffffff8008183af8、FUN_ffffff80081848a0。
// rea decompile_all
// name: FUN_ffffff80080b96f8
// address: 0xffffff80080b96f8
// body: available
// range: 0xffffff80080b96f8-0xffffff80080b9793 inclusive
// range: 0xffffff80080b9798-0xffffff80080b98e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80080b96f8(undefined8 param_1,long *param_2)

{
  char cVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  
  FUN_ffffff8008014090();
  uVar2 = DAT_ffffff80089d0178;
  puVar4 = *(undefined1 **)(*(long *)(*param_2 + 0x60) + 0xf8);
  if ((puVar4 != &DAT_ffffff8008aacc90) && ((*(uint *)(puVar4 + 8) & 1) != 0)) {
    FUN_ffffff8008183af8(param_1,0x2c);
    FUN_ffffff80081848a0(param_1,uVar2,s______ffffff800878dee0);
  }
  if ((*(uint *)(puVar4 + 0x1b8) >> 1 & 1) == 0) {
    if ((*(uint *)(puVar4 + 0x1b8) >> 2 & 1) != 0) goto LAB_ffffff80080b97b0;
LAB_ffffff80080b9748:
    FUN_ffffff8008683b40(0xffffff8008aadee0);
    cVar1 = puVar4[0x1e8];
  }
  else {
    FUN_ffffff8008184d80(param_1,s__noprefix_ffffff800878dee8);
    if ((*(uint *)(puVar4 + 0x1b8) >> 2 & 1) == 0) goto LAB_ffffff80080b9748;
LAB_ffffff80080b97b0:
    FUN_ffffff8008184d80(param_1,s__xattr_ffffff800878def8);
    FUN_ffffff8008683b40(0xffffff8008aadee0);
    cVar1 = puVar4[0x1e8];
  }
  if (cVar1 != '\0') {
    FUN_ffffff8008183af8(param_1,0x2c);
    FUN_ffffff80081848a0(param_1,s_release_agent_ffffff800878df00,s______ffffff800878dee0);
    if (puVar4 + 0x1e8 != (undefined1 *)0x0) {
      FUN_ffffff8008183af8(param_1,0x3d);
      FUN_ffffff80081848a0(param_1,puVar4 + 0x1e8,s_____ffffff800878df10);
      FUN_ffffff8008683fb8(0xffffff8008aadee0);
      uVar3 = (uint)*(undefined8 *)(puVar4 + 200);
      goto joined_r0xffffff80080b9834;
    }
  }
  FUN_ffffff8008683fb8(0xffffff8008aadee0);
  uVar3 = (uint)*(undefined8 *)(puVar4 + 200);
joined_r0xffffff80080b9834:
  if ((uVar3 >> 1 & 1) == 0) {
    cVar1 = puVar4[0x11e8];
  }
  else {
    FUN_ffffff8008184d80(param_1,s__clone_children_ffffff800878df18);
    cVar1 = puVar4[0x11e8];
  }
  if (cVar1 != '\0') {
    FUN_ffffff8008183af8(param_1,0x2c);
    FUN_ffffff80081848a0(param_1,&LAB_ffffff80087a1218,s______ffffff800878dee0);
    if (puVar4 + 0x11e8 != (undefined1 *)0x0) {
      FUN_ffffff8008183af8(param_1,0x3d);
      FUN_ffffff80081848a0(param_1,puVar4 + 0x11e8,s_____ffffff800878df10);
      return 0;
    }
  }
  return 0;
}

