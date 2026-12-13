// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80082882d0
// address: 0xffffff80082882d0
// body: available
// range: 0xffffff80082882d0-0xffffff8008288443 inclusive
// range: 0xffffff8008288448-0xffffff800828848f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_ffffff80082882d0(long param_1,ulong param_2,uint param_3)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  uint *puVar4;
  long lVar5;
  uint *puVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  
  uVar10 = (param_2 + 0x10) * 8;
  if ((0x8000 < uVar10 && param_3 == 0x24000c0) ||
     (puVar4 = (uint *)FUN_ffffff8008150d68(uVar10,param_3 | 0x9200),
     puVar4 == (uint *)0x0 && param_3 == 0x24000c0)) {
    puVar4 = (uint *)FUN_ffffff8008141840(uVar10);
  }
  puVar6 = (uint *)0x0;
  if (puVar4 != (uint *)0x0) {
    *puVar4 = (uint)param_2;
    uVar9 = 1;
    uVar3 = FUN_ffffff800828b4a8(DAT_ffffff80089bd8d8 & 0xf);
    if (0x40 < uVar3) {
      uVar3 = 0x40;
    }
    lVar5 = (ulong)uVar3 * *(long *)(param_1 + 0x48) + -1;
    if (lVar5 != 0) {
      uVar9 = (uint)(1L << ((ulong)(0x40 - (int)LZCOUNT(lVar5)) & 0x3f));
    }
    puVar4[4] = 0;
    puVar4[5] = 0;
    uVar3 = *puVar4 >> 1;
    if (uVar9 < *puVar4 >> 1) {
      uVar3 = uVar9;
    }
    if (param_3 == 0x24000c0) {
      param_3 = 0x24000c0;
    }
    else {
      param_3 = param_3 | 0x1200;
    }
    lVar5 = FUN_ffffff8008150d68((ulong)uVar3 << 2,param_3);
    *(long *)(puVar4 + 4) = lVar5;
    if (lVar5 == 0) {
      FUN_ffffff80082880f0(puVar4);
      puVar6 = (uint *)0x0;
    }
    else {
      if (uVar3 == 0) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = uVar3 - 1;
        lVar7 = 0;
        while( true ) {
          lVar1 = lVar5 + lVar7;
          *(undefined2 *)(lVar5 + lVar7) = 0;
          bVar2 = (ulong)uVar3 * 4 == lVar7;
          lVar7 = lVar7 + 4;
          *(undefined2 *)(lVar1 + 2) = 0;
          if (bVar2) break;
          lVar5 = *(long *)(puVar4 + 4);
        }
      }
      puVar4[3] = uVar3;
      *(uint **)(puVar4 + 6) = puVar4 + 6;
      *(uint **)(puVar4 + 8) = puVar4 + 6;
      FUN_ffffff80083592f0(puVar4 + 2,4);
      iVar8 = 0;
      uVar10 = 0;
      if (param_2 != 0) {
        do {
          iVar8 = iVar8 + 1;
          lVar5 = uVar10 + 0x10;
          lVar7 = *(uint *)(param_1 + 0x3c) + uVar10;
          uVar10 = (ulong)iVar8;
          *(ulong *)(puVar4 + lVar5 * 2) = lVar7 * 2 | 1;
        } while (uVar10 < param_2);
      }
      puVar6 = puVar4;
    }
  }
  return puVar6;
}

