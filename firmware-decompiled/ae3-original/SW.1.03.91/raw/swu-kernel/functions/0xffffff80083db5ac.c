// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80083db5ac
// address: 0xffffff80083db5ac
// body: available
// range: 0xffffff80083db5ac-0xffffff80083db78b inclusive
// range: 0xffffff80083db790-0xffffff80083db7bb inclusive
// range: 0xffffff80083db7c0-0xffffff80083db823 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083db5ac(long param_1,ulong param_2,ulong param_3,ulong *param_4)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  
  FUN_ffffff8008014090();
  lVar16 = **(long **)(param_1 + 200);
  lVar10 = *(long *)(lVar16 + 0x318);
  if ((*(byte *)(lVar16 + 0x410) >> 3 & 1) == 0) {
    if ((*(byte *)(lVar16 + 0x410) >> 2 & 1) == 0) {
      uVar8 = *param_4;
      uVar12 = 0;
      uVar11 = *(ulong *)(lVar16 + 0x350);
      if (uVar8 != uVar11 && param_3 != 0) {
        uVar14 = (ulong)*(int *)(lVar16 + 0x340);
        uVar12 = uVar11 - uVar8;
        if (uVar8 + param_3 <= uVar11) {
          uVar12 = param_3;
        }
        if (uVar12 < uVar14) {
          uVar14 = (ulong)(*(int *)(lVar10 + 0x1234) + -1 + (int)uVar12 & -*(int *)(lVar10 + 0x1234)
                          );
        }
        lVar9 = FUN_ffffff8008141790(uVar14);
        if (lVar9 == 0) {
          uVar12 = 0xfffffffffffffff4;
        }
        else {
          uVar5 = *(uint *)(lVar16 + 0x340);
          lVar3 = sp_el0;
          uVar8 = 0;
          if ((ulong)uVar5 != 0) {
            uVar8 = *param_4 / (ulong)uVar5;
          }
          uVar11 = uVar12;
          if (uVar14 < uVar12) {
            uVar11 = uVar14;
          }
          iVar6 = (int)*param_4 - (int)uVar8 * uVar5;
          uVar15 = uVar12;
          while( true ) {
            iVar7 = uVar5 - iVar6;
            if ((int)uVar11 + iVar6 < (int)uVar5) {
              iVar7 = (int)uVar11;
            }
            uVar13 = (ulong)iVar7;
            iVar1 = iVar6 + iVar7;
            uVar15 = uVar15 - uVar13;
            iVar6 = FUN_ffffff80083de980(lVar10,lVar16,uVar8 & 0xffffffff,lVar9,iVar6,uVar13,0);
            if (iVar6 != 0) {
              FUN_ffffff8008140e08(lVar9);
              return (long)iVar6;
            }
            iVar6 = iVar1;
            if (iVar1 == *(int *)(lVar16 + 0x340)) {
              uVar8 = (ulong)((int)uVar8 + 1);
              iVar6 = 0;
            }
            *param_4 = *param_4 + uVar13;
            bVar4 = CARRY8(param_2,uVar13);
            uVar11 = param_2 + uVar13;
            uVar2 = 0;
            if (!bVar4 || uVar11 == 0) {
              uVar2 = *(ulong *)(lVar3 + 8);
            }
            if (bVar4) {
              uVar11 = 0xffffffffffffffff;
            }
            if ((CARRY8(uVar11,~uVar2) || CARRY8(uVar11 + ~uVar2,(ulong)bVar4)) &&
                uVar11 != uVar2 + !bVar4) {
              uVar11 = uVar14;
              if (uVar15 < uVar14) {
                uVar11 = uVar15;
              }
            }
            else {
              iVar7 = FUN_ffffff800826fd00(param_2,lVar9,uVar13);
              uVar11 = uVar14;
              if (uVar15 < uVar14) {
                uVar11 = uVar15;
              }
            }
            if (iVar7 != 0) break;
            param_2 = param_2 + uVar13;
            if (uVar15 == 0) {
              FUN_ffffff8008140e08(lVar9);
              return uVar12;
            }
            uVar5 = *(uint *)(lVar16 + 0x340);
          }
          uVar12 = 0xfffffffffffffff2;
          FUN_ffffff8008140e08(lVar9);
        }
      }
    }
    else {
      uVar12 = 0xfffffffffffffff7;
      FUN_ffffff80083e7c88(lVar10,s_damaged_volume__update_marker_is_ffffff80087c6688);
    }
  }
  else {
    uVar12 = 0xfffffffffffffff0;
    FUN_ffffff80083e7c88(lVar10,s_updating_ffffff80087c6678);
  }
  return uVar12;
}

