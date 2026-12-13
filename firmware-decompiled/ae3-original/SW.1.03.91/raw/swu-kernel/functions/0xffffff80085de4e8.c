// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x42 处的操作。
// rea decompile_all
// name: FUN_ffffff80085de4e8
// address: 0xffffff80085de4e8
// body: available
// range: 0xffffff80085de4e8-0xffffff80085de6cb inclusive
// range: 0xffffff80085de6d0-0xffffff80085de72b inclusive
// range: 0xffffff80085de730-0xffffff80085de797 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


short FUN_ffffff80085de4e8(long param_1,long param_2,int param_3)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  FUN_ffffff8008014090();
  *(undefined1 *)(param_1 + 0x42) = 0;
  uVar7 = *(uint *)(param_1 + 0x78);
  *(short *)(param_1 + 0x40) = (short)uVar7;
  if (param_3 == 0x88) {
    if (*(short *)(param_2 + 6) == 0) {
      return 1;
    }
    uVar9 = (uint)(byte)(*(ushort *)(param_2 + 4) >> 8);
    uVar6 = (uint)*(ushort *)(param_2 + 4) << 8;
    uVar8 = uVar9 | uVar6 & 0xffff;
    if (uVar8 != 0) {
      uVar9 = uVar9 | uVar6 & 0xffff;
      if (uVar8 < 7 || uVar9 == 7) {
        return 1;
      }
      if (uVar7 < uVar9) {
        return 1;
      }
      if (uVar9 < uVar7) {
        *(short *)(param_1 + 0x40) = (short)uVar9;
        *(undefined1 *)(param_1 + 0x42) = 1;
        if ((*(byte *)(param_1 + 0x89) & 3) == 2) {
          *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfc;
        }
        lVar1 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
        *(byte *)(param_1 + 0x8a) = *(byte *)(param_1 + 0x8a) & 0xfb;
        uVar7 = FUN_ffffff80085de400(lVar1 + 8,lVar1 + 0x18,uVar7,0xffffff88,0);
        *(uint *)(param_1 + 0x8c) = ~(uVar7 & 0xffff);
        return 0;
      }
    }
  }
  bVar4 = *(byte *)(param_1 + 0x8a);
  bVar2 = *(byte *)(param_1 + 0x89) & 3;
  bVar3 = bVar4 & 0xfb;
  *(byte *)(param_1 + 0x8a) = bVar3;
  if (bVar2 == 1) {
    *(byte *)(param_1 + 0x8a) = bVar3 | 4;
    if ((bVar4 & 0x30) == 0) {
      *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfc;
    }
    else {
      *(byte *)(param_1 + 0x8a) =
           bVar4 & 0xc0 | bVar4 & 0xb | 4 | ((bVar4 >> 4 & 3) + 3) * '\x10' & 0x30;
    }
    goto LAB_ffffff80085de5ec;
  }
  if (bVar2 == 3) {
    if (((int)(((uint)*(ushort *)(param_1 + 0x8c) - (int)*(undefined8 *)(param_1 + 200)) +
              (int)*(long *)(param_1 + 0xc0)) < 0) && (*(short *)(param_2 + 6) != 0)) {
      lVar1 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
      uVar6 = FUN_ffffff80085de400(lVar1 + 8,lVar1 + 0x18,uVar7,param_3,0);
      uVar6 = ~(uVar6 & 0xffff);
      goto LAB_ffffff80085de59c;
    }
  }
  else if (*(short *)(param_2 + 6) != 0) {
    lVar1 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
    uVar6 = FUN_ffffff80085de400(lVar1 + 8,lVar1 + 0x18,uVar7,param_3,0);
    uVar6 = ~(uVar6 & 0xffff);
    if (bVar2 == 2) {
      uVar9 = *(uint *)(param_1 + 0x8c) + uVar6;
      if (uVar9 < *(uint *)(param_1 + 0x8c)) {
        uVar9 = uVar9 + 1;
      }
      if ((uVar9 >> 0x10 | uVar9 << 0x10) + uVar9 >> 0x10 == 0xffff) goto LAB_ffffff80085de5e4;
    }
LAB_ffffff80085de59c:
    *(uint *)(param_1 + 0x8c) = uVar6;
    if (uVar7 < 0x4d) {
      sVar5 = FUN_ffffff80084d2858(param_1);
      *(byte *)(param_1 + 0x8a) =
           *(byte *)(param_1 + 0x8a) & 0xf8 | *(byte *)(param_1 + 0x8a) & 3 | (sVar5 == 0) << 2;
      if (sVar5 != 0) {
        return sVar5;
      }
    }
    goto LAB_ffffff80085de5ec;
  }
LAB_ffffff80085de5e4:
  *(byte *)(param_1 + 0x8a) = bVar3 | 4;
LAB_ffffff80085de5ec:
  if ((*(uint *)(param_1 + 0x88) & 0x40300) == 0x200) {
    if ((*(byte *)(param_1 + 0x8a) >> 3 & 1) != 0) {
      return 1;
    }
    if ((*(byte *)(param_1 + 0x89) & 3) == 2) {
      *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfc;
    }
  }
  return 0;
}

