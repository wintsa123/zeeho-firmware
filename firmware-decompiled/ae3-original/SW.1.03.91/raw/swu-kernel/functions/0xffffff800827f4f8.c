// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800827f4f8
// address: 0xffffff800827f4f8
// body: available
// range: 0xffffff800827f4f8-0xffffff800827f703 inclusive
// range: 0xffffff800827f708-0xffffff800827f85f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_ffffff800827f4f8(byte *param_1,int param_2,int param_3,undefined8 param_4,uint param_5)

{
  byte *pbVar1;
  uint uVar2;
  ulong uVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  bool bVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  byte *pbVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint local_28;
  uint uStack_24;
  
  FUN_ffffff8008270600(param_4,0,((ulong)param_5 + 0x3f >> 6) << 3);
  uVar22 = 0;
  uVar18 = 0;
  pbVar19 = param_1;
  iVar14 = 0;
  uVar21 = 0;
  uVar20 = 0;
  uVar15 = 0;
  do {
    if (param_2 == 0) {
      return 0;
    }
    bVar8 = false;
    bVar6 = false;
    bVar7 = true;
    uVar11 = 0;
    uVar12 = 0;
    lVar5 = sp_el0;
    iVar13 = iVar14;
    do {
      iVar17 = param_2;
      if (param_3 == 0) {
        uVar16 = (uint)*pbVar19;
        pbVar19 = pbVar19 + 1;
        bVar4 = (&DAT_ffffff80086be430)[(int)uVar16];
      }
      else {
        bVar10 = (byte *)0xfffffffffffffffe < param_1;
        pbVar1 = param_1 + 1;
        uVar3 = 0;
        if (!bVar10 || pbVar1 == (byte *)0x0) {
          uVar3 = *(ulong *)(lVar5 + 8);
        }
        if (bVar10) {
          pbVar1 = (byte *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)pbVar1,~uVar3) || CARRY8((ulong)(pbVar1 + ~uVar3),(ulong)bVar10)) &&
            pbVar1 != (byte *)(uVar3 + !bVar10)) {
          return 0xfffffff2;
        }
        pbVar1 = param_1;
        if (((ulong)param_1 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
          pbVar1 = (byte *)0x0;
        }
        uVar16 = (uint)*pbVar1;
        bVar4 = (&DAT_ffffff80086be430)[(int)(uint)*pbVar1];
        param_1 = param_1 + 1;
      }
      uVar2 = uVar11;
      uVar9 = uVar16;
      if ((bVar4 >> 5 & 1) == 0) {
        uVar2 = uVar16;
        if (uVar16 == 0 || uVar16 == 0x2c) goto joined_r0xffffff800827f830;
        if ((iVar14 != iVar13) && (((byte)(&DAT_ffffff80086be430)[(int)uVar22] >> 5 & 1) != 0)) {
          return 0xffffffea;
        }
        if (uVar16 == 0x2f) {
          bVar6 = false;
          bVar7 = true;
          uVar2 = 0;
          uVar9 = 0x2f;
          uVar18 = uVar12;
          uVar12 = 0;
        }
        else if (uVar16 == 0x3a) {
          bVar8 = true;
          bVar7 = true;
          bVar6 = false;
          uVar2 = 0;
          uVar21 = uVar11;
          uVar9 = 0x3a;
          uVar20 = uVar12;
          uVar12 = 0;
        }
        else if (uVar16 == 0x2d) {
          if (bVar7 || bVar6) {
            return 0xffffffea;
          }
          bVar6 = true;
          bVar7 = true;
          uVar2 = 0;
          uVar9 = 0x2d;
        }
        else {
          if (9 < uVar16 - 0x30) {
            return 0xffffffea;
          }
          iVar13 = iVar13 + 1;
          bVar7 = false;
          uVar2 = uVar16 + uVar11 * 10 + -0x30;
          if (!bVar6) {
            uVar12 = uVar2;
          }
        }
      }
      uVar22 = uVar9;
      uVar11 = uVar2;
      param_2 = iVar17 + -1;
    } while (iVar17 + -1 != 0);
    uVar2 = uVar22;
joined_r0xffffff800827f830:
    uVar22 = uVar2;
    if (iVar14 == iVar13) {
      param_2 = iVar17 + -1;
      if (uVar16 != 0x2c || param_2 == 0) {
        return 0;
      }
    }
    else {
      param_2 = iVar17 + -1;
      if (bVar8) {
        local_28 = 0;
        uStack_24 = 0;
        uVar11 = uVar21;
      }
      else {
        local_28 = uVar21;
        uStack_24 = uVar20;
        uVar20 = uVar12;
        uVar12 = uVar15;
      }
      if ((bVar7 && bVar6) || (uVar11 < uVar20 || uVar12 < uVar18)) {
        return 0xffffffea;
      }
      if (param_5 <= uVar11) {
        return 0xffffffde;
      }
      do {
        if (bVar8) {
          if (DAT_ffffff80089f1420 <= uVar18) {
            FUN_ffffff800826f480(uVar20,param_4);
          }
          if ((uVar11 == uVar20) ||
             (DAT_ffffff80089f1420 = DAT_ffffff80089f1420 + 1, uVar12 < DAT_ffffff80089f1420)) {
            DAT_ffffff80089f1420 = 1;
          }
        }
        else {
          FUN_ffffff800826f480(uVar20,param_4);
        }
        uVar20 = uVar20 + 1;
      } while (uVar20 <= uVar11);
      iVar14 = iVar13;
      uVar21 = local_28;
      uVar20 = uStack_24;
      uVar15 = uVar12;
      if (uVar16 != 0x2c || param_2 == 0) {
        return 0;
      }
    }
  } while( true );
}

