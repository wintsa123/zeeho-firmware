// 功能：功能未能确认；函数体调用了 FUN_ffffff8008678d20、FUN_ffffff8008270990。
// rea decompile_all
// name: FUN_ffffff800867a4f8
// address: 0xffffff800867a4f8
// body: available
// range: 0xffffff800867a4f8-0xffffff800867a5e3 inclusive
// range: 0xffffff800867a5e8-0xffffff800867a60b inclusive
// range: 0xffffff800867a610-0xffffff800867a693 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800867a4f8
               (long param_1,undefined8 param_2,undefined8 param_3,uint param_4,long *param_5)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  
  uVar3 = FUN_ffffff8008678d20();
  if ((int)uVar3 < 0) {
    return uVar3;
  }
  uVar5 = (*(uint *)(param_1 + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 0xc) & 0xff00ff) << 8;
  lVar1 = param_1 + (ulong)(uVar5 >> 0x10 | uVar5 << 0x10);
  iVar4 = FUN_ffffff8008270990(param_3);
  uVar5 = (*(uint *)(param_1 + 0x20) & 0xff00ff00) >> 8 |
          (*(uint *)(param_1 + 0x20) & 0xff00ff) << 8;
  lVar6 = FUN_ffffff8008678f28(lVar1,uVar5 >> 0x10 | uVar5 << 0x10,param_3);
  if (lVar6 == 0) {
    iVar4 = iVar4 + 1;
    uVar5 = (*(uint *)(param_1 + 0xc) & 0xff00ff00) >> 8 |
            (*(uint *)(param_1 + 0xc) & 0xff00ff) << 8;
    uVar2 = (*(uint *)(param_1 + 0x20) & 0xff00ff00) >> 8 |
            (*(uint *)(param_1 + 0x20) & 0xff00ff) << 8;
    uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
    uVar5 = FUN_ffffff800867a2e8
                      (param_1,param_1 + (ulong)(uVar5 >> 0x10 | uVar5 << 0x10) + (ulong)uVar2,0,
                       iVar4);
    if (uVar5 == 0) {
      uVar5 = (*(uint *)(param_1 + 0x20) & 0xff00ff00) >> 8 |
              (*(uint *)(param_1 + 0x20) & 0xff00ff) << 8;
      uVar5 = iVar4 + (uVar5 >> 0x10 | uVar5 << 0x10);
      uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
      *(uint *)(param_1 + 0x20) = uVar5 >> 0x10 | uVar5 << 0x10;
      FUN_ffffff8008270300(lVar1 + (ulong)uVar2,param_3,(long)iVar4);
      uVar5 = uVar2;
    }
  }
  else {
    uVar5 = (int)lVar6 - (int)lVar1;
  }
  if (-1 < (int)uVar5) {
    uVar2 = (*(uint *)(param_1 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 8) & 0xff00ff) << 8;
    lVar1 = param_1 + (ulong)(uVar2 >> 0x10 | uVar2 << 0x10) + (long)(int)uVar3;
    *param_5 = lVar1;
    uVar3 = FUN_ffffff800867a3e8(param_1,lVar1,0,(param_4 + 3 & 0xfffffffc) + 0xc);
    if (uVar3 != 0) {
      return uVar3;
    }
    uVar3 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
    uVar2 = (param_4 & 0xff00ff00) >> 8 | (param_4 & 0xff00ff) << 8;
    uVar5 = 0;
    *(undefined4 *)*param_5 = 0x3000000;
    *(uint *)(*param_5 + 8) = uVar3 >> 0x10 | uVar3 << 0x10;
    *(uint *)(*param_5 + 4) = uVar2 >> 0x10 | uVar2 << 0x10;
  }
  return uVar5;
}

