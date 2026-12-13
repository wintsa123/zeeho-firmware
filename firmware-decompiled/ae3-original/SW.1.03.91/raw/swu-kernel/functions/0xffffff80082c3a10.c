// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80082c3a10
// address: 0xffffff80082c3a10
// body: available
// range: 0xffffff80082c3a10-0xffffff80082c3c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082c3a10(uint param_1)

{
  long lVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  char cVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  long local_68;
  uint local_60;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [64];
  
  FUN_ffffff8008014090();
  uVar9 = (ulong)param_1;
  lVar1 = (ulong)param_1 + 0x74;
  puVar2 = &DAT_ffffff8008ac0ce8 + ((ulong)param_1 + 0x58) * 4;
  lVar7 = *(long *)(&DAT_ffffff8008abdec0 + (uVar9 + 0x3e) * 8);
  if (lVar7 == 0) goto LAB_ffffff80082c3c04;
  do {
    lVar7 = *(long *)(lVar7 + 0x30);
    if (lVar7 == 0) goto LAB_ffffff80082c3c04;
    local_60 = *(uint *)(lVar7 + 0x70);
    uVar11 = *(uint *)(lVar7 + 0xa8);
    local_68 = *(long *)(lVar7 + 0xa0);
    while( true ) {
      uVar8 = FUN_ffffff8008683c10(puVar2);
      uVar3 = *(uint *)(&DAT_ffffff8008ac0ce0 + lVar1 * 4);
      if (uVar3 != *(uint *)(&DAT_ffffff8008ac0ce8 + lVar1 * 4)) {
        do {
          lVar7 = uVar9 * 4 + (ulong)uVar3;
          uVar3 = uVar3 + 1;
          if (3 < uVar3) {
            uVar3 = 0;
          }
          uVar4 = *(uint *)(&DAT_ffffff8008ac0ce0 + (lVar7 + 0x5c) * 4);
          lVar7 = *(long *)(&DAT_ffffff8008ac0ce0 + (lVar7 + 0x32) * 8);
          *(uint *)(&DAT_ffffff8008ac0ce0 + lVar1 * 4) = uVar3;
          FUN_ffffff8008684008(puVar2,uVar8);
          if ((((uint)(local_68 != 0) & ~uVar4 >> 0x1f) != 0) &&
             ((-1 < (int)uVar11 && local_60 != 0) && uVar4 != uVar11)) {
            uVar10 = (ulong)local_60;
            if ((int)uVar4 < (int)uVar11) {
              uVar5 = 0;
              if (uVar10 != 0) {
                uVar5 = (ulong)((int)(uVar11 - uVar4) * local_68) / uVar10;
              }
              lVar7 = uVar5 + lVar7;
            }
            else {
              uVar5 = 0;
              if (uVar10 != 0) {
                uVar5 = (ulong)((int)(uVar4 - uVar11) * local_68) / uVar10;
              }
              lVar7 = lVar7 - uVar5;
            }
          }
          FUN_ffffff800827cb48(auStack_40,0x40,s_VSYNC_d__llu_ffffff80087abeb0,param_1,lVar7);
          uStack_48 = 0;
          local_50 = auStack_40;
          FUN_ffffff80082750a0(_DAT_ffffff8008ac0ce0 + 0x10,2,&local_50);
          uVar8 = FUN_ffffff8008683c10(puVar2);
          uVar3 = *(uint *)(&DAT_ffffff8008ac0ce0 + lVar1 * 4);
        } while (uVar3 != *(uint *)(&DAT_ffffff8008ac0ce8 + lVar1 * 4));
      }
      lVar7 = sp_el0;
      FUN_ffffff8008684008(puVar2,uVar8);
      *(undefined8 *)(lVar7 + 0x18) = 1;
      DataMemoryBarrier(2,3);
      FUN_ffffff800867fc20();
      cVar6 = FUN_ffffff8008042b98();
      if (cVar6 != '\0') {
        return 0;
      }
      *(undefined8 *)(lVar7 + 0x18) = 0;
      DataMemoryBarrier(2,3);
      lVar7 = *(long *)(&DAT_ffffff8008abdec0 + (uVar9 + 0x3e) * 8);
      if (lVar7 != 0) break;
LAB_ffffff80082c3c04:
      uVar11 = 0xffffffff;
      local_68 = 0;
      local_60 = 0;
    }
  } while( true );
}

