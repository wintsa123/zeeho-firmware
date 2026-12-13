// 功能：功能未能确认；根据 *psVar7 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80081c16a8
// address: 0xffffff80081c16a8
// body: available
// range: 0xffffff80081c16a8-0xffffff80081c176b inclusive
// range: 0xffffff80081c1770-0xffffff80081c179b inclusive
// range: 0xffffff80081c17a0-0xffffff80081c17bb inclusive
// range: 0xffffff80081c17c0-0xffffff80081c1813 inclusive
// range: 0xffffff80081c1818-0xffffff80081c183b inclusive
// range: 0xffffff80081c1840-0xffffff80081c185b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081c16a8(long param_1,long param_2,ushort param_3)

{
  short *psVar1;
  short sVar2;
  long lVar3;
  bool bVar4;
  ushort uVar5;
  int iVar6;
  short *psVar7;
  
  psVar7 = (short *)(param_2 + 0x1c);
  bVar4 = false;
  FUN_ffffff8008014090();
  psVar1 = psVar7 + (ulong)*(uint *)(param_2 + 0x18) * 4;
  if (psVar7 < psVar1) {
    lVar3 = sp_el0;
LAB_ffffff80081c1704:
    do {
      switch(*psVar7) {
      case 1:
        if (*(int *)(*(long *)(lVar3 + 0x5c0) + 0x1c) == *(int *)(param_1 + 4))
        goto LAB_ffffff80081c1774;
        psVar7 = psVar7 + 4;
        if (psVar1 <= psVar7) {
          return 0xfffffffb;
        }
        goto LAB_ffffff80081c1704;
      case 2:
        if (*(int *)(*(long *)(lVar3 + 0x5c0) + 0x1c) == *(int *)(psVar7 + 2)) {
          uVar5 = psVar7[1];
          if (psVar1 == psVar7 + 4) goto LAB_ffffff80081c1778;
LAB_ffffff80081c17e4:
          psVar7 = psVar7 + 4;
          sVar2 = *psVar7;
          goto joined_r0xffffff80081c17ec;
        }
        break;
      default:
        goto LAB_ffffff80081c1718;
      case 4:
        iVar6 = FUN_ffffff8008048930(*(undefined4 *)(param_1 + 8));
        if (iVar6 != 0) {
LAB_ffffff80081c174c:
          uVar5 = psVar7[1];
          if ((param_3 & 0x87 & (uVar5 ^ 0xffff)) == 0) {
            if (psVar1 == psVar7 + 4) {
              return 0;
            }
            goto LAB_ffffff80081c17e4;
          }
          bVar4 = true;
          break;
        }
        goto joined_r0xffffff80081c17b4;
      case 8:
        iVar6 = FUN_ffffff8008048930(*(undefined4 *)(psVar7 + 2));
        if (iVar6 != 0) goto LAB_ffffff80081c174c;
        break;
      case 0x10:
        break;
      case 0x20:
        if (bVar4) {
          return 0xfffffff3;
        }
LAB_ffffff80081c1774:
        uVar5 = psVar7[1];
        goto LAB_ffffff80081c1778;
      }
joined_r0xffffff80081c17b4:
      psVar7 = psVar7 + 4;
    } while (psVar7 < psVar1);
  }
LAB_ffffff80081c1718:
  return 0xfffffffb;
joined_r0xffffff80081c17ec:
  if (sVar2 == 0x10) {
    uVar5 = uVar5 & psVar7[1];
LAB_ffffff80081c1778:
    if ((param_3 & 0x87 & (uVar5 ^ 0xffff)) == 0) {
      return 0;
    }
    return 0xfffffff3;
  }
  psVar7 = psVar7 + 4;
  if (psVar1 == psVar7) goto LAB_ffffff80081c1778;
  sVar2 = *psVar7;
  goto joined_r0xffffff80081c17ec;
}

