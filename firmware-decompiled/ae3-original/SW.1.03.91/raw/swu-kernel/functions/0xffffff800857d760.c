// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800857d760
// address: 0xffffff800857d760
// body: available
// range: 0xffffff800857d760-0xffffff800857d8d3 inclusive
// range: 0xffffff800857d8d8-0xffffff800857d973 inclusive
// range: 0xffffff800857d978-0xffffff800857d9eb inclusive
// range: 0xffffff800857d9f0-0xffffff800857da13 inclusive
// range: 0xffffff800857da18-0xffffff800857db13 inclusive
// range: 0xffffff800857db18-0xffffff800857dc03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff800857d760(long param_1,long *param_2,ushort *param_3,long param_4,char param_5)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  byte bVar6;
  byte bVar7;
  ushort uVar8;
  ushort uVar9;
  char cVar10;
  bool bVar11;
  undefined2 uVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  long lVar17;
  short sVar18;
  long lVar19;
  
  FUN_ffffff8008014090();
  uVar8 = *(ushort *)(param_1 + 100);
  if ((*param_3 >> 8 & 1) == 0) {
    if ((uVar8 >> 8 & 1) == 0) goto LAB_ffffff800857d7e4;
  }
  else if ((uVar8 >> 8 & 1) != 0) {
LAB_ffffff800857d7e4:
    uVar9 = *(ushort *)((long)param_2 + 0xb4);
    lVar19 = param_2[0x18];
    if ((uVar8 >> 0xb & 1) != 0) {
      if ((*param_3 >> 0xb & 1) != 0) {
        uVar4 = (*(uint *)(param_3 + 4) & 0xff00ff00) >> 8 |
                (*(uint *)(param_3 + 4) & 0xff00ff) << 8;
        uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
        if ((*(int *)(param_1 + 0x34) == 0) || (-1 < (int)(uVar4 - *(int *)(param_1 + 0x34)))) {
          *(uint *)(param_1 + 0x34) = uVar4 + 1;
          sVar18 = (short)param_2[0x16];
          uVar15 = param_2[0x19] - param_2[0x18];
          *(short *)((long)param_2 + 0xb4) = (short)uVar15;
          lVar17 = param_2[0x18];
          goto joined_r0xffffff800857d914;
        }
      }
      *(long *)(*(long *)(param_1 + 0x18) + 0x1a0) =
           *(long *)(*(long *)(param_1 + 0x18) + 0x1a0) + 1;
      *(long *)(*(long *)(param_1 + 0x18) + 0x150) =
           *(long *)(*(long *)(param_1 + 0x18) + 0x150) + 1;
      goto LAB_ffffff800857d7c0;
    }
    sVar18 = (short)param_2[0x16];
    uVar15 = param_2[0x19] - lVar19;
    *(short *)((long)param_2 + 0xb4) = (short)uVar15;
    lVar17 = lVar19;
joined_r0xffffff800857d914:
    if (sVar18 == 8) {
      bVar7 = *(byte *)(lVar17 + (uVar15 & 0xffff) + 1);
      sVar18 = 8;
LAB_ffffff800857d924:
      uVar15 = uVar15 & 0xffff;
      lVar19 = lVar19 + (ulong)uVar9;
      bVar6 = *(byte *)(lVar19 + 1) & 3;
      if ((bVar7 & 3) == 0) {
        if ((*(byte *)(lVar19 + 1) & 3) != 0) {
          if (bVar6 < 3) {
            if ((param_5 != '\0') && (iVar13 = FUN_ffffff80084f9280(), iVar13 != 0)) {
              iVar13 = 1;
LAB_ffffff800857db28:
              FUN_ffffff80080fcfec(&DAT_ffffff80087e84d0,lVar19 + 0xc,*(undefined1 *)(lVar19 + 1));
              if (iVar13 == 2) goto LAB_ffffff800857d950;
            }
          }
          else if (bVar6 == 3) {
            if ((param_5 != '\0') && (iVar13 = FUN_ffffff80084f9280(), iVar13 != 0)) {
              iVar13 = 2;
              goto LAB_ffffff800857db28;
            }
LAB_ffffff800857d950:
            *(long *)(*(long *)(param_1 + 0x18) + 0x198) =
                 *(long *)(*(long *)(param_1 + 0x18) + 0x198) + 1;
            *(long *)(*(long *)(param_1 + 0x18) + 0x150) =
                 *(long *)(*(long *)(param_1 + 0x18) + 0x150) + 1;
            goto LAB_ffffff800857d7c0;
          }
        }
      }
      else if (bVar6 == 3) {
        if (sVar18 == 8) {
          lVar19 = lVar17 + uVar15;
          if (lVar19 + 0x14U <= lVar17 + (ulong)*(uint *)(param_2 + 0x17)) {
            uVar4 = *(byte *)(lVar19 + 1) + 1;
            if ((uVar4 >> 1 & 1) != 0) {
              uVar4 = (uVar4 * 0x100 & 0x300) + 0xfbff + (uint)*(ushort *)(lVar19 + 10);
              *(byte *)(lVar19 + 1) = *(byte *)(lVar19 + 1) | 3;
              if (0xfffe < uVar4) {
                uVar4 = uVar4 + 1;
              }
              *(short *)(lVar19 + 10) = (short)uVar4;
            }
          }
        }
        else if (((sVar18 == -0x227a) &&
                 (puVar5 = (uint *)(lVar17 + uVar15),
                 puVar5 + 10 <= (uint *)(lVar17 + (ulong)*(uint *)(param_2 + 0x17)))) &&
                ((*(ushort *)(lVar17 + uVar15) >> 8 & 0x30) != 0)) {
          uVar4 = *puVar5;
          uVar14 = uVar4 | 0x3000;
          *puVar5 = uVar14;
          if ((*(byte *)((long)param_2 + 0x89) & 3) == 2) {
            uVar4 = ~uVar4;
            uVar2 = uVar4 + *(int *)((long)param_2 + 0x8c);
            uVar3 = uVar14 + uVar2;
            if (uVar2 < uVar4) {
              uVar3 = uVar3 + 1;
            }
            if (uVar3 < uVar14) {
              uVar3 = uVar3 + 1;
            }
            *(uint *)((long)param_2 + 0x8c) = uVar3;
          }
        }
      }
    }
    else if (sVar18 == -0x227a) {
      bVar7 = (byte)((ushort)*(undefined2 *)(lVar17 + (uVar15 & 0xffff)) >> 0xc);
      sVar18 = -0x227a;
      goto LAB_ffffff800857d924;
    }
    lVar19 = tpidr_el1;
    lVar17 = *(long *)(*(long *)(param_1 + 0x18) + 0x4a0);
    *(long *)(lVar17 + lVar19) = *(long *)(lVar17 + lVar19) + 1;
    *(ulong *)(lVar17 + lVar19 + 8) =
         *(long *)(lVar17 + lVar19 + 8) + (ulong)*(uint *)(param_2 + 0xf);
    FUN_ffffff80084cb238
              (param_2,*(long *)(*(long *)(param_1 + 0x18) + 0x498) != *(long *)(param_1 + 0x20));
    lVar19 = *(long *)(param_1 + 0x18);
    if (*(short *)(lVar19 + 0x244) == 1) {
      uVar12 = FUN_ffffff800850b580(param_2,lVar19);
      *(undefined2 *)(param_2 + 0x16) = uVar12;
      bVar7 = *(byte *)((long)param_2 + 0x89) & 3;
      if (bVar7 == 2) {
        iVar13 = *(int *)((long)param_2 + 0x8c);
        uVar14 = FUN_ffffff8008298de8
                           (param_2[0x18] + (ulong)*(ushort *)((long)param_2 + 0xb6),0xe,0);
        uVar4 = iVar13 + ~uVar14;
        lVar19 = param_2[4];
        if (uVar4 < ~uVar14) {
          uVar4 = uVar4 + 1;
        }
        *(uint *)((long)param_2 + 0x8c) = uVar4;
      }
      else if ((bVar7 == 3) &&
              ((int)(((uint)*(ushort *)((long)param_2 + 0x8c) - (int)param_2[0x19]) +
                    (int)param_2[0x18]) < 0)) {
        lVar19 = param_2[4];
        *(byte *)((long)param_2 + 0x89) = *(byte *)((long)param_2 + 0x89) & 0xfc;
      }
      else {
        lVar19 = param_2[4];
      }
    }
    else {
      param_2[4] = lVar19;
    }
    if (param_4 != 0) {
      param_2[0xb] = param_4;
    }
    FUN_ffffff8008086b80();
    if ((*(uint *)(lVar19 + 0x230) & 1) == 0) {
LAB_ffffff800857da18:
      plVar1 = (long *)(lVar19 + 0x1e8);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        cVar10 = '\x01';
        bVar11 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar11) {
          *plVar1 = *plVar1 + 1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      FUN_ffffff80084c9b70(param_2);
      FUN_ffffff8008086d88();
    }
    else {
      if ((*(long *)(param_1 + 0xa8) == 0) ||
         ((((*(byte *)((long)param_2 + 0x86) & 1) != 0 &&
           ((*(uint *)(param_2[0x18] + (ulong)*(uint *)((long)param_2 + 0xbc) + 0x20) & 0xffff) != 1
           )) || (((uint)*(undefined8 *)(lVar19 + 0xf0) >> 0xe & 1) == 0)))) {
        FUN_ffffff80084dbec8(param_2);
      }
      else {
        lVar17 = tpidr_el1;
        lVar17 = *(long *)(param_1 + 0xa8) + lVar17;
        if (DAT_ffffff80089bfa3c < *(uint *)(lVar17 + 0x10)) goto LAB_ffffff800857da18;
        puVar16 = *(undefined8 **)(lVar17 + 8);
        *param_2 = lVar17;
        param_2[1] = (long)puVar16;
        *puVar16 = param_2;
        *(long **)(lVar17 + 8) = param_2;
        iVar13 = *(int *)(lVar17 + 0x10) + 1;
        *(int *)(lVar17 + 0x10) = iVar13;
        if ((iVar13 == 1) && (((uint)*(undefined8 *)(lVar17 + 0x28) >> 1 & 1) == 0)) {
          iVar13 = FUN_ffffff800826f530(0,lVar17 + 0x28);
          if (iVar13 == 0) {
            FUN_ffffff80084dba08(lVar17 + 0x18);
            FUN_ffffff8008086d88();
            return 0;
          }
        }
      }
      FUN_ffffff8008086d88();
    }
    return 0;
  }
  *(long *)(*(long *)(param_1 + 0x18) + 400) = *(long *)(*(long *)(param_1 + 0x18) + 400) + 1;
  *(long *)(*(long *)(param_1 + 0x18) + 0x150) = *(long *)(*(long *)(param_1 + 0x18) + 0x150) + 1;
LAB_ffffff800857d7c0:
  FUN_ffffff80084c9b70(param_2);
  return 0;
}

