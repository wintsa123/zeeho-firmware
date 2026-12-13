// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008494cb8
// address: 0xffffff8008494cb8
// body: available
// range: 0xffffff8008494cb8-0xffffff8008494f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008494cb8(undefined8 param_1,undefined4 *param_2)

{
  uint *puVar1;
  uint *puVar2;
  ulong uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  long lVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined4 local_18 [2];
  ulong local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  lVar7 = sp_el0;
  FUN_ffffff8008014090();
  bVar8 = (undefined4 *)0xfffffffffffffffb < param_2;
  puVar4 = param_2 + 1;
  uVar3 = 0;
  if (!bVar8 || puVar4 == (undefined4 *)0x0) {
    uVar3 = *(ulong *)(lVar7 + 8);
  }
  if (bVar8) {
    puVar4 = (undefined4 *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)puVar4,~uVar3) && !CARRY8((long)puVar4 + ~uVar3,(ulong)bVar8) ||
      puVar4 == (undefined4 *)(uVar3 + !bVar8)) {
    puVar4 = param_2;
    if (((ulong)param_2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar4 = (undefined4 *)0x0;
    }
    local_18[0] = *puVar4;
    puVar2 = param_2 + 1;
    bVar8 = (uint *)0xfffffffffffffffb < puVar2;
    puVar4 = param_2 + 2;
    uVar3 = 0;
    if (!bVar8 || puVar4 == (undefined4 *)0x0) {
      uVar3 = *(ulong *)(lVar7 + 8);
    }
    if (bVar8) {
      puVar4 = (undefined4 *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar4,~uVar3) && !CARRY8((long)puVar4 + ~uVar3,(ulong)bVar8) ||
        puVar4 == (undefined4 *)(uVar3 + !bVar8)) {
      puVar1 = puVar2;
      if (((ulong)puVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar1 = (uint *)0x0;
      }
      local_10 = (ulong)*puVar1;
      puVar4 = param_2 + 2;
      bVar8 = (undefined4 *)0xfffffffffffffffb < puVar4;
      puVar5 = param_2 + 3;
      uVar3 = 0;
      if (!bVar8 || puVar5 == (undefined4 *)0x0) {
        uVar3 = *(ulong *)(lVar7 + 8);
      }
      if (bVar8) {
        puVar5 = (undefined4 *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar5,~uVar3) && !CARRY8((long)puVar5 + ~uVar3,(ulong)bVar8) ||
          puVar5 == (undefined4 *)(uVar3 + !bVar8)) {
        puVar5 = puVar4;
        if (((ulong)puVar4 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar5 = (undefined4 *)0x0;
        }
        local_8 = *puVar5;
        puVar5 = param_2 + 3;
        bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
        puVar6 = param_2 + 4;
        uVar3 = 0;
        if (!bVar8 || puVar6 == (undefined4 *)0x0) {
          uVar3 = *(ulong *)(lVar7 + 8);
        }
        if (bVar8) {
          puVar6 = (undefined4 *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar6,~uVar3) && !CARRY8((long)puVar6 + ~uVar3,(ulong)bVar8) ||
            puVar6 == (undefined4 *)(uVar3 + !bVar8)) {
          puVar6 = puVar5;
          if (((ulong)puVar5 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar6 = (undefined4 *)0x0;
          }
          local_4 = *puVar6;
          uVar9 = FUN_ffffff8008494be0(param_1,local_18);
          if ((int)uVar9 < 0) {
            return uVar9;
          }
          bVar8 = (undefined4 *)0xfffffffffffffffb < param_2;
          puVar6 = param_2 + 1;
          uVar3 = 0;
          if (!bVar8 || puVar6 == (undefined4 *)0x0) {
            uVar3 = *(ulong *)(lVar7 + 8);
          }
          if (bVar8) {
            puVar6 = (undefined4 *)0xffffffffffffffff;
          }
          if (!CARRY8((ulong)puVar6,~uVar3) && !CARRY8((long)puVar6 + ~uVar3,(ulong)bVar8) ||
              puVar6 == (undefined4 *)(uVar3 + !bVar8)) {
            lVar7 = sp_el0;
            puVar6 = param_2;
            if (((ulong)param_2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar6 = (undefined4 *)0x0;
            }
            *puVar6 = local_18[0];
            bVar8 = (uint *)0xfffffffffffffffb < puVar2;
            puVar6 = param_2 + 2;
            uVar3 = 0;
            if (!bVar8 || puVar6 == (undefined4 *)0x0) {
              uVar3 = *(ulong *)(lVar7 + 8);
            }
            if (bVar8) {
              puVar6 = (undefined4 *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)puVar6,~uVar3) && !CARRY8((long)puVar6 + ~uVar3,(ulong)bVar8) ||
                puVar6 == (undefined4 *)(uVar3 + !bVar8)) {
              if (((ulong)puVar2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (uint *)0x0;
              }
              *puVar2 = (uint)local_10;
              bVar8 = (undefined4 *)0xfffffffffffffffb < puVar4;
              puVar6 = param_2 + 3;
              uVar3 = 0;
              if (!bVar8 || puVar6 == (undefined4 *)0x0) {
                uVar3 = *(ulong *)(lVar7 + 8);
              }
              if (bVar8) {
                puVar6 = (undefined4 *)0xffffffffffffffff;
              }
              if (!CARRY8((ulong)puVar6,~uVar3) && !CARRY8((long)puVar6 + ~uVar3,(ulong)bVar8) ||
                  puVar6 == (undefined4 *)(uVar3 + !bVar8)) {
                if (((ulong)puVar4 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar4 = (undefined4 *)0x0;
                }
                *puVar4 = local_8;
                bVar8 = (undefined4 *)0xfffffffffffffffb < puVar5;
                param_2 = param_2 + 4;
                uVar3 = 0;
                if (!bVar8 || param_2 == (undefined4 *)0x0) {
                  uVar3 = *(ulong *)(lVar7 + 8);
                }
                if (bVar8) {
                  param_2 = (undefined4 *)0xffffffffffffffff;
                }
                if (!CARRY8((ulong)param_2,~uVar3) && !CARRY8((long)param_2 + ~uVar3,(ulong)bVar8)
                    || param_2 == (undefined4 *)(uVar3 + !bVar8)) {
                  if (((ulong)puVar5 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                    puVar5 = (undefined4 *)0x0;
                  }
                  *puVar5 = local_4;
                  return uVar9;
                }
              }
            }
          }
        }
      }
    }
  }
  return 0xfffffff2;
}

