// 功能：功能未能确认；可见对 DataSynchronizationBarrier、TLBI_VAAE1IS 的调用。
// rea decompile_all
// name: FUN_ffffff8008124750
// address: 0xffffff8008124750
// body: available
// range: 0xffffff8008124750-0xffffff80081247fb inclusive
// range: 0xffffff8008124800-0xffffff8008124a6f inclusive
// range: 0xffffff8008124a7c-0xffffff8008124ae3 inclusive
// range: 0xffffff8008124af4-0xffffff8008124b27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008124750(long param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  uint local_8;
  
  FUN_ffffff8008014090();
  lVar7 = FUN_ffffff8008124628();
  if (lVar7 != 0) {
    local_8 = 0xffffffff;
    while (local_8 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(local_8 + 1)),
          local_8 < DAT_ffffff80089bda00) {
      if (param_2 < param_3) {
        iVar11 = param_2;
        do {
          iVar6 = *(int *)(DAT_ffffff80089be8a8 + (ulong)local_8 * 4) * DAT_ffffff80089be8a4;
          lVar8 = FUN_ffffff8008108e18(0x24001c2,0,&DAT_ffffff8008a86a00,0);
          *(long *)(lVar7 + (long)(iVar11 + iVar6) * 8) = lVar8;
          if (lVar8 == 0) {
            while (iVar11 = iVar11 + -1, param_2 <= iVar11) {
              FUN_ffffff8008107888
                        (*(undefined8 *)
                          (lVar7 + (long)(iVar11 + *(int *)(DAT_ffffff80089be8a8 +
                                                           (ulong)local_8 * 4) *
                                                   DAT_ffffff80089be8a4) * 8),0);
            }
            uVar4 = 0xffffffff;
            while (uVar4 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar4 + 1)),
                  uVar4 < DAT_ffffff80089bda00 && local_8 != uVar4) {
              iVar11 = param_2;
              do {
                iVar6 = iVar11 + *(int *)(DAT_ffffff80089be8a8 + (ulong)uVar4 * 4) *
                                 DAT_ffffff80089be8a4;
                iVar11 = iVar11 + 1;
                FUN_ffffff8008107888(*(undefined8 *)(lVar7 + (long)iVar6 * 8),0);
              } while (param_3 != iVar11);
            }
            return 0xfffffff4;
          }
          iVar11 = iVar11 + 1;
        } while (param_3 != iVar11);
      }
    }
    uVar4 = 0xffffffff;
    lVar8 = (long)(param_2 << 0xc);
    lVar12 = (long)((param_3 - param_2) * 0x1000);
    while( true ) {
      uVar4 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar4 + 1));
      if (DAT_ffffff80089bda00 <= uVar4) {
        return 0;
      }
      uVar9 = (ulong)uVar4;
      uVar2 = 0xe8000000000713;
      if ((_DAT_ffffff8008a9f4a8 & 0x10000) != 0) {
        uVar2 = 0xe8000000000f13;
      }
      iVar6 = FUN_ffffff8008140a48
                        (*(long *)(param_1 + 0x18) + lVar8 +
                         *(long *)(DAT_ffffff80089be8b0 + uVar9 * 8),lVar12,uVar2,
                         lVar7 + (long)(param_2 +
                                       *(int *)(DAT_ffffff80089be8a8 + uVar9 * 4) *
                                       DAT_ffffff80089be8a4) * 8);
      iVar11 = DAT_ffffff80089be8a4;
      if (iVar6 < 0) break;
      if (param_2 < param_3) {
        piVar1 = (int *)(DAT_ffffff80089be8a8 + uVar9 * 4);
        iVar6 = param_2;
        do {
          iVar3 = iVar6 + iVar11 * *piVar1;
          iVar6 = iVar6 + 1;
          *(long *)(*(long *)(lVar7 + (long)iVar3 * 8) + 0x10) = param_1;
        } while (param_3 != iVar6);
      }
    }
    uVar5 = 0xffffffff;
    while (uVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar5 + 1)),
          uVar5 < DAT_ffffff80089bda00 && uVar4 != uVar5) {
      FUN_ffffff800813f960
                (*(long *)(param_1 + 0x18) + lVar8 +
                 *(long *)(DAT_ffffff80089be8b0 + (ulong)uVar5 * 8),lVar12);
    }
    uVar9 = *(long *)(param_1 + 0x18) +
            *(long *)(DAT_ffffff80089be8b0 + (ulong)DAT_ffffff80089be8b8 * 8) + lVar8;
    uVar10 = *(long *)(DAT_ffffff80089be8b0 + (ulong)DAT_ffffff80089be8bc * 8) +
             (long)(param_3 << 0xc) + *(long *)(param_1 + 0x18);
    if (uVar10 - uVar9 < 0x400001) {
      uVar9 = uVar9 >> 0xc;
      uVar10 = uVar10 >> 0xc;
      DataSynchronizationBarrier(2,2,0);
      if (uVar9 < uVar10) {
        do {
          TLBI_VAAE1IS(uVar9);
          uVar9 = uVar9 + 1;
        } while (uVar10 != uVar9);
      }
      DataSynchronizationBarrier(2,3,0);
      InstructionSynchronizationBarrier();
    }
    else {
      DataSynchronizationBarrier(2,2,0);
      TLBI_VMALLE1IS();
      DataSynchronizationBarrier(2,3,0);
      InstructionSynchronizationBarrier();
    }
    FUN_ffffff8008124680(lVar7,param_2,param_3);
  }
  return 0xfffffff4;
}

