// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_ffffff800857c938
// address: 0xffffff800857c938
// body: available
// range: 0xffffff800857c938-0xffffff800857ca03 inclusive
// range: 0xffffff800857ca08-0xffffff800857cb7b inclusive
// range: 0xffffff800857cb80-0xffffff800857cd13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800857c938(long *param_1,long param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  byte bVar11;
  int iVar12;
  code *pcVar13;
  ushort *puVar14;
  ushort uVar15;
  ulong uVar16;
  
  FUN_ffffff8008014090();
  if ((*(byte *)(param_2 + 0x4a) >> 1 & 1) == 0) {
    uVar6 = *(uint *)(param_2 + 0x34);
    *(byte *)(param_2 + 0x4a) = *(byte *)(param_2 + 0x4a) | 2;
    uVar5 = uVar6 + 4;
    uVar16 = (ulong)uVar6;
    if (*(uint *)(param_2 + 0x30) < uVar5) {
      uVar3 = *(uint *)(param_2 + 0x78) - *(int *)(param_2 + 0x7c);
      if ((uVar5 <= uVar3) ||
         ((uVar5 <= *(uint *)(param_2 + 0x78) &&
          (lVar7 = FUN_ffffff80084cd3d0(param_2,uVar5 - uVar3), lVar7 != 0)))) {
        *(undefined8 *)(param_2 + 0x28) = 0;
        *(undefined4 *)(param_2 + 0x30) = 0;
        puVar14 = (ushort *)(*(long *)(param_2 + 200) + uVar16);
        if (puVar14 != (ushort *)0x0) goto LAB_ffffff800857c990;
      }
    }
    else {
      puVar14 = (ushort *)(*(long *)(param_2 + 0x28) + uVar16);
LAB_ffffff800857c990:
      if (((*puVar14 & 0xff5f) == 0) &&
         (((*puVar14 >> 7 & 1) == 0 || ((*(byte *)(param_2 + 0x4b) >> 1 & 1) == 0)))) {
        uVar15 = puVar14[1];
        FUN_ffffff8008086b80();
        lVar7 = FUN_ffffff80084d8e78(uVar15);
        if (lVar7 == 0) goto LAB_ffffff800857cb70;
        iVar12 = 8;
        if ((*puVar14 & 0x20) == 0) {
          iVar12 = 4;
        }
        if ((*puVar14 >> 7 & 1) == 0) {
          uVar5 = iVar12 + uVar6;
          if (*(uint *)(param_2 + 0x30) < uVar5) goto LAB_ffffff800857cb28;
LAB_ffffff800857c9f8:
          for (plVar8 = (long *)*param_1; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
            if ((*(byte *)((long)plVar8 + 0x4a) & 1) != 0) {
              lVar10 = plVar8[0x19] + uVar16;
              if ((*puVar14 == *(ushort *)(plVar8[0x19] + uVar16)) &&
                 (*(ushort *)(lVar10 + 2) == puVar14[1])) {
                if (((*puVar14 >> 5 & 1) != 0) && (*(int *)(lVar10 + 4) != *(int *)(puVar14 + 2))) {
                  *(byte *)((long)plVar8 + 0x4a) = *(byte *)((long)plVar8 + 0x4a) & 0xfe;
                }
              }
              else {
                *(byte *)((long)plVar8 + 0x4a) = *(byte *)((long)plVar8 + 0x4a) & 0xfe;
              }
            }
          }
          *(int *)(param_2 + 0x34) = *(int *)(param_2 + 0x34) + iVar12;
          if ((*(byte *)(param_2 + 0x4a) >> 2 & 1) != 0) {
            iVar1 = *(int *)(param_2 + 0x4c);
            uVar6 = FUN_ffffff8008298de8(puVar14,iVar12,0);
            uVar5 = iVar1 + ~uVar6;
            if (uVar5 < ~uVar6) {
              uVar5 = uVar5 + 1;
            }
            *(uint *)(param_2 + 0x4c) = uVar5;
          }
          bVar11 = *(byte *)(param_2 + 0x4b);
          pcVar13 = *(code **)(lVar7 + 0x10);
          bVar2 = (bVar11 >> 3 & 0xf) + 1 & 0xf;
          *(byte *)(param_2 + 0x4b) = bVar11 & 0x80 | bVar11 & 7 | bVar2 << 3;
          if (bVar2 == 0xf) {
            uVar15 = 0;
            uVar9 = 0;
            *(ushort *)(param_2 + 0x38) = *(ushort *)(param_2 + 0x38) | 1;
          }
          else {
            uVar15 = 0;
            uVar9 = (*pcVar13)(param_1,param_2);
          }
        }
        else {
          iVar12 = iVar12 + 4;
          uVar5 = uVar6 + iVar12;
          if (uVar5 <= *(uint *)(param_2 + 0x30)) {
LAB_ffffff800857c9f0:
            if (*(short *)(param_2 + 0x38) != 0) goto LAB_ffffff800857c9f8;
            if ((*(byte *)(param_2 + 0x89) & 3) == 3) {
              uVar5 = *(uint *)(param_2 + 0x34);
              if ((uint)*(ushort *)(param_2 + 0x8c) -
                  ((int)*(undefined8 *)(param_2 + 200) - (int)*(undefined8 *)(param_2 + 0xc0)) <
                  uVar5) goto LAB_ffffff800857cb94;
              bVar2 = *(byte *)(param_2 + 0x4a) >> 3;
              if ((bVar2 & 7) != 0) goto LAB_ffffff800857cbb8;
            }
            else {
              uVar5 = *(uint *)(param_2 + 0x34);
LAB_ffffff800857cb94:
              if (((*(ushort *)(param_2 + 0x3e) != uVar5) &&
                  ((*(byte *)(param_2 + 0x4a) & 0x38) == 0)) &&
                 (((*(byte *)(param_2 + 0x4a) >> 2 & 1) == 0 ||
                  (uVar5 = *(uint *)(param_2 + 0x4c),
                  (uVar5 >> 0x10 | uVar5 << 0x10) + uVar5 >> 0x10 != 0xffff)))) {
                *(undefined4 *)(param_2 + 0x4c) = 0;
                sVar4 = FUN_ffffff80084e2d20(param_2);
                if (sVar4 != 0) {
                  if ((*(byte *)(param_2 + 0x89) & 3) < 2) {
                    *(byte *)(param_2 + 0x8a) = *(byte *)(param_2 + 0x8a) | 0x40;
                  }
                  goto LAB_ffffff800857cb70;
                }
              }
              bVar2 = *(byte *)(param_2 + 0x4a) >> 3;
              if ((bVar2 & 7) == 0) {
                bVar2 = *(byte *)(param_2 + 0x89);
                if ((bVar2 & 3) == 1) {
                  bVar2 = *(byte *)(param_2 + 0x8a);
                  bVar11 = bVar2 >> 4 & 3;
                  if (bVar11 != 3) {
                    *(byte *)(param_2 + 0x8a) =
                         bVar2 & 0xc0 | bVar2 & 0xf | (bVar11 + 1) * '\x10' & 0x30;
                  }
                }
                else if ((bVar2 & 3) == 0) {
                  *(byte *)(param_2 + 0x89) = bVar2 & 0xfc | 1;
                  *(byte *)(param_2 + 0x8a) = *(byte *)(param_2 + 0x8a) & 0xcf;
                }
              }
              else {
LAB_ffffff800857cbb8:
                *(byte *)(param_2 + 0x4a) =
                     *(byte *)(param_2 + 0x4a) & 0xc0 |
                     *(byte *)(param_2 + 0x4a) & 7 | ((bVar2 & 7) + 7) * '\b' & 0x38;
              }
            }
            if ((*(byte *)(param_2 + 0x4a) & 0x3c) == 0) {
              *(byte *)(param_2 + 0x4a) = *(byte *)(param_2 + 0x4a) | 4;
              *(undefined4 *)(param_2 + 0x4c) = 0xffffffff;
            }
            goto LAB_ffffff800857c9f8;
          }
LAB_ffffff800857cb28:
          uVar3 = *(uint *)(param_2 + 0x78) - *(int *)(param_2 + 0x7c);
          if ((uVar5 <= uVar3) ||
             ((uVar5 <= *(uint *)(param_2 + 0x78) &&
              (lVar10 = FUN_ffffff80084cd3d0(param_2,uVar5 - uVar3), lVar10 != 0)))) {
            *(undefined8 *)(param_2 + 0x28) = 0;
            *(undefined4 *)(param_2 + 0x30) = 0;
            puVar14 = (ushort *)(*(long *)(param_2 + 200) + uVar16);
            if (puVar14 != (ushort *)0x0) {
              if ((*(ushort *)(*(long *)(param_2 + 200) + (ulong)uVar6) >> 7 & 1) == 0)
              goto LAB_ffffff800857c9f8;
              goto LAB_ffffff800857c9f0;
            }
          }
LAB_ffffff800857cb70:
          uVar15 = 1;
          uVar9 = 0;
        }
        FUN_ffffff8008086d88();
        goto LAB_ffffff800857caf0;
      }
    }
  }
  uVar15 = 1;
  uVar9 = 0;
LAB_ffffff800857caf0:
  *(ushort *)(param_2 + 0x38) = uVar15 | *(ushort *)(param_2 + 0x38);
  return uVar9;
}

