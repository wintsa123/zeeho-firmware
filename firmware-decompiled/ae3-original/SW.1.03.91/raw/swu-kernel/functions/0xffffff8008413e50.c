// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff8008413e50
// address: 0xffffff8008413e50
// body: available
// range: 0xffffff8008413e50-0xffffff8008413f13 inclusive
// range: 0xffffff8008413f18-0xffffff8008413f2b inclusive
// range: 0xffffff8008413f30-0xffffff8008413f8b inclusive
// range: 0xffffff8008413f90-0xffffff8008414037 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008413e50(int param_1,long param_2,long param_3,long param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  byte *pbVar5;
  long lVar6;
  long *plVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    if (*(long *)(param_4 + 0x58) == 0) {
      if (*(long *)(param_4 + 0x50) == 0) {
        lVar9 = 0;
        *(long *)(*(long *)(param_4 + 0x48) + param_2 * 8) = param_3;
      }
      else {
        *(long *)(*(long *)(param_4 + 0x50) + param_2 * 8) = param_3;
        lVar9 = 1;
      }
    }
    else {
      *(long *)(*(long *)(param_4 + 0x58) + param_2 * 8) = param_3;
      lVar9 = 2;
    }
    if ((param_3 != 0) && (*(char *)(param_3 + 1) == '\x05')) {
      bVar2 = *(byte *)(param_3 + 2);
      if (*(byte *)(*(long *)(param_4 + 0x10) + 0x105) == bVar2) {
        lVar10 = 0;
        iVar8 = 0;
      }
      else {
        pbVar5 = (byte *)(*(long *)(param_4 + 0x10) + 0x106);
        iVar8 = 2;
        while (bVar3 = *pbVar5, pbVar5 = pbVar5 + 1, bVar3 != bVar2) {
          iVar8 = iVar8 + 1;
          if (iVar8 == 0xf) {
            return 0xfffffffd;
          }
        }
        iVar8 = iVar8 + -1;
        lVar10 = (long)iVar8 * 0x30;
      }
      lVar6 = *(long *)(param_4 + 0x18);
      puVar1 = (undefined8 *)(lVar6 + lVar10);
      if (puVar1[lVar9 + 2] != 0) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087cd540,
                   (&PTR_s_roperty_read_string_array_ffffff800882d9d0_8_ffffff80086f6658)[lVar9],
                   bVar2 & 0xf);
        return 0xffffffea;
      }
      puVar1[lVar9 + 2] = param_3;
      if (*(long *)(lVar6 + lVar10) == 0) {
        uVar4 = *(undefined1 *)(param_3 + 2);
        plVar7 = (long *)FUN_ffffff80084023a0(*(undefined8 *)(param_4 + 8),param_3);
        if (plVar7 == (long *)0x0) {
          return 0xfffffdf4;
        }
        *plVar7 = *(long *)(param_4 + 0x18) + lVar10;
        lVar9 = FUN_ffffff8008408d00(plVar7,0x24000c0);
        if (lVar9 == 0) {
          return 0xfffffff4;
        }
        *puVar1 = plVar7;
        puVar1[1] = lVar9;
        *(char *)(param_4 + ((ulong)*(byte *)(param_3 + 2) & 0xf) + 0x20) = (char)iVar8 + '\x01';
        if ((*(uint *)(*(long *)(param_4 + 0x10) + 0x100) >> 4 & 1) != 0) {
          *(undefined1 *)(param_3 + 2) = uVar4;
        }
      }
      else {
        *(undefined1 *)(param_3 + 2) = *(undefined1 *)(puVar1[2] + 2);
        if (*(short *)(param_3 + 4) == 0) {
          *(undefined2 *)(param_3 + 4) = *(undefined2 *)(puVar1[2] + 4);
          return 0;
        }
      }
    }
  }
  return 0;
}

