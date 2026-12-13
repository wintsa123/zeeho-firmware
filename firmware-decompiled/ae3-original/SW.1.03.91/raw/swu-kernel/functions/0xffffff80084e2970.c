// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084e2970
// address: 0xffffff80084e2970
// body: available
// range: 0xffffff80084e2970-0xffffff80084e2beb inclusive
// range: 0xffffff80084e2bf0-0xffffff80084e2c13 inclusive
// range: 0xffffff80084e2c18-0xffffff80084e2c63 inclusive
// range: 0xffffff80084e2c68-0xffffff80084e2c7b inclusive
// range: 0xffffff80084e2c80-0xffffff80084e2cab inclusive
// range: 0xffffff80084e2cb0-0xffffff80084e2d1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80084e2970
                (int param_1,undefined8 param_2,undefined1 param_3,code *param_4,uint param_5,
                uint param_6)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong *puVar9;
  ulong *puVar8;
  ulong uVar10;
  
  FUN_ffffff8008014090();
  uVar5 = FUN_ffffff8008270990(param_2);
  if (0xf < uVar5) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084e2cb4);
    (*pcVar3)();
  }
  if (param_5 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e3d68);
  }
  else {
    if (param_6 != 0) {
      if (param_1 == 0) {
        lVar7 = 0x89f;
        lVar6 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24086c0);
      }
      else {
        lVar7 = (long)param_1 + 0x89f;
        lVar6 = FUN_ffffff8008150d68(lVar7,0x24086c0);
      }
      if ((lVar6 == 0) && (lVar6 = FUN_ffffff8008141840(lVar7), lVar6 == 0)) {
        return 0;
      }
      uVar5 = lVar6 + 0x1fU & 0xffffffffffffffe0;
      *(short *)(uVar5 + 0x23a) = (short)uVar5 - (short)lVar6;
      lVar7 = FUN_ffffff8008125258(4);
      *(long *)(uVar5 + 0x460) = lVar7;
      if (lVar7 != 0) {
        iVar4 = FUN_ffffff80084eaf28(uVar5);
        if (iVar4 == 0) {
          FUN_ffffff80084eabc8(uVar5);
          FUN_ffffff80084eab90(uVar5);
          *(ulong *)(uVar5 + 0x60) = uVar5 + 0x60;
          *(undefined **)(uVar5 + 0x498) = &DAT_ffffff8008a6a400;
          *(ulong *)(uVar5 + 0x70) = uVar5 + 0x70;
          *(undefined4 *)(uVar5 + 0x798) = 0x10000;
          *(ulong *)(uVar5 + 0x80) = uVar5 + 0x80;
          *(ulong *)(uVar5 + 0x478) = uVar5 + 0x478;
          *(ulong *)(uVar5 + 0x68) = uVar5 + 0x60;
          *(ulong *)(uVar5 + 0x78) = uVar5 + 0x70;
          *(ulong *)(uVar5 + 0x88) = uVar5 + 0x80;
          *(undefined2 *)(uVar5 + 0x79c) = 0xffff;
          *(ulong *)(uVar5 + 0x480) = uVar5 + 0x478;
          *(ulong *)(uVar5 + 0xb0) = uVar5 + 0xb0;
          *(ulong *)(uVar5 + 0xc0) = uVar5 + 0xc0;
          *(ulong *)(uVar5 + 0xd0) = uVar5 + 0xd0;
          *(ulong *)(uVar5 + 0xe0) = uVar5 + 0xe0;
          *(ulong *)(uVar5 + 0xe8) = uVar5 + 0xe0;
          *(ulong *)(uVar5 + 0xb8) = uVar5 + 0xb0;
          *(ulong *)(uVar5 + 200) = uVar5 + 0xc0;
          *(ulong *)(uVar5 + 0x90) = uVar5 + 0x90;
          *(ulong *)(uVar5 + 0xa8) = uVar5 + 0xa0;
          *(ulong *)(uVar5 + 0xd8) = uVar5 + 0xd0;
          *(ulong *)(uVar5 + 0x98) = uVar5 + 0x90;
          *(ulong *)(uVar5 + 0xa0) = uVar5 + 0xa0;
          *(undefined4 *)(uVar5 + 0x234) = 0x20020;
          (*param_4)(uVar5);
          if (*(long *)(uVar5 + 0x418) == 0) {
            *(uint *)(uVar5 + 0x408) = param_5;
            *(uint *)(uVar5 + 0x40c) = param_5;
            *(uint *)(uVar5 + 0x234) = *(uint *)(uVar5 + 0x234) | 0x200000;
            *(undefined8 *)(uVar5 + 0x418) = 1;
          }
          else {
            *(uint *)(uVar5 + 0x408) = param_5;
            *(uint *)(uVar5 + 0x40c) = param_5;
          }
          if (param_5 - 1 < 0xffff) {
            lVar7 = FUN_ffffff8008150d68((ulong)param_5 << 9,0x24086c0);
            if ((lVar7 != 0) || (lVar7 = FUN_ffffff8008141840((ulong)param_5 << 9), lVar7 != 0)) {
              *(long *)(uVar5 + 0x400) = lVar7;
              if (*(int *)(uVar5 + 0x408) == 0) {
                *(undefined2 *)(uVar5 + 0x420) = 0;
                *(undefined2 *)(uVar5 + 0x422) = 0;
                *(uint *)(uVar5 + 0x328) = param_6;
                *(uint *)(uVar5 + 0x32c) = param_6;
              }
              else {
                uVar10 = 0;
                while( true ) {
                  lVar2 = uVar10 * 0x200;
                  lVar6 = lVar7 + lVar2;
                  uVar1 = (int)uVar10 + 1;
                  uVar10 = (ulong)uVar1;
                  *(undefined2 *)(lVar6 + 0x80) = 0;
                  *(undefined2 *)(lVar6 + 0x82) = 0;
                  *(undefined4 *)(lVar6 + 0x84) = 0xffffffff;
                  *(ulong *)(lVar7 + lVar2) = uVar5;
                  FUN_ffffff80082994f8(lVar6 + 0x100,0xfa);
                  if (*(uint *)(uVar5 + 0x408) <= uVar1) break;
                  lVar7 = *(long *)(uVar5 + 0x400);
                }
                *(undefined2 *)(uVar5 + 0x420) = 0;
                *(undefined2 *)(uVar5 + 0x422) = 0;
                *(uint *)(uVar5 + 0x328) = param_6;
                *(uint *)(uVar5 + 0x32c) = param_6;
              }
              lVar7 = FUN_ffffff8008150d68((ulong)param_6 << 7,0x24086c0);
              if ((lVar7 != 0) || (lVar7 = FUN_ffffff8008141840((ulong)param_6 << 7), lVar7 != 0)) {
                *(long *)(uVar5 + 800) = lVar7;
                puVar8 = (ulong *)(lVar7 + 0x50);
                do {
                  puVar9 = puVar8 + 0x10;
                  *puVar8 = uVar5;
                  puVar8 = puVar9;
                } while (puVar9 != (ulong *)(lVar7 + (ulong)(param_6 - 1) * 0x80 + 0xd0));
                FUN_ffffff8008278568(uVar5,param_2);
                *(undefined1 *)(uVar5 + 0x27c) = param_3;
                *(undefined4 *)(uVar5 + 300) = 0;
                if (*(long *)(uVar5 + 0x218) == 0) {
                  *(undefined8 *)(uVar5 + 0x218) = 0xffffff8008ad6418;
                }
                *(undefined8 *)(uVar5 + 0x350) = 0;
                return uVar5;
              }
            }
          }
          FUN_ffffff80084de598(uVar5);
          return 0;
        }
        FUN_ffffff8008125298(*(undefined8 *)(uVar5 + 0x460));
      }
      FUN_ffffff800811ede0(uVar5 - *(ushort *)(uVar5 + 0x23a));
      return 0;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087e3da8);
  }
  return 0;
}

