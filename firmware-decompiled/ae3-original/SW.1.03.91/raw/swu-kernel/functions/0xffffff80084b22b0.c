// 功能：功能未能确认；可见将 0 写入 puVar16 偏移 0xe 处的操作。
// rea decompile_all
// name: FUN_ffffff80084b22b0
// address: 0xffffff80084b22b0
// body: available
// range: 0xffffff80084b22b0-0xffffff80084b23d3 inclusive
// range: 0xffffff80084b23d8-0xffffff80084b24bb inclusive
// range: 0xffffff80084b24c0-0xffffff80084b2693 inclusive
// range: 0xffffff80084b2698-0xffffff80084b26fb inclusive
// range: 0xffffff80084b2700-0xffffff80084b2773 inclusive
// range: 0xffffff80084b2778-0xffffff80084b2893 inclusive
// range: 0xffffff80084b2898-0xffffff80084b292b inclusive
// range: 0xffffff80084b2930-0xffffff80084b2aa3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084b22b0(long param_1)

{
  long lVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  code *pcVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  char *pcVar15;
  undefined8 *puVar16;
  ulong uVar17;
  undefined8 *puVar18;
  long *plVar19;
  long lVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint local_10;
  
  uVar14 = 0;
  FUN_ffffff8008014090();
  lVar13 = *(long *)(param_1 + 0x10);
  lVar20 = *(long *)(param_1 + 0x118);
  puVar18 = *(undefined8 **)(lVar13 + 0x640);
  plVar19 = *(long **)(lVar13 + 0x630);
  FUN_ffffff800829ee10(puVar18[2]);
  if (*(int *)(lVar13 + 0x658) != 0) {
    do {
      lVar1 = (long)(int)uVar14;
      uVar14 = uVar14 + 1;
      FUN_ffffff800829ee10(*(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x650) + lVar1 * 8) + 0x10))
      ;
    } while (uVar14 < *(uint *)(lVar13 + 0x658));
  }
  uVar14 = 0;
  FUN_ffffff8008383108(puVar18[2],4);
  if (*(int *)(lVar13 + 0x658) != 0) {
    do {
      lVar1 = (long)(int)uVar14;
      uVar14 = uVar14 + 1;
      FUN_ffffff8008383108
                (*(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x650) + lVar1 * 8) + 0x10),4);
    } while (uVar14 < *(uint *)(lVar13 + 0x658));
  }
  lVar1 = lVar13 + 0x18;
  FUN_ffffff8008383108(*plVar19,4);
  FUN_ffffff8008681820(lVar1);
  if (((*(long *)(puVar18[3] + 0x80) != 0) &&
      (pcVar9 = *(code **)(*(long *)(puVar18[3] + 0x80) + 0x58), pcVar9 != (code *)0x0)) &&
     (iVar3 = (*pcVar9)(param_1,puVar18), iVar3 < 0)) {
    FUN_ffffff8008371618
              (puVar18[2],s_ASoC__can_t_open_interface__s____ffffff80087e0550,*puVar18,iVar3);
    goto LAB_ffffff80084b2800;
  }
  if (((*(undefined8 **)(plVar19[1] + 0x90) == (undefined8 *)0x0) ||
      (pcVar9 = (code *)**(undefined8 **)(plVar19[1] + 0x90), pcVar9 == (code *)0x0)) ||
     (iVar3 = (*pcVar9)(param_1), -1 < iVar3)) {
    uVar14 = 0;
    if (*(int *)(lVar13 + 0x658) != 0) {
      do {
        while( true ) {
          puVar16 = *(undefined8 **)(*(long *)(lVar13 + 0x650) + (long)(int)uVar14 * 8);
          if (((*(long *)(puVar16[3] + 0x80) != 0) &&
              (pcVar9 = *(code **)(*(long *)(puVar16[3] + 0x80) + 0x58), pcVar9 != (code *)0x0)) &&
             (iVar3 = (*pcVar9)(param_1,puVar16), iVar3 < 0)) {
            FUN_ffffff8008371618
                      (puVar16[2],s_ASoC__can_t_open_codec__s___d_ffffff80087e05a0,*puVar16,iVar3);
            goto LAB_ffffff80084b2790;
          }
          if (*(int *)(param_1 + 0x3c) == 0) break;
          *(undefined4 *)((long)puVar16 + 0x74) = 0;
          uVar14 = uVar14 + 1;
          if (*(uint *)(lVar13 + 0x658) <= uVar14) goto LAB_ffffff80084b2438;
        }
        *(undefined4 *)(puVar16 + 0xe) = 0;
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(uint *)(lVar13 + 0x658));
    }
LAB_ffffff80084b2438:
    lVar5 = *(long *)(lVar13 + 0x10);
    if ((*(undefined8 **)(lVar5 + 0x90) == (undefined8 *)0x0) ||
       (pcVar9 = (code *)**(undefined8 **)(lVar5 + 0x90), pcVar9 == (code *)0x0)) {
LAB_ffffff80084b2460:
      if ((*(byte *)(lVar5 + 0xa3) & 0x30) != 0) goto LAB_ffffff80084b2740;
      lVar12 = *(long *)(param_1 + 0x10);
      uVar17 = 0xffffffffffffffff;
      lVar6 = *(long *)(param_1 + 0x118);
      iVar3 = *(int *)(param_1 + 0x3c);
      uVar14 = *(uint *)(lVar12 + 0x658);
      lVar7 = *(long *)(*(long *)(lVar12 + 0x640) + 0x18);
      lVar5 = lVar7 + 0x88;
      if (iVar3 == 0) {
        lVar5 = lVar7 + 0xb0;
      }
      uVar8 = 0xffffffff;
      if (uVar14 != 0) {
        uVar22 = 0;
        uVar21 = 0xffffffff;
        uVar11 = 0;
        iVar23 = 0;
        local_10 = 0xffffffff;
        do {
          lVar7 = *(long *)(*(long *)(*(long *)(lVar12 + 0x650) + (long)iVar23 * 8) + 0x18);
          if (iVar3 == 0) {
            lVar10 = lVar7 + 0xb0;
            iVar3 = *(int *)(lVar7 + 0xc0);
            if (iVar3 != 0) goto LAB_ffffff80084b24cc;
LAB_ffffff80084b252c:
            if (uVar14 <= iVar23 + 1U) goto LAB_ffffff80084b2564;
          }
          else {
            lVar10 = lVar7 + 0x88;
            iVar3 = *(int *)(lVar7 + 0x98);
            if (iVar3 != 0) {
LAB_ffffff80084b24cc:
              uVar14 = *(uint *)(lVar10 + 0x18);
              if (uVar11 < *(uint *)(lVar10 + 0x1c)) {
                uVar11 = *(uint *)(lVar10 + 0x1c);
              }
              if (*(uint *)(lVar10 + 0x20) < uVar21) {
                uVar21 = *(uint *)(lVar10 + 0x20);
              }
              if (uVar22 < *(uint *)(lVar10 + 0x14)) {
                uVar22 = *(uint *)(lVar10 + 0x14);
              }
              if ((uVar14 != 0) && (uVar14 < local_10)) {
                local_10 = uVar14;
              }
              uVar17 = uVar17 & *(ulong *)(lVar10 + 8);
              uVar8 = FUN_ffffff800849f418(iVar3,uVar8 & 0xffffffff);
              uVar14 = *(uint *)(lVar12 + 0x658);
              goto LAB_ffffff80084b252c;
            }
            if (uVar14 <= iVar23 + 1U) goto LAB_ffffff80084b2564;
          }
          iVar23 = iVar23 + 1;
          iVar3 = *(int *)(param_1 + 0x3c);
        } while( true );
      }
      uVar22 = 0;
      uVar21 = 0xffffffff;
      uVar11 = 0;
      uVar14 = *(uint *)(lVar5 + 0x1c);
      local_10 = 0xffffffff;
      goto LAB_ffffff80084b2574;
    }
    iVar3 = (*pcVar9)(param_1);
    if (-1 < iVar3) {
      lVar5 = *(long *)(lVar13 + 0x10);
      goto LAB_ffffff80084b2460;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087e05c0,**(undefined8 **)(lVar13 + 0x10),iVar3);
    uVar14 = *(uint *)(lVar13 + 0x658);
    goto LAB_ffffff80084b2790;
  }
  FUN_ffffff8008371618
            (*plVar19,s_ASoC__can_t_open_platform__s___d_ffffff80087e0578,plVar19[4],iVar3);
LAB_ffffff80084b27e4:
  pcVar9 = *(code **)(*(long *)(puVar18[3] + 0x80) + 0x60);
  if (pcVar9 != (code *)0x0) {
    (*pcVar9)(param_1,puVar18);
  }
LAB_ffffff80084b2800:
  uVar14 = 0;
  FUN_ffffff8008681908(lVar1);
  *(undefined8 *)(*plVar19 + 400) = DAT_ffffff80089b6a80;
  FUN_ffffff8008383970(*plVar19,0xd);
  if (*(int *)(lVar13 + 0x658) != 0) {
    do {
      lVar20 = (long)(int)uVar14;
      uVar14 = uVar14 + 1;
      *(undefined8 *)(*(long *)(*(long *)(*(long *)(lVar13 + 0x650) + lVar20 * 8) + 0x10) + 400) =
           DAT_ffffff80089b6a80;
      FUN_ffffff8008383970
                (*(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x650) + lVar20 * 8) + 0x10),0xd);
    } while (uVar14 < *(uint *)(lVar13 + 0x658));
  }
  uVar14 = 0;
  *(undefined8 *)(puVar18[2] + 400) = DAT_ffffff80089b6a80;
  FUN_ffffff8008383970(puVar18[2],0xd);
  uVar21 = *(uint *)(lVar13 + 0x658);
  if (uVar21 != 0) {
    do {
      while( true ) {
        lVar20 = *(long *)(*(long *)(lVar13 + 0x650) + (long)(int)uVar14 * 8);
        uVar14 = uVar14 + 1;
        if (*(int *)(lVar20 + 0x24) != 0) break;
        FUN_ffffff800829ee58(*(undefined8 *)(lVar20 + 0x10));
        uVar21 = *(uint *)(lVar13 + 0x658);
        if (uVar21 <= uVar14) goto LAB_ffffff80084b28c8;
      }
    } while (uVar14 < uVar21);
  }
LAB_ffffff80084b28c8:
  if (*(int *)((long)puVar18 + 0x24) == 0) {
    FUN_ffffff800829ee58(puVar18[2]);
  }
  return iVar3;
LAB_ffffff80084b2564:
  if (uVar14 < 2) {
    uVar14 = *(uint *)(lVar5 + 0x1c);
  }
  else {
    uVar11 = *(uint *)(lVar5 + 0x1c);
    uVar21 = *(uint *)(lVar5 + 0x20);
    uVar14 = uVar11;
  }
LAB_ffffff80084b2574:
  if (uVar11 < uVar14) {
    uVar11 = uVar14;
  }
  *(uint *)(lVar6 + 0x17c) = uVar11;
  uVar14 = *(uint *)(lVar5 + 0x20);
  if (uVar21 < *(uint *)(lVar5 + 0x20)) {
    uVar14 = uVar21;
  }
  *(uint *)(lVar6 + 0x180) = uVar14;
  if (*(ulong *)(lVar6 + 0x168) == 0) {
    *(ulong *)(lVar6 + 0x168) = *(ulong *)(lVar5 + 8) & uVar17;
  }
  else {
    *(ulong *)(lVar6 + 0x168) = *(ulong *)(lVar6 + 0x168) & *(ulong *)(lVar5 + 8) & uVar17;
  }
  uVar4 = FUN_ffffff800849f418(uVar8,*(undefined4 *)(lVar5 + 0x10));
  *(undefined4 *)(lVar6 + 0x170) = uVar4;
  FUN_ffffff800849f220(lVar6);
  uVar14 = *(uint *)(lVar6 + 0x174);
  if (*(uint *)(lVar6 + 0x174) < *(uint *)(lVar5 + 0x14)) {
    uVar14 = *(uint *)(lVar5 + 0x14);
  }
  if (uVar14 < uVar22) {
    uVar14 = uVar22;
  }
  *(uint *)(lVar6 + 0x174) = uVar14;
  uVar14 = *(uint *)(lVar6 + 0x178);
  uVar21 = *(uint *)(lVar5 + 0x18);
  if (uVar14 == 0) {
    *(uint *)(lVar6 + 0x178) = uVar21;
    if (uVar21 != 0) {
      uVar14 = uVar21;
      goto LAB_ffffff80084b25f4;
    }
  }
  else {
    if (uVar21 != 0) {
      if (uVar21 < uVar14) {
        uVar14 = uVar21;
      }
    }
LAB_ffffff80084b25f4:
    if (uVar14 < local_10) {
      local_10 = uVar14;
    }
  }
  *(uint *)(lVar6 + 0x178) = local_10;
  if (*(int *)(lVar13 + 0x658) == 1) {
    pcVar15 = (char *)**(undefined8 **)(lVar13 + 0x638);
  }
  else {
    pcVar15 = s_multicodec_ffffff80087e0540;
  }
  cVar2 = FUN_ffffff80084b1450(*(undefined8 *)(param_1 + 0x10));
  if (cVar2 != '\0') {
    *(uint *)(lVar20 + 0x160) = *(uint *)(lVar20 + 0x160) | 0x200000;
  }
  if (*(int *)(lVar20 + 0x170) == 0) {
    iVar3 = -0x16;
    FUN_ffffff80080fcfec(&DAT_ffffff80087e05e0,pcVar15,*puVar18);
  }
  else if (*(long *)(lVar20 + 0x168) == 0) {
    iVar3 = -0x16;
    FUN_ffffff80080fcfec(&DAT_ffffff80087e0608,pcVar15,*puVar18);
  }
  else if ((*(uint *)(lVar20 + 0x17c) == 0) ||
          (*(uint *)(lVar20 + 0x180) == 0 || *(uint *)(lVar20 + 0x180) < *(uint *)(lVar20 + 0x17c)))
  {
    iVar3 = -0x16;
    FUN_ffffff80080fcfec(&DAT_ffffff80087e0630,pcVar15,*puVar18);
  }
  else {
    lVar20 = *(long *)(param_1 + 0x10);
    if (*(int *)(param_1 + 0x3c) == 0) {
      uVar14 = 0;
      if (*(int *)(lVar20 + 0x658) != 0) {
        uVar21 = 0;
        iVar3 = 0;
        uVar22 = *(uint *)(*(long *)(**(long **)(lVar20 + 0x650) + 0x18) + 0xd4);
        while (uVar22 != 0) {
          iVar3 = iVar3 + 1;
          if (uVar21 < uVar22) {
            uVar21 = uVar22;
          }
          if (iVar3 == *(int *)(lVar20 + 0x658)) {
            uVar14 = uVar21;
            break;
          }
          uVar22 = *(uint *)(*(long *)((*(long **)(lVar20 + 0x650))[iVar3] + 0x18) + 0xd4);
        }
      }
      uVar4 = *(undefined4 *)(*(long *)(*(long *)(lVar20 + 0x640) + 0x18) + 0xd4);
    }
    else {
      if (*(int *)(lVar20 + 0x658) != 0) {
        uVar14 = 0;
        iVar3 = 0;
        uVar21 = *(uint *)(*(long *)(**(long **)(lVar20 + 0x650) + 0x18) + 0xac);
        while (uVar21 != 0) {
          iVar3 = iVar3 + 1;
          if (uVar14 < uVar21) {
            uVar14 = uVar21;
          }
          if (*(int *)(lVar20 + 0x658) == iVar3) goto LAB_ffffff80084b26c0;
          uVar21 = *(uint *)(*(long *)((*(long **)(lVar20 + 0x650))[iVar3] + 0x18) + 0xac);
        }
      }
      uVar14 = 0;
LAB_ffffff80084b26c0:
      uVar4 = *(undefined4 *)(*(long *)(*(long *)(lVar20 + 0x640) + 0x18) + 0xac);
    }
    lVar5 = param_1 + 0x118;
    FUN_ffffff80084b2018(lVar20,lVar5,uVar14);
    FUN_ffffff80084b2018(*(undefined8 *)(param_1 + 0x10),lVar5,uVar4);
    if ((*(int *)((long)puVar18 + 0x24) == 0) ||
       (iVar3 = FUN_ffffff80084b15d8(*(undefined8 *)(param_1 + 0x10),lVar5,puVar18), iVar3 == 0)) {
      uVar21 = *(uint *)(lVar13 + 0x658);
      uVar14 = 0;
      if (uVar21 != 0) {
        do {
          while (*(int *)(*(long *)(*(long *)(lVar13 + 0x650) + (long)(int)uVar14 * 8) + 0x24) == 0)
          {
            uVar14 = uVar14 + 1;
            if (uVar21 <= uVar14) goto LAB_ffffff80084b2740;
          }
          iVar3 = FUN_ffffff80084b15d8(*(undefined8 *)(param_1 + 0x10),lVar5);
          if (iVar3 != 0) goto LAB_ffffff80084b29b4;
          uVar21 = *(uint *)(lVar13 + 0x658);
          uVar14 = uVar14 + 1;
        } while (uVar14 < uVar21);
      }
LAB_ffffff80084b2740:
      FUN_ffffff80084b2198(lVar13,*(undefined4 *)(param_1 + 0x3c));
      FUN_ffffff8008681908(lVar1);
      return 0;
    }
  }
LAB_ffffff80084b29b4:
  lVar20 = *(long *)(*(long *)(lVar13 + 0x10) + 0x90);
  if ((lVar20 != 0) && (pcVar9 = *(code **)(lVar20 + 8), pcVar9 != (code *)0x0)) {
    (*pcVar9)(param_1);
  }
  uVar14 = *(uint *)(lVar13 + 0x658);
LAB_ffffff80084b2790:
  while (uVar14 = uVar14 - 1, -1 < (int)uVar14) {
    while( true ) {
      lVar20 = *(long *)(*(long *)(lVar13 + 0x650) + (long)(int)uVar14 * 8);
      pcVar9 = *(code **)(*(long *)(*(long *)(lVar20 + 0x18) + 0x80) + 0x60);
      if (pcVar9 == (code *)0x0) break;
      (*pcVar9)(param_1,lVar20);
      uVar14 = uVar14 - 1;
      if ((int)uVar14 < 0) goto LAB_ffffff80084b27c8;
    }
  }
LAB_ffffff80084b27c8:
  if ((*(long *)(plVar19[1] + 0x90) != 0) &&
     (pcVar9 = *(code **)(*(long *)(plVar19[1] + 0x90) + 8), pcVar9 != (code *)0x0)) {
    (*pcVar9)(param_1);
  }
  goto LAB_ffffff80084b27e4;
}

