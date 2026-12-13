// 功能：功能未能确认；可见将 0x100 写入 plVar8 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff80082f7bb8
// address: 0xffffff80082f7bb8
// body: available
// range: 0xffffff80082f7bb8-0xffffff80082f7ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082f7bb8(uint param_1,long param_2)

{
  long lVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  
  FUN_ffffff8008014090();
  uVar3 = FUN_ffffff80082f1de8(param_1);
  uVar4 = FUN_ffffff80082f1d98(param_1);
  if (uVar4 != 0) {
    uVar9 = 0;
    plVar8 = (long *)((ulong)param_1 * 0x7e0 + -0x7ff7539578);
    do {
      while( true ) {
        iVar5 = FUN_ffffff80082f2a88(param_1,uVar9);
        lVar1 = param_2 + ((ulong)(iVar5 + 8) & 0x7fff) * 0x20000 + 0x1000;
        iVar5 = FUN_ffffff80082f2b20(param_1);
        if (uVar9 < uVar3) break;
        *(undefined4 *)(plVar8 + 2) = 0x100;
        *(undefined4 *)(plVar8 + 0x28) = 2;
        lVar6 = FUN_ffffff80082f6040(0x100,plVar8,iVar5);
        plVar8[1] = lVar6;
        if (lVar6 == 0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_ovl_init_ffffff80086db428,0x2aa);
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087af510,param_1,uVar9,
                     *(undefined4 *)((ulong)param_1 * 0x7e0 + (ulong)uVar9 * 0x150 + -0x7ff7539568))
          ;
          return 0xffffffff;
        }
        lVar7 = *plVar8;
        plVar8[4] = lVar7;
        plVar8[5] = lVar6;
        uVar9 = uVar9 + 1;
        plVar8[7] = lVar1;
        plVar8[0x22] = lVar7 + 0xe0;
        plVar8[0x23] = lVar6 + 0xe0;
        pcVar2 = FUN_ffffff80082f6ad0;
        if (iVar5 != 0) {
          pcVar2 = FUN_ffffff80082f6cd8;
        }
        *(undefined4 *)(plVar8 + 3) = 6;
        *(undefined4 *)(plVar8 + 6) = 0x1c;
        plVar8[10] = lVar7 + 0x20;
        plVar8[0xb] = lVar6 + 0x20;
        *(undefined4 *)(plVar8 + 0xc) = 0x1c;
        plVar8[0xd] = lVar1 + 0x20;
        plVar8[0x10] = lVar7 + 0x40;
        plVar8[0x11] = lVar6 + 0x40;
        *(undefined4 *)(plVar8 + 0x12) = 0x1c;
        plVar8[0x13] = lVar1 + 0x40;
        plVar8[0x16] = lVar7 + 0x60;
        plVar8[0x17] = lVar6 + 0x60;
        *(undefined4 *)(plVar8 + 0x18) = 0x1c;
        plVar8[0x19] = lVar1 + 0x60;
        plVar8[0x1c] = lVar7 + 0x80;
        plVar8[0x1d] = lVar6 + 0x80;
        *(undefined4 *)(plVar8 + 0x1e) = 0xc;
        plVar8[0x1f] = lVar1 + 0x80;
        *(undefined4 *)(plVar8 + 0x24) = 0x1c;
        plVar8[0x25] = lVar1 + 0xe0;
        plVar8[0x29] = (long)pcVar2;
        plVar8 = plVar8 + 0x2a;
        if (uVar4 == uVar9) {
          return 0;
        }
      }
      *(undefined4 *)(plVar8 + 2) = 0x100;
      *(undefined4 *)(plVar8 + 0x28) = 1;
      lVar6 = FUN_ffffff80082f6040(0x100,plVar8,iVar5);
      plVar8[1] = lVar6;
      if (lVar6 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_ovl_init_ffffff80086db428,0x28b);
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087af510,param_1,uVar9,
                   *(undefined4 *)((ulong)param_1 * 0x7e0 + (ulong)uVar9 * 0x150 + -0x7ff7539568));
        return 0xffffffff;
      }
      lVar7 = *plVar8;
      uVar9 = uVar9 + 1;
      plVar8[4] = lVar7;
      plVar8[5] = lVar6;
      pcVar2 = FUN_ffffff80082f6ad0;
      if (iVar5 != 0) {
        pcVar2 = FUN_ffffff80082f6cd8;
      }
      *(undefined4 *)(plVar8 + 3) = 3;
      *(undefined4 *)(plVar8 + 6) = 0x60;
      plVar8[7] = lVar1;
      plVar8[10] = lVar7 + 0x60;
      plVar8[0xb] = lVar6 + 0x60;
      *(undefined4 *)(plVar8 + 0xc) = 0x60;
      plVar8[0xd] = lVar1 + 0x60;
      plVar8[0x10] = lVar7 + 0xc0;
      plVar8[0x11] = lVar6 + 0xc0;
      *(undefined4 *)(plVar8 + 0x12) = 0x40;
      plVar8[0x13] = lVar1 + 0xc0;
      plVar8[0x29] = (long)pcVar2;
      plVar8 = plVar8 + 0x2a;
    } while (uVar4 != uVar9);
  }
  return 0;
}

