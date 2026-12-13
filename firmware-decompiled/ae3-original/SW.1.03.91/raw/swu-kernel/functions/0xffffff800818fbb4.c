// 功能：功能未能确认；函数体调用了 FUN_ffffff8008180d50、FUN_ffffff800818f250。
// rea decompile_all
// name: FUN_ffffff800818fbb4
// address: 0xffffff800818fbb4
// body: available
// range: 0xffffff800818fbb4-0xffffff800818fbb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800818fbb4(long ******param_1)

{
  uint uVar1;
  long ******pppppplVar2;
  long lVar3;
  long ****pppplVar4;
  long ****pppplVar5;
  long *plVar6;
  long ******pppppplVar7;
  long *******ppppppplVar8;
  long *plVar9;
  long *******ppppppplVar10;
  long *******ppppppplVar11;
  long *******ppppppplVar12;
  long ******pppppplVar13;
  long *******ppppppplVar14;
  long *****ppppplVar15;
  long *******ppppppplStack_30;
  long *******ppppppplStack_28;
  long *******ppppppplStack_20;
  long *******ppppppplStack_18;
  long *******ppppppplStack_10;
  long *******ppppppplStack_8;
  
  FUN_ffffff8008014090();
  ppppppplStack_30 = (long *******)&ppppppplStack_30;
  ppppppplStack_28 = (long *******)&ppppppplStack_30;
  pppppplVar2 = (long ******)param_1[1];
  ppppppplStack_20 = (long *******)&ppppppplStack_20;
  ppppppplStack_18 = (long *******)&ppppppplStack_20;
  ppppppplStack_10 = (long *******)&ppppppplStack_10;
  ppppppplStack_8 = (long *******)&ppppppplStack_10;
  ppppppplVar10 = ppppppplStack_8;
  do {
    ppppppplVar8 = ppppppplStack_20;
    ppppppplStack_8 = ppppppplVar10;
    if (param_1 == pppppplVar2) {
      do {
        if (&ppppppplStack_20 == (long ********)ppppppplVar8) {
          while (ppppppplVar10 = ppppppplStack_30,
                &ppppppplStack_30 != (long ********)ppppppplStack_30) {
            pppppplVar13 = *ppppppplStack_30;
            *(uint *)(ppppppplStack_30 + -0x1b) = *(uint *)(ppppppplStack_30 + -0x1b) & 0xfbffffff;
            pppppplVar2 = ppppppplVar10[1];
            pppppplVar13[1] = (long *****)pppppplVar2;
            *pppppplVar2 = (long *****)pppppplVar13;
            *ppppppplVar10 = (long ******)ppppppplVar10;
            pppppplVar2 = ppppppplVar10[-0x1f];
            ppppppplVar10[1] = (long ******)ppppppplVar10;
            if ((*(uint *)(pppppplVar2 + 6) >> 0x1b & 1) != 0) {
              pppppplVar13 = pppppplVar2;
              while (pppppplVar7 = (long ******)pppppplVar13[2],
                    (*(uint *)(pppppplVar7 + 6) >> 0x1b & 1) != 0) {
                pppppplVar13 = pppppplVar7;
              }
              if (pppppplVar2 != pppppplVar7) {
                FUN_ffffff8008180d50(pppppplVar7,pppppplVar13[0x1e],ppppppplVar10 + -0x21);
              }
            }
          }
          while (ppppppplVar10 = ppppppplStack_10,
                &ppppppplStack_10 != (long ********)ppppppplStack_10) {
            pppppplVar2 = *ppppppplStack_10;
            pppppplVar13 = ppppppplStack_10[1];
            pppppplVar2[1] = (long *****)pppppplVar13;
            *pppppplVar13 = (long *****)pppppplVar2;
            *ppppppplStack_10 = (long ******)ppppppplStack_10;
            ppppppplVar10[1] = (long ******)ppppppplVar10;
          }
          if (&ppppppplStack_20 != (long ********)ppppppplStack_20) {
            pppppplVar2 = (long ******)param_1[1];
            ppppppplStack_20[1] = pppppplVar2;
            *pppppplVar2 = (long *****)ppppppplStack_20;
            *ppppppplStack_18 = param_1;
            param_1[1] = (long *****)ppppppplStack_18;
          }
          return 0;
        }
        ppppppplVar14 = ppppppplVar8 + -7;
        ppppppplVar10 = (long *******)*ppppppplVar14;
        ppppppplVar11 = ppppppplVar10 + -0xd;
        pppppplVar2 = *ppppppplVar10;
        while (ppppppplVar12 = ppppppplVar11, ppppppplVar14 != ppppppplVar10) {
          while (ppppppplVar10 = ppppppplStack_28,
                ppppppplVar11 = (long *******)(pppppplVar2 + -0xd),
                ppppppplVar12[3] == ppppppplVar8[-0xe]) {
            pppppplVar2 = ppppppplVar12[0x21];
            pppppplVar13 = ppppppplVar12[0x22];
            pppppplVar2[1] = (long *****)pppppplVar13;
            *pppppplVar13 = (long *****)pppppplVar2;
            ppppppplStack_28 = ppppppplVar12 + 0x21;
            ppppppplVar12[0x21] = (long ******)&ppppppplStack_30;
            ppppppplVar12[0x22] = (long ******)ppppppplVar10;
            *ppppppplVar10 = (long ******)(ppppppplVar12 + 0x21);
            pppppplVar2 = ppppppplVar11[0xd];
            ppppppplVar12 = ppppppplVar11;
            if (ppppppplVar14 == ppppppplVar11 + 0xd) goto LAB_ffffff800818fe5c;
          }
          FUN_ffffff800818f250(ppppppplVar12,&ppppppplStack_20);
          pppppplVar2 = ppppppplVar11[0xd];
          ppppppplVar10 = ppppppplVar11 + 0xd;
        }
LAB_ffffff800818fe5c:
        ppppppplVar8 = (long *******)*ppppppplVar8;
      } while( true );
    }
    ppppppplVar8 = (long *******)(pppppplVar2 + 0xf);
    if (ppppppplVar8 == (long *******)pppppplVar2[0xf]) {
      ppppplVar15 = pppppplVar2[-0x10];
      pppppplVar2[0xf] = (long *****)&ppppppplStack_10;
      pppppplVar2[0x10] = (long *****)ppppppplVar10;
      ppppppplStack_8 = ppppppplVar8;
      *ppppppplVar10 = (long ******)ppppppplVar8;
      if ((ppppplVar15[0x1d] == (long ****)0x0) ||
         (ppppplVar15 + 0x18 == (long *****)ppppplVar15[0x18])) {
        pppplVar5 = (long ****)FUN_ffffff800818f2e0(ppppplVar15,ppppplVar15);
      }
      else {
        pppplVar5 = ppppplVar15[0x18] + -0x1a;
      }
      while (pppplVar5 != (long ****)0x0) {
        lVar3 = FUN_ffffff80081809d8(pppplVar5 + 4,pppppplVar2[-0xf]);
        ppppppplVar10 = ppppppplStack_8;
        if (lVar3 == 0) {
LAB_ffffff800818fca8:
          if (pppplVar5[0x1d] == (long ***)0x0) goto LAB_ffffff800818fcd0;
          pppplVar4 = pppplVar5 + 0x18;
LAB_ffffff800818fcb4:
          if (pppplVar4 == (long ****)pppplVar5[0x18]) goto LAB_ffffff800818fcd0;
          pppplVar5 = (long ****)(pppplVar5[0x18] + -0x1a);
        }
        else {
          ppppppplVar8 = (long *******)(lVar3 + 0x108);
          if (ppppppplVar8 == *(long ********)(lVar3 + 0x108)) {
            uVar1 = *(uint *)(lVar3 + 0x30);
            if ((uVar1 >> 0x1b & 1) == 0) {
              while (ppppppplVar10 = ppppppplStack_28, (uVar1 & 0xc000000) == 0) {
                plVar9 = (long *)(lVar3 + 0x58);
                plVar6 = (long *)*plVar9;
                if (plVar9 != plVar6) {
                  do {
                    if ((plVar6[-10] != *(long *)(lVar3 + 0x20)) &&
                       ((plVar6 + 0x14 == (long *)plVar6[0x14] ||
                        ((*(uint *)(plVar6 + -7) >> 0x1a & 1) == 0)))) {
                      pppppplVar13 = *ppppppplVar8;
                      pppppplVar7 = ppppppplVar8[1];
                      pppppplVar13[1] = (long *****)pppppplVar7;
                      *pppppplVar7 = (long *****)pppppplVar13;
                      *ppppppplVar8 = (long ******)&ppppppplStack_30;
                      ppppppplStack_28 = ppppppplVar8;
                      ppppppplVar8[1] = (long ******)ppppppplVar10;
                      *ppppppplVar10 = (long ******)ppppppplVar8;
                      goto LAB_ffffff800818fca8;
                    }
                    plVar6 = (long *)*plVar6;
                  } while (plVar9 != plVar6);
                }
                *(uint *)(lVar3 + 0x30) = uVar1 | 0x4000000;
                if ((uVar1 >> 0x17 & 1) == 0) {
                  FUN_ffffff800818f250(lVar3,&ppppppplStack_20);
                }
                else {
                  pppppplVar13 = *ppppppplVar8;
                  pppppplVar7 = ppppppplVar8[1];
                  pppppplVar13[1] = (long *****)pppppplVar7;
                  *pppppplVar7 = (long *****)pppppplVar13;
                  ppppppplStack_28 = ppppppplVar8;
                  *ppppppplVar8 = (long ******)&ppppppplStack_30;
                  ppppppplVar8[1] = (long ******)ppppppplVar10;
                  *ppppppplVar10 = (long ******)ppppppplVar8;
                }
                lVar3 = *(long *)(lVar3 + 0x10);
                ppppppplVar8 = (long *******)(lVar3 + 0x108);
                if (ppppppplVar8 == *(long ********)(lVar3 + 0x108)) break;
                uVar1 = *(uint *)(lVar3 + 0x30);
              }
            }
            else {
              ppppppplStack_8 = ppppppplVar8;
              *ppppppplVar8 = (long ******)&ppppppplStack_10;
              *(long ********)(lVar3 + 0x110) = ppppppplVar10;
              *ppppppplVar10 = (long ******)ppppppplVar8;
            }
            goto LAB_ffffff800818fca8;
          }
          if (pppplVar5[0x1d] != (long ***)0x0) {
            pppplVar4 = pppplVar5 + 0x18;
            if (pppplVar4 != (long ****)pppplVar5[0x18]) {
              pppplVar5 = (long ****)(pppplVar5[0x19] + -0x1a);
              goto LAB_ffffff800818fca8;
            }
            goto LAB_ffffff800818fcb4;
          }
LAB_ffffff800818fcd0:
          pppplVar5 = (long ****)FUN_ffffff800818f2e0(pppplVar5,ppppplVar15);
        }
      }
    }
    pppppplVar2 = (long ******)pppppplVar2[1];
    ppppppplVar10 = ppppppplStack_8;
  } while( true );
}

