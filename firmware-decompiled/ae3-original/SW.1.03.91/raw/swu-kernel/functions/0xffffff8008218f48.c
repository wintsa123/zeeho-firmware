// 功能：功能未能确认；可见将 param_4 写入 lVar4 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_ffffff8008218f48
// address: 0xffffff8008218f48
// body: available
// range: 0xffffff8008218f48-0xffffff8008218fc3 inclusive
// range: 0xffffff8008218fc8-0xffffff8008218feb inclusive
// range: 0xffffff8008218ff0-0xffffff800821903b inclusive
// range: 0xffffff8008219040-0xffffff8008219083 inclusive
// range: 0xffffff8008219088-0xffffff80082190a3 inclusive
// range: 0xffffff80082190a8-0xffffff80082190b3 inclusive
// range: 0xffffff80082190b8-0xffffff80082190c3 inclusive
// range: 0xffffff80082190c8-0xffffff8008219103 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008218f48(long param_1,uint *param_2,int param_3,long param_4)

{
  ulong uVar1;
  uint uVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  FUN_ffffff8008014090();
  uVar1 = (ulong)*param_2;
  uVar2 = param_2[1] >> 0x1d;
  if (uVar2 == 1) {
    lVar4 = *(long *)(param_1 + 0xe18);
    while( true ) {
      while( true ) {
        if (lVar4 == 0) {
          uVar5 = FUN_ffffff8008217b88(param_1,uVar1,0,param_4,0);
          return uVar5;
        }
        if (*(ulong *)(lVar4 + 0x18) <= uVar1) break;
        lVar4 = *(long *)(lVar4 + 0x10);
      }
      if (uVar1 == *(ulong *)(lVar4 + 0x18)) break;
      lVar4 = *(long *)(lVar4 + 8);
    }
    if (*(long *)(lVar4 + 0x28) < param_4) {
LAB_ffffff8008218fd4:
      *(long *)(lVar4 + 0x28) = param_4;
    }
  }
  else if (uVar2 == 0) {
    if (param_3 == 0) {
      for (lVar4 = *(long *)(param_1 + 0xe18); lVar4 != 0; lVar4 = *(long *)(lVar4 + 8)) {
        while (uVar1 < *(ulong *)(lVar4 + 0x18)) {
          lVar4 = *(long *)(lVar4 + 0x10);
          if (lVar4 == 0) goto LAB_ffffff8008219060;
        }
        if (uVar1 == *(ulong *)(lVar4 + 0x18)) {
          *(long *)(lVar4 + 0x20) = param_4;
          *(undefined4 *)(lVar4 + 0x30) = 1;
          return 0;
        }
      }
LAB_ffffff8008219060:
      uVar5 = FUN_ffffff8008217b88(param_1,uVar1,param_4,0,1);
      return uVar5;
    }
    lVar4 = *(long *)(param_1 + 0xe18);
    while (lVar4 != 0) {
      if (uVar1 < *(ulong *)(lVar4 + 0x18)) {
        lVar4 = *(long *)(lVar4 + 0x10);
      }
      else {
        if (uVar1 == *(ulong *)(lVar4 + 0x18)) {
          FUN_ffffff8008277638(lVar4,param_1 + 0xe18);
          FUN_ffffff8008151e68(lVar4);
          return 0;
        }
        lVar4 = *(long *)(lVar4 + 8);
      }
    }
  }
  else if ((uVar2 == 4) && (lVar4 = *(long *)(param_1 + 0xe18), lVar4 != 0)) {
    uVar6 = *(ulong *)(lVar4 + 0x18);
    bVar3 = true;
    if (uVar6 <= uVar1) goto LAB_ffffff8008218fb4;
    while (lVar4 = *(long *)(lVar4 + 0x10), lVar4 != 0) {
      while( true ) {
        uVar6 = *(ulong *)(lVar4 + 0x18);
        bVar3 = uVar6 <= uVar1;
        if (!bVar3) break;
LAB_ffffff8008218fb4:
        if (!bVar3 || uVar1 == uVar6) goto LAB_ffffff8008218fd4;
        lVar4 = *(long *)(lVar4 + 8);
        if (lVar4 == 0) {
          return 0;
        }
      }
    }
  }
  return 0;
}

