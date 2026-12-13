// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008657dec
// address: 0xffffff8008657dec
// body: available
// range: 0xffffff8008657dec-0xffffff8008657e53 inclusive
// range: 0xffffff8008657e58-0xffffff800865814b inclusive
// range: 0xffffff8008658150-0xffffff8008658173 inclusive
// range: 0xffffff8008658178-0xffffff8008658183 inclusive
// range: 0xffffff8008658188-0xffffff8008658193 inclusive
// range: 0xffffff8008658198-0xffffff800865848f inclusive
// range: 0xffffff80086585c0-0xffffff80086585ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008657dec(undefined8 param_1,long param_2)

{
  long *plVar1;
  int *piVar2;
  long *plVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  ulong uVar7;
  ulong uVar8;
  char cVar9;
  bool bVar10;
  undefined8 *puVar11;
  int iVar12;
  int iVar13;
  ushort *puVar14;
  long *plVar15;
  long lVar16;
  ushort *puVar17;
  uint uVar18;
  long *plVar19;
  long lVar20;
  long *plVar21;
  long lVar22;
  ulong uVar23;
  int iVar24;
  long lVar25;
  
  FUN_ffffff8008014090();
  lVar22 = *(long *)(param_2 + 0x20);
  plVar3 = *(long **)(param_2 + 0x30);
  lVar20 = *(long *)(param_2 + 0x38);
  puVar14 = *(ushort **)(lVar22 + 0x150);
  if (puVar14 != (ushort *)0x0) {
    puVar17 = puVar14 + 2;
    uVar18 = (uint)*puVar14;
    if (uVar18 != 4) {
      if ((int)(uVar18 - 4) < 2) {
        return -0x16;
      }
      bVar4 = *(byte *)((long)puVar14 + 5);
      iVar12 = uVar18 - 6;
      if (iVar12 < (int)(uint)bVar4) {
        return -0x16;
      }
      while( true ) {
        iVar13 = iVar12 - (uint)bVar4;
        iVar12 = iVar13 + -2;
        puVar17 = (ushort *)((long)puVar17 + (long)(int)(bVar4 + 2));
        if (iVar13 == 0) break;
        if (iVar13 < 2) {
          return -0x16;
        }
        bVar4 = *(byte *)((long)puVar17 + 1);
        if (iVar12 < (int)(uint)bVar4) {
          return -0x16;
        }
      }
    }
  }
  if ((*(int *)(lVar20 + 8) == 0xc) || (*(long *)(*plVar3 + 0x120) == 0)) {
    return -0x5f;
  }
  if ((plVar3[0x23] != 0) || (plVar3[0x24] != 0)) {
    return -0x10;
  }
  plVar1 = plVar3 + 0x54;
  if (*(long *)(lVar22 + 0x160) == 0) {
    iVar12 = FUN_ffffff8008632188(plVar1);
    lVar22 = *(long *)(param_2 + 0x20);
  }
  else {
    iVar12 = FUN_ffffff800863af20();
    if (iVar12 == 0) {
      return -0x16;
    }
  }
  puVar14 = *(ushort **)(lVar22 + 0x168);
  if ((puVar14 == (ushort *)0x0) || (iVar13 = *puVar14 - 4, iVar13 < 4)) {
LAB_ffffff8008657ee8:
    iVar24 = 0;
  }
  else {
    uVar5 = puVar14[2];
    uVar18 = (uint)uVar5;
    if ((uVar5 < 4) || (iVar13 < (int)(uint)uVar5)) goto LAB_ffffff8008657ee8;
    puVar14 = puVar14 + 2;
    iVar24 = 0;
    do {
      iVar24 = iVar24 + 1;
      uVar18 = uVar18 + 3 & 0xfffffffc;
      iVar13 = iVar13 - uVar18;
      puVar14 = (ushort *)((long)puVar14 + (long)(int)uVar18);
      if ((iVar13 < 4) || (uVar18 = (uint)*puVar14, uVar18 < 4)) break;
    } while ((int)uVar18 <= iVar13);
    if ((int)(uint)*(byte *)(plVar3 + 0x5e) < iVar24) {
      return -0x16;
    }
  }
  if (*(ushort **)(lVar22 + 0x150) == (ushort *)0x0) {
    uVar23 = 0;
    lVar16 = (long)iVar24 * 0x21;
    lVar25 = (long)iVar12 * 8;
    lVar22 = lVar25 + 0x88 + lVar16;
  }
  else {
    uVar23 = (ulong)(int)(**(ushort **)(lVar22 + 0x150) - 4);
    if (*(ushort *)((long)plVar3 + 0x2f4) < uVar23) {
      return -0x16;
    }
    lVar16 = (long)iVar24 * 0x21;
    lVar25 = (long)iVar12 * 8;
    lVar22 = lVar16 + lVar25 + uVar23 + 0x88;
  }
  plVar15 = (long *)FUN_ffffff8008150d68(lVar22,0x24080c0);
  if (plVar15 == (long *)0x0) {
    return -0xc;
  }
  if (iVar24 == 0) {
    *(undefined4 *)(plVar15 + 1) = 0;
    if (uVar23 != 0) {
      plVar15[3] = (long)plVar15 + lVar25 + 0x88;
    }
  }
  else {
    *(int *)(plVar15 + 1) = iVar24;
    *plVar15 = (long)(plVar15 + (long)iVar12 + 0x11);
    if (uVar23 != 0) {
      plVar15[3] = (long)(plVar15 + (long)iVar12 + 0x11) + lVar16;
    }
  }
  puVar14 = *(ushort **)(*(long *)(param_2 + 0x20) + 0x160);
  if (puVar14 == (ushort *)0x0) {
    plVar19 = plVar3 + 0x73;
    iVar12 = 0;
    do {
      plVar21 = (long *)*plVar19;
      if ((plVar21 != (long *)0x0) && (0 < *(int *)((long)plVar21 + 0x14))) {
        uVar23 = 0;
        do {
          uVar7 = uVar23 << 6;
          uVar8 = uVar23 >> 0x1f;
          uVar18 = (int)uVar23 + 1;
          uVar23 = (ulong)uVar18;
          lVar22 = *plVar21 + (-uVar8 & 0xffffffc000000000 | uVar7);
          if ((*(uint *)(lVar22 + 8) & 1) == 0) {
            plVar15[(long)iVar12 + 0x11] = lVar22;
            iVar12 = iVar12 + 1;
            plVar21 = (long *)*plVar19;
          }
        } while ((int)uVar18 < *(int *)((long)plVar21 + 0x14));
      }
      plVar19 = plVar19 + 1;
    } while (plVar3 + 0x76 != plVar19);
LAB_ffffff8008657fdc:
    if (iVar12 != 0) {
      *(int *)((long)plVar15 + 0xc) = iVar12;
      lVar22 = *(long *)(param_2 + 0x20);
      if (iVar24 != 0) {
        puVar17 = *(ushort **)(lVar22 + 0x168);
        puVar14 = puVar17 + 2;
        iVar12 = *puVar17 - 4;
        if (((3 < iVar12) && (uVar5 = puVar17[2], 3 < uVar5)) && ((int)(uint)uVar5 <= iVar12)) {
          iVar13 = uVar5 - 4;
          if (iVar13 < 0x21) {
            iVar24 = 0;
            do {
              lVar22 = (long)iVar24;
              iVar24 = iVar24 + 1;
              *(char *)(*plVar15 + lVar22 * 0x21 + 0x20) = (char)iVar13;
              FUN_ffffff8008270300(*plVar15 + lVar22 * 0x21,puVar14 + 2,(long)(int)(*puVar14 - 4));
              uVar18 = *puVar14 + 3 & 0xfffffffc;
              iVar12 = iVar12 - uVar18;
              puVar14 = (ushort *)((long)puVar14 + (long)(int)uVar18);
              if (((iVar12 < 4) || (uVar5 = *puVar14, uVar5 < 4)) ||
                 (iVar13 = uVar5 - 4, iVar12 < (int)(uint)uVar5)) {
                lVar22 = *(long *)(param_2 + 0x20);
                goto LAB_ffffff800865819c;
              }
            } while (iVar13 < 0x21);
          }
          goto LAB_ffffff8008658098;
        }
      }
LAB_ffffff800865819c:
      if (*(ushort **)(lVar22 + 0x150) != (ushort *)0x0) {
        plVar15[4] = (long)(int)(**(ushort **)(lVar22 + 0x150) - 4);
        FUN_ffffff8008270300(plVar15[3],*(long *)(lVar22 + 0x150) + 4);
        lVar22 = *(long *)(param_2 + 0x20);
      }
      plVar19 = plVar3 + 0x73;
      plVar21 = plVar15 + 6;
      do {
        lVar16 = *plVar19;
        plVar19 = plVar19 + 1;
        if (lVar16 != 0) {
          *(int *)plVar21 = (1 << (ulong)(*(uint *)(lVar16 + 0x18) & 0x1f)) + -1;
        }
        plVar21 = (long *)((long)plVar21 + 4);
      } while (plVar19 != plVar3 + 0x76);
      puVar14 = *(ushort **)(lVar22 + 1000);
      if (puVar14 != (ushort *)0x0) {
        puVar17 = puVar14 + 2;
        iVar12 = *puVar14 - 4;
        if (((3 < iVar12) && (uVar5 = puVar14[2], 3 < uVar5)) && ((int)(uint)uVar5 <= iVar12)) {
          uVar6 = puVar14[3];
          while (uVar18 = uVar6 & 0xffff3fff, uVar18 < 3) {
            if (plVar1[(ulong)uVar18 + 0x1f] != 0) {
              iVar13 = FUN_ffffff8008634d40
                                 (plVar1[(ulong)uVar18 + 0x1f],puVar17 + 2,uVar5 - 4,
                                  (long)plVar15 + ((ulong)uVar18 + 0xc) * 4);
              if (iVar13 != 0) goto LAB_ffffff800865809c;
              uVar5 = *puVar17;
            }
            uVar18 = uVar5 + 3 & 0xfffffffc;
            iVar12 = iVar12 - uVar18;
            puVar17 = (ushort *)((long)puVar17 + (long)(int)uVar18);
            if (((iVar12 < 4) || (uVar5 = *puVar17, uVar5 < 4)) || (iVar12 < (int)(uint)uVar5)) {
              lVar22 = *(long *)(param_2 + 0x20);
              goto LAB_ffffff80086582b4;
            }
            uVar6 = puVar17[1];
          }
          goto LAB_ffffff8008658098;
        }
      }
LAB_ffffff80086582b4:
      if (*(long *)(lVar22 + 0x758) == 0) {
LAB_ffffff80086582dc:
        if (*(long *)(lVar22 + 0x4f0) != 0) {
          uVar18 = *(uint *)(*(long *)(lVar22 + 0x4f0) + 4);
          *(uint *)((long)plVar15 + 0x2c) = uVar18;
          if (((uVar18 & 1) != 0) && ((*(uint *)((long)plVar3 + 0x2dc) >> 6 & 1) == 0))
          goto LAB_ffffff8008658480;
          if ((uVar18 >> 3 & 1) != 0) {
            if (((*(uint *)((long)plVar3 + 0x2dc) >> 0x1d & 1) == 0) ||
               (*(long *)(lVar20 + 0xd0) != 0)) goto LAB_ffffff8008658480;
            iVar13 = FUN_ffffff80086784fc(lVar22,plVar15 + 9,(long)plVar15 + 0x4e);
            if (iVar13 != 0) goto LAB_ffffff800865809c;
            lVar22 = *(long *)(param_2 + 0x20);
          }
        }
        *(bool *)((long)plVar15 + 0x81) = *(long *)(lVar22 + 0x438) != 0;
        lVar16 = *(long *)(lVar22 + 0x790);
        if ((lVar16 == 0) &&
           (((*(uint *)((long)plVar15 + 0x2c) >> 3 & 1) != 0 ||
            (lVar16 = *(long *)(lVar22 + 0x30), lVar16 == 0)))) {
          *(undefined2 *)(plVar15 + 0xb) = 0xffff;
          *(undefined4 *)((long)plVar15 + 0x54) = 0xffffffff;
        }
        else {
          *(undefined4 *)((long)plVar15 + 0x54) = *(undefined4 *)(lVar16 + 4);
          *(undefined4 *)((long)plVar15 + 0x56) = *(undefined4 *)(lVar16 + 6);
        }
        plVar15[8] = lVar20;
        lVar22 = DAT_ffffff80089b6a80;
        plVar15[0xc] = (long)plVar1;
        plVar15[0xd] = lVar22;
        plVar3[0x23] = (long)plVar15;
        iVar13 = (**(code **)(*plVar3 + 0x120))(plVar1,plVar15);
        if (iVar13 == 0) {
          FUN_ffffff8008657d18(plVar3,lVar20);
          lVar20 = *(long *)(lVar20 + 0x20);
          if (lVar20 != 0) {
            puVar11 = (undefined8 *)sp_el0;
            *(int *)(puVar11 + 2) = *(int *)(puVar11 + 2) + 1;
            lVar22 = tpidr_el1;
            piVar2 = (int *)(*(long *)(lVar20 + 0x460) + lVar22);
            do {
              cVar9 = '\x01';
              bVar10 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar10) {
                *piVar2 = *piVar2 + 1;
                cVar9 = ExclusiveMonitorsStatus();
              }
            } while (cVar9 != '\0');
            iVar12 = *(int *)(puVar11 + 2);
            *(int *)(puVar11 + 2) = iVar12 + -1;
            if ((iVar12 + -1 == 0) && (((uint)*puVar11 >> 1 & 1) != 0)) {
              FUN_ffffff800867ff68();
              return 0;
            }
          }
          return 0;
        }
      }
      else {
        if ((*(byte *)(plVar3 + 0x5c) >> 5 & 1) != 0) {
          *(undefined2 *)(plVar15 + 5) = *(undefined2 *)(*(long *)(lVar22 + 0x758) + 4);
          *(bool *)((long)plVar15 + 0x2a) = *(long *)(lVar22 + 0x760) != 0;
          goto LAB_ffffff80086582dc;
        }
LAB_ffffff8008658480:
        iVar13 = -0x5f;
      }
      goto LAB_ffffff800865809c;
    }
  }
  else {
    iVar13 = *puVar14 - 4;
    if (((3 < iVar13) && (3 < puVar14[2])) && ((int)(uint)puVar14[2] <= iVar13)) {
      puVar14 = puVar14 + 2;
      iVar12 = 0;
      do {
        lVar16 = FUN_ffffff8008631b98(plVar1,*(undefined4 *)(puVar14 + 2));
        lVar22 = (long)iVar12;
        if (lVar16 == 0) goto LAB_ffffff8008658098;
        if ((*(uint *)(lVar16 + 8) & 1) == 0) {
          iVar12 = iVar12 + 1;
          plVar15[lVar22 + 0x11] = lVar16;
        }
        uVar18 = *puVar14 + 3 & 0xfffffffc;
        iVar13 = iVar13 - uVar18;
        puVar14 = (ushort *)((long)puVar14 + (long)(int)uVar18);
      } while (((3 < iVar13) && (3 < *puVar14)) && ((int)(uint)*puVar14 <= iVar13));
      goto LAB_ffffff8008657fdc;
    }
  }
LAB_ffffff8008658098:
  iVar13 = -0x16;
LAB_ffffff800865809c:
  plVar3[0x23] = 0;
  FUN_ffffff8008151e68(plVar15);
  return iVar13;
}

