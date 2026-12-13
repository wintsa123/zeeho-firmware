// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0x1c4 处的操作。
// rea decompile_all
// name: FUN_ffffff8008348e58
// address: 0xffffff8008348e58
// body: available
// range: 0xffffff8008348e58-0xffffff8008349093 inclusive
// range: 0xffffff8008349098-0xffffff800834913b inclusive
// range: 0xffffff8008349140-0xffffff80083491cb inclusive
// range: 0xffffff80083491d0-0xffffff80083491ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008348e58(undefined8 param_1,byte *param_2,ulong param_3)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  undefined2 *puVar5;
  long lVar6;
  uint uVar7;
  byte *pbVar8;
  undefined2 *puVar9;
  uint uVar10;
  uint uVar11;
  long local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if (_DAT_ffffff8008ace7c8 != 0) {
    lVar6 = *(long *)(&DAT_ffffff8008acdb28 + (long)(int)_DAT_ffffff8008acd90c * 0x28);
    iVar4 = FUN_ffffff8008684498(0xffffff8008ace7d0);
    if (iVar4 != 0) {
      if (((_DAT_ffffff8008ace7d4 != 0) && (uVar10 = _DAT_ffffff8008ace7d4 - 1, uVar10 < 0x3f)) &&
         (*(long *)(&DAT_ffffff8008acdb28 + (ulong)uVar10 * 0x28) != 0)) {
        lVar6 = *(long *)(&DAT_ffffff8008acdb28 + (long)(int)uVar10 * 0x28);
      }
      if (((_DAT_ffffff8008acd90c < 0x3f) &&
          (*(long *)(&DAT_ffffff8008acdb28 + (ulong)_DAT_ffffff8008acd90c * 0x28) != 0)) &&
         ((*(char *)(lVar6 + 0x1b4) == '\0' ||
          (((_DAT_ffffff8008aa3cb4 != 0 && (*(char *)(lVar6 + 0x318) != '\0')) &&
           (-1 < _DAT_ffffff8008a9fd98)))))) {
        uVar10 = *(uint *)(lVar6 + 0x1c4);
        if (_DAT_ffffff8008acd90c == *(ushort *)(lVar6 + 0x168)) {
          FUN_ffffff8008347090(lVar6);
        }
        uVar10 = uVar10 & 0xffff;
        pbVar1 = param_2 + (param_3 & 0xffffffff);
        uVar11 = 0;
        puVar5 = *(undefined2 **)(lVar6 + 0x1d8);
LAB_ffffff8008348f70:
        pbVar8 = param_2;
        puVar9 = puVar5;
        if (param_2 != pbVar1) {
          while( true ) {
            param_2 = pbVar8 + 1;
            bVar2 = *pbVar8;
            uVar7 = (uint)bVar2;
            bVar3 = bVar2 == 10 || bVar2 == 0xd;
            if ((bVar3 || uVar7 == 8) || ((*(byte *)(lVar6 + 0x282) >> 6 & 1) != 0)) {
              if (uVar11 != 0) {
                if (lVar6 == **(long **)(lVar6 + 0x300)) {
                  (**(code **)(*(long *)(lVar6 + 0x1a0) + 0x30))
                            (lVar6,puVar9,uVar11,*(undefined4 *)(lVar6 + 0x1c8),
                             *(undefined4 *)(lVar6 + 0x1c4));
                }
                iVar4 = uVar11 + *(int *)(lVar6 + 0x1c4);
                *(int *)(lVar6 + 0x1c4) = iVar4;
                if ((*(byte *)(lVar6 + 0x282) >> 6 & 1) != 0) {
                  *(int *)(lVar6 + 0x1c4) = iVar4 + -1;
                }
              }
              if (uVar7 == 8) {
                uVar10 = 0;
                if (*(int *)(lVar6 + 0x1c4) != 0) {
                  *(int *)(lVar6 + 0x1c4) = *(int *)(lVar6 + 0x1c4) + -1;
                  *(byte *)(lVar6 + 0x282) = *(byte *)(lVar6 + 0x282) & 0xbf;
                  *(long *)(lVar6 + 0x1d8) = *(long *)(lVar6 + 0x1d8) + -2;
                  local_8 = CONCAT44(local_8._4_4_,(uint)bVar2);
                  local_10 = lVar6;
                  FUN_ffffff8008044ec0(0xffffff8008ace500,3,&local_10);
                  uVar10 = *(uint *)(lVar6 + 0x1c4);
                }
                uVar10 = uVar10 & 0xffff;
                uVar11 = 0;
                puVar5 = *(undefined2 **)(lVar6 + 0x1d8);
                goto LAB_ffffff8008348f70;
              }
              if (bVar2 != 0xd) {
                FUN_ffffff8008347138(lVar6);
              }
              uVar10 = *(uint *)(lVar6 + 0x1c4);
              *(undefined4 *)(lVar6 + 0x1c4) = 0;
              uVar11 = 0;
              *(ulong *)(lVar6 + 0x1d8) =
                   *(long *)(lVar6 + 0x1d8) + ((ulong)uVar10 & 0x7fffffff) * -2;
              *(byte *)(lVar6 + 0x282) = *(byte *)(lVar6 + 0x282) & 0xbf;
              local_8 = CONCAT44(local_8._4_4_,0xd);
              local_10 = lVar6;
              FUN_ffffff8008044ec0(0xffffff8008ace500,3,&local_10);
              uVar10 = (uint)*(ushort *)(lVar6 + 0x1c4);
              puVar5 = *(undefined2 **)(lVar6 + 0x1d8);
              if (bVar3) goto LAB_ffffff8008348f70;
              uVar11 = 1;
              puVar9 = puVar5;
            }
            else {
              puVar5 = *(undefined2 **)(lVar6 + 0x1d8);
              uVar11 = (uint)(ushort)((short)uVar11 + 1);
            }
            *puVar5 = CONCAT11(*(undefined1 *)(lVar6 + 0x1b5),bVar2);
            local_8 = CONCAT44(local_8._4_4_,uVar7);
            local_10 = lVar6;
            FUN_ffffff8008044ec0(0xffffff8008ace500,3,&local_10);
            if (uVar10 == *(int *)(lVar6 + 0x16c) - 1U) break;
            *(long *)(lVar6 + 0x1d8) = *(long *)(lVar6 + 0x1d8) + 2;
            uVar10 = uVar10 + 1 & 0xffff;
            pbVar8 = param_2;
            if (param_2 == pbVar1) goto LAB_ffffff8008349008;
          }
          *(byte *)(lVar6 + 0x282) = *(byte *)(lVar6 + 0x282) | 0x40;
          puVar5 = puVar9;
          goto LAB_ffffff8008348f70;
        }
LAB_ffffff8008349008:
        if (uVar11 != 0) {
          if (lVar6 == **(long **)(lVar6 + 0x300)) {
            (**(code **)(*(long *)(lVar6 + 0x1a0) + 0x30))
                      (lVar6,puVar9,uVar11,*(undefined4 *)(lVar6 + 0x1c8),
                       *(undefined4 *)(lVar6 + 0x1c4));
          }
          iVar4 = uVar11 + *(int *)(lVar6 + 0x1c4);
          *(int *)(lVar6 + 0x1c4) = iVar4;
          if (iVar4 == *(int *)(lVar6 + 0x16c)) {
            *(int *)(lVar6 + 0x1c4) = iVar4 + -1;
            *(byte *)(lVar6 + 0x282) = *(byte *)(lVar6 + 0x282) | 0x40;
          }
        }
        FUN_ffffff8008347db0(lVar6);
        local_8 = 0;
        local_10 = lVar6;
        FUN_ffffff8008044ec0(0xffffff8008ace500,4,&local_10);
      }
      FUN_ffffff8008683fb8(0xffffff8008ace7d0);
      return;
    }
  }
  return;
}

