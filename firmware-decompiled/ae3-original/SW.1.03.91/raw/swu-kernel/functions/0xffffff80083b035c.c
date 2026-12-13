// 功能：功能未能确认；可见将 0 写入 ppppppplVar12 偏移 0x11 处的操作。
// rea decompile_all
// name: FUN_ffffff80083b035c
// address: 0xffffff80083b035c
// body: available
// range: 0xffffff80083b035c-0xffffff80083b035f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_ffffff80083b035c(long param_1,long *******param_2,long ******param_3)

{
  long ******pppppplVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long ******pppppplVar6;
  long *******ppppppplVar7;
  long *******ppppppplVar8;
  long **pplVar9;
  long ******pppppplVar10;
  long *******ppppppplVar11;
  long *******ppppppplVar12;
  long *******ppppppplStack_20;
  long *******ppppppplStack_18;
  long *******ppppppplStack_10;
  long *******ppppppplStack_8;
  
  FUN_ffffff8008014090();
  pppppplVar6 = (long ******)FUN_ffffff80083ac520(param_1,0);
joined_r0xffffff80083b03a0:
  if (pppppplVar6 != (long ******)0x0) {
    iVar5 = *(int *)(param_1 + 0x15c);
    if ((iVar5 != -1 && *(long *)(param_1 + 0x160) != 0) &&
       (bVar2 = -1 < (DAT_ffffff80089b6a80 - *(long *)(param_1 + 0x160)) - (long)iVar5,
       (!bVar2 && iVar5 < 0) != bVar2)) goto LAB_ffffff80083b0528;
    for (ppppppplVar11 = (long *******)*param_2; param_2 != ppppppplVar11;
        ppppppplVar11 = (long *******)*ppppppplVar11) {
      ppppppplVar12 = ppppppplVar11 + -3;
      if (((*ppppppplVar12 == pppppplVar6) && (((ulong)*ppppppplVar11[0x1b] & 0x70) == 0x70)) &&
         (iVar5 = FUN_ffffff80083af8d0(ppppppplVar12), iVar5 == 0x2003)) {
        if (((ppppppplVar12 != (long *******)0x0) &&
            ((*(byte *)((long)*ppppppplVar12 + 0x133) >> 2 & 1) != 0)) &&
           (iVar5 = FUN_ffffff80083b00a0(ppppppplVar12), iVar5 == 0)) {
          if ((1 < *(int *)((long)pppppplVar6 + 0x744) - 6U &&
               *(int *)((long)pppppplVar6 + 0x744) != 4) &&
             (iVar5 = FUN_ffffff80083b0010(ppppppplVar12), iVar5 != 0)) {
            pppppplVar6 = (long ******)FUN_ffffff80083ac520(param_1,pppppplVar6);
            goto joined_r0xffffff80083b03a0;
          }
          ppppppplVar11 = (long *******)*param_2;
          pppppplVar10 = *ppppppplVar11;
          ppppppplVar12 = ppppppplVar11 + -3;
          while (param_2 != ppppppplVar11) {
            ppppppplVar8 = (long *******)(pppppplVar10 + -3);
            if ((*ppppppplVar12 == pppppplVar6) &&
               (((*(int *)((long)ppppppplVar12[0x1d] + 0x44) == 2 ||
                 (pplVar9 = (*ppppppplVar12[0x1d][0x18][0x75])[0x13], pplVar9 == (long **)0x0)) ||
                (iVar5 = (*(code *)pplVar9)(ppppppplVar12,0x2002), iVar5 == 0x2002)))) {
              pppppplVar10 = ppppppplVar12[3];
              pppppplVar1 = ppppppplVar12[4];
              *(undefined4 *)(ppppppplVar12 + 0x11) = 0;
              pppppplVar10[1] = (long *****)pppppplVar1;
              *pppppplVar1 = (long *****)pppppplVar10;
              pppppplVar10 = (long ******)param_3[1];
              param_3[1] = (long *****)ppppppplVar11;
              ppppppplVar12[3] = param_3;
              ppppppplVar12[4] = pppppplVar10;
              *pppppplVar10 = (long *****)ppppppplVar11;
              pppppplVar10 = ppppppplVar8[3];
            }
            else {
              pppppplVar10 = ppppppplVar8[3];
            }
            ppppppplVar12 = ppppppplVar8;
            ppppppplVar11 = ppppppplVar8 + 3;
          }
        }
        break;
      }
    }
    pppppplVar6 = (long ******)FUN_ffffff80083ac520(param_1,pppppplVar6);
    goto joined_r0xffffff80083b03a0;
  }
LAB_ffffff80083b0528:
  if (param_2 != (long *******)*param_2) {
    pppppplVar6 = (long ******)FUN_ffffff80083ac520(param_1,0);
joined_r0xffffff80083b0590:
    if (pppppplVar6 != (long ******)0x0) {
      iVar5 = *(int *)(param_1 + 0x15c);
      if ((iVar5 != -1 && *(long *)(param_1 + 0x160) != 0) &&
         (bVar2 = -1 < (DAT_ffffff80089b6a80 - *(long *)(param_1 + 0x160)) - (long)iVar5,
         (!bVar2 && iVar5 < 0) != bVar2)) goto LAB_ffffff80083b06f8;
      for (ppppppplVar11 = (long *******)*param_2; param_2 != ppppppplVar11;
          ppppppplVar11 = (long *******)*ppppppplVar11) {
        ppppppplVar12 = ppppppplVar11 + -3;
        if (ppppppplVar11[-3] == pppppplVar6) {
          if ((ppppppplVar12 == (long *******)0x0) || ((**ppppppplVar12)[0x18][9] == (long ***)0x0))
          break;
          iVar5 = (*(code *)(**ppppppplVar12)[0x18][9])(ppppppplVar12);
          if (iVar5 == 0x2002) {
            *(byte *)((long)*ppppppplVar12 + 0x131) = *(byte *)((long)*ppppppplVar12 + 0x131) | 0x60
            ;
            if ((1 < *(int *)((long)pppppplVar6 + 0x744) - 6U &&
                 *(int *)((long)pppppplVar6 + 0x744) != 4) &&
               (iVar3 = FUN_ffffff80083b0010(ppppppplVar12), iVar3 != 0)) {
              pppppplVar6 = (long ******)FUN_ffffff80083ac520(param_1,pppppplVar6);
              goto joined_r0xffffff80083b0590;
            }
          }
          else if (iVar5 != 0x2009) break;
          ppppppplVar11 = (long *******)*param_2;
          pppppplVar10 = *ppppppplVar11;
          ppppppplVar12 = ppppppplVar11 + -3;
          goto joined_r0xffffff80083b0644;
        }
      }
LAB_ffffff80083b06e4:
      pppppplVar6 = (long ******)FUN_ffffff80083ac520(param_1,pppppplVar6);
      goto joined_r0xffffff80083b0590;
    }
LAB_ffffff80083b06f8:
    if (param_2 != (long *******)*param_2) {
      ppppppplStack_20 = (long *******)&ppppppplStack_20;
      ppppppplStack_18 = (long *******)&ppppppplStack_20;
      ppppppplStack_10 = (long *******)&ppppppplStack_10;
      ppppppplStack_8 = (long *******)&ppppppplStack_10;
      if (param_2 != (long *******)*param_2) {
        ppppppplStack_20 = (long *******)*param_2;
        ppppppplStack_18 = (long *******)param_2[1];
        ppppppplStack_20[1] = (long ******)&ppppppplStack_20;
        *ppppppplStack_18 = (long ******)&ppppppplStack_20;
        *param_2 = (long ******)param_2;
        param_2[1] = (long ******)param_2;
      }
      while (&ppppppplStack_20 != (long ********)ppppppplStack_20) {
        iVar5 = *(int *)(param_1 + 0x15c);
        if ((iVar5 != -1 && *(long *)(param_1 + 0x160) != 0) &&
           (bVar2 = -1 < (DAT_ffffff80089b6a80 - *(long *)(param_1 + 0x160)) - (long)iVar5,
           (!bVar2 && iVar5 < 0) != bVar2)) {
          if (&ppppppplStack_10 != (long ********)ppppppplStack_10) {
            pppppplVar6 = *param_2;
            ppppppplStack_10[1] = (long ******)param_2;
            *param_2 = (long ******)ppppppplStack_10;
            *ppppppplStack_8 = pppppplVar6;
            pppppplVar6[1] = (long *****)ppppppplStack_8;
          }
          ppppppplVar11 = ppppppplStack_18;
          if (&ppppppplStack_20 != (long ********)ppppppplStack_20) {
            pppppplVar6 = *param_2;
            ppppppplStack_20[1] = (long ******)param_2;
            *param_2 = (long ******)ppppppplStack_20;
            *ppppppplVar11 = pppppplVar6;
            pppppplVar6[1] = (long *****)ppppppplVar11;
            ppppppplStack_20 = (long *******)&ppppppplStack_20;
          }
          uVar4 = (uint)(param_2 == (long *******)*param_2);
          goto LAB_ffffff80083b0918;
        }
        iVar5 = *(int *)(ppppppplStack_20[-3] + 0x10);
        iVar3 = FUN_ffffff80083af538(ppppppplStack_20 + -3);
        ppppppplVar8 = (long *******)*ppppppplStack_20;
        ppppppplVar11 = ppppppplStack_20;
        ppppppplVar12 = ppppppplStack_8;
        while (ppppppplVar7 = ppppppplVar8, ppppppplStack_8 = ppppppplVar12,
              (long ********)ppppppplVar11 != &ppppppplStack_20) {
          if (iVar5 == *(int *)(ppppppplVar11[-3] + 0x10)) {
            if (iVar3 == 0x2002) {
              pppppplVar10 = *ppppppplVar11;
              pppppplVar6 = ppppppplVar11[1];
              pppppplVar10[1] = (long *****)pppppplVar6;
              *pppppplVar6 = (long *****)pppppplVar10;
              *ppppppplVar11 = (long ******)&ppppppplStack_10;
              ppppppplVar11[1] = (long ******)ppppppplVar12;
              ppppppplStack_8 = ppppppplVar11;
              *ppppppplVar12 = (long ******)ppppppplVar11;
            }
            else if (iVar3 == 0x2009) {
              pppppplVar6 = *ppppppplVar11;
              pppppplVar10 = ppppppplVar11[1];
              *(undefined4 *)(ppppppplVar11 + 0xe) = 0;
              pppppplVar6[1] = (long *****)pppppplVar10;
              *pppppplVar10 = (long *****)pppppplVar6;
              pppppplVar6 = (long ******)param_3[1];
              param_3[1] = (long *****)ppppppplVar11;
              *ppppppplVar11 = param_3;
              ppppppplVar11[1] = pppppplVar6;
              *pppppplVar6 = (long *****)ppppppplVar11;
            }
            else {
              pppppplVar10 = *ppppppplVar11;
              pppppplVar6 = ppppppplVar11[1];
              pppppplVar10[1] = (long *****)pppppplVar6;
              *pppppplVar6 = (long *****)pppppplVar10;
              pppppplVar6 = *param_2;
              pppppplVar6[1] = (long *****)ppppppplVar11;
              *ppppppplVar11 = pppppplVar6;
              ppppppplVar11[1] = (long ******)param_2;
              *param_2 = (long ******)ppppppplVar11;
            }
          }
          ppppppplVar8 = (long *******)*ppppppplVar7;
          ppppppplVar11 = ppppppplVar7;
          ppppppplVar12 = ppppppplStack_8;
        }
      }
      uVar4 = FUN_ffffff80083b0118(&ppppppplStack_10,param_2,param_3,0);
LAB_ffffff80083b0918:
      if (uVar4 == 0) {
        uVar4 = 0;
        ppppppplStack_10 = (long *******)&ppppppplStack_10;
        ppppppplStack_8 = (long *******)&ppppppplStack_10;
        do {
          iVar5 = *(int *)(param_1 + 0x15c);
          if ((iVar5 != -1 && *(long *)(param_1 + 0x160) != 0) &&
             (bVar2 = -1 < (DAT_ffffff80089b6a80 - *(long *)(param_1 + 0x160)) - (long)iVar5,
             (!bVar2 && iVar5 < 0) != bVar2)) {
            if (&ppppppplStack_10 != (long ********)ppppppplStack_10) {
              pppppplVar6 = *param_2;
              ppppppplStack_10[1] = (long ******)param_2;
              *param_2 = (long ******)ppppppplStack_10;
              *ppppppplStack_8 = pppppplVar6;
              pppppplVar6[1] = (long *****)ppppppplStack_8;
            }
            uVar4 = (uint)(param_2 == (long *******)*param_2);
            goto LAB_ffffff80083b0a54;
          }
          for (ppppppplVar11 = (long *******)*param_2; ppppppplVar12 = ppppppplStack_8,
              param_2 != ppppppplVar11; ppppppplVar11 = (long *******)*ppppppplVar11) {
            if (*(uint *)((long)ppppppplVar11[-3] + 0x84) == uVar4) {
              if ((ppppppplVar11 != (long *******)0x18) &&
                 (iVar5 = FUN_ffffff80083af200(), ppppppplVar12 = ppppppplStack_8,
                 iVar5 == 0x2002 || iVar5 == 0x2009)) {
                ppppppplVar8 = (long *******)*param_2;
                pppppplVar6 = *ppppppplVar8;
                ppppppplVar11 = ppppppplVar8 + -3;
                goto joined_r0xffffff80083b09b8;
              }
              break;
            }
          }
LAB_ffffff80083b0a30:
          ppppppplStack_8 = ppppppplVar12;
          uVar4 = uVar4 + 1;
        } while (uVar4 <= *(uint *)(param_1 + 0x168));
        uVar4 = FUN_ffffff80083b0118(&ppppppplStack_10,param_2,param_3,0);
LAB_ffffff80083b0a54:
        if (uVar4 == 0) {
          ppppppplStack_10 = (long *******)&ppppppplStack_10;
          ppppppplStack_8 = (long *******)&ppppppplStack_10;
          if (param_2 != (long *******)*param_2) {
            iVar5 = FUN_ffffff80083af2e0(*param_2 + -3);
            if (iVar5 == 0x2002) {
              if (param_2 != (long *******)*param_2) {
                ppppppplVar12 = (long *******)*param_2;
                pppppplVar6 = param_2[1];
                ppppppplVar12[1] = (long ******)&ppppppplStack_10;
                *pppppplVar6 = (long *****)ppppppplStack_10;
                ppppppplVar11 = ppppppplStack_10 + 1;
                ppppppplStack_10 = ppppppplVar12;
                *ppppppplVar11 = pppppplVar6;
                *param_2 = (long ******)param_2;
                param_2[1] = (long ******)param_2;
              }
            }
            else if (iVar5 == 0x2009) {
              ppppppplVar11 = (long *******)*param_2;
              ppppppplVar12 = (long *******)**param_2;
              while (param_2 != ppppppplVar11) {
                pppppplVar6 = ppppppplVar11[1];
                *(undefined4 *)(ppppppplVar11 + 0xe) = 0;
                ppppppplVar12[1] = pppppplVar6;
                *pppppplVar6 = (long *****)ppppppplVar12;
                pppppplVar6 = (long ******)param_3[1];
                param_3[1] = (long *****)ppppppplVar11;
                *ppppppplVar11 = param_3;
                ppppppplVar11[1] = pppppplVar6;
                *pppppplVar6 = (long *****)ppppppplVar11;
                ppppppplVar11 = ppppppplVar12;
                ppppppplVar12 = (long *******)*ppppppplVar12;
              }
            }
          }
          iVar5 = FUN_ffffff80083b0118(&ppppppplStack_10,param_2,param_3,1);
          if (iVar5 == 0) {
            ppppppplVar11 = (long *******)*param_2;
            ppppppplVar12 = (long *******)**param_2;
            while (param_2 != ppppppplVar11) {
              FUN_ffffff80083bda18
                        (&DAT_ffffff8008782b68,ppppppplVar11[-3],0,
                         s_Device_offlined___not_ready_afte_ffffff80087bfa10);
              FUN_ffffff80083b1ee0(ppppppplVar11[-3],6);
              *(undefined4 *)(ppppppplVar11 + 0xe) = 0;
              pppppplVar6 = *ppppppplVar11;
              pppppplVar10 = ppppppplVar11[1];
              pppppplVar6[1] = (long *****)pppppplVar10;
              *pppppplVar10 = (long *****)pppppplVar6;
              pppppplVar6 = (long ******)param_3[1];
              param_3[1] = (long *****)ppppppplVar11;
              *ppppppplVar11 = param_3;
              ppppppplVar11[1] = pppppplVar6;
              *pppppplVar6 = (long *****)ppppppplVar11;
              ppppppplVar11 = ppppppplVar12;
              ppppppplVar12 = (long *******)*ppppppplVar12;
            }
          }
        }
      }
    }
  }
  return;
joined_r0xffffff80083b0644:
  if (param_2 == ppppppplVar11) goto LAB_ffffff80083b06e4;
  ppppppplVar8 = (long *******)(pppppplVar10 + -3);
  if (*ppppppplVar12 == pppppplVar6) {
    iVar3 = iVar5;
    if ((*(int *)((long)ppppppplVar12[0x1d] + 0x44) != 2) &&
       (pplVar9 = (*ppppppplVar12[0x1d][0x18][0x75])[0x13], pplVar9 != (long **)0x0)) {
      iVar3 = (*(code *)pplVar9)(ppppppplVar12,iVar5);
    }
    if (iVar3 == 0x2003) goto LAB_ffffff80083b0650;
    pppppplVar10 = ppppppplVar12[3];
    pppppplVar1 = ppppppplVar12[4];
    *(undefined4 *)(ppppppplVar12 + 0x11) = 0;
    pppppplVar10[1] = (long *****)pppppplVar1;
    *pppppplVar1 = (long *****)pppppplVar10;
    pppppplVar10 = (long ******)param_3[1];
    param_3[1] = (long *****)ppppppplVar11;
    ppppppplVar12[3] = param_3;
    ppppppplVar12[4] = pppppplVar10;
    *pppppplVar10 = (long *****)ppppppplVar11;
    pppppplVar10 = ppppppplVar8[3];
  }
  else {
LAB_ffffff80083b0650:
    pppppplVar10 = ppppppplVar8[3];
  }
  ppppppplVar11 = ppppppplVar8 + 3;
  ppppppplVar12 = ppppppplVar8;
  goto joined_r0xffffff80083b0644;
joined_r0xffffff80083b09b8:
  ppppppplStack_8 = ppppppplVar8;
  if (param_2 == ppppppplStack_8) goto LAB_ffffff80083b0a30;
  ppppppplVar7 = (long *******)(pppppplVar6 + -3);
  if (*(uint *)((long)*ppppppplVar11 + 0x84) == uVar4) {
    if (iVar5 == 0x2009) {
      *(undefined4 *)(ppppppplVar11 + 0x11) = 0;
      pppppplVar10 = ppppppplVar11[3];
      pppppplVar6 = ppppppplVar11[4];
      pppppplVar10[1] = (long *****)pppppplVar6;
      *pppppplVar6 = (long *****)pppppplVar10;
      pppppplVar6 = (long ******)param_3[1];
      param_3[1] = (long *****)ppppppplStack_8;
      ppppppplVar11[3] = param_3;
      ppppppplVar11[4] = pppppplVar6;
      *pppppplVar6 = (long *****)ppppppplStack_8;
      goto LAB_ffffff80083b09c0;
    }
    pppppplVar10 = ppppppplVar11[3];
    pppppplVar6 = ppppppplVar11[4];
    pppppplVar10[1] = (long *****)pppppplVar6;
    *pppppplVar6 = (long *****)pppppplVar10;
    ppppppplVar11[3] = (long ******)&ppppppplStack_10;
    ppppppplVar11[4] = (long ******)ppppppplVar12;
    *ppppppplVar12 = (long ******)ppppppplStack_8;
    pppppplVar6 = ppppppplVar7[3];
  }
  else {
LAB_ffffff80083b09c0:
    pppppplVar6 = ppppppplVar7[3];
    ppppppplStack_8 = ppppppplVar12;
  }
  ppppppplVar8 = ppppppplVar7 + 3;
  ppppppplVar11 = ppppppplVar7;
  ppppppplVar12 = ppppppplStack_8;
  goto joined_r0xffffff80083b09b8;
}

