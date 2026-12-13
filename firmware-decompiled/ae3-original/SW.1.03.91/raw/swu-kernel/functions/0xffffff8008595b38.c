// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008595b38
// address: 0xffffff8008595b38
// body: available
// range: 0xffffff8008595b38-0xffffff8008595dbb inclusive
// range: 0xffffff8008595dc0-0xffffff8008595e2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008595b38(long param_1)

{
  long *plVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  FUN_ffffff8008014090();
  uVar11 = (ulong)(*(int *)(param_1 + -8) + 1) << 4;
  lVar6 = FUN_ffffff8008597a38(uVar11 & 0xfffffff0);
  if (lVar6 != 0) {
    lVar7 = FUN_ffffff8008597a38(uVar11 & 0xfffffff0);
    if (lVar7 == 0) {
      FUN_ffffff8008597ab0(lVar6,uVar11 & 0xfffffff0);
    }
    else {
      lVar8 = FUN_ffffff8008597a38(uVar11 & 0xfffffff0);
      if (lVar8 == 0) {
        FUN_ffffff8008597ab0(lVar6,uVar11 & 0xfffffff0);
        FUN_ffffff8008597ab0(lVar7,uVar11 & 0xfffffff0);
      }
      else {
        FUN_ffffff8008683ea0(param_1 + 0x350);
        DAT_ffffff80089c3718 = DAT_ffffff80089c3718 + 1;
        DataMemoryBarrier(2,2);
        iVar10 = *(int *)(param_1 + -8);
        uVar4 = (int)((uVar11 & 0x7fffffff0) >> 3) - 1;
        lVar14 = *(long *)(param_1 + -0x20);
        if (-1 < iVar10) {
          do {
            plVar13 = (long *)*(long *)(lVar14 + (long)iVar10 * 8);
            while ((plVar5 = plVar13, plVar5 != (long *)0x0 && (plVar5 != (long *)0x8))) {
              uVar3 = *(ushort *)((long)plVar5 + 0xca);
              plVar13 = (long *)*plVar5;
              uVar9 = (uint)uVar3 ^ *(uint *)(plVar5 + 0x18);
              if (uVar3 == 2) {
                uVar2 = *(int *)(plVar5 + 7) + *(int *)((long)plVar5 + 0xcc);
                uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
                uVar9 = uVar9 ^ (uVar2 >> 0x10 | uVar2 << 0x10);
              }
              else if (uVar3 == 10) {
                uVar2 = *(uint *)(plVar5 + 8) ^ *(uint *)((long)plVar5 + 0x44) ^
                        *(uint *)((long)plVar5 + 0xd4) ^ *(uint *)(plVar5 + 0x1b);
                uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
                uVar9 = uVar9 ^ (uVar2 >> 0x10 | uVar2 << 0x10);
              }
              uVar11 = (ulong)((uVar9 ^ uVar9 >> 0x10) & uVar4);
              plVar1 = (long *)(lVar6 + uVar11 * 8);
              lVar12 = *(long *)(lVar6 + uVar11 * 8);
              *plVar5 = lVar12;
              plVar5[1] = (long)plVar1;
              *plVar1 = (long)plVar5;
              if (lVar12 != 0) {
                *(long **)(lVar12 + 8) = plVar5;
              }
              uVar3 = *(ushort *)((long)plVar5 + 0xca);
              uVar9 = (uint)uVar3;
              if (uVar3 == 2) {
                uVar9 = *(int *)(plVar5 + 7) + *(int *)((long)plVar5 + 0xcc);
                uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
                uVar9 = (uVar9 >> 0x10 | uVar9 << 0x10) ^ 2;
              }
              else if (uVar3 == 10) {
                uVar9 = *(uint *)(plVar5 + 8) ^ *(uint *)((long)plVar5 + 0x44) ^
                        *(uint *)((long)plVar5 + 0xd4) ^ *(uint *)(plVar5 + 0x1b);
                uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
                uVar9 = (uVar9 >> 0x10 | uVar9 << 0x10) ^ 10;
              }
              uVar11 = (ulong)((uVar9 ^ uVar9 >> 0x10) & uVar4);
              plVar1 = (long *)(lVar7 + uVar11 * 8);
              lVar12 = *(long *)(lVar7 + uVar11 * 8);
              plVar5[2] = lVar12;
              plVar5[3] = (long)plVar1;
              *plVar1 = (long)(plVar5 + 2);
              if (lVar12 != 0) {
                *(long **)(lVar12 + 8) = plVar5 + 2;
              }
              if (*(uint *)(plVar5 + 9) != 0) {
                uVar9 = (uint)*(byte *)((long)plVar5 + 0x4c) ^ *(uint *)(plVar5 + 9);
                if (*(short *)((long)plVar5 + 0xca) == 2) {
                  uVar2 = (*(uint *)(plVar5 + 7) & 0xff00ff00) >> 8 |
                          (*(uint *)(plVar5 + 7) & 0xff00ff) << 8;
                  uVar9 = uVar9 ^ (uVar2 >> 0x10 | uVar2 << 0x10);
                }
                else if (*(short *)((long)plVar5 + 0xca) == 10) {
                  uVar2 = *(uint *)(plVar5 + 8) ^ *(uint *)((long)plVar5 + 0x44);
                  uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
                  uVar9 = uVar9 ^ (uVar2 >> 0x10 | uVar2 << 0x10);
                }
                uVar11 = (ulong)((uVar9 >> 0x14 ^ uVar9 >> 10 ^ uVar9) & uVar4);
                plVar1 = (long *)(lVar8 + uVar11 * 8);
                lVar12 = *(long *)(lVar8 + uVar11 * 8);
                plVar5[4] = lVar12;
                plVar5[5] = (long)plVar1;
                *plVar1 = (long)(plVar5 + 4);
                if (lVar12 != 0) {
                  *(long **)(lVar12 + 8) = plVar5 + 4;
                }
              }
            }
            iVar10 = iVar10 + -1;
          } while (iVar10 != -1);
          iVar10 = *(int *)(param_1 + -8);
        }
        uVar16 = *(undefined8 *)(param_1 + -0x18);
        uVar15 = *(undefined8 *)(param_1 + -0x10);
        *(long *)(param_1 + -0x20) = lVar6;
        *(long *)(param_1 + -0x18) = lVar7;
        *(long *)(param_1 + -0x10) = lVar8;
        *(uint *)(param_1 + -8) = uVar4;
        DataMemoryBarrier(2,2);
        uVar11 = (ulong)(iVar10 + 1) << 3;
        DAT_ffffff80089c3718 = DAT_ffffff80089c3718 + 1;
        FUN_ffffff80086842b0(param_1 + 0x350);
        FUN_ffffff800808a600();
        FUN_ffffff8008597ab0(lVar14,uVar11 & 0xfffffff8);
        FUN_ffffff8008597ab0(uVar16,uVar11 & 0xfffffff8);
        FUN_ffffff8008597ab0(uVar15,uVar11 & 0xfffffff8);
      }
    }
  }
  return;
}

