// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080e0618
// address: 0xffffff80080e0618
// body: available
// range: 0xffffff80080e0618-0xffffff80080e076b inclusive
// range: 0xffffff80080e0770-0xffffff80080e07cb inclusive
// range: 0xffffff80080e07d0-0xffffff80080e0993 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080e0618(long param_1,int param_2)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  byte *pbVar8;
  long lVar9;
  bool bVar10;
  byte *pbVar11;
  int iVar12;
  undefined **ppuVar13;
  long lVar14;
  int iVar15;
  long *plVar16;
  undefined **ppuVar17;
  undefined **ppuVar18;
  
  FUN_ffffff8008681dc8(&DAT_ffffff80089d8dd0);
  ppuVar13 = *(undefined ***)PTR_DAT_ffffff80089d9588;
  if ((undefined **)PTR_DAT_ffffff80089d9588 == &PTR_DAT_ffffff80089d9588) {
LAB_ffffff80080e0950:
    FUN_ffffff8008071a58(&DAT_ffffff80089d8dd0);
    return;
  }
  plVar7 = *(long **)(PTR_DAT_ffffff80089d9588 + 0x10);
  ppuVar18 = (undefined **)PTR_DAT_ffffff80089d9588;
LAB_ffffff80080e0764:
  lVar14 = *plVar7;
  do {
    iVar15 = 0;
    bVar10 = true;
    ppuVar17 = ppuVar18;
    do {
      ppuVar18 = ppuVar13;
      if (iVar15 < param_2) {
        iVar12 = iVar15;
        do {
          plVar16 = *(long **)(param_1 + (long)iVar12 * 8);
          if (*plVar7 == *plVar16) {
            if (bVar10) {
              iVar15 = iVar12;
            }
            iVar3 = FUN_ffffff8008270990(plVar16[1]);
            pbVar11 = ppuVar17[10];
            uVar4 = (uint)*pbVar11;
            if (*pbVar11 != 0) {
              bVar10 = false;
              do {
                while (uVar4 == 0x5c) {
                  if (pbVar11[1] == 0) goto LAB_ffffff80080e0730;
                  uVar4 = (uint)pbVar11[2];
                  pbVar11 = pbVar11 + 2;
                  if (uVar4 == 0) goto LAB_ffffff80080e0730;
                }
                if (uVar4 == 0x22) {
                  bVar10 = (bool)(bVar10 ^ 1);
                  uVar4 = (uint)pbVar11[1];
                }
                else if (bVar10) {
                  uVar4 = (uint)pbVar11[1];
                  bVar10 = true;
                }
                else {
                  pbVar8 = pbVar11;
                  if (uVar4 - 0x30 < 10) {
                    while( true ) {
                      pbVar11 = pbVar8 + 1;
                      if (((&DAT_ffffff80086be430)[(int)(uint)pbVar8[1]] & 7) == 0) break;
                      pbVar8 = pbVar11;
                    }
                    if (pbVar8[1] == 0) break;
                    uVar4 = (uint)pbVar8[2];
                  }
                  else {
                    if (((&DAT_ffffff80086be430)[(int)uVar4] & 3) != 0 || uVar4 == 0x5f) {
                      iVar5 = FUN_ffffff8008270a20(plVar16[1],pbVar11,(long)iVar3);
                      if ((iVar5 != 0) ||
                         (((&DAT_ffffff80086be430)[(int)(uint)pbVar11[iVar3]] & 7) != 0 ||
                          pbVar11[iVar3] == 0x5f)) {
                        do {
                          pbVar8 = pbVar11;
                          while( true ) {
                            bVar1 = pbVar8[1];
                            pbVar11 = pbVar8 + 1;
                            if (((&DAT_ffffff80086be430)[(int)(uint)bVar1] & 7) != 0 ||
                                bVar1 == 0x5f) break;
                            if (bVar1 == 0) goto LAB_ffffff80080e0730;
                            if (bVar1 == 0x2e) {
                              lVar9 = 1;
                            }
                            else {
                              uVar4 = (uint)pbVar8[2];
                              if ((bVar1 != 0x2d) || (uVar4 != 0x3e)) goto LAB_ffffff80080e0704;
                              lVar9 = 2;
                            }
                            pbVar8 = pbVar11 + lVar9;
                            if (pbVar11[lVar9] == 0) goto LAB_ffffff80080e0730;
                          }
                        } while( true );
                      }
                      iVar5 = FUN_ffffff800827cb48(pbVar11,0,&DAT_ffffff8008790d00,plVar16[2]);
                      if (iVar5 <= iVar3) {
                        FUN_ffffff800827cb48
                                  (pbVar11,(long)(iVar5 + 1),&DAT_ffffff8008790d00,plVar16[2]);
                        iVar6 = FUN_ffffff8008270990(pbVar11 + iVar3);
                        pbVar8 = (byte *)FUN_ffffff8008270480
                                                   (pbVar11 + iVar5,pbVar11 + iVar3,(long)iVar6);
                        pbVar11[iVar5 + iVar6] = 0;
                        if (pbVar8 != (byte *)0x0) {
                          uVar4 = (uint)pbVar8[1];
                          pbVar11 = pbVar8;
                          goto LAB_ffffff80080e0704;
                        }
                      }
                      if (DAT_ffffff8008a8b59e == '\0') {
                        DAT_ffffff8008a8b59e = 1;
                    /* WARNING: Does not return */
                        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80080e0994);
                        (*pcVar2)();
                      }
                      break;
                    }
                    uVar4 = (uint)pbVar11[1];
                  }
                }
LAB_ffffff80080e0704:
                pbVar11 = pbVar11 + 1;
              } while (uVar4 != 0);
            }
LAB_ffffff80080e0730:
            bVar10 = false;
          }
          if (param_2 == iVar12 + 1) break;
          iVar12 = iVar12 + 1;
          plVar7 = (long *)ppuVar17[2];
        } while( true );
      }
      ppuVar13 = (undefined **)*ppuVar18;
      if (ppuVar18 == &PTR_DAT_ffffff80089d9588) goto LAB_ffffff80080e0950;
      plVar7 = (long *)ppuVar18[2];
      if (lVar14 == 0) goto LAB_ffffff80080e0764;
      ppuVar17 = ppuVar18;
    } while (*plVar7 == lVar14);
    lVar14 = *plVar7;
  } while( true );
}

