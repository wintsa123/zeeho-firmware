// 功能：功能未能确认；可见将 0xfffffffe0 写入 lVar14 偏移 0x158 处的操作。
// rea decompile_all
// name: FUN_ffffff80084133f0
// address: 0xffffff80084133f0
// body: available
// range: 0xffffff80084133f0-0xffffff800841351b inclusive
// range: 0xffffff8008413520-0xffffff8008413603 inclusive
// range: 0xffffff8008413608-0xffffff80084136bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80084133f0(long param_1,uint param_2,int param_3)

{
  long *plVar1;
  long *plVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  short *psVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  bool bVar10;
  short *psVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  
  FUN_ffffff8008014090();
  lVar14 = *(long *)(param_1 + -0x28);
  if (param_3 != -1) {
    psVar11 = *(short **)(param_1 + -8);
    if (*(ushort *)(lVar14 + 0x116) != 0) {
      psVar6 = psVar11;
      do {
        if ((-1 < *psVar6) && ((int)*psVar6 == (param_2 & 0xff))) {
          uVar9 = (long)psVar6 - (long)psVar11 >> 1;
          if ((int)uVar9 < 0) {
            return uVar9 & 0xffffffff;
          }
          goto LAB_ffffff8008413498;
        }
        psVar6 = psVar6 + 1;
      } while (psVar6 != psVar11 + (ulong)(*(ushort *)(lVar14 + 0x116) - 1) + 1);
    }
    return 0xffffffdf;
  }
LAB_ffffff8008413498:
  lVar7 = *(long *)(lVar14 + 0xa0);
  if (lVar7 != 0) {
    FUN_ffffff8008413350(lVar7 + 0x10,*(undefined8 *)(lVar7 + 0x18));
  }
  if (*(int *)(lVar14 + 0x68) == 3) {
    *(long *)(lVar14 + 0x160) = lVar14 + 0x160;
    *(undefined8 *)(lVar14 + 0x158) = 0xfffffffe0;
    *(undefined4 *)(lVar14 + 0x68) = 4;
    uVar8 = DAT_ffffff80089bd8f0;
    *(long *)(lVar14 + 0x168) = lVar14 + 0x160;
    *(code **)(lVar14 + 0x170) = FUN_ffffff80084130d0;
    FUN_ffffff800803bec0(4,uVar8,lVar14 + 0x158);
    uVar9 = 0xffffffed;
  }
  else if (*(int *)(lVar14 + 0x68) == 2) {
    if (param_3 != -1) {
      *(long *)(lVar14 + 0xa0) = param_1 + -0x38;
      plVar2 = *(long **)(param_1 + -0x28);
      plVar13 = *(long **)(param_1 + -0x20);
      uVar4 = *(ushort *)(plVar2 + 0x23);
      lVar7 = plVar2[0x2f];
      uVar8 = FUN_ffffff8008683c10(plVar2 + 6);
      plVar1 = plVar13 + ((ulong)(uVar4 - 1) + 1) * 6;
      lVar7 = lVar7 + 0x28;
      while( true ) {
        if (*(int *)(*plVar2 + 0x48) == 5) {
          uVar5 = 2;
          bVar10 = true;
        }
        else {
          bVar10 = false;
          uVar5 = (uint)(*(int *)(*plVar2 + 0x48) == 3);
        }
        while( true ) {
          lVar12 = (long)(int)uVar5;
          uVar5 = uVar5 - 1;
          lVar12 = plVar13[lVar12 + 2];
          if (lVar12 != 0) break;
          if (uVar5 == 0xffffffff) {
            FUN_ffffff8008684008(*(long *)(param_1 + -0x28) + 0x30,uVar8);
            return 0xffffffea;
          }
        }
        *(long **)*plVar13 = plVar13;
        *(long *)(*plVar13 + 0x38) = lVar12;
        if (bVar10) {
          bVar3 = *(byte *)(*plVar13 + 0x34);
          *(byte *)(*plVar13 + 0x34) =
               bVar3 & 0x80 | bVar3 & 3 | (*(char *)(lVar12 + 0x41) + '\x01') * '\x04' & 0x7cU;
          *(long *)(*plVar13 + 0x40) = lVar12 + 0x3f;
        }
        uVar5 = FUN_ffffff8008408b08(*plVar13);
        if (uVar5 != 0) break;
        *(long **)(lVar7 + 0x20) = plVar13;
        plVar13 = plVar13 + 6;
        *(byte *)(lVar7 + 0x3d) = *(byte *)(lVar12 + 2) >> 7;
        *(bool *)(lVar7 + 0x3e) = (*(byte *)(lVar12 + 3) & 3) == 1;
        FUN_ffffff800806db08(lVar7,3,1,0);
        lVar7 = lVar7 + 0x68;
        if (plVar13 == plVar1) {
          FUN_ffffff8008684008(*(long *)(param_1 + -0x28) + 0x30,uVar8);
LAB_ffffff80084135d8:
          FUN_ffffff8008411a10(lVar14,2);
          return (ulong)uVar5;
        }
      }
      FUN_ffffff8008684008(*(long *)(param_1 + -0x28) + 0x30,uVar8);
      if ((int)uVar5 < 0) {
        return (ulong)uVar5;
      }
      goto LAB_ffffff80084135d8;
    }
    *(undefined8 *)(lVar14 + 0xa0) = 0;
    FUN_ffffff8008411a10(lVar14,3);
    uVar9 = 0;
  }
  else {
    uVar9 = 0xffffffed;
  }
  return uVar9;
}

