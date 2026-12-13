// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008585dcc
// address: 0xffffff8008585dcc
// body: available
// range: 0xffffff8008585dcc-0xffffff8008585ea3 inclusive
// range: 0xffffff8008585ea8-0xffffff8008585f97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008585dcc(undefined8 param_1,undefined8 param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  ulong uVar9;
  undefined1 auStack_28 [32];
  uint local_8;
  
  FUN_ffffff8008014090();
  uVar4 = FUN_ffffff8008525320(param_2,param_3,auStack_28,param_4 != 0);
  uVar9 = uVar4;
  if (uVar4 < 0xfffffffffffff001) {
    uVar5 = FUN_ffffff8008524e10(param_1,2,auStack_28);
    if (uVar5 == 0) {
      uVar9 = 0xfffffffe;
    }
    else {
      uVar9 = uVar5 & 0xffffffff;
      if (uVar5 < 0xfffffffffffff001) {
        lVar3 = sp_el0;
        *(int *)(lVar3 + 0x10) = *(int *)(lVar3 + 0x10) + 0x200;
        puVar8 = *(uint **)(uVar5 + 0x18);
        uVar9 = 0xffffffea;
        if (puVar8[1] == local_8) {
          lVar3 = tpidr_el1;
          uVar2 = *(int *)(&DAT_ffffff8008982e70 + lVar3) + 1U & 1;
          *(uint *)(&DAT_ffffff8008982e70 + lVar3) = *(int *)(&DAT_ffffff8008982e70 + lVar3) + uVar2
          ;
          DataMemoryBarrier(2,2);
          puVar1 = puVar8 + 0x10;
          if (puVar1 < (uint *)((long)puVar1 + (ulong)*puVar8)) {
            uVar9 = 0;
            puVar7 = puVar1;
            do {
              puVar6 = puVar7 + 0x18;
              if (1 < DAT_ffffff80089bda00) {
                lVar3 = tpidr_el1;
                puVar6 = (uint *)(*(long *)(puVar7 + 0x18) + lVar3);
              }
              lVar3 = uVar9 * 0x10;
              uVar9 = (ulong)((int)uVar9 + 1);
              *(long *)(puVar6 + 2) = *(long *)(puVar6 + 2) + *(long *)(uVar4 + lVar3 + 8);
              *(long *)puVar6 = *(long *)puVar6 + *(long *)(uVar4 + lVar3);
              puVar7 = (uint *)((long)puVar7 + (ulong)*(ushort *)((long)puVar7 + 0x5a));
            } while (puVar7 < (uint *)((long)puVar1 + (ulong)*puVar8));
          }
          DataMemoryBarrier(2,2);
          lVar3 = tpidr_el1;
          uVar9 = 0;
          *(uint *)(&DAT_ffffff8008982e70 + lVar3) = *(int *)(&DAT_ffffff8008982e70 + lVar3) + uVar2
          ;
          FUN_ffffff8008026538(0xffffff8008585e68,0x200);
          FUN_ffffff8008524030(uVar5);
          FUN_ffffff80080ac0f8(*(undefined8 *)(uVar5 + 0x20));
        }
        else {
          FUN_ffffff8008026538(0xffffff8008585e68,0x200);
          FUN_ffffff8008524030(uVar5);
          FUN_ffffff80080ac0f8(*(undefined8 *)(uVar5 + 0x20));
        }
      }
    }
    FUN_ffffff8008140e08(uVar4);
  }
  return uVar9;
}

