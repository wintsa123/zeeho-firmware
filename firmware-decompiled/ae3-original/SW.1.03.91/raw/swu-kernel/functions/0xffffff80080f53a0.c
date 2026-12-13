// 功能：功能未能确认；可见检测 64 位加法进位、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080f53a0
// address: 0xffffff80080f53a0
// body: available
// range: 0xffffff80080f53a0-0xffffff80080f543b inclusive
// range: 0xffffff80080f5440-0xffffff80080f54b3 inclusive
// range: 0xffffff80080f54b8-0xffffff80080f552b inclusive
// range: 0xffffff80080f5530-0xffffff80080f558b inclusive
// range: 0xffffff80080f5590-0xffffff80080f55e3 inclusive
// range: 0xffffff80080f55e8-0xffffff80080f5653 inclusive
// range: 0xffffff80080f5658-0xffffff80080f5663 inclusive
// range: 0xffffff80080f5668-0xffffff80080f56bb inclusive
// range: 0xffffff80080f56c0-0xffffff80080f5723 inclusive
// range: 0xffffff80080f5728-0xffffff80080f583b inclusive
// range: 0xffffff80080f5840-0xffffff80080f594b inclusive
// range: 0xffffff80080f5950-0xffffff80080f59c3 inclusive
// range: 0xffffff80080f59c8-0xffffff80080f5afb inclusive
// range: 0xffffff80080f5b04-0xffffff80080f5b4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80080f53a0(long param_1,uint param_2,ulong param_3)

{
  uint uVar1;
  bool bVar2;
  long ****pppplVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  char *pcVar11;
  long ***ppplVar12;
  ulong *puVar13;
  long lVar14;
  long *plVar15;
  long ****pppplVar16;
  long *plVar17;
  long lVar18;
  long local_78;
  ulong local_58;
  long ****local_50;
  long ****local_48;
  undefined1 auStack_40 [8];
  long local_38;
  ulong local_30;
  undefined1 *local_28 [5];
  
  lVar18 = *(long *)(param_1 + 200);
  lVar7 = FUN_ffffff80080efa10(lVar18);
  if (param_2 == 0x2405) {
    if (param_3 == 0xffffffffffffffff) {
      iVar6 = FUN_ffffff80080f5278(lVar18,0);
      lVar14 = (long)iVar6;
    }
    else {
      uVar10 = FUN_ffffff800817c7b8(param_3 & 0xffffffff);
      uVar8 = uVar10 & 0xfffffffffffffffc;
      if (uVar8 != 0) {
        if (*(undefined **)(uVar8 + 0x28) == &DAT_ffffff80086a5a00) {
          iVar6 = FUN_ffffff80080f5278(lVar18,*(undefined8 *)(uVar8 + 200));
          lVar14 = (long)iVar6;
          if ((uVar10 & 1) != 0) {
            FUN_ffffff800815d7d8(uVar8);
          }
          goto LAB_ffffff80080f5484;
        }
        if ((uVar10 & 1) != 0) {
          FUN_ffffff800815d7d8(uVar8);
        }
      }
      lVar14 = -9;
    }
    goto LAB_ffffff80080f5484;
  }
  if (param_2 < 0x2406) {
    if (param_2 != 0x2401) {
      if (param_2 < 0x2402) {
        if (param_2 == 0x2400) {
          pcVar4 = FUN_ffffff80080eca90;
          goto joined_r0xffffff80080f560c;
        }
      }
      else {
        if (param_2 == 0x2402) {
          iVar6 = FUN_ffffff80080ecb18(lVar18,param_3 & 0xffffffff);
          lVar14 = (long)iVar6;
          goto LAB_ffffff80080f5484;
        }
        if (param_2 == 0x2403) {
          pcVar4 = FUN_ffffff80080f3e68;
          goto joined_r0xffffff80080f560c;
        }
      }
LAB_ffffff80080f5668:
      lVar14 = -0x19;
      goto LAB_ffffff80080f5484;
    }
    pcVar4 = FUN_ffffff80080eca28;
joined_r0xffffff80080f560c:
    if ((param_3 & 1) == 0) {
      lVar14 = 0;
      FUN_ffffff80080ec4c0(lVar18,pcVar4);
      goto LAB_ffffff80080f5484;
    }
    lVar18 = *(long *)(lVar18 + 0x70);
    FUN_ffffff80080ec4c0(lVar18,pcVar4);
    plVar17 = (long *)(lVar18 + 0x20);
    plVar15 = (long *)*plVar17;
    if (plVar17 != plVar15) {
      do {
        FUN_ffffff80080ec4c0(plVar15 + -2,pcVar4);
        plVar15 = (long *)*plVar15;
      } while (plVar17 != plVar15);
      lVar14 = 0;
      goto LAB_ffffff80080f5484;
    }
LAB_ffffff80080f5434:
    lVar14 = 0;
  }
  else {
    if (param_2 == 0x40082404) {
      if (*(long *)(lVar18 + 0xe0) != 0) {
        lVar14 = sp_el0;
        bVar5 = 0xfffffffffffffff7 < param_3;
        uVar8 = param_3 + 8;
        uVar10 = 0;
        if (!bVar5 || uVar8 == 0) {
          uVar10 = *(ulong *)(lVar14 + 8);
        }
        if (bVar5) {
          uVar8 = 0xffffffffffffffff;
        }
        if ((CARRY8(uVar8,~uVar10) || CARRY8(uVar8 + ~uVar10,(ulong)bVar5)) &&
            uVar8 != uVar10 + !bVar5) {
          puVar13 = &local_30;
          lVar9 = 8;
        }
        else {
          lVar9 = FUN_ffffff800826f680(&local_30,param_3,8);
          if (lVar9 == 0) {
            if ((local_30 != 0) &&
               ((((*(byte *)(lVar18 + 0xf9) >> 2 & 1) == 0 ||
                 (local_30 <= (ulong)(long)DAT_ffffff80089be7ac)) &&
                (iVar6 = (**(code **)(*(long *)(lVar18 + 0x78) + 0x108))(lVar18), iVar6 == 0)))) {
              lVar14 = 0;
              FUN_ffffff80080ec918(lVar18,FUN_ffffff80080f2590,&local_30);
              goto LAB_ffffff80080f5484;
            }
            goto LAB_ffffff80080f59bc;
          }
          puVar13 = (ulong *)((long)local_28 - lVar9);
        }
        lVar14 = -0xe;
        FUN_ffffff8008270600(puVar13,0,lVar9);
        goto LAB_ffffff80080f5484;
      }
    }
    else {
      if (param_2 < 0x40082404) {
        if (param_2 == 0x40042408) {
          if (*(uint *)(lVar18 + 0xd0) < 2) {
            lVar14 = -0x5f;
          }
          else {
            lVar14 = -0x16;
            if (*(uint *)(lVar18 + 0xd0) == 2) {
              lVar14 = -0x11;
              if ((*(long *)(*(long *)(lVar18 + 0x398) + 0x80) == 0) &&
                 (uVar1 = *(uint *)(*(long *)(lVar18 + 0x398) + 0x70), lVar14 = -0x5f,
                 (uVar1 & 0xc0) == 0 && (uVar1 & 0x20) == 0)) {
                lVar14 = -0x16;
              }
            }
          }
          goto LAB_ffffff80080f5484;
        }
        if (param_2 != 0x40042409) goto LAB_ffffff80080f5668;
        FUN_ffffff8008086b80();
        lVar18 = *(long *)(lVar18 + 0x2b8);
        if ((lVar18 == 0) || (*(int *)(lVar18 + 0x18) == 0)) {
          FUN_ffffff8008086d88();
          goto LAB_ffffff80080f59bc;
        }
        if (param_3 == 0) {
          *(undefined4 *)(lVar18 + 0x20) = 0;
          FUN_ffffff8008086d88();
        }
        else {
          *(undefined4 *)(lVar18 + 0x20) = 1;
          FUN_ffffff8008086d88();
        }
        goto LAB_ffffff80080f5434;
      }
      if (param_2 != 0x40082406) {
        if (param_2 == 0x80082407) {
          local_30 = *(ulong *)(lVar18 + 0x378);
          if (*(long *)(lVar18 + 0x260) != 0) {
            local_30 = *(ulong *)(*(long *)(lVar18 + 0x260) + 0x378);
          }
          lVar18 = sp_el0;
          bVar5 = 0xfffffffffffffff7 < param_3;
          uVar8 = param_3 + 8;
          uVar10 = 0;
          if (!bVar5 || uVar8 == 0) {
            uVar10 = *(ulong *)(lVar18 + 8);
          }
          if (bVar5) {
            uVar8 = 0xffffffffffffffff;
          }
          if (((CARRY8(uVar8,~uVar10) || CARRY8(uVar8 + ~uVar10,(ulong)bVar5)) &&
               uVar8 != uVar10 + !bVar5) ||
             (lVar18 = FUN_ffffff800826fd00(param_3,&local_30,8), lVar18 != 0)) {
            lVar14 = -0xe;
          }
          else {
            lVar14 = 0;
          }
          goto LAB_ffffff80080f5484;
        }
        goto LAB_ffffff80080f5668;
      }
      if ((*(int *)(lVar18 + 0xd0) == 2) || (*(int *)(*(long *)(lVar18 + 0x78) + 0x54) != 0)) {
        uVar8 = FUN_ffffff800811ed08(param_3,0x1000);
        lVar14 = (long)(int)uVar8;
        if (0xfffffffffffff000 < uVar8) goto LAB_ffffff80080f5484;
        if (*(int *)(lVar18 + 0xd0) == 2) {
          iVar6 = FUN_ffffff80080e46b0(lVar18,*(undefined4 *)(lVar18 + 0xd8),uVar8);
          lVar14 = (long)iVar6;
        }
        else {
          lVar14 = -0x16;
          if (*(int *)(*(long *)(lVar18 + 0x78) + 0x54) != 0) {
            local_50 = (long ****)&local_50;
            local_48 = (long ****)&local_50;
            if (*(long *)(lVar18 + 0x260) == 0) {
              if (*(long *)(*(long *)(lVar18 + 0x208) + 0x98) == 0) {
                lVar14 = -0x5f;
              }
              else {
                local_58 = uVar8;
                uVar10 = FUN_ffffff800811e7f0(uVar8,0x24000c0);
                local_58 = uVar10;
                if (uVar10 != 0) {
                  bVar5 = false;
                  pppplVar16 = (long ****)0x0;
                  local_78 = 0;
                  bVar2 = false;
LAB_ffffff80080f5784:
                  do {
                    iVar6 = (int)lVar14;
                    pcVar11 = (char *)FUN_ffffff8008278768(&local_58,&DAT_ffffff8008791ee8);
                    if (pcVar11 == (char *)0x0) goto LAB_ffffff80080f5a78;
                    lVar14 = 0xffffffea;
                    if (*pcVar11 != '\0') {
                      if (!bVar5) {
                        pppplVar16 = (long ****)
                                     FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x30);
                        if (pppplVar16 != (long ****)0x0) {
                          *pppplVar16 = (long ***)pppplVar16;
                          *pppplVar16 = (long ***)&local_50;
                          pppplVar16[1] = (long ***)local_48;
                          pppplVar3 = pppplVar16;
                          *local_48 = (long ***)pppplVar16;
                          local_48 = pppplVar3;
                          goto LAB_ffffff80080f57e4;
                        }
                        goto LAB_ffffff80080f5b04;
                      }
LAB_ffffff80080f57e4:
                      iVar6 = FUN_ffffff800827d9c0(pcVar11,&DAT_ffffff80086a5af0,&local_30);
                      switch(iVar6) {
                      case 0:
                      case 1:
                        *(byte *)(pppplVar16 + 5) = *(byte *)(pppplVar16 + 5) | 2;
                      case 2:
                        if (!bVar5) {
                          lVar14 = 0xffffffea;
                          bVar5 = true;
                          goto LAB_ffffff80080f5784;
                        }
LAB_ffffff80080f5b04:
                        lVar14 = -0x16;
                        break;
                      case 3:
                      case 5:
                        goto switchD_ffffff80080f5854_caseD_3;
                      case 4:
                      case 6:
                        bVar2 = true;
switchD_ffffff80080f5854_caseD_3:
                        if (!bVar5) goto LAB_ffffff80080f5b04;
                        uVar1 = iVar6 - 3;
                        if (uVar1 < 2) {
                          *(byte *)(pppplVar16 + 5) = *(byte *)(pppplVar16 + 5) | 1;
                        }
                        *local_28[0] = 0;
                        iVar6 = FUN_ffffff800828a628(local_30,0,pppplVar16 + 3);
                        lVar14 = (long)iVar6;
                        if (iVar6 != 0) break;
                        if (((ulong)pppplVar16[5] & 1) == 0) {
                          if ((uVar1 & 0xfffffffd) == 0) {
LAB_ffffff80080f5a54:
                            iVar6 = 1;
LAB_ffffff80080f5a18:
                            local_78 = FUN_ffffff800827dc20(&local_30 + (long)iVar6 * 2);
                            if (local_78 == 0) {
                              lVar14 = -0xc;
                              break;
                            }
                            if (!bVar2) goto LAB_ffffff80080f58b0;
LAB_ffffff80080f5a30:
                            if ((*(byte *)(lVar18 + 0xf8) >> 5 & 1) == 0) {
                              bVar5 = false;
                              pppplVar16 = (long ****)0x0;
                              lVar14 = 0;
                              goto LAB_ffffff80080f5784;
                            }
                          }
                          else {
LAB_ffffff80080f58a0:
                            if (bVar2) goto LAB_ffffff80080f5a30;
                            if (local_78 != 0) {
LAB_ffffff80080f58b0:
                              iVar6 = FUN_ffffff800816c730(local_78,1,auStack_40);
                              lVar14 = (long)iVar6;
                              if (iVar6 != 0) {
                                FUN_ffffff8008151e68(local_78);
                                break;
                              }
                              ppplVar12 = (long ***)
                                          FUN_ffffff8008178140(*(undefined8 *)(local_38 + 0x30));
                              pppplVar16[2] = ppplVar12;
                              FUN_ffffff8008166990(auStack_40);
                              FUN_ffffff8008151e68(local_78);
                              if ((pppplVar16[2] == (long ***)0x0) ||
                                 (((ulong)*pppplVar16[2] & 0xf000) != 0x8000))
                              goto LAB_ffffff80080f5b04;
                              lVar14 = 0xffffffea;
                              bVar5 = false;
                              pppplVar16 = (long ****)0x0;
                              local_78 = 0;
                              bVar2 = false;
                              goto LAB_ffffff80080f5784;
                            }
                          }
                          FUN_ffffff80080ed328(&local_50);
                          goto LAB_ffffff80080f5b14;
                        }
                        *local_28[2] = 0;
                        iVar6 = FUN_ffffff800828a628(local_28[1],0,pppplVar16 + 4);
                        if (iVar6 == 0) {
                          if ((uVar1 & 0xfffffffd) == 0) {
                            iVar6 = 2;
                            if (((ulong)pppplVar16[5] & 1) == 0) goto LAB_ffffff80080f5a54;
                            goto LAB_ffffff80080f5a18;
                          }
                          goto LAB_ffffff80080f58a0;
                        }
                        lVar14 = (long)iVar6;
                        break;
                      default:
                        iVar6 = -0x16;
                        FUN_ffffff80080ed328(&local_50);
                        FUN_ffffff8008151e68(uVar10);
                        goto LAB_ffffff80080f5814;
                      }
                      FUN_ffffff80080ed328(&local_50);
                      FUN_ffffff8008151e68(uVar10);
                      goto LAB_ffffff80080f5580;
                    }
                  } while( true );
                }
                lVar14 = -0xc;
              }
            }
            else {
              if (DAT_ffffff8008a8b5d5 == '\0') {
                DAT_ffffff8008a8b5d5 = 1;
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080f5afc);
                (*pcVar4)();
              }
              lVar14 = -0x16;
            }
          }
        }
        goto LAB_ffffff80080f5580;
      }
    }
LAB_ffffff80080f59bc:
    lVar14 = -0x16;
  }
  goto LAB_ffffff80080f5484;
LAB_ffffff80080f5a78:
  if (bVar5) {
    FUN_ffffff80080ed328(&local_50);
    FUN_ffffff8008151e68(uVar10);
    if (iVar6 == 0) goto LAB_ffffff80080f5a90;
LAB_ffffff80080f5814:
    lVar14 = (long)iVar6;
  }
  else {
LAB_ffffff80080f5b14:
    FUN_ffffff8008151e68(uVar10);
LAB_ffffff80080f5a90:
    iVar6 = (**(code **)(*(long *)(lVar18 + 0x78) + 0xf0))(&local_50);
    lVar14 = (long)iVar6;
    if (iVar6 == 0) {
      lVar14 = 0;
      FUN_ffffff80080ed3b0(lVar18,&local_50);
      FUN_ffffff80080ec4c0(lVar18,FUN_ffffff80080ef498);
    }
    else {
      FUN_ffffff80080ed328(&local_50);
    }
  }
LAB_ffffff80080f5580:
  FUN_ffffff8008151e68(uVar8);
LAB_ffffff80080f5484:
  FUN_ffffff8008681908(lVar7 + 0x10);
  FUN_ffffff80080ef790(lVar7);
  return lVar14;
}

