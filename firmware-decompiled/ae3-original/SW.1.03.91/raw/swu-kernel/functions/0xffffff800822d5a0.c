// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_ffffff800822d5a0
// address: 0xffffff800822d5a0
// body: available
// range: 0xffffff800822d5a0-0xffffff800822d71b inclusive
// range: 0xffffff800822d720-0xffffff800822d75f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800822d5a0(long param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  iVar5 = param_2[2];
  uVar1 = *param_2;
  uVar2 = param_2[1];
  if (iVar5 == 0) {
    iVar5 = -0x16;
  }
  else if (*(int *)(param_1 + 300) < iVar5 + *(int *)(param_1 + 0x138)) {
    iVar5 = -0x1c;
  }
  else {
    iVar4 = iVar5 * 0x80 + 0x100;
    lVar6 = FUN_ffffff800822b578(iVar4);
    if (lVar6 == 0) {
      iVar5 = -0xc;
    }
    else {
      FUN_ffffff8008270600(lVar6,0,(long)iVar4);
      *(ushort *)(lVar6 + 0x20) = (ushort)uVar2 & 0x1ff;
      lVar7 = lVar6 + 0x100;
      *(undefined4 *)(lVar6 + 0xc) = uVar1;
      *(undefined8 *)(lVar6 + 0x30) = 0;
      *(long *)(lVar6 + 0x40) = lVar7;
      if (0 < iVar5) {
        lVar9 = 0;
        while( true ) {
          lVar7 = lVar7 + lVar9;
          bVar3 = (ulong)(iVar5 - 1) * 0x80 == lVar9;
          *(long *)(lVar7 + 0x10) = lVar7 + 0x10;
          *(long *)(lVar7 + 0x18) = lVar7 + 0x10;
          lVar7 = *(long *)(lVar6 + 0x40) + lVar9;
          *(long *)(lVar7 + 0x20) = lVar7 + 0x20;
          *(long *)(lVar7 + 0x28) = lVar7 + 0x20;
          lVar7 = *(long *)(lVar6 + 0x40) + lVar9;
          lVar9 = lVar9 + 0x80;
          *(undefined2 *)(lVar7 + 8) = 0;
          *(undefined2 *)(lVar7 + 10) = 0;
          if (bVar3) break;
          lVar7 = *(long *)(lVar6 + 0x40);
        }
      }
      *(long *)(lVar6 + 0x48) = lVar6 + 0x48;
      *(undefined1 *)(lVar6 + 0x80) = 1;
      *(undefined4 *)(lVar6 + 0x7c) = 0;
      *(long *)(lVar6 + 0x50) = lVar6 + 0x48;
      *(long *)(lVar6 + 0x58) = lVar6 + 0x58;
      *(long *)(lVar6 + 0x60) = lVar6 + 0x58;
      *(long *)(lVar6 + 0x68) = lVar6 + 0x68;
      *(long *)(lVar6 + 0x70) = lVar6 + 0x68;
      *(int *)(lVar6 + 0x78) = iVar5;
      uVar8 = FUN_ffffff80080996d0();
      *(undefined8 *)(lVar6 + 0x38) = uVar8;
      iVar4 = FUN_ffffff800822b350(param_1 + 8,lVar6,*(undefined4 *)(param_1 + 0x134));
      if (iVar4 < 0) {
        FUN_ffffff800822b690(lVar6,FUN_ffffff800822d570);
        return iVar4;
      }
      *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + iVar5;
      FUN_ffffff800822d4c8(lVar6);
      if (*(int *)(lVar6 + 0x7c) == 0) {
        *(undefined1 *)(lVar6 + 0x80) = 0;
      }
      FUN_ffffff8008683fb8(lVar6);
      FUN_ffffff8008086d88();
      iVar5 = *(int *)(lVar6 + 8);
    }
  }
  return iVar5;
}

