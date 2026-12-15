// 功能：功能未能确认；可见对 strncmp、strncpy 的调用。
// rea decompile_all
// name: FUN_0044cc20
// address: 0x44cc20
// body: available
// range: 0x44cc20-0x44d557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0044cc20(long *param_1,undefined8 param_2)

{
  long *plVar1;
  undefined **ppuVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  size_t sVar10;
  undefined8 uVar11;
  long lVar12;
  char *__dest;
  long **pplVar13;
  long lVar14;
  long *plVar15;
  char *__src;
  undefined8 uVar16;
  long lVar17;
  char *pcVar18;
  uint uVar19;
  int iVar20;
  long lVar21;
  int iVar22;
  undefined **ppuVar23;
  ulong uVar24;
  undefined *puVar25;
  long **local_c0;
  undefined2 local_98;
  undefined1 local_96;
  long local_90;
  long *local_88;
  long local_80 [16];
  
  *(undefined1 *)(*param_1 + 0x94) = 1;
  lVar8 = FUN_003d5880(*(undefined8 *)(*param_1 + 0x58),0x430);
  if (lVar8 != 0) {
    lVar9 = FUN_003d5880(*(undefined8 *)(*param_1 + 0x58),0x28);
    *(long *)(lVar8 + 0x410) = lVar9;
    if (lVar9 != 0) {
      *(long *)(*param_1 + 0x88) = lVar8;
      *(long *)(lVar8 + 0x278) = *param_1;
      lVar9 = FUN_004bff60(*(undefined8 *)(*param_1 + 0x58));
      *(long *)(lVar8 + 0x418) = lVar9;
      if (lVar9 != 0) {
        lVar9 = FUN_0050c100(*(undefined8 *)(*param_1 + 0x58),0,0,0x30,0x38,1);
        *(long *)(lVar8 + 0x288) = lVar9;
        if ((((lVar9 != 0) && (iVar4 = FUN_003d47c0(param_1 + 10,param_1[0x10]), iVar4 != 0)) &&
            (lVar9 = FUN_004c4660(*param_1,0,0,"__sym_init_dummy_func",0,0,0), lVar9 != 0)) &&
           (lVar9 = FUN_004c2da0(*param_1,lVar9), lVar9 != 0)) {
          plVar1 = param_1 + 1;
          *(long *)(*param_1 + 0xa0) = lVar9;
          *(undefined4 *)(param_1 + 0xe) = 0;
LAB_0044cd4c:
          *(undefined4 *)(param_1 + 4) = 1;
          *(undefined4 *)((long)param_1 + 0x1c) = 0;
          local_98 = 0;
          local_96 = 0;
          iVar4 = FUN_0044d7e0(plVar1);
          *(int *)(param_1 + 9) = iVar4;
          while (iVar4 == 9) {
LAB_0044cd78:
            do {
              iVar4 = (int)param_1[8];
              lVar9 = *param_1;
              if (iVar4 == 6) {
                iVar4 = strncmp("target",(char *)param_1[7],6);
                if (iVar4 != 0) goto LAB_0044cd78;
                lVar21 = 0;
              }
              else {
                if (iVar4 == 7) {
                  lVar21 = 1;
                  iVar4 = strncmp("context",(char *)param_1[7],7);
                }
                else {
                  if (iVar4 != 0x11) goto LAB_0044cd78;
                  lVar21 = 2;
                  iVar4 = strncmp("structured_buffer",(char *)param_1[7],0x11);
                }
                if (iVar4 != 0) goto LAB_0044cd78;
              }
            } while (*(char *)((long)&local_98 + lVar21) != '\0');
            *(undefined1 *)((long)&local_98 + lVar21) = 1;
            uVar5 = FUN_0044d7e0(plVar1);
            *(undefined4 *)(param_1 + 9) = uVar5;
            do {
              uVar5 = FUN_0044d7e0(plVar1);
              uVar19 = *(uint *)(param_1 + 8);
              *(undefined4 *)(param_1 + 9) = uVar5;
              strncpy((char *)local_80,(char *)param_1[7],(ulong)uVar19);
              *(undefined1 *)((long)local_80 + (ulong)uVar19) = 0;
              uVar5 = FUN_0044d7e0(plVar1);
              *(undefined4 *)(param_1 + 9) = uVar5;
              iVar4 = FUN_0044d7e0(plVar1);
              *(int *)(param_1 + 9) = iVar4;
              iVar6 = (int)lVar21;
              if ((int)param_1[0xe] == 0) {
                ppuVar23 = &PTR_DAT_013b9bf0;
                if ((iVar6 != 0) && (ppuVar23 = &PTR_s_ir_cdeps_computed_013b9c20, iVar6 != 1)) {
                  ppuVar23 = &PTR_s_nb_input_buffers_013b9dd0;
                }
                uVar24 = 0;
                puVar25 = *ppuVar23;
                ppuVar2 = ppuVar23;
                while (puVar25 != (undefined *)0x0) {
                  uVar24 = (ulong)((int)uVar24 + 1);
                  sVar10 = strlen((char *)local_80);
                  iVar6 = FUN_0053e6a0(puVar25,local_80,sVar10 + 1);
                  if (iVar6 == 0) {
                    (*(code *)ppuVar2[1])(param_1,lVar9,iVar4,param_1 + 5,local_80);
                    break;
                  }
                  ppuVar2 = ppuVar23 + uVar24 * 2;
                  puVar25 = ppuVar23[uVar24 * 2];
                }
              }
              else if ((iVar4 == 0x15) && (iVar6 == 2)) {
                iVar4 = 0;
                iVar6 = 0x15;
                do {
                  if (iVar6 == 0x15) {
                    iVar4 = iVar4 + 1;
                  }
                  else {
                    iVar4 = iVar4 - (uint)(iVar6 == 0x16);
                    if (iVar4 < 1) break;
                  }
                  iVar6 = FUN_0044d7e0(plVar1);
                  *(int *)(param_1 + 9) = iVar6;
                } while (iVar6 != 0);
              }
              iVar4 = FUN_0044d7e0(plVar1);
              *(int *)(param_1 + 9) = iVar4;
            } while (iVar4 == 0xe);
            iVar4 = FUN_0044d7e0(plVar1);
            *(int *)(param_1 + 9) = iVar4;
          }
          if (iVar4 == 0x39) {
            local_80[0] = 0;
            iVar4 = FUN_0044a260(param_1,local_80);
            if (iVar4 == 0) {
              return 0;
            }
            if (((int)param_1[0xe] == 0) && (local_80[0] != 0)) {
              *(long *)(lVar8 + 0x418) = local_80[0];
            }
            iVar4 = (int)param_1[9];
          }
LAB_0044cef4:
          if (iVar4 == 8) {
            lVar9 = *param_1;
            uVar19 = *(uint *)(param_1 + 8);
            local_90 = 0;
            uVar16 = *(undefined8 *)(lVar9 + 0xa0);
            local_88 = (long *)0x0;
            pcVar18 = (char *)param_1[7];
            __dest = (char *)FUN_003d5880(param_1[0x10],uVar19 + 1);
            if (__dest != (char *)0x0) {
              iVar6 = 7;
              strncpy(__dest,pcVar18,(ulong)uVar19);
              __dest[uVar19] = '\0';
              uVar5 = FUN_0044d7e0(plVar1);
              *(undefined4 *)(param_1 + 9) = uVar5;
              uVar5 = FUN_0044d7e0(plVar1);
              *(undefined4 *)(param_1 + 9) = uVar5;
              uVar5 = FUN_0044d7e0(plVar1);
              *(undefined4 *)(param_1 + 9) = uVar5;
              iVar4 = FUN_0044d7e0(plVar1);
              *(int *)(param_1 + 9) = iVar4;
              if (iVar4 - 0x8dU < 0xb) {
                iVar6 = *(int *)(&DAT_011bc350 + (ulong)(iVar4 - 0x8dU) * 4);
              }
              lVar21 = 0;
              uVar19 = 0;
              iVar20 = -1;
              uVar5 = FUN_0044d7e0(plVar1);
              *(undefined4 *)(param_1 + 9) = uVar5;
              uVar5 = FUN_0044d7e0(plVar1);
              *(undefined4 *)(param_1 + 9) = uVar5;
              uVar5 = FUN_0044d7e0(plVar1);
              *(undefined4 *)(param_1 + 9) = uVar5;
              uVar5 = FUN_0044d7e0(plVar1);
              *(undefined4 *)(param_1 + 9) = uVar5;
              uVar5 = FUN_0044d7e0(plVar1);
              *(undefined4 *)(param_1 + 9) = uVar5;
              lVar14 = param_1[5];
              uVar5 = FUN_0044d7e0(plVar1);
              *(undefined4 *)(param_1 + 9) = uVar5;
              uVar5 = FUN_0044d7e0(plVar1);
              *(undefined4 *)(param_1 + 9) = uVar5;
              uVar5 = FUN_0044d7e0(plVar1);
              *(undefined4 *)(param_1 + 9) = uVar5;
              uVar5 = FUN_0044d7e0(plVar1);
              *(undefined4 *)(param_1 + 9) = uVar5;
              uVar5 = FUN_0044d7e0(plVar1);
              *(undefined4 *)(param_1 + 9) = uVar5;
              uVar24 = param_1[5];
LAB_0044d26c:
              do {
                uVar5 = FUN_0044d7e0(plVar1);
                *(undefined4 *)(param_1 + 9) = uVar5;
                iVar4 = FUN_0044d7e0(plVar1);
                *(int *)(param_1 + 9) = iVar4;
                do {
                  while( true ) {
                    if (iVar4 != 0xe) {
                      if (iVar4 == 0x39) {
                        iVar4 = FUN_0044a260(param_1,&local_90);
                        if (iVar4 == 0) {
                          return 0;
                        }
                        iVar4 = (int)param_1[9];
                      }
                      iVar22 = 0;
                      if (iVar4 != 0xd) goto LAB_0044d330;
                      uVar5 = FUN_0044d7e0(plVar1);
                      *(undefined4 *)(param_1 + 9) = uVar5;
                      uVar5 = FUN_0044d7e0(plVar1);
                      *(undefined4 *)(param_1 + 9) = uVar5;
                      local_c0 = &local_88;
                      goto LAB_0044d46c;
                    }
                    iVar4 = FUN_0044d7e0(plVar1);
                    *(int *)(param_1 + 9) = iVar4;
                    if (iVar4 == 0x31) {
                      uVar5 = FUN_0044d7e0(plVar1);
                      *(undefined4 *)(param_1 + 9) = uVar5;
                      uVar5 = FUN_0044d7e0(plVar1);
                      iVar20 = (int)param_1[5];
                      *(undefined4 *)(param_1 + 9) = uVar5;
                      goto LAB_0044d26c;
                    }
                    if (iVar4 != 0x117) break;
                    lVar21 = FUN_003d5880(*(undefined8 *)(*param_1 + 0x58),0x58);
                    if (lVar21 == 0) {
                      return 0;
                    }
                    iVar4 = FUN_004496a0(param_1,lVar21);
                    if (iVar4 != 1) {
                      return 0;
                    }
                    iVar4 = (int)param_1[9];
                  }
                } while (iVar4 != 0x2e);
                uVar19 = 0;
                uVar5 = FUN_0044d7e0(plVar1);
                *(undefined4 *)(param_1 + 9) = uVar5;
                iVar4 = FUN_0044d7e0(plVar1);
                *(int *)(param_1 + 9) = iVar4;
                if (iVar4 - 0x98U < 0x4b) {
                  uVar19 = (uint)(byte)(&DAT_011bc2f0)[iVar4 - 0x98U];
                }
              } while( true );
            }
          }
          else {
            lVar9 = FUN_0044aa20(param_1,param_2);
            if (lVar9 != 0) {
              if ((int)param_1[0xe] != 0) goto LAB_0044cf18;
              lVar21 = FUN_003d5480(*(undefined8 *)(*param_1 + 0x58),0x10);
              if (lVar21 != 0) {
                *(long *)(lVar21 + 8) = lVar9;
                FUN_003d54c0(lVar8 + 0x290,lVar21);
                iVar4 = (int)param_1[9];
                goto joined_r0x0044d3ec;
              }
            }
          }
        }
      }
    }
  }
  return 0;
  while( true ) {
    iVar4 = FUN_0044d7e0(plVar1);
    *(int *)(param_1 + 9) = iVar4;
    local_c0 = pplVar13;
    if (iVar4 == 0) break;
LAB_0044d46c:
    uVar5 = FUN_004494e0(param_1);
    if ((int)param_1[9] == 8) {
      uVar3 = *(uint *)(param_1 + 8);
      __src = (char *)param_1[7];
      pcVar18 = (char *)FUN_003d5880(param_1[0x10],uVar3 + 1);
      if (pcVar18 != (char *)0x0) {
        strncpy(pcVar18,__src,(ulong)uVar3);
        pcVar18[uVar3] = '\0';
      }
      lVar17 = *param_1;
      uVar7 = FUN_0050b4c0(uVar5);
      uVar11 = FUN_0050aee0(lVar17,pcVar18,uVar7);
      lVar17 = FUN_004cc0e0(*param_1,0,uVar5,uVar11);
      if (lVar17 == 0) {
        return 0;
      }
      uVar7 = FUN_0044d7e0(plVar1);
      *(undefined4 *)(param_1 + 9) = uVar7;
      uVar7 = FUN_0044d7e0(plVar1);
      *(undefined4 *)(param_1 + 9) = uVar7;
      iVar4 = FUN_0050b460(uVar5);
      if (iVar4 == 2) {
        local_80[0] = CONCAT44(local_80[0]._4_4_,(int)param_1[5]);
        lVar12 = FUN_004ccce0(*param_1,uVar16,uVar5,1,local_80);
      }
      else {
        local_80[0] = param_1[5];
        lVar12 = FUN_004cce80();
      }
      if (lVar12 == 0) {
        return 0;
      }
      uVar7 = FUN_0044d7e0(plVar1);
      *(undefined4 *)(param_1 + 9) = uVar7;
      plVar15 = (long *)FUN_004d1720(*param_1,uVar16,0,uVar5,lVar17,lVar12);
    }
    else {
      plVar15 = (long *)FUN_00448ec0(param_1,uVar16,uVar5,1);
    }
    if (plVar15 == (long *)0x0) {
      return 0;
    }
    pplVar13 = (long **)FUN_003d5880(param_1[0x10],0x10);
    if (pplVar13 == (long **)0x0) {
      return 0;
    }
    iVar22 = iVar22 + 1;
    pplVar13[1] = plVar15;
    *local_c0 = (long *)pplVar13;
    if ((int)param_1[9] != 0xe) break;
  }
  iVar4 = FUN_0044d7e0(plVar1);
  *(int *)(param_1 + 9) = iVar4;
LAB_0044d330:
  if ((int)param_1[0xe] == 0) {
    lVar14 = FUN_0050afe0(lVar9,__dest,iVar6,lVar14,uVar24 & 0xffffffff);
    if (lVar14 == 0) {
      return 0;
    }
    *(uint *)(lVar14 + 0x30) = uVar19;
    *(long *)(lVar14 + 0x28) = (long)iVar20;
    *(long *)(lVar14 + 0x70) = lVar21;
    if ((uVar19 - 1 < 0x4f) && (iVar6 == 9)) {
      *(long *)(*(long *)(lVar9 + 0x88) + (ulong)(uVar19 - 1) * 8) = lVar14;
    }
    if (local_90 != 0) {
      *(long *)(lVar14 + 0x38) = local_90;
    }
    if (iVar22 == 0) {
LAB_0044cf18:
      iVar4 = (int)param_1[9];
    }
    else {
      lVar9 = FUN_003d5880(*(undefined8 *)(lVar9 + 0x58),(ulong)(iVar22 + 1) << 3);
      *(long *)(lVar14 + 0x40) = lVar9;
      if (lVar9 == 0) {
        return 0;
      }
      if (local_88 == (long *)0x0) {
        lVar21 = 0;
      }
      else {
        plVar15 = local_88;
        uVar19 = 0;
        while( true ) {
          *(long *)(lVar9 + (ulong)uVar19 * 8) = plVar15[1];
          plVar15 = (long *)*plVar15;
          if (plVar15 == (long *)0x0) break;
          lVar9 = *(long *)(lVar14 + 0x40);
          uVar19 = uVar19 + 1;
        }
        lVar9 = *(long *)(lVar14 + 0x40);
        lVar21 = (ulong)(uVar19 + 1) << 3;
      }
      *(undefined8 *)(lVar9 + lVar21) = 0;
      iVar4 = (int)param_1[9];
    }
  }
joined_r0x0044d3ec:
  if (iVar4 == 0) goto LAB_0044cf20;
  goto LAB_0044cef4;
LAB_0044cf20:
  uVar19 = (int)param_1[0xe] + 1;
  *(uint *)(param_1 + 0xe) = uVar19;
  if (2 < uVar19) {
    *(undefined8 *)(lVar8 + 0x298) = *(undefined8 *)(*param_1 + 0x80);
    *(undefined1 *)(*param_1 + 0x94) = 0;
    return lVar8;
  }
  goto LAB_0044cd4c;
}

