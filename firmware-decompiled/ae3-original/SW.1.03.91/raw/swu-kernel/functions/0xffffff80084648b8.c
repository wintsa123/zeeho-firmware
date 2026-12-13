// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80084648b8
// address: 0xffffff80084648b8
// body: available
// range: 0xffffff80084648b8-0xffffff8008464a4b inclusive
// range: 0xffffff8008464a50-0xffffff8008464a63 inclusive
// range: 0xffffff8008464b04-0xffffff8008464beb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80084648b8(void)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  ulong local_8;
  
  FUN_ffffff8008014090();
  do {
    lVar1 = sp_el0;
    *(undefined8 *)(lVar1 + 0x18) = 1;
    DataMemoryBarrier(2,3);
    uVar7 = FUN_ffffff8008683c10(&DAT_ffffff8008ad4a50);
    if ((_DAT_ffffff8008ad4a58 & 0xf) == 0) {
      FUN_ffffff8008684008(&DAT_ffffff8008ad4a50,uVar7);
      FUN_ffffff800867fc20();
      cVar3 = FUN_ffffff8008042b98();
      if (cVar3 != '\0') {
        return 0;
      }
      uVar7 = FUN_ffffff8008683c10(&DAT_ffffff8008ad4a50);
    }
    lVar1 = sp_el0;
    *(undefined8 *)(lVar1 + 0x18) = 0;
    local_8 = _DAT_ffffff8008ad4a58;
    DataMemoryBarrier(2,3);
    uVar4 = 0xffffffff;
    _DAT_ffffff8008ad4a58 = 0;
    FUN_ffffff8008684008(&DAT_ffffff8008ad4a50,uVar7);
    while (uVar4 = FUN_ffffff80082858d0(&local_8,4,(long)(int)(uVar4 + 1)),
          uVar4 < DAT_ffffff80089bda00) {
      lVar9 = (&DAT_ffffff80089be8c8)[uVar4];
      lVar1 = lVar9 + -0x7ff767db08;
      iVar5 = FUN_ffffff8008071b28();
      if (iVar5 != 0) {
        if (*(long **)(&DAT_ffffff80089824c0 + lVar9) == (long *)0x0) {
          FUN_ffffff8008071a08(lVar1);
        }
        else {
          lVar9 = **(long **)(&DAT_ffffff80089824c0 + lVar9);
          uVar6 = 0xffffffff;
          uVar10 = 0;
          uVar12 = 0xffffffffffffffff;
          uVar11 = 0;
          while (uVar6 = FUN_ffffff80082858d0(lVar9,4,(long)(int)(uVar6 + 1)),
                uVar6 < DAT_ffffff80089bda00) {
            lVar8 = (&DAT_ffffff80089be8c8)[uVar6];
            uVar2 = *(uint *)(&DAT_ffffff800898257c + lVar8);
            if (uVar10 < *(ulong *)(&DAT_ffffff8008982590 + lVar8)) {
              uVar10 = *(ulong *)(&DAT_ffffff8008982590 + lVar8);
            }
            if (uVar11 < uVar2) {
              uVar12 = *(ulong *)(&DAT_ffffff80089825a0 + lVar8);
              uVar11 = uVar2;
            }
            else if (uVar2 == uVar11) {
              if (*(ulong *)(&DAT_ffffff80089825a0 + lVar8) < uVar12) {
                uVar12 = *(ulong *)(&DAT_ffffff80089825a0 + lVar8);
              }
            }
          }
          iVar5 = -1;
          while (iVar5 = FUN_ffffff80082858d0(lVar9,4,(long)(iVar5 + 1)),
                iVar5 < (int)DAT_ffffff80089bda00) {
            *(ulong *)(&DAT_ffffff8008982588 + (&DAT_ffffff80089be8c8)[iVar5]) = uVar10;
          }
          uVar6 = *(uint *)(lVar9 + 0x3c);
          if (uVar6 != uVar11) {
            FUN_ffffff800845c278(lVar9,uVar11,1);
            iVar5 = -1;
            while (iVar5 = FUN_ffffff80082858d0(lVar9,4,(long)(iVar5 + 1)),
                  iVar5 < (int)DAT_ffffff80089bda00) {
              *(ulong *)(&DAT_ffffff8008982598 + (&DAT_ffffff80089be8c8)[iVar5]) = uVar12;
            }
            uVar6 = *(uint *)(lVar9 + 0x3c);
          }
          FUN_ffffff8008071a08(lVar1,DAT_ffffff80089bda00,uVar6);
        }
      }
    }
  } while( true );
}

