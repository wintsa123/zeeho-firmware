// 功能：功能未能确认；可见将 0 写入 plVar5 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff8008264640
// address: 0xffffff8008264640
// body: available
// range: 0xffffff8008264640-0xffffff800826476b inclusive
// range: 0xffffff8008264770-0xffffff80082648bb inclusive
// range: 0xffffff80082648c0-0xffffff80082648f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008264640(long *param_1,long param_2,long *param_3,long *param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  if (param_4 == (long *)0x0) {
    return 0;
  }
  lVar4 = *(long *)(*(long *)(*param_1 + 0x88) + 0x3a0);
  if ((lVar4 == 0) || (uVar1 = *(ushort *)(lVar4 + 0x608), uVar1 == 0)) {
    uVar7 = 0x200;
    plVar5 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24000c0);
  }
  else {
    uVar7 = (ulong)uVar1;
    plVar5 = (long *)FUN_ffffff8008150d68(uVar7,0x24000c0);
  }
  if (plVar5 != (long *)0x0) {
    uVar6 = FUN_ffffff8008264478(param_1,param_1 + 7,param_2,plVar5,uVar7);
    if (uVar7 <= uVar6) {
      lVar4 = *plVar5;
      *param_3 = (long)plVar5;
      if (lVar4 == 0x5452415020494645) {
        lVar8 = *param_1;
        uVar3 = *(uint *)((long)plVar5 + 0xc);
        lVar4 = *(long *)(*(long *)(lVar8 + 0x88) + 0x3a0);
        if (lVar4 == 0) {
          uVar2 = 0x200;
        }
        else {
          uVar2 = (uint)*(ushort *)(lVar4 + 0x608);
          if (uVar2 == 0) {
            uVar2 = 0x200;
          }
        }
        if (0x5b < uVar3 && uVar3 <= uVar2) {
          uVar2 = *(uint *)(plVar5 + 2);
          *(undefined4 *)(plVar5 + 2) = 0;
          uVar3 = FUN_ffffff800828b688(0xffffffff,plVar5,uVar3);
          if ((uVar2 == ~uVar3) && (*(uint *)(plVar5 + 2) = uVar2, param_2 == plVar5[3])) {
            if ((lVar8 == 0) || (*(long *)(lVar8 + 8) == 0)) {
              uVar7 = 0;
            }
            else {
              lVar4 = *(long *)(*(long *)(lVar8 + 0x88) + 0x3a0);
              if (lVar4 == 0) {
                uVar6 = 0x200;
              }
              else {
                uVar1 = *(ushort *)(lVar4 + 0x608);
                uVar6 = (ulong)uVar1;
                if (uVar1 == 0) {
                  uVar6 = 0x200;
                }
              }
              uVar7 = 0;
              if (uVar6 != 0) {
                uVar7 = *(ulong *)(*(long *)(lVar8 + 8) + 0x48) / uVar6;
              }
              uVar7 = uVar7 - 1;
            }
            if ((((ulong)plVar5[5] <= uVar7) &&
                ((ulong)plVar5[6] <= uVar7 && (ulong)plVar5[5] <= (ulong)plVar5[6])) &&
               (*(int *)((long)plVar5 + 0x54) == 0x80)) {
              uVar7 = (ulong)*(uint *)(plVar5 + 10) * 0x80;
              if (uVar7 < 0x400001) {
                if (((ulong)*(uint *)(plVar5 + 10) != 0) &&
                   (lVar4 = FUN_ffffff8008150d68(uVar7,0x24000c0), lVar4 != 0)) {
                  uVar6 = FUN_ffffff8008264478(param_1,param_1 + 7,plVar5[9],lVar4,uVar7);
                  if (uVar7 <= uVar6) {
                    *param_4 = lVar4;
                    uVar3 = FUN_ffffff800828b688(0xffffffff,lVar4,uVar7);
                    if (*(uint *)(*param_3 + 0x58) == ~uVar3) {
                      return 1;
                    }
                    FUN_ffffff8008151e68(lVar4);
                    *param_4 = 0;
                    plVar5 = (long *)*param_3;
                    goto LAB_ffffff8008264724;
                  }
                  FUN_ffffff8008151e68(lVar4);
                }
                *param_4 = 0;
                plVar5 = (long *)*param_3;
              }
            }
          }
        }
      }
LAB_ffffff8008264724:
      FUN_ffffff8008151e68(plVar5);
      *param_3 = 0;
      return 0;
    }
    FUN_ffffff8008151e68(plVar5);
  }
  *param_3 = 0;
  return 0;
}

