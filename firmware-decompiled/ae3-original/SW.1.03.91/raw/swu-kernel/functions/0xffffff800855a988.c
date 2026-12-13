// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_ffffff800855a988
// address: 0xffffff800855a988
// body: available
// range: 0xffffff800855a988-0xffffff800855aa8b inclusive
// range: 0xffffff800855aa90-0xffffff800855ab23 inclusive
// range: 0xffffff800855ab28-0xffffff800855ab43 inclusive
// range: 0xffffff800855ab48-0xffffff800855ab67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800855a988(undefined8 param_1,long param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  byte bVar5;
  uint uVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  if (*(short *)(param_2 + 0x38) != 0) goto LAB_ffffff800855aabc;
  if ((*(byte *)(param_2 + 0x89) & 3) == 3) {
    uVar6 = *(uint *)(param_2 + 0x34);
    if ((uint)*(ushort *)(param_2 + 0x8c) -
        ((int)*(undefined8 *)(param_2 + 200) - (int)*(undefined8 *)(param_2 + 0xc0)) < uVar6)
    goto LAB_ffffff800855a9c8;
    bVar1 = *(byte *)(param_2 + 0x4a) >> 3;
    if ((bVar1 & 7) == 0) goto LAB_ffffff800855aabc;
  }
  else {
    uVar6 = *(uint *)(param_2 + 0x34);
LAB_ffffff800855a9c8:
    if ((uVar6 != *(ushort *)(param_2 + 0x3e)) && ((*(byte *)(param_2 + 0x4a) & 0x38) == 0)) {
      lVar7 = *(long *)(param_2 + 0x28);
      if (lVar7 == 0) {
        lVar7 = *(long *)(param_2 + 200);
        iVar3 = (int)lVar7;
      }
      else {
        iVar3 = (int)*(undefined8 *)(param_2 + 200);
      }
      lVar7 = lVar7 + (int)(((int)*(undefined8 *)(param_2 + 0xc0) +
                            (uint)*(ushort *)(param_2 + 0xb4)) - iVar3);
      iVar3 = FUN_ffffff8008298e28
                        (*(undefined4 *)(lVar7 + 0xc),*(undefined4 *)(lVar7 + 0x10),
                         *(int *)(param_2 + 0x78) - uVar6,6,0);
      if ((*(byte *)(param_2 + 0x4a) >> 2 & 1) != 0) {
        uVar6 = *(uint *)(param_2 + 0x4c) + iVar3;
        if (uVar6 < *(uint *)(param_2 + 0x4c)) {
          uVar6 = uVar6 + 1;
        }
        if ((uVar6 >> 0x10 | uVar6 << 0x10) + uVar6 >> 0x10 == 0xffff) goto LAB_ffffff800855aad8;
      }
      *(int *)(param_2 + 0x4c) = iVar3;
      sVar2 = FUN_ffffff80084e2d20(param_2);
      if (sVar2 != 0) {
        if ((*(byte *)(param_2 + 0x89) & 3) < 2) {
          *(byte *)(param_2 + 0x8a) = *(byte *)(param_2 + 0x8a) | 0x40;
        }
        *(undefined2 *)(param_2 + 0x38) = 1;
        return 0;
      }
    }
LAB_ffffff800855aad8:
    bVar1 = *(byte *)(param_2 + 0x4a) >> 3;
    if ((bVar1 & 7) == 0) {
      bVar1 = *(byte *)(param_2 + 0x89);
      if ((bVar1 & 3) == 1) {
        bVar1 = *(byte *)(param_2 + 0x8a);
        bVar5 = bVar1 >> 4 & 3;
        if (bVar5 != 3) {
          *(byte *)(param_2 + 0x8a) = bVar1 & 0xc0 | bVar1 & 0xf | (bVar5 + 1) * '\x10' & 0x30;
        }
      }
      else if ((bVar1 & 3) == 0) {
        *(byte *)(param_2 + 0x89) = bVar1 & 0xfc | 1;
        *(byte *)(param_2 + 0x8a) = *(byte *)(param_2 + 0x8a) & 0xcf;
      }
      goto LAB_ffffff800855aabc;
    }
  }
  *(byte *)(param_2 + 0x4a) =
       *(byte *)(param_2 + 0x4a) & 0xc0 |
       *(byte *)(param_2 + 0x4a) & 7 | ((bVar1 & 7) + 7) * '\b' & 0x38;
LAB_ffffff800855aabc:
  uVar4 = FUN_ffffff800855a668(param_1,param_2);
  return uVar4;
}

