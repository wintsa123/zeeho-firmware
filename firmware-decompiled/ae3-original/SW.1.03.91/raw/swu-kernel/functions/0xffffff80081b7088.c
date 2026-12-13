// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081b7088
// address: 0xffffff80081b7088
// body: available
// range: 0xffffff80081b7088-0xffffff80081b714b inclusive
// range: 0xffffff80081b7150-0xffffff80081b72af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081b7088
               (int param_1,uint *param_2,ulong param_3,ulong param_4,ulong *param_5,long *param_6)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  uint *puVar4;
  uint uVar5;
  bool bVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  long lVar13;
  
  FUN_ffffff8008014090();
  *param_6 = (long)param_5;
  lVar7 = 0;
  if (param_3 != 0) {
    if (0x400 < param_3) {
      return -0x16;
    }
    if ((param_4 < param_3) &&
       (param_5 = (ulong *)FUN_ffffff8008150d68(param_3 << 4,0x24000c0), param_5 == (ulong *)0x0)) {
      lVar7 = -0xc;
    }
    else {
      *param_6 = (long)param_5;
      lVar7 = sp_el0;
      bVar6 = CARRY8((ulong)param_2,param_3 * 8);
      puVar10 = param_2 + param_3 * 2;
      uVar9 = 0;
      if (!bVar6 || puVar10 == (uint *)0x0) {
        uVar9 = *(ulong *)(lVar7 + 8);
      }
      if (bVar6) {
        puVar10 = (uint *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar10,~uVar9) && !CARRY8((long)puVar10 + ~uVar9,(ulong)bVar6) ||
          puVar10 == (uint *)(uVar9 + !bVar6)) {
        puVar10 = param_2 + 1;
        bVar6 = (uint *)0xfffffffffffffffb < puVar10;
        puVar11 = param_2 + 2;
        uVar9 = 0;
        if (!bVar6 || puVar11 == (uint *)0x0) {
          uVar9 = *(ulong *)(lVar7 + 8);
        }
        if (bVar6) {
          puVar11 = (uint *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar11,~uVar9) && !CARRY8((long)puVar11 + ~uVar9,(ulong)bVar6) ||
            puVar11 == (uint *)(uVar9 + !bVar6)) {
          iVar12 = 0;
          iVar8 = 0;
          lVar13 = 0xc - (long)puVar10;
          puVar11 = param_2;
          do {
            puVar4 = puVar10;
            if (((ulong)puVar10 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar4 = (uint *)0x0;
            }
            uVar5 = *puVar4;
            bVar6 = (uint *)0xfffffffffffffffb < puVar11;
            puVar4 = puVar11 + 1;
            uVar9 = 0;
            if (!bVar6 || puVar4 == (uint *)0x0) {
              uVar9 = *(ulong *)(lVar7 + 8);
            }
            if (bVar6) {
              puVar4 = (uint *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar4,~uVar9) || CARRY8((long)puVar4 + ~uVar9,(ulong)bVar6)) &&
                puVar4 != (uint *)(uVar9 + !bVar6)) break;
            puVar4 = puVar11;
            if (((ulong)puVar11 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar4 = (uint *)0x0;
            }
            uVar9 = (ulong)*puVar4;
            if ((int)uVar5 < 0) {
              return -0x16;
            }
            if (-1 < param_1) {
              bVar6 = CARRY8(uVar9,(long)(int)uVar5);
              uVar1 = uVar9 + (long)(int)uVar5;
              uVar3 = 0;
              if (!bVar6 || uVar1 == 0) {
                uVar3 = *(ulong *)(lVar7 + 8);
              }
              if (bVar6) {
                uVar1 = 0xffffffffffffffff;
              }
              if ((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar6)) &&
                  uVar1 != uVar3 + !bVar6) break;
            }
            iVar12 = iVar12 + 1;
            uVar2 = 0x7ffff000 - iVar8;
            if ((ulong)(long)(int)uVar5 <= 0x7ffff000U - (long)iVar8) {
              uVar2 = uVar5;
            }
            iVar8 = iVar8 + uVar2;
            *param_5 = uVar9;
            param_5[1] = (ulong)uVar2;
            param_5 = param_5 + 2;
            if (param_3 <= (ulong)(long)iVar12) {
              return (long)iVar8;
            }
            puVar10 = (uint *)((long)param_2 + (long)puVar10 + lVar13);
            bVar6 = (uint *)0xfffffffffffffffb < puVar11 + 3;
            puVar4 = puVar11 + 4;
            uVar9 = 0;
            if (!bVar6 || puVar4 == (uint *)0x0) {
              uVar9 = *(ulong *)(lVar7 + 8);
            }
            if (bVar6) {
              puVar4 = (uint *)0xffffffffffffffff;
            }
            puVar11 = puVar11 + 2;
          } while (!CARRY8((ulong)puVar4,~uVar9) && !CARRY8((long)puVar4 + ~uVar9,(ulong)bVar6) ||
                   puVar4 == (uint *)(uVar9 + !bVar6));
        }
      }
      lVar7 = -0xe;
    }
  }
  return lVar7;
}

