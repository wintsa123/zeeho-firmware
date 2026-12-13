// 功能：功能未能确认；可见将 1 写入 lVar1 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_ffffff800837e138
// address: 0xffffff800837e138
// body: available
// range: 0xffffff800837e138-0xffffff800837e223 inclusive
// range: 0xffffff800837e228-0xffffff800837e27f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800837e138(int *param_1)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  long *plVar5;
  undefined8 local_10;
  undefined2 local_8;
  
  FUN_ffffff8008014090();
  local_10 = DAT_ffffff80087b8fc0;
  local_8 = DAT_ffffff80087b8fc8;
  iVar2 = FUN_ffffff800801f130(0x20000);
  *param_1 = iVar2;
  if (iVar2 == 0) {
    iVar2 = FUN_ffffff80081830c8
                      (s_devtmpfs_ffffff80087b8fb0,&DAT_ffffff8008781e30,s_devtmpfs_ffffff80087b8fb0
                       ,0x8000,&local_10);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      lVar1 = sp_el0;
      FUN_ffffff8008158b28(&DAT_ffffff800879b868);
      FUN_ffffff8008158c98(s_Enter_____ffffff80087b58b0 + 8);
      FUN_ffffff800806e7e0(&DAT_ffffff8008a49af0);
      do {
        while( true ) {
          FUN_ffffff8008683b40(0xffffff8008ad0058);
          plVar4 = _DAT_ffffff8008ad0060;
          if (_DAT_ffffff8008ad0060 != (long *)0x0) break;
          *(undefined8 *)(lVar1 + 0x18) = 1;
          FUN_ffffff8008683fb8(0xffffff8008ad0058);
          FUN_ffffff800867fc20();
        }
        _DAT_ffffff8008ad0060 = (long *)0x0;
        FUN_ffffff8008683fb8(0xffffff8008ad0058);
        do {
          plVar5 = (long *)*plVar4;
          if ((short)plVar4[7] == 0) {
            uVar3 = FUN_ffffff800837dcc0
                              (plVar4[6],plVar4[9],*(undefined4 *)((long)plVar4 + 0x3c),
                               (int)plVar4[8]);
          }
          else {
            uVar3 = FUN_ffffff800837df58
                              (plVar4[6],(short)plVar4[7],*(undefined4 *)((long)plVar4 + 0x3c),
                               (int)plVar4[8],plVar4[9] + 0x240);
          }
          *(undefined4 *)(plVar4 + 5) = uVar3;
          FUN_ffffff800806e7e0(plVar4 + 1);
          plVar4 = plVar5;
        } while (plVar5 != (long *)0x0);
      } while( true );
    }
  }
  FUN_ffffff800806e7e0(&DAT_ffffff8008a49af0);
  return *param_1;
}

