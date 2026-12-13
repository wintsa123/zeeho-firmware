// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff8008853dac
// address: 0xffffff8008853dac
// body: available
// range: 0xffffff8008853dac-0xffffff8008853feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008853dac(long param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  bVar2 = true;
  iVar9 = 0;
  do {
    FUN_ffffff800827cb48(auStack_20,10,s_cluster_d_ffffff8008784908,iVar9);
    lVar4 = FUN_ffffff800846c0c0(param_1,auStack_20);
    if (lVar4 != 0) {
      bVar2 = false;
      uVar5 = FUN_ffffff8008853dac(lVar4,param_2 + 1);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
    }
    iVar9 = iVar9 + 1;
  } while (lVar4 != 0);
  iVar10 = 0;
  bVar1 = false;
  iVar9 = 0;
  do {
    FUN_ffffff800827cb48(auStack_20,10,s_core_d_ffffff8008784918,iVar9);
    lVar4 = FUN_ffffff800846c0c0(param_1,auStack_20);
    iVar3 = DAT_ffffff800888e8c4;
    if (lVar4 != 0) {
      if (param_2 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff8008784920,*(undefined8 *)(lVar4 + 0x18));
        return 0xffffffea;
      }
      if (!bVar2) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087849d0,*(undefined8 *)(param_1 + 0x18),auStack_20);
        return 0xffffffea;
      }
      iVar11 = 0;
      bVar1 = true;
      do {
        FUN_ffffff800827cb48(auStack_10,10,s_thread_d_ffffff8008784950,iVar11);
        lVar6 = FUN_ffffff800846c0c0(lVar4,auStack_10);
        if (lVar6 != 0) {
          uVar7 = FUN_ffffff8008853cfc();
          uVar8 = -(uVar7 >> 0x1f & 1) & 0xffffffe000000000 | (uVar7 & 0xffffffff) << 5;
          bVar1 = false;
          if ((int)uVar7 < 0) {
            FUN_ffffff80080fcfec(&DAT_ffffff8008784960,*(undefined8 *)(lVar6 + 0x18));
            return 0xffffffea;
          }
          *(int *)(uVar8 - 0x7ff75608f0) = iVar11;
          *(int *)(uVar8 - 0x7ff75608ec) = iVar10;
          *(int *)(uVar8 - 0x7ff75608e8) = iVar3;
        }
        iVar11 = iVar11 + 1;
      } while (lVar6 != 0);
      uVar7 = FUN_ffffff8008853cfc(lVar4);
      if ((int)uVar7 < 0) {
        if (bVar1) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087849a8,*(undefined8 *)(lVar4 + 0x18));
          return 0xffffffea;
        }
      }
      else {
        if (!bVar1) {
          FUN_ffffff80080fcfec(&DAT_ffffff8008784980,*(undefined8 *)(lVar4 + 0x18));
          return 0xffffffea;
        }
        uVar7 = -(uVar7 >> 0x1f & 1) & 0xffffffe000000000 | (uVar7 & 0xffffffff) << 5;
        *(int *)(uVar7 - 0x7ff75608ec) = iVar10;
        *(int *)(uVar7 - 0x7ff75608e8) = iVar3;
      }
      bVar1 = true;
      iVar10 = iVar10 + 1;
    }
    iVar9 = iVar9 + 1;
    if (lVar4 == 0) {
      if (bVar1 < bVar2) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087849f8,*(undefined8 *)(param_1 + 0x18));
      }
      if (bVar2) {
        DAT_ffffff800888e8c4 = DAT_ffffff800888e8c4 + 1;
      }
      return 0;
    }
  } while( true );
}

