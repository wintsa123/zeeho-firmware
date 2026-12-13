// 功能：功能未能确认；可见计算前导零位数、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008366ec0
// address: 0xffffff8008366ec0
// body: available
// range: 0xffffff8008366ec0-0xffffff8008366f5b inclusive
// range: 0xffffff8008366f60-0xffffff800836700f inclusive
// range: 0xffffff80083670d8-0xffffff80083670fb inclusive
// range: 0xffffff8008367100-0xffffff8008367133 inclusive
// range: 0xffffff8008367138-0xffffff800836715f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008366ec0(uint *param_1,ulong param_2,ulong param_3,ulong param_4,undefined4 param_5)

{
  code *pcVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong local_8;
  
  local_8 = param_3;
  FUN_ffffff8008014090();
  if ((*(long *)(*(long *)(param_1 + 2) + 0x28) == 0) ||
     (uVar7 = *(ulong *)(param_1 + 4), uVar7 == 0)) {
    return -0x13;
  }
  if ((*param_1 & 1) == 0) {
    iVar2 = -0x16;
  }
  else {
    uVar3 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
    uVar3 = (uVar3 & 0xcccccccccccccccc) >> 2 | (uVar3 & 0x3333333333333333) << 2;
    uVar3 = (uVar3 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
    uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
    uVar3 = (ulong)(uint)(1 << (ulong)((uint)LZCOUNT(uVar3 >> 0x20 | uVar3 << 0x20) & 0x1f));
    if (((param_4 | local_8 | param_2) & uVar3 - 1) == 0) {
      if (param_4 != 0) {
        uVar9 = param_4;
        uVar3 = param_2;
        while( true ) {
          uVar6 = local_8 | uVar3;
          uVar5 = 0x3f - (int)LZCOUNT(uVar9);
          if (uVar6 != 0) {
            uVar6 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
            uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
            uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
            uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
            uVar4 = (uint)LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20);
            if (uVar4 < uVar5) {
              uVar5 = uVar4;
            }
          }
          uVar7 = uVar7 & (1L << ((ulong)(uVar5 + 1) & 0x3f)) - 1U;
          if (uVar7 == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008366fe8);
            (*pcVar1)();
          }
          lVar8 = 1L << (0x3fU - LZCOUNT(uVar7) & 0x3f);
          iVar2 = (**(code **)(*(long *)(param_1 + 2) + 0x28))(param_1,uVar3,local_8,lVar8,param_5);
          if (iVar2 != 0) {
            FUN_ffffff8008366490(param_1,param_2,param_4 - uVar9);
            return iVar2;
          }
          uVar9 = uVar9 - lVar8;
          uVar3 = uVar3 + lVar8;
          local_8 = lVar8 + local_8;
          if (uVar9 == 0) break;
          uVar7 = *(ulong *)(param_1 + 4);
        }
      }
      iVar2 = 0;
    }
    else {
      iVar2 = -0x16;
      FUN_ffffff80080fcfec(&DAT_ffffff80087b7990,param_2,&local_8,param_4,uVar3);
    }
  }
  return iVar2;
}

