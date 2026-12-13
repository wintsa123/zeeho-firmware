// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008344700
// address: 0xffffff8008344700
// body: available
// range: 0xffffff8008344700-0xffffff80083449fb inclusive
// range: 0xffffff8008344a00-0xffffff8008344beb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ffffff8008344700(int param_1,ulong param_2,int param_3)

{
  ulong uVar1;
  char *pcVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  byte *pbVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  char *pcVar14;
  uint uVar15;
  char *pcVar16;
  ulong uVar17;
  char *pcVar18;
  ulong uVar19;
  int iVar20;
  int iVar21;
  
  FUN_ffffff8008014090();
  cVar5 = FUN_ffffff800802b418(0x1a);
  if (cVar5 == '\0') {
    param_3 = 0;
  }
  pbVar9 = (byte *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24000c0,0x201);
  if (pbVar9 == (byte *)0x0) {
LAB_ffffff8008344a00:
    uVar8 = 0xfffffff4;
  }
  else {
    lVar13 = sp_el0;
    bVar4 = 0xfffffffffffffdfe < param_2;
    uVar1 = param_2 + 0x201;
    uVar17 = 0;
    if (!bVar4 || uVar1 == 0) {
      uVar17 = *(ulong *)(lVar13 + 8);
    }
    if (bVar4) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar17) || CARRY8(uVar1 + ~uVar17,(ulong)bVar4)) && uVar1 != uVar17 + !bVar4)
    {
      lVar13 = 0;
      lVar10 = 0x201;
    }
    else {
      lVar10 = FUN_ffffff800826f680(pbVar9,param_2,0x201);
      if (lVar10 == 0) {
        pbVar9[0x200] = 0;
        iVar20 = _DAT_ffffff8008ace858;
        uVar15 = (uint)*pbVar9;
        if (param_1 == 0x4b48) {
          pcVar16 = (char *)(param_2 + 1);
          pcVar18 = (char *)(&DAT_ffffff8008a43c88)[(int)uVar15];
          pcVar14 = pcVar16;
          if ((pcVar18 == (char *)0x0) || (*pcVar18 == '\0')) {
LAB_ffffff8008344990:
            lVar13 = sp_el0;
            bVar4 = (char *)0xfffffffffffffffe < pcVar14;
            pcVar16 = pcVar14 + 1;
            uVar1 = 0;
            if (!bVar4 || pcVar16 == (char *)0x0) {
              uVar1 = *(ulong *)(lVar13 + 8);
            }
            if (bVar4) {
              pcVar16 = (char *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)pcVar16,~uVar1) && !CARRY8((ulong)(pcVar16 + ~uVar1),(ulong)bVar4) ||
                pcVar16 == (char *)(uVar1 + !bVar4)) {
              if (((ulong)pcVar14 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
                pcVar14 = (char *)0x0;
              }
              *pcVar14 = '\0';
              FUN_ffffff8008151e68(pbVar9);
              if (pcVar18 == (char *)0x0) {
                return 0;
              }
              uVar8 = 0;
              if (*pcVar18 != '\0') {
                uVar8 = 0xffffffb5;
              }
              return uVar8;
            }
          }
          else {
            bVar4 = (char *)0xfffffffffffffffe < pcVar16;
            uVar1 = param_2 + 2;
            uVar17 = 0;
            if (!bVar4 || uVar1 == 0) {
              uVar17 = *(ulong *)(lVar13 + 8);
            }
            if (bVar4) {
              uVar1 = 0xffffffffffffffff;
            }
            if (!CARRY8(uVar1,~uVar17) && !CARRY8(uVar1 + ~uVar17,(ulong)bVar4) ||
                uVar1 == uVar17 + !bVar4) {
              pcVar14 = (char *)(param_2 + 2);
              iVar20 = 0x1ff;
              do {
                pcVar2 = pcVar16;
                if (((ulong)pcVar16 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
                  pcVar2 = (char *)0x0;
                }
                *pcVar2 = *pcVar18;
                iVar20 = iVar20 + -1;
                pcVar18 = pcVar18 + 1;
                if (*pcVar18 == '\0' || iVar20 == 0) goto LAB_ffffff8008344990;
                bVar4 = (char *)0xfffffffffffffffe < pcVar14;
                pcVar2 = pcVar14 + 1;
                uVar1 = 0;
                if (!bVar4 || pcVar2 == (char *)0x0) {
                  uVar1 = *(ulong *)(lVar13 + 8);
                }
                if (bVar4) {
                  pcVar2 = (char *)0xffffffffffffffff;
                }
                pcVar14 = pcVar14 + 1;
                pcVar16 = pcVar16 + 1;
              } while (!CARRY8((ulong)pcVar2,~uVar1) &&
                       !CARRY8((ulong)(pcVar2 + ~uVar1),(ulong)bVar4) ||
                       pcVar2 == (char *)(uVar1 + !bVar4));
            }
          }
          uVar8 = 0xfffffff2;
          goto LAB_ffffff80083447a0;
        }
        if (param_1 != 0x4b49) {
          uVar8 = 0;
          goto LAB_ffffff80083447a0;
        }
        uVar8 = 0xffffffff;
        if (param_3 == 0) goto LAB_ffffff80083447a0;
        iVar21 = uVar15 + 1;
        lVar13 = (&DAT_ffffff8008a43c88)[(int)uVar15];
        iVar3 = DAT_ffffff8008a44488 - _DAT_ffffff8008ace858;
        uVar1 = DAT_ffffff8008a44490 + (long)iVar3;
        if (iVar21 == 0x100) {
LAB_ffffff8008344864:
          uVar17 = uVar1;
        }
        else {
          uVar17 = (&DAT_ffffff8008a43c88)[iVar21];
          while (uVar17 == 0) {
            iVar21 = iVar21 + 1;
            if (iVar21 == 0x100) goto LAB_ffffff8008344864;
            uVar17 = (&DAT_ffffff8008a43c88)[iVar21];
          }
        }
        if (lVar13 == 0) {
          iVar6 = 1;
        }
        else {
          iVar6 = FUN_ffffff8008270990(lVar13);
          iVar6 = -iVar6;
        }
        iVar7 = FUN_ffffff8008270990();
        iVar6 = iVar6 + iVar7;
        if (iVar20 < iVar6) {
          iVar3 = iVar3 + iVar6;
          lVar10 = 0x100;
          iVar20 = 0x100;
          if (0x100 < iVar3) {
            do {
              iVar20 = iVar20 * 2;
            } while (iVar20 < iVar3);
            lVar10 = (long)iVar20;
          }
          uVar11 = FUN_ffffff8008150d68(lVar10,0x24000c0);
          if (uVar11 == 0) goto LAB_ffffff8008344a00;
          if (lVar13 == 0) {
            (&DAT_ffffff8008a43c88)[(int)uVar15] = uVar17;
          }
          uVar19 = DAT_ffffff8008a44490;
          if (DAT_ffffff8008a44490 < uVar17) {
            FUN_ffffff8008270480(uVar11,DAT_ffffff8008a44490,uVar17 - DAT_ffffff8008a44490);
          }
          plVar12 = &DAT_ffffff8008a43c88;
          do {
            if (*plVar12 != 0) {
              *plVar12 = uVar11 + (*plVar12 - uVar19);
            }
            plVar12 = plVar12 + 1;
          } while (plVar12 != &DAT_ffffff8008a43c88 + (ulong)(iVar21 - 1) + 1);
          if (uVar17 < uVar1) {
            FUN_ffffff8008270480(uVar11 + (uVar17 - uVar19) + (long)iVar6,uVar17,uVar1 - uVar17);
            uVar19 = DAT_ffffff8008a44490;
            while (iVar3 = iVar21, iVar3 != 0x100) {
              iVar21 = iVar3 + 1;
              if ((&DAT_ffffff8008a43c88)[iVar3] != 0) {
                (&DAT_ffffff8008a43c88)[iVar3] =
                     uVar11 + ((&DAT_ffffff8008a43c88)[iVar3] - uVar19) + (long)iVar6;
              }
            }
          }
          if (uVar19 != 0xffffff8008a44498) {
            FUN_ffffff8008151e68(uVar19);
          }
          _DAT_ffffff8008ace858 = ((_DAT_ffffff8008ace858 - iVar6) + iVar20) - DAT_ffffff8008a44488;
          uVar17 = (&DAT_ffffff8008a43c88)[(int)uVar15];
          DAT_ffffff8008a44488 = iVar20;
          DAT_ffffff8008a44490 = uVar11;
        }
        else {
          if (iVar21 != 0x100) {
            FUN_ffffff8008270480(uVar17 + (long)iVar6,uVar17,uVar1 - uVar17);
            do {
              iVar20 = iVar21 + 1;
              if ((&DAT_ffffff8008a43c88)[iVar21] != 0) {
                (&DAT_ffffff8008a43c88)[iVar21] = (&DAT_ffffff8008a43c88)[iVar21] + (long)iVar6;
              }
              iVar21 = iVar20;
            } while (iVar20 != 0x100);
            iVar20 = _DAT_ffffff8008ace858;
          }
          if (lVar13 == 0) {
            (&DAT_ffffff8008a43c88)[(int)uVar15] = uVar17;
          }
          else {
            uVar17 = (&DAT_ffffff8008a43c88)[(int)uVar15];
          }
          _DAT_ffffff8008ace858 = iVar20 - iVar6;
        }
        uVar8 = 0;
        FUN_ffffff8008278568(uVar17,pbVar9 + 1);
        goto LAB_ffffff80083447a0;
      }
      lVar13 = 0x201 - lVar10;
    }
    uVar8 = 0xfffffff2;
    FUN_ffffff8008270600(pbVar9 + lVar13,0,lVar10);
  }
LAB_ffffff80083447a0:
  FUN_ffffff8008151e68(pbVar9);
  return uVar8;
}

