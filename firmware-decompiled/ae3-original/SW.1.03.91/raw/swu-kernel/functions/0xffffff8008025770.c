// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008025770
// address: 0xffffff8008025770
// body: available
// range: 0xffffff8008025770-0xffffff80080257e3 inclusive
// range: 0xffffff80080257e8-0xffffff8008025843 inclusive
// range: 0xffffff8008025848-0xffffff8008025a63 inclusive
// range: 0xffffff8008025a68-0xffffff8008025a77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008025770
               (int param_1,int param_2,undefined4 *param_3,uint param_4,undefined8 param_5)

{
  ulong uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 local_58;
  uint uStack_54;
  undefined8 local_50;
  undefined4 *puStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  FUN_ffffff8008014090();
  if (((param_4 & 0x1efffff0) != 0) || ((param_4 & 0xe) == 0)) {
    return -0x16;
  }
  uStack_54 = param_4;
  puStack_48 = param_3;
  uStack_38 = param_5;
  if (param_1 == 1) {
    if (param_2 < 1) {
      return -0x16;
    }
    uVar8 = 0;
  }
  else {
    if (param_1 != 2) {
      if (param_1 != 0) {
        return -0x16;
      }
      uVar7 = 0;
      local_40 = 0;
      local_58 = 3;
      local_50 = 0;
      lVar6 = FUN_ffffff80080252e8(&local_58);
      goto joined_r0xffffff800802581c;
    }
    if (param_2 < 1) {
      return -0x16;
    }
    uVar8 = 1;
  }
  uVar7 = FUN_ffffff8008040060(param_2);
  local_40 = 0;
  local_58 = uVar8;
  local_50 = uVar7;
  lVar6 = FUN_ffffff80080252e8(&local_58);
joined_r0xffffff800802581c:
  if (lVar6 < 1) {
    if ((param_3 != (undefined4 *)0x0) && (lVar6 == 0)) {
      lVar4 = sp_el0;
      bVar5 = (undefined4 *)0xfffffffffffffffb < param_3;
      puVar2 = param_3 + 1;
      uVar1 = 0;
      if (!bVar5 || puVar2 == (undefined4 *)0x0) {
        uVar1 = *(ulong *)(lVar4 + 8);
      }
      if (bVar5) {
        puVar2 = (undefined4 *)0xffffffffffffffff;
      }
      lVar6 = -0xe;
      if (!CARRY8((ulong)puVar2,~uVar1) && !CARRY8((long)puVar2 + ~uVar1,(ulong)bVar5) ||
          puVar2 == (undefined4 *)(uVar1 + !bVar5)) {
        puVar2 = param_3;
        if (((ulong)param_3 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar2 = (undefined4 *)0x0;
        }
        *puVar2 = 0;
        puVar2 = param_3 + 1;
        bVar5 = (undefined4 *)0xfffffffffffffffb < puVar2;
        puVar3 = param_3 + 2;
        uVar1 = 0;
        if (!bVar5 || puVar3 == (undefined4 *)0x0) {
          uVar1 = *(ulong *)(lVar4 + 8);
        }
        if (bVar5) {
          puVar3 = (undefined4 *)0xffffffffffffffff;
        }
        lVar6 = -0xe;
        if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar5) ||
            puVar3 == (undefined4 *)(uVar1 + !bVar5)) {
          if (((ulong)puVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar2 = (undefined4 *)0x0;
          }
          *puVar2 = 0;
          puVar2 = param_3 + 2;
          bVar5 = (undefined4 *)0xfffffffffffffffb < puVar2;
          puVar3 = param_3 + 3;
          uVar1 = 0;
          if (!bVar5 || puVar3 == (undefined4 *)0x0) {
            uVar1 = *(ulong *)(lVar4 + 8);
          }
          if (bVar5) {
            puVar3 = (undefined4 *)0xffffffffffffffff;
          }
          lVar6 = -0xe;
          if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar5) ||
              puVar3 == (undefined4 *)(uVar1 + !bVar5)) {
            if (((ulong)puVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar2 = (undefined4 *)0x0;
            }
            *puVar2 = 0;
            puVar2 = param_3 + 4;
            bVar5 = (undefined4 *)0xfffffffffffffffb < puVar2;
            puVar3 = param_3 + 5;
            uVar1 = 0;
            if (!bVar5 || puVar3 == (undefined4 *)0x0) {
              uVar1 = *(ulong *)(lVar4 + 8);
            }
            if (bVar5) {
              puVar3 = (undefined4 *)0xffffffffffffffff;
            }
            lVar6 = -0xe;
            if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar5) ||
                puVar3 == (undefined4 *)(uVar1 + !bVar5)) {
              lVar4 = sp_el0;
              if (((ulong)puVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (undefined4 *)0x0;
              }
              *puVar2 = 0;
              puVar2 = param_3 + 5;
              bVar5 = (undefined4 *)0xfffffffffffffffb < puVar2;
              puVar3 = param_3 + 6;
              uVar1 = 0;
              if (!bVar5 || puVar3 == (undefined4 *)0x0) {
                uVar1 = *(ulong *)(lVar4 + 8);
              }
              if (bVar5) {
                puVar3 = (undefined4 *)0xffffffffffffffff;
              }
              lVar6 = -0xe;
              if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar5) ||
                  puVar3 == (undefined4 *)(uVar1 + !bVar5)) {
                if (((ulong)puVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar2 = (undefined4 *)0x0;
                }
                *puVar2 = 0;
                puVar2 = param_3 + 6;
                bVar5 = (undefined4 *)0xfffffffffffffffb < puVar2;
                param_3 = param_3 + 7;
                uVar1 = 0;
                if (!bVar5 || param_3 == (undefined4 *)0x0) {
                  uVar1 = *(ulong *)(lVar4 + 8);
                }
                if (bVar5) {
                  param_3 = (undefined4 *)0xffffffffffffffff;
                }
                lVar6 = -0xe;
                if (!CARRY8((ulong)param_3,~uVar1) && !CARRY8((long)param_3 + ~uVar1,(ulong)bVar5)
                    || param_3 == (undefined4 *)(uVar1 + !bVar5)) {
                  if (((ulong)puVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
                    puVar2 = (undefined4 *)0x0;
                  }
                  *puVar2 = 0;
                  lVar6 = 0;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    lVar6 = 0;
  }
  FUN_ffffff800803fee0(uVar7);
  return lVar6;
}

