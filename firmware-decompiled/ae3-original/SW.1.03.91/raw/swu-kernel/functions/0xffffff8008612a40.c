// 功能：功能未能确认；函数体调用了 FUN_ffffff800826f4f0、FUN_ffffff800860fbf0。
// rea decompile_all
// name: FUN_ffffff8008612a40
// address: 0xffffff8008612a40
// body: available
// range: 0xffffff8008612a40-0xffffff8008612ac3 inclusive
// range: 0xffffff8008612ac8-0xffffff8008612bfb inclusive
// range: 0xffffff8008612c00-0xffffff8008612c1b inclusive
// range: 0xffffff8008612c20-0xffffff8008612c2b inclusive
// range: 0xffffff8008612c30-0xffffff8008612c4b inclusive
// range: 0xffffff8008612c50-0xffffff8008612c57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008612a40(long param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  short sVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  undefined2 *puVar10;
  long lVar11;
  long *plVar12;
  uint uVar13;
  
  FUN_ffffff8008014090();
  if (*(char *)(param_1 + 0x20) == '\x01') {
    uVar8 = *(ulong *)(param_1 + 0xa8) >> 4 & 1;
    if ((int)uVar8 != 0) {
      return 0;
    }
    if ((((*(char *)(param_1 + 0xbb) == '\0' || *(char *)(param_1 + 0xbb) == '\t') &&
         (plVar12 = *(long **)(param_1 + 0x290), plVar12 != (long *)0x0)) &&
        (*(ushort *)(param_1 + 0xcc) < *(ushort *)(param_1 + 0xe8))) &&
       (*(char *)(param_1 + 0x9a) == '\0')) {
      uVar13 = 0;
      while( true ) {
        *(undefined1 *)((long)plVar12 + 0x36) = 1;
        iVar7 = FUN_ffffff800826f4f0(7,param_1 + 0xa8);
        if (iVar7 != 0) {
          *(byte *)(plVar12 + 6) = *(byte *)(plVar12 + 6) | 4;
        }
        *(undefined2 *)((long)plVar12 + 0x32) = *(undefined2 *)(param_1 + 0xc4);
        *(undefined2 *)(param_1 + 200) = *(undefined2 *)(param_1 + 0xc4);
        *(undefined2 *)((long)plVar12 + 0x34) = *(undefined2 *)(param_1 + 0xbe);
        if (((uint)*(undefined8 *)(param_1 + 0xb0) >> 4 & 1) == 0) {
          uVar5 = FUN_ffffff800860fbf0(plVar12 + 6);
          *(undefined2 *)(plVar12[0x19] + 4) = uVar5;
          cVar3 = *(char *)(param_1 + 0x86);
        }
        else {
          uVar6 = FUN_ffffff800860fb78(plVar12 + 6);
          *(undefined4 *)(plVar12[0x19] + 4) = uVar6;
          cVar3 = *(char *)(param_1 + 0x86);
        }
        if (cVar3 == '\x01') {
          uVar5 = FUN_ffffff800828b560(0,plVar12[0x19],(int)plVar12[0xf]);
          puVar10 = (undefined2 *)FUN_ffffff80084cdec8(plVar12,2);
          *puVar10 = uVar5;
        }
        lVar9 = FUN_ffffff80084ca6c8(plVar12,0x24000c0);
        if (lVar9 == 0) break;
        if ((*(ulong *)(param_1 + 0x1d0) & 1) == 0) {
          FUN_ffffff80086129c8(param_1);
        }
        uVar13 = uVar13 + 1;
        uVar1 = *(ushort *)(param_1 + 0xbe) + 1;
        uVar2 = *(ushort *)(param_1 + 0x8a) + 1;
        *(short *)(param_1 + 0xcc) = *(short *)(param_1 + 0xcc) + 1;
        sVar4 = 0;
        if (uVar2 != 0) {
          sVar4 = (short)(uVar1 / uVar2);
        }
        *(short *)(param_1 + 0xca) = *(short *)(param_1 + 0xca) + 1;
        *(short *)(param_1 + 0xbe) = (short)uVar1 - sVar4 * (short)uVar2;
        lVar11 = *plVar12;
        if (lVar11 == param_1 + 0x298) {
          lVar11 = 0;
        }
        *(long *)(param_1 + 0x290) = lVar11;
        FUN_ffffff80086118c0(param_1,lVar9);
        plVar12 = *(long **)(param_1 + 0x290);
        if (((plVar12 == (long *)0x0) ||
            (*(ushort *)(param_1 + 0xe8) <= *(ushort *)(param_1 + 0xcc))) ||
           (*(char *)(param_1 + 0x9a) != '\0')) break;
      }
      uVar8 = (ulong)uVar13;
    }
  }
  else {
    uVar8 = 0xffffff95;
  }
  return uVar8;
}

