// 功能：功能未能确认；检查条件 param_1[0x19] != 0。
// rea decompile_all
// name: FUN_ffffff80085147c0
// address: 0xffffff80085147c0
// body: available
// range: 0xffffff80085147c0-0xffffff80085149ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffffff80085147c0(uint *param_1)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681dc8(&DAT_ffffff8008a6f0f8);
  FUN_ffffff8008681820(&DAT_ffffff8008a6f048);
  uVar5 = *param_1;
  lVar2 = ((ulong)uVar5 & 0xf) * 0x10;
  plVar7 = *(long **)(&DAT_ffffff8008ad7048 + lVar2);
  if ((long *)(&DAT_ffffff8008ad7048 + lVar2) != plVar7) {
    do {
      if (uVar5 == *(uint *)(plVar7 + -0xe)) {
        iVar3 = FUN_ffffff8008270830(plVar7 + -0xd,param_1 + 2);
        if (iVar3 == 0) {
          FUN_ffffff8008510c68();
          FUN_ffffff8008086b80();
          if ((undefined8 **)DAT_ffffff8008a6a360 != &DAT_ffffff8008a6a360) {
            uVar5 = param_1[0x19];
            puVar6 = DAT_ffffff8008a6a360;
            do {
              uVar4 = 0;
              if (uVar5 != 0) {
                do {
                  iVar3 = uVar4 + param_1[0x1a];
                  uVar4 = uVar4 + 1;
                  FUN_ffffff80085128f8(puVar6[0x20],iVar3);
                  uVar5 = param_1[0x19];
                } while (uVar4 < uVar5);
              }
              puVar6 = (undefined8 *)*puVar6;
            } while ((undefined8 **)puVar6 != &DAT_ffffff8008a6a360);
          }
          FUN_ffffff8008086d88();
          uVar5 = 0;
          FUN_ffffff8008510d38();
          if (param_1[0x19] != 0) {
            do {
              iVar3 = uVar5 + param_1[0x1a];
              if (iVar3 != 1) {
                FUN_ffffff800826f450(iVar3,DAT_ffffff8008a6f128);
              }
              lVar2 = (long)(int)uVar5;
              uVar5 = uVar5 + 1;
              FUN_ffffff8008513d68(8,param_1,*(long *)(param_1 + 0x16) + lVar2 * 0x10,iVar3);
            } while (uVar5 < param_1[0x19]);
          }
          lVar2 = *plVar7;
          plVar1 = (long *)plVar7[1];
          *(long **)(lVar2 + 8) = plVar1;
          *plVar1 = lVar2;
          *plVar7 = (long)&DAT_dead000000000100;
          plVar7[1] = (long)&DAT_dead000000000200;
          param_1[0x18] = 0;
          FUN_ffffff8008071a58(&DAT_ffffff8008a6f0f8);
          if (_DAT_ffffff8008ad7148 != 0) {
            FUN_ffffff800806dd28(auStack_28,0);
            while( true ) {
              FUN_ffffff800806df28(&DAT_ffffff8008a6f178,auStack_28,2);
              if (_DAT_ffffff8008ad7148 == 0) break;
              FUN_ffffff800867fc20();
            }
            FUN_ffffff800806dd70(&DAT_ffffff8008a6f178,auStack_28);
          }
          FUN_ffffff8008681908(&DAT_ffffff8008a6f048);
          FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0x12));
          FUN_ffffff8008513d68(2,param_1,0,0);
          return 0;
        }
      }
      plVar7 = (long *)*plVar7;
    } while ((long *)(&DAT_ffffff8008ad7048 + lVar2) != plVar7);
  }
  FUN_ffffff8008681908(&DAT_ffffff8008a6f048);
  FUN_ffffff8008071a58(&DAT_ffffff8008a6f0f8);
  return 0xfffffffe;
}

