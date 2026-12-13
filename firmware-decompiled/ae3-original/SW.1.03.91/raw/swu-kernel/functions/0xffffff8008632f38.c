// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_ffffff8008632f38
// address: 0xffffff8008632f38
// body: available
// range: 0xffffff8008632f38-0xffffff8008632fe3 inclusive
// range: 0xffffff8008632fe8-0xffffff8008633163 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff8008632f38
          (long param_1,uint param_2,byte param_3,long param_4,code *param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  ushort uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  
  uVar11 = 0;
  FUN_ffffff8008014090();
  if (param_3 != 0) {
    FUN_ffffff8008086b80();
    if (_DAT_ffffff8008adccc8 != 0) {
      uVar11 = (ulong)*(uint *)(_DAT_ffffff8008adccc8 + 0x18);
    }
    FUN_ffffff8008086d88();
  }
  uVar4 = 0;
  uVar12 = 0;
  iVar13 = 0;
  do {
    iVar8 = *(int *)(param_4 + uVar4 * 4);
    iVar13 = iVar13 + iVar8;
    if ((0 < iVar8) && ((*(ushort *)(param_1 + 0x2c) >> (uVar4 & 0x3f) & 1) == 0)) {
      uVar12 = uVar12 | (uint)(1L << (uVar4 & 0x3f));
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 0xd);
  iVar8 = *(int *)(param_1 + 0x28);
  if (0 < iVar8) {
    iVar14 = 0;
    do {
      while( true ) {
        lVar2 = *(long *)(param_1 + 0x20) + (long)iVar14 * 0x18;
        if (((int)(uint)*(ushort *)(lVar2 + 0xc) < iVar13) || (*(uint *)(lVar2 + 8) < param_2))
        break;
        lVar5 = FUN_ffffff800811e8e0
                          (*(undefined8 *)(*(long *)(param_1 + 0x20) + (long)iVar14 * 0x18),
                           (ulong)*(byte *)(lVar2 + 0xe) << 2,0x24000c0);
        if (lVar5 == 0) {
          return 0xfffffff4;
        }
        uVar4 = 0;
        uVar9 = 0;
        do {
          if (((*(ushort *)(param_1 + 0x2c) >> (uVar4 & 0x3f) & 1) == 0) &&
             (uVar10 = (uint)*(byte *)(lVar2 + 0xe), *(byte *)(lVar2 + 0xe) != 0)) {
            uVar6 = 0;
            do {
              uVar7 = -(uVar6 >> 0x1f) & 0xfffffffc00000000 | uVar6 << 2;
              uVar1 = (int)uVar6 + 1;
              uVar6 = (ulong)uVar1;
              uVar3 = *(ushort *)(lVar5 + uVar7 + 2);
              uVar9 = uVar9 | uVar3;
              if (((ulong)uVar3 & 1L << (uVar4 & 0x3f)) != 0) {
                iVar8 = *(int *)(param_4 + uVar4 * 4);
                if ((int)(uint)*(ushort *)(lVar5 + uVar7) < iVar8) goto LAB_ffffff80086330bc;
                *(ushort *)(lVar5 + uVar7) = *(ushort *)(lVar5 + uVar7) - (short)iVar8;
                uVar10 = (uint)*(byte *)(lVar2 + 0xe);
              }
            } while ((int)uVar1 < (int)uVar10);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 != 0xd);
        if ((((param_3 & (*(byte *)(lVar2 + 0x10) ^ 0xff)) == 0) &&
            (((param_3 == 0 || (*(byte *)(lVar2 + 0x11) == 0)) ||
             (((ulong)*(byte *)(lVar2 + 0x11) & 1L << (uVar11 & 0x3f)) != 0)))) &&
           ((uVar12 & (uVar9 ^ 0xffffffff)) == 0)) {
          (*param_5)(lVar2,param_6);
        }
LAB_ffffff80086330bc:
        iVar14 = iVar14 + 1;
        FUN_ffffff8008151e68(lVar5);
        iVar8 = *(int *)(param_1 + 0x28);
        if (iVar8 <= iVar14) {
          return 0;
        }
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < iVar8);
  }
  return 0;
}

