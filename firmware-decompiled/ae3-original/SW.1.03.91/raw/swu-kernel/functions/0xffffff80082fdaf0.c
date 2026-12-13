// 功能：功能未能确认；可见将 1 写入 lVar3 偏移 0x88 处的操作。
// rea decompile_all
// name: FUN_ffffff80082fdaf0
// address: 0xffffff80082fdaf0
// body: available
// range: 0xffffff80082fdaf0-0xffffff80082fdc53 inclusive
// range: 0xffffff80082fdc58-0xffffff80082fdc63 inclusive
// range: 0xffffff80082fdc68-0xffffff80082fdc73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082fdaf0(uint param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint *puVar7;
  
  FUN_ffffff8008014090();
  iVar1 = *(int *)(_DAT_ffffff8008aca448 + (ulong)param_1 * 4 + 4);
  if (0 < iVar1) {
    lVar4 = 0;
    lVar5 = (ulong)param_1 * 0x18 + -0x7ff7535bb0;
    do {
      puVar7 = *(uint **)(lVar5 + lVar4 * 8);
      lVar6 = lVar4 * 8;
      *puVar7 = *puVar7 | param_2[0x18] & 0xff00;
      uVar2 = param_2[0x18];
      if ((uVar2 >> 9 & 1) != 0) {
        lVar3 = *(long *)(lVar5 + lVar4 * 8);
        uVar2 = *(uint *)(lVar3 + 0x8c);
        if (*(short *)((long)param_2 + 0x1e) == 2) {
          *(undefined4 *)(lVar3 + 0x88) = 1;
          *(uint *)(lVar3 + 0x8c) = uVar2 & 0xfffffffe;
        }
        else if (*(short *)((long)param_2 + 0x1e) == 1) {
          *(undefined4 *)(lVar3 + 0x88) = 0;
          *(uint *)(lVar3 + 0x8c) = uVar2 & 0xfffffffe;
        }
        else {
          *(undefined4 *)(lVar3 + 0x88) = 0;
          *(uint *)(lVar3 + 0x8c) = uVar2 | 1;
        }
        puVar7 = *(uint **)(lVar5 + lVar6);
        puVar7[0x24] = (uint)*(ushort *)(param_2 + 7);
        if (uVar2 != puVar7[0x23]) {
          *puVar7 = *puVar7 | 8;
        }
        uVar2 = param_2[0x18];
      }
      if ((uVar2 >> 10 & 1) != 0) {
        *(undefined4 *)(*(long *)(lVar5 + lVar6) + 8) = *param_2;
        uVar2 = param_2[0x18];
      }
      if ((uVar2 >> 0xb & 1) != 0) {
        *(undefined4 *)(*(long *)(lVar5 + lVar6) + 4) = param_2[1];
        uVar2 = param_2[0x18];
      }
      if ((uVar2 >> 0xc & 1) != 0) {
        *(undefined4 *)(*(long *)(lVar5 + lVar6) + 0x18) = param_2[4];
        uVar2 = param_2[0x18];
      }
      if ((uVar2 >> 0xd & 1) != 0) {
        lVar3 = *(long *)(lVar5 + lVar6);
        *(undefined4 *)(lVar3 + 0x30) = param_2[5];
        *(undefined4 *)(lVar3 + 0x74) = param_2[5];
        uVar2 = param_2[0x18];
      }
      if ((uVar2 >> 0xe & 1) != 0) {
        lVar3 = *(long *)(lVar5 + lVar6);
        *(undefined4 *)(lVar3 + 0x50) = param_2[2];
        *(undefined4 *)(lVar3 + 0x4c) = param_2[2];
        uVar2 = param_2[0x18];
      }
      if ((uVar2 >> 0xf & 1) != 0) {
        *(undefined4 *)(*(long *)(lVar5 + lVar6) + 0x58) = param_2[6];
      }
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < iVar1);
  }
  FUN_ffffff80082fd150(param_1);
  return 0;
}

