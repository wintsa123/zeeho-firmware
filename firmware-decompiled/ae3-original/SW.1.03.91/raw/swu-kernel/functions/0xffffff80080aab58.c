// 功能：功能未能确认；可见检测 64 位加法进位、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80080aab58
// address: 0xffffff80080aab58
// body: available
// range: 0xffffff80080aab58-0xffffff80080aac7b inclusive
// range: 0xffffff80080aac80-0xffffff80080aacb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80080aab58(uint param_1,ushort *param_2)

{
  long lVar1;
  ulong uVar2;
  ushort *puVar3;
  ushort uVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  ushort *puVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  cVar6 = FUN_ffffff8008048d98();
  if (cVar6 == '\0') {
    lVar10 = -1;
  }
  else if (param_1 < 0x10001) {
    piVar8 = (int *)FUN_ffffff8008048a60(param_1);
    if (piVar8 == (int *)0x0) {
      lVar10 = -0xc;
    }
    else {
      if (piVar8[1] < 1) {
LAB_ffffff80080aac88:
        FUN_ffffff8008048838(piVar8);
        iVar7 = FUN_ffffff8008048bb8(piVar8);
        lVar10 = (long)iVar7;
      }
      else {
        lVar10 = sp_el0;
        bVar5 = (ushort *)0xfffffffffffffffd < param_2;
        puVar9 = param_2 + 1;
        uVar2 = 0;
        if (!bVar5 || puVar9 == (ushort *)0x0) {
          uVar2 = *(ulong *)(lVar10 + 8);
        }
        if (bVar5) {
          puVar9 = (ushort *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar9,~uVar2) && !CARRY8((long)puVar9 + ~uVar2,(ulong)bVar5) ||
            puVar9 == (ushort *)(uVar2 + !bVar5)) {
          iVar7 = 0;
          puVar9 = param_2;
          do {
            if (((ulong)puVar9 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar9 = (ushort *)0x0;
            }
            uVar4 = *puVar9;
            lVar1 = (long)iVar7;
            iVar7 = iVar7 + 1;
            puVar9 = param_2 + iVar7;
            if (uVar4 == 0xffff) {
              lVar10 = -0x16;
              goto LAB_ffffff80080aac48;
            }
            piVar8[lVar1 + 2] = (uint)uVar4;
            if (piVar8[1] <= iVar7) goto LAB_ffffff80080aac88;
            bVar5 = (ushort *)0xfffffffffffffffd < puVar9;
            puVar3 = puVar9 + 1;
            uVar2 = 0;
            if (!bVar5 || puVar3 == (ushort *)0x0) {
              uVar2 = *(ulong *)(lVar10 + 8);
            }
            if (bVar5) {
              puVar3 = (ushort *)0xffffffffffffffff;
            }
          } while (!CARRY8((ulong)puVar3,~uVar2) && !CARRY8((long)puVar3 + ~uVar2,(ulong)bVar5) ||
                   puVar3 == (ushort *)(uVar2 + !bVar5));
        }
        lVar10 = -0xe;
      }
LAB_ffffff80080aac48:
      Hint_Prefetch(piVar8,2,0,1);
      do {
        iVar7 = *piVar8;
        cVar6 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar5) {
          *piVar8 = iVar7 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar7 + -1 == 0) {
        FUN_ffffff8008048b20(piVar8);
      }
    }
  }
  else {
    lVar10 = -0x16;
  }
  return lVar10;
}

