// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008576a40
// address: 0xffffff8008576a40
// body: available
// range: 0xffffff8008576a40-0xffffff8008576b7b inclusive
// range: 0xffffff8008576b80-0xffffff8008576c5b inclusive
// range: 0xffffff8008576c60-0xffffff8008576dc3 inclusive
// range: 0xffffff8008576e68-0xffffff8008576ec3 inclusive
// range: 0xffffff8008576ec8-0xffffff8008576eef inclusive
// range: 0xffffff8008576fa4-0xffffff800857701b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008576a40(long param_1,int *param_2,char *param_3,uint param_4)

{
  byte *pbVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  bool bVar11;
  long lVar12;
  uint *puVar13;
  long *plVar14;
  undefined8 *puVar15;
  long lVar16;
  long *plVar17;
  int iVar18;
  uint *puVar19;
  uint *puVar20;
  long lVar21;
  uint uVar22;
  
  FUN_ffffff8008014090();
  puVar20 = *(uint **)(param_1 + 0x28);
  uVar9 = (param_2[0xb] & 0xff00ff00U) >> 8 | (param_2[0xb] & 0xff00ffU) << 8;
  uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
  lVar21 = *(long *)(puVar20 + 4);
  puVar19 = *(uint **)(puVar20 + 2);
  if (puVar19 == (uint *)0x0) {
    return -0xb;
  }
  puVar15 = (undefined8 *)sp_el0;
  *(int *)(puVar15 + 2) = *(int *)(puVar15 + 2) + 1;
  lVar16 = tpidr_el1;
  piVar2 = (int *)(lVar21 + lVar16);
  do {
    cVar10 = '\x01';
    bVar11 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar11) {
      *piVar2 = *piVar2 + 1;
      cVar10 = ExclusiveMonitorsStatus();
    }
  } while (cVar10 != '\0');
  iVar4 = *(int *)(puVar15 + 2);
  *(int *)(puVar15 + 2) = iVar4 + -1;
  if ((iVar4 + -1 == 0) && (((uint)*puVar15 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  uVar22 = 0;
  do {
    uVar5 = *puVar19;
    bVar7 = (byte)puVar19[1];
    bVar6 = *(byte *)((long)puVar19 + 5);
    uVar3 = uVar5 ^ uVar9;
    uVar8 = uVar3 >> (ulong)(bVar7 & 0x1f);
    if ((ulong)(1L << ((ulong)bVar6 & 0x3f)) <= (ulong)uVar8) {
      if (((-uVar5 | uVar5) & uVar3) != 0) goto LAB_ffffff8008576b5c;
      if ((uint)*(byte *)((long)puVar19 + 6) == (uint)bVar7) goto LAB_ffffff8008576b5c;
      puVar13 = puVar19 + 2;
      if (bVar6 != 0) goto LAB_ffffff8008576bf8;
      goto LAB_ffffff8008576c34;
    }
    if (bVar6 == 0) goto LAB_ffffff8008576c3c;
    pbVar1 = (byte *)((long)puVar19 + 6);
    if (bVar7 < *pbVar1) {
      puVar20 = puVar19;
    }
    puVar19 = *(uint **)(puVar19 + (ulong)uVar8 * 2 + 2);
    if (bVar7 < *pbVar1) {
      uVar22 = uVar8;
    }
  } while (puVar19 != (uint *)0x0);
LAB_ffffff8008576b18:
  puVar15 = (undefined8 *)sp_el0;
  *(int *)(puVar15 + 2) = *(int *)(puVar15 + 2) + 1;
  lVar16 = lVar21 + 0x10;
LAB_ffffff8008576b2c:
  lVar12 = tpidr_el1;
  piVar2 = (int *)(lVar16 + lVar12);
  do {
    cVar10 = '\x01';
    bVar11 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar11) {
      *piVar2 = *piVar2 + 1;
      cVar10 = ExclusiveMonitorsStatus();
    }
  } while (cVar10 != '\0');
  iVar4 = *(int *)(puVar15 + 2);
  *(int *)(puVar15 + 2) = iVar4 + -1;
  if ((iVar4 + -1 == 0) && (((uint)*puVar15 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
LAB_ffffff8008576b5c:
  do {
    if (uVar22 == 0) {
      if (0x1f < (byte)puVar20[1]) {
        return -0xb;
      }
      puVar15 = (undefined8 *)sp_el0;
      uVar22 = *puVar20;
      while( true ) {
        *(int *)(puVar15 + 2) = *(int *)(puVar15 + 2) + 1;
        lVar16 = tpidr_el1;
        piVar2 = (int *)(lVar21 + 4 + lVar16);
        do {
          cVar10 = '\x01';
          bVar11 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar11) {
            *piVar2 = *piVar2 + 1;
            cVar10 = ExclusiveMonitorsStatus();
          }
        } while (cVar10 != '\0');
        iVar4 = *(int *)(puVar15 + 2);
        *(int *)(puVar15 + 2) = iVar4 + -1;
        if ((iVar4 + -1 == 0) && (((uint)*puVar15 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        puVar20 = *(uint **)(puVar20 + -2);
        uVar22 = (*puVar20 ^ uVar22) >> ((ulong)(byte)puVar20[1] & 0x3f);
        if (uVar22 != 0) break;
        uVar22 = *puVar20;
        if (0x1f < (byte)puVar20[1]) {
          return -0xb;
        }
      }
    }
    uVar22 = uVar22 & uVar22 - 1;
    puVar13 = puVar20 + (ulong)uVar22 * 2 + 2;
LAB_ffffff8008576bf8:
    while( true ) {
      puVar19 = *(uint **)puVar13;
      if (puVar19 == (uint *)0x0) goto LAB_ffffff8008576b18;
      uVar3 = *puVar19;
      puVar13 = puVar19 + 2;
      if ((((-uVar3 | uVar3) & (uVar3 ^ uVar9)) != 0) ||
         ((char)puVar19[1] == *(char *)((long)puVar19 + 6))) break;
      if (*(char *)((long)puVar19 + 5) == '\0') goto LAB_ffffff8008576c34;
    }
  } while( true );
LAB_ffffff8008576c34:
  uVar3 = uVar9 ^ *puVar19;
LAB_ffffff8008576c3c:
  plVar14 = *(long **)(puVar19 + 2);
  if (plVar14 != (long *)0x0) {
    do {
      bVar7 = *(byte *)((long)plVar14 + 0x1b);
      if ((((ulong)uVar3 < (ulong)(1L << ((ulong)bVar7 & 0x3f))) &&
          ((((char)plVar14[3] == '\0' || ((char)param_2[3] == (char)plVar14[3])) &&
           (lVar16 = plVar14[2], *(char *)(lVar16 + 0x34) == '\0')))) &&
         (*(byte *)((long)param_2 + 0xd) <= *(byte *)(lVar16 + 0x36))) {
        if ((*(byte *)((long)plVar14 + 0x1a) & 1) == 0) {
          *(byte *)((long)plVar14 + 0x1a) = *(byte *)((long)plVar14 + 0x1a) | 1;
        }
        iVar4 = *(int *)(&DAT_ffffff8008706970 + (ulong)*(byte *)((long)plVar14 + 0x19) * 8);
        if (iVar4 < 0) {
          puVar15 = (undefined8 *)sp_el0;
          *(int *)(puVar15 + 2) = *(int *)(puVar15 + 2) + 1;
          lVar16 = tpidr_el1;
          piVar2 = (int *)(lVar21 + 8 + lVar16);
          do {
            cVar10 = '\x01';
            bVar11 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar11) {
              *piVar2 = *piVar2 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          iVar18 = *(int *)(puVar15 + 2);
          *(int *)(puVar15 + 2) = iVar18 + -1;
          if (iVar18 + -1 != 0) {
            return iVar4;
          }
          if (((uint)*puVar15 >> 1 & 1) == 0) {
            return iVar4;
          }
          FUN_ffffff800867ff68(iVar4);
          return iVar4;
        }
        if (((*(uint *)(lVar16 + 0x30) & 1) == 0) && (0 < *(int *)(lVar16 + 0x50))) {
          plVar17 = (long *)(lVar16 + 0x68);
          iVar18 = 0;
          do {
            if ((((*(uint *)(plVar17 + 4) & 1) == 0) &&
                (((*(long *)(*plVar17 + 0x2e0) == 0 ||
                  (*(int *)(*(long *)(*plVar17 + 0x2e0) + 0x138) == 0)) ||
                 (((*(uint *)(plVar17 + 4) >> 4 & 1) == 0 || ((param_4 & 2) != 0)))))) &&
               ((((*(byte *)((long)param_2 + 0xf) >> 2 & 1) != 0 || (*param_2 == 0)) ||
                (*param_2 == (int)plVar17[5])))) {
              if ((param_4 & 1) == 0) {
                piVar2 = (int *)(lVar16 + 0x2c);
                Hint_Prefetch(piVar2,2,0,1);
                do {
                  cVar10 = '\x01';
                  bVar11 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                  if (bVar11) {
                    *piVar2 = *piVar2 + 1;
                    cVar10 = ExclusiveMonitorsStatus();
                  }
                } while (cVar10 != '\0');
                bVar7 = *(byte *)((long)plVar14 + 0x1b);
              }
              param_3[1] = (char)iVar18;
              *param_3 = ' ' - bVar7;
              puVar15 = (undefined8 *)sp_el0;
              param_3[2] = *(char *)((long)plVar14 + 0x19);
              cVar10 = *(char *)(lVar16 + 0x36);
              *(long *)(param_3 + 8) = lVar16;
              *(long *)(param_3 + 0x10) = param_1;
              param_3[3] = cVar10;
              *(uint **)(param_3 + 0x18) = puVar19 + 2;
              *(int *)(puVar15 + 2) = *(int *)(puVar15 + 2) + 1;
              lVar16 = tpidr_el1;
              piVar2 = (int *)(lVar21 + 8 + lVar16);
              do {
                cVar10 = '\x01';
                bVar11 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar11) {
                  *piVar2 = *piVar2 + 1;
                  cVar10 = ExclusiveMonitorsStatus();
                }
              } while (cVar10 != '\0');
              iVar18 = *(int *)(puVar15 + 2);
              *(int *)(puVar15 + 2) = iVar18 + -1;
              if ((iVar18 + -1 == 0) && (((uint)*puVar15 >> 1 & 1) != 0)) {
                FUN_ffffff800867ff68();
              }
              return iVar4;
            }
            iVar18 = iVar18 + 1;
            plVar17 = plVar17 + 0xb;
          } while (iVar18 != *(int *)(lVar16 + 0x50));
        }
      }
      plVar14 = (long *)*plVar14;
    } while (plVar14 != (long *)0x0);
  }
  puVar15 = (undefined8 *)sp_el0;
  *(int *)(puVar15 + 2) = *(int *)(puVar15 + 2) + 1;
  lVar16 = lVar21 + 0xc;
  goto LAB_ffffff8008576b2c;
}

