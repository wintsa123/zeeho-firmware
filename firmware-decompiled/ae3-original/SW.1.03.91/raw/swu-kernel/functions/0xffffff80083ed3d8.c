// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_ffffff80083ed3d8
// address: 0xffffff80083ed3d8
// body: available
// range: 0xffffff80083ed3d8-0xffffff80083ed433 inclusive
// range: 0xffffff80083ed438-0xffffff80083ed5ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083ed3d8(long param_1,long *param_2,ulong param_3,undefined4 param_4)

{
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  
  FUN_ffffff8008014090();
  plVar2 = (long *)*param_2 + -10;
  if (param_2 != (long *)*param_2) {
    do {
      while (uVar5 = (ulong)*(uint *)(plVar2 + 2), param_3 < uVar5) {
        if (DAT_ffffff80089bf6a8 == '\0') {
          DAT_ffffff80089bf6a8 = '\x01';
          FUN_ffffff8008371700
                    (param_2[2],s_spi_transfer_of_length__i_exceed_ffffff80087c8d40,uVar5,param_3);
          uVar5 = (ulong)*(uint *)(plVar2 + 2);
        }
        uVar1 = 0;
        if (param_3 != 0) {
          uVar1 = ((param_3 - 1) + uVar5) / param_3;
        }
        uVar5 = FUN_ffffff80083ecc78(param_2,plVar2,1,uVar1,0,0,param_4);
        if (0xfffffffffffff000 < uVar5) {
          if ((int)uVar5 != 0) {
            return uVar5 & 0xffffffff;
          }
          break;
        }
        uVar4 = (ulong)*(uint *)(plVar2 + 2);
        if (param_3 < *(uint *)(plVar2 + 2)) {
          uVar4 = param_3;
        }
        *(int *)(uVar5 + 0x40) = (int)uVar4;
        if (1 < uVar1) {
          plVar2 = (long *)(uVar5 + 0x90);
          uVar4 = param_3;
          do {
            if (plVar2[1] != 0) {
              plVar2[1] = plVar2[1] + uVar4;
            }
            if (plVar2[4] != 0) {
              plVar2[4] = uVar4 + plVar2[4];
            }
            if (*plVar2 != 0) {
              *plVar2 = *plVar2 + uVar4;
            }
            if (plVar2[3] != 0) {
              plVar2[3] = uVar4 + plVar2[3];
            }
            plVar7 = plVar2 + 0xc;
            uVar6 = *(uint *)(plVar2 + 2) - uVar4;
            uVar4 = uVar4 + param_3;
            if (param_3 < uVar6) {
              uVar6 = param_3;
            }
            *(int *)(plVar2 + 2) = (int)uVar6;
            plVar2 = plVar7;
          } while ((long *)(uVar5 + 0x30 + uVar1 * 0x60) != plVar7);
        }
        uVar3 = FUN_ffffff8008683c10(param_1 + 0x488);
        *(long *)(param_1 + 0x568) = *(long *)(param_1 + 0x568) + 1;
        FUN_ffffff8008684008(param_1 + 0x488,uVar3);
        uVar3 = FUN_ffffff8008683c10(param_2[2] + 0x308);
        *(long *)(param_2[2] + 1000) = *(long *)(param_2[2] + 1000) + 1;
        FUN_ffffff8008684008(param_2[2] + 0x308,uVar3);
        plVar7 = *(long **)(uVar5 + 0x30 + uVar1 * 0x60 + -0x10);
        plVar2 = plVar7 + -10;
        if (param_2 == plVar7) {
          return 0;
        }
      }
      plVar7 = plVar2 + 10;
      plVar2 = (long *)*plVar7 + -10;
    } while (param_2 != (long *)*plVar7);
  }
  return 0;
}

