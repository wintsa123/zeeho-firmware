// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80083344f8
// address: 0xffffff80083344f8
// body: available
// range: 0xffffff80083344f8-0xffffff8008334603 inclusive
// range: 0xffffff8008334608-0xffffff8008334673 inclusive
// range: 0xffffff8008334678-0xffffff8008334693 inclusive
// range: 0xffffff8008334698-0xffffff800833477b inclusive
// range: 0xffffff8008334780-0xffffff80083347bb inclusive
// range: 0xffffff80083347c0-0xffffff80083347c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80083344f8(long param_1)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0x280);
  uVar3 = FUN_ffffff8008337ee0(param_1);
  uVar7 = *(ulong *)(lVar8 + 0x4478);
  uVar9 = uVar3;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          uVar5 = *(ulong *)(lVar8 + 0x20);
          uVar6 = uVar7 ^ uVar5;
          while( true ) {
            if ((uVar6 & 0x1fff) == 0) goto LAB_ffffff8008334598;
            DataMemoryBarrier(2,1);
            cVar1 = *(char *)(lVar8 + (uVar7 & 0x1fff) + 0x2460);
            if (cVar1 == -1) break;
            if ((*(uint *)(param_1 + 0x134) & 1) == 0) {
              if (uVar9 == 0) goto LAB_ffffff80083347c0;
              uVar9 = uVar9 - 1;
              FUN_ffffff800832f3b8(param_1,cVar1);
            }
            else {
              iVar4 = FUN_ffffff8008334318(cVar1,param_1,uVar9);
              if (iVar4 < 0) goto LAB_ffffff80083347c0;
              uVar9 = uVar9 - iVar4;
            }
            uVar7 = uVar7 + 1;
            uVar5 = *(ulong *)(lVar8 + 0x20);
            uVar6 = uVar7 ^ uVar5;
          }
          if (((uVar7 + 1 ^ *(ulong *)(lVar8 + 0x20)) & 0x1fff) == 0) goto LAB_ffffff80083345e0;
          DataMemoryBarrier(2,1);
          bVar2 = *(byte *)(lVar8 + (uVar7 + 1 & 0x1fff) + 0x2460);
          if (bVar2 != 0x81) break;
          uVar7 = uVar7 + 2;
          *(undefined4 *)(lVar8 + 0x4474) = *(undefined4 *)(lVar8 + 0x4470);
        }
        if (0x81 < bVar2) break;
        if (bVar2 != 0x80) goto LAB_ffffff80083346b8;
        if (*(int *)(lVar8 + 0x4470) != 0) {
          *(int *)(lVar8 + 0x4470) = *(int *)(lVar8 + 0x4470) + -1;
        }
        uVar7 = uVar7 + 2;
      }
      if (bVar2 == 0x82) break;
      if (bVar2 == 0xff) {
        if (uVar9 == 0) goto LAB_ffffff80083347c0;
        uVar9 = uVar9 - 1;
        uVar7 = uVar7 + 2;
        FUN_ffffff800832f3b8(param_1,0xffffffff);
        *(int *)(lVar8 + 0x4470) = *(int *)(lVar8 + 0x4470) + 1;
      }
      else {
LAB_ffffff80083346b8:
        if ((int)uVar9 < 2) goto LAB_ffffff80083347c0;
        uVar9 = uVar9 - 2;
        uVar7 = uVar7 + 2;
        FUN_ffffff800832f3b8(param_1,0x5e);
        FUN_ffffff800832f3b8(param_1,bVar2 ^ 0x40);
        *(int *)(lVar8 + 0x4470) = *(int *)(lVar8 + 0x4470) + 2;
      }
    }
    if (((uVar7 + 2 ^ *(ulong *)(lVar8 + 0x20)) & 0x1fff) == 0) goto LAB_ffffff80083345e0;
    DataMemoryBarrier(2,1);
    bVar2 = *(byte *)(lVar8 + (uVar7 + 2 & 0x1fff) + 0x2460);
    uVar10 = (uint)bVar2;
    if (-1 < (char)bVar2) {
      uVar10 = (uint)bVar2 + *(int *)(lVar8 + 0x4474);
    }
    uVar10 = 8 - (uVar10 & 7);
    if (uVar9 < uVar10) break;
    uVar9 = uVar9 - uVar10;
    while (uVar10 = uVar10 - 1, uVar10 != 0xffffffff) {
      while( true ) {
        FUN_ffffff800832f3b8(param_1,8);
        if (*(int *)(lVar8 + 0x4470) == 0) break;
        uVar10 = uVar10 - 1;
        *(int *)(lVar8 + 0x4470) = *(int *)(lVar8 + 0x4470) + -1;
        if (uVar10 == 0xffffffff) goto LAB_ffffff8008334774;
      }
    }
LAB_ffffff8008334774:
    uVar7 = uVar7 + 3;
  } while( true );
LAB_ffffff80083347c0:
  uVar5 = *(ulong *)(lVar8 + 0x20);
LAB_ffffff8008334598:
  uVar6 = uVar5 - uVar7;
  if (uVar7 < uVar5) {
    do {
      if (uVar6 < 0x1ee0) break;
      DataMemoryBarrier(2,1);
      if (*(char *)(lVar8 + (uVar7 & 0x1fff) + 0x2460) == -1) {
        DataMemoryBarrier(2,1);
        uVar5 = *(ulong *)(lVar8 + 0x20);
        if (*(char *)(lVar8 + (uVar7 + 1 & 0x1fff) + 0x2460) == -0x7e) {
          uVar7 = uVar7 + 1;
        }
        uVar7 = uVar7 + 2;
      }
      else {
        uVar5 = *(ulong *)(lVar8 + 0x20);
        uVar7 = uVar7 + 1;
      }
      uVar6 = uVar5 - uVar7;
    } while (uVar7 < uVar5);
  }
LAB_ffffff80083345e0:
  *(ulong *)(lVar8 + 0x4478) = uVar7;
  return (long)(int)(uVar3 - uVar9);
}

