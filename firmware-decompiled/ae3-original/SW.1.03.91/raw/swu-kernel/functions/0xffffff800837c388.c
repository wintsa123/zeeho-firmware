// 功能：功能未能确认；可见将 4 写入 puVar3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_ffffff800837c388
// address: 0xffffff800837c388
// body: available
// range: 0xffffff800837c388-0xffffff800837c4fb inclusive
// range: 0xffffff800837c500-0xffffff800837c5eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800837c388(undefined8 param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  
  FUN_ffffff8008014090();
  if (param_2 == (long *)0x0) {
    return 0xffffffea;
  }
  puVar3 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x20);
  if (puVar3 != (undefined8 *)0x0) {
    if (*param_2 == 0) {
      lVar4 = FUN_ffffff8008150d68(0x20,0x24080c0);
      puVar3[3] = lVar4;
      if (lVar4 != 0) {
LAB_ffffff800837c598:
        if (puVar3 < (undefined8 *)0xfffffffffffff001) {
          *(undefined4 *)(puVar3 + 1) = 4;
          FUN_ffffff8008372f08(param_1);
          *puVar3 = param_1;
          return 0;
        }
        puVar8 = puVar3;
LAB_ffffff800837c4f4:
        return (ulong)puVar8 & 0xffffffff;
      }
    }
    else {
      lVar4 = 0;
      while( true ) {
        lVar1 = lVar4 + 1;
        if (param_2[lVar1 * 4] == 0) break;
        lVar4 = lVar1;
      }
      if (lVar4 + 2 == 0x800000000000000) {
        puVar3[3] = 0;
      }
      else {
        lVar4 = FUN_ffffff8008150d68((lVar4 + 2) * 0x20,0x24080c0);
        puVar3[3] = lVar4;
        if (lVar4 != 0) {
          lVar9 = 0;
          while( true ) {
            lVar2 = lVar4 + lVar9;
            lVar5 = FUN_ffffff800811e7f0(*param_2,0x24000c0);
            *(long *)(lVar4 + lVar9) = lVar5;
            if (lVar5 == 0) break;
            if ((char)param_2[2] == '\0') {
              if (*(char *)((long)param_2 + 0x11) == '\0') {
                *(long *)(lVar2 + 0x18) = param_2[3];
              }
              else {
                lVar4 = FUN_ffffff800811e7f0(param_2[3],0x24000c0);
                *(long *)(lVar2 + 0x18) = lVar4;
                if ((lVar4 == 0) && (param_2[3] != 0)) break;
              }
            }
            else {
              uVar7 = param_2[1];
              if (uVar7 == 0) {
                puVar8 = (undefined8 *)0xffffffffffffffc3;
                goto LAB_ffffff800837c4ec;
              }
              if (*(char *)((long)param_2 + 0x11) == '\0') {
                lVar4 = FUN_ffffff800811e8e0(param_2[3],uVar7,0x24000c0);
                *(long *)(lVar2 + 0x18) = lVar4;
                if (lVar4 == 0) break;
              }
              else {
                uVar7 = uVar7 >> 3;
                lVar4 = FUN_ffffff8008150d68(uVar7 << 3,0x24080c0);
                *(long *)(lVar2 + 0x18) = lVar4;
                if (lVar4 == 0) break;
                uVar10 = 0;
                lVar5 = param_2[3];
                if (uVar7 != 0) {
                  do {
                    lVar6 = FUN_ffffff800811e7f0(*(undefined8 *)(lVar5 + uVar10 * 8),0x24000c0);
                    *(long *)(lVar4 + uVar10 * 8) = lVar6;
                    if ((lVar6 == 0) && (*(long *)(lVar5 + uVar10 * 8) != 0))
                    goto LAB_ffffff800837c4e8;
                    uVar10 = uVar10 + 1;
                  } while (uVar7 != uVar10);
                }
              }
            }
            lVar9 = lVar9 + 0x20;
            *(long *)(lVar2 + 8) = param_2[1];
            *(char *)(lVar2 + 0x10) = (char)param_2[2];
            *(undefined1 *)(lVar2 + 0x11) = *(undefined1 *)((long)param_2 + 0x11);
            if (lVar1 * 0x20 == lVar9) goto LAB_ffffff800837c598;
            lVar4 = puVar3[3];
            param_2 = param_2 + 4;
          }
LAB_ffffff800837c4e8:
          puVar8 = (undefined8 *)&DAT_fffffffffffffff4;
LAB_ffffff800837c4ec:
          FUN_ffffff800837be28(puVar3);
          goto LAB_ffffff800837c4f4;
        }
      }
    }
    FUN_ffffff8008151e68(puVar3);
  }
  return 0xfffffff4;
}

