// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081b4cc8
// address: 0xffffff80081b4cc8
// body: available
// range: 0xffffff80081b4cc8-0xffffff80081b4ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_ffffff80081b4cc8(long param_1,undefined8 param_2,int param_3,undefined4 param_4,ulong param_5)

{
  undefined1 *puVar1;
  ulong uVar2;
  undefined1 *puVar3;
  ulong uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  undefined4 *puVar8;
  long lVar9;
  ulong uVar10;
  undefined4 uVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_1 + 0x18) == 0) {
    if ((param_5 & 0xffffffff) == param_5) {
      puVar8 = *(undefined4 **)(param_1 + 0x10);
      lVar9 = sp_el0;
      *(undefined4 *)(param_1 + 0x18) = 1;
      lVar12 = (long)param_3;
      uVar10 = *(ulong *)(lVar9 + 8);
      bVar7 = CARRY8((ulong)puVar8,lVar12 + 0xbU);
      uVar2 = (long)puVar8 + lVar12 + 0xbU;
      uVar4 = 0;
      if (!bVar7 || uVar2 == 0) {
        uVar4 = uVar10;
      }
      if (bVar7) {
        uVar2 = 0xffffffffffffffff;
      }
      if (!CARRY8(uVar2,~uVar4) && !CARRY8(uVar2 + ~uVar4,(ulong)bVar7) || uVar2 == uVar4 + !bVar7)
      {
        bVar7 = (undefined4 *)0xfffffffffffffffb < puVar8;
        puVar5 = puVar8 + 1;
        uVar2 = 0;
        if (!bVar7 || puVar5 == (undefined4 *)0x0) {
          uVar2 = uVar10;
        }
        if (bVar7) {
          puVar5 = (undefined4 *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar5,~uVar2) && !CARRY8((long)puVar5 + ~uVar2,(ulong)bVar7) ||
            puVar5 == (undefined4 *)(uVar2 + !bVar7)) {
          puVar5 = puVar8;
          if (((ulong)puVar8 & (uVar10 ^ 0xffffffffffffffff)) != 0) {
            puVar5 = (undefined4 *)0x0;
          }
          *puVar5 = (int)param_5;
          puVar5 = puVar8 + 1;
          bVar7 = (undefined4 *)0xfffffffffffffffb < puVar5;
          puVar6 = puVar8 + 2;
          uVar2 = 0;
          if (!bVar7 || puVar6 == (undefined4 *)0x0) {
            uVar2 = *(ulong *)(lVar9 + 8);
          }
          if (bVar7) {
            puVar6 = (undefined4 *)0xffffffffffffffff;
          }
          if (!CARRY8((ulong)puVar6,~uVar2) && !CARRY8((long)puVar6 + ~uVar2,(ulong)bVar7) ||
              puVar6 == (undefined4 *)(uVar2 + !bVar7)) {
            if (((ulong)puVar5 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar5 = (undefined4 *)0x0;
            }
            *puVar5 = param_4;
            puVar5 = puVar8 + 2;
            bVar7 = (undefined4 *)0xfffffffffffffffd < puVar5;
            uVar2 = (long)puVar8 + 10;
            uVar4 = 0;
            if (!bVar7 || uVar2 == 0) {
              uVar4 = *(ulong *)(lVar9 + 8);
            }
            if (bVar7) {
              uVar2 = 0xffffffffffffffff;
            }
            if (!CARRY8(uVar2,~uVar4) && !CARRY8(uVar2 + ~uVar4,(ulong)bVar7) ||
                uVar2 == uVar4 + !bVar7) {
              if (((ulong)puVar5 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar5 = (undefined4 *)0x0;
              }
              *(short *)puVar5 = (short)param_3;
              uVar2 = (long)puVar8 + 10;
              uVar4 = uVar2;
              if ((uVar2 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
                uVar4 = 0;
              }
              lVar9 = FUN_ffffff800826fd00(uVar4,param_2,lVar12);
              if (lVar9 == 0) {
                lVar9 = sp_el0;
                puVar3 = (undefined1 *)(uVar2 + lVar12);
                bVar7 = (undefined1 *)0xfffffffffffffffe < puVar3;
                puVar1 = puVar3 + 1;
                uVar2 = 0;
                if (!bVar7 || puVar1 == (undefined1 *)0x0) {
                  uVar2 = *(ulong *)(lVar9 + 8);
                }
                if (bVar7) {
                  puVar1 = (undefined1 *)0xffffffffffffffff;
                }
                if (!CARRY8((ulong)puVar1,~uVar2) && !CARRY8((ulong)(puVar1 + ~uVar2),(ulong)bVar7)
                    || puVar1 == (undefined1 *)(uVar2 + !bVar7)) {
                  if (((ulong)puVar3 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
                    puVar3 = (undefined1 *)0x0;
                  }
                  *puVar3 = 0;
                  return 0;
                }
              }
            }
          }
        }
      }
      uVar11 = 0xfffffff2;
      *(undefined4 *)(param_1 + 0x18) = 0xfffffff2;
    }
    else {
      uVar11 = 0xffffffb5;
      *(undefined4 *)(param_1 + 0x18) = 0xffffffb5;
    }
  }
  else {
    uVar11 = 0xffffffea;
  }
  return uVar11;
}

