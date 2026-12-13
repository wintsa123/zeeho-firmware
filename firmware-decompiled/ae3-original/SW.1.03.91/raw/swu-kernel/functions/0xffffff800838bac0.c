// 功能：功能未能确认；检查 uVar6 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800838bac0
// address: 0xffffff800838bac0
// body: available
// range: 0xffffff800838bac0-0xffffff800838bb1b inclusive
// range: 0xffffff800838bb20-0xffffff800838bbdf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800838bac0(long param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  FUN_ffffff8008014090();
  lVar5 = FUN_ffffff800846b6f8
                    (*(undefined8 *)(param_1 + 0x230),s_operating_points_ffffff80087b9e88,0);
  if (lVar5 == 0) {
    iVar4 = -0x13;
  }
  else if (*(uint **)(lVar5 + 0x10) == (uint *)0x0) {
    iVar4 = -0x3d;
  }
  else {
    uVar6 = (ulong)(long)*(int *)(lVar5 + 8) >> 2;
    uVar7 = uVar6 & 0xffffffff;
    uVar3 = (uint)uVar6;
    puVar2 = *(uint **)(lVar5 + 0x10);
    if ((uVar6 & 1) == 0) {
      do {
        if (uVar3 == 0) {
          return 0;
        }
        uVar3 = (*puVar2 & 0xff00ff00) >> 8 | (*puVar2 & 0xff00ff) << 8;
        iVar1 = (uVar3 >> 0x10 | uVar3 << 0x10) * 1000;
        uVar3 = (puVar2[1] & 0xff00ff00) >> 8 | (puVar2[1] & 0xff00ff) << 8;
        iVar4 = FUN_ffffff800838b2c0(param_1,iVar1,uVar3 >> 0x10 | uVar3 << 0x10,0);
        uVar3 = (int)uVar7 - 2;
        uVar7 = (ulong)uVar3;
        puVar2 = puVar2 + 2;
      } while (iVar4 == 0);
      FUN_ffffff8008371618
                (param_1,s__s__Failed_to_add_OPP__ld___d__ffffff80087b9eb8,
                 s__of_add_opp_table_v1_ffffff80086ebad0,iVar1,iVar4);
      FUN_ffffff800838b438(param_1,0);
    }
    else {
      FUN_ffffff8008371618
                (param_1,s__s__Invalid_OPP_table_ffffff80087b9ea0,
                 s__of_add_opp_table_v1_ffffff80086ebad0);
      iVar4 = -0x16;
    }
  }
  return iVar4;
}

