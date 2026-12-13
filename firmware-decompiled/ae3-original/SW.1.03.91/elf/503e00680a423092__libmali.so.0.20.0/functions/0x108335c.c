// 功能：功能未能确认；可见对 sprintf、strlen 的调用。
// rea decompile_all
// name: FUN_0108335c
// address: 0x108335c
// body: available
// range: 0x108335c-0x10864bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0108335c(long param_1,uint param_2,int *param_3)

{
  int iVar1;
  char *pcVar2;
  byte *pbVar3;
  long *plVar4;
  undefined1 uVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  long **pplVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  int *piVar13;
  long lVar14;
  size_t sVar15;
  ulong uVar16;
  long **pplVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  int *piVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  code *pcVar24;
  long *plVar25;
  long **pplVar26;
  long *plVar27;
  byte bVar28;
  undefined2 *puVar29;
  size_t sVar30;
  undefined8 unaff_x21;
  ulong uVar31;
  undefined1 *puVar32;
  char *pcVar33;
  byte *pbVar34;
  byte *pbVar35;
  int iVar36;
  uint uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  long *local_90;
  long *local_88;
  long *local_80 [2];
  long local_70;
  long *local_68 [3];
  long local_50;
  long *aplStack_48 [9];
  
  if (param_3 == (int *)0x0) goto LAB_010833e0;
  if (*(int *)(param_1 + 0x130) != 0) {
    return;
  }
  iVar8 = *param_3;
  switch(iVar8) {
  case 0:
    if ((param_2 >> 2 & 1) == 0) {
      iVar8 = param_3[4];
      lVar14 = *(long *)(param_3 + 2);
      if ((long)iVar8 != 0) {
        lVar20 = 0;
        lVar19 = *(long *)(param_1 + 0x100);
        do {
          uVar5 = *(undefined1 *)(lVar14 + lVar20);
          if (lVar19 == 0xff) {
            *(undefined1 *)(param_1 + 0xff) = 0;
            (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
            lVar10 = 1;
            lVar19 = 0;
            *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
          }
          else {
            lVar10 = lVar19 + 1;
          }
          *(long *)(param_1 + 0x100) = lVar10;
          lVar20 = lVar20 + 1;
          *(undefined1 *)(param_1 + lVar19) = uVar5;
          *(undefined1 *)(param_1 + 0x108) = uVar5;
          lVar19 = lVar10;
        } while (iVar8 != lVar20);
      }
    }
    else {
      pbVar34 = *(byte **)(param_3 + 2);
      pbVar3 = pbVar34 + param_3[4];
      while (pbVar34 < pbVar3) {
        bVar28 = *pbVar34;
        if (((3 < (long)pbVar3 - (long)pbVar34) && (bVar28 == 0x5f)) &&
           ((pbVar34[1] == 0x5f &&
            ((bVar28 = 0x5f, pbVar34[2] == 0x55 && (pbVar35 = pbVar34 + 3, pbVar35 < pbVar3)))))) {
          uVar12 = 0;
          do {
            bVar28 = *pbVar35;
            uVar37 = bVar28 - 0x30;
            if (9 < (uVar37 & 0xff)) {
              uVar37 = (uint)bVar28;
              if ((bVar28 - 0x41 & 0xff) < 6) {
                uVar37 = uVar37 - 0x37;
              }
              else {
                if (5 < (uVar37 - 0x61 & 0xff)) {
                  if (((pbVar35 < pbVar3) && (uVar37 == 0x5f)) && (uVar12 < 0x100)) {
                    lVar14 = *(long *)(param_1 + 0x100);
                    if (lVar14 == 0xff) {
                      *(undefined1 *)(param_1 + 0xff) = 0;
                      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
                      *(undefined8 *)(param_1 + 0x100) = 0;
                      lVar14 = 0;
                      *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
                    }
                    *(long *)(param_1 + 0x100) = lVar14 + 1;
                    *(char *)(param_1 + lVar14) = (char)uVar12;
                    *(char *)(param_1 + 0x108) = (char)uVar12;
                    goto LAB_01085924;
                  }
                  break;
                }
                uVar37 = uVar37 - 0x57;
              }
            }
            pbVar35 = pbVar35 + 1;
            uVar12 = (long)(int)uVar37 + uVar12 * 0x10;
          } while (pbVar35 != pbVar3);
          bVar28 = 0x5f;
        }
        lVar14 = *(long *)(param_1 + 0x100);
        if (lVar14 == 0xff) {
          *(undefined1 *)(param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar20 = 1;
          lVar14 = 0;
          *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
        }
        else {
          lVar20 = lVar14 + 1;
        }
        *(long *)(param_1 + 0x100) = lVar20;
        *(byte *)(param_1 + lVar14) = bVar28;
        *(byte *)(param_1 + 0x108) = bVar28;
        pbVar35 = pbVar34;
LAB_01085924:
        pbVar34 = pbVar35 + 1;
      }
    }
    break;
  case 1:
  case 2:
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    if ((param_2 >> 2 & 1) == 0) {
      puVar32 = &DAT_01290d58;
      lVar14 = *(long *)(param_1 + 0x100);
      do {
        uVar5 = *puVar32;
        if (lVar14 == 0xff) {
          *(undefined1 *)(param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar20 = 1;
          lVar14 = 0;
          *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
        }
        else {
          lVar20 = lVar14 + 1;
        }
        *(long *)(param_1 + 0x100) = lVar20;
        puVar32 = puVar32 + 1;
        *(undefined1 *)(param_1 + lVar14) = uVar5;
        *(undefined1 *)(param_1 + 0x108) = uVar5;
        lVar14 = lVar20;
      } while (puVar32 != &DAT_01290d5a);
    }
    else {
      lVar14 = *(long *)(param_1 + 0x100);
      if (lVar14 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar20 = 1;
        lVar14 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar20 = lVar14 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar20;
      *(undefined1 *)(param_1 + lVar14) = 0x2e;
      *(undefined1 *)(param_1 + 0x108) = 0x2e;
    }
    piVar13 = *(int **)(param_3 + 4);
    if (*piVar13 == 0x45) {
      FUN_010832b0(param_1,"{default arg#");
      sprintf((char *)local_80,"%ld",(long)(piVar13[4] + 1));
      sVar30 = strlen((char *)local_80);
      if (sVar30 != 0) {
        sVar15 = 0;
        lVar14 = *(long *)(param_1 + 0x100);
        do {
          cVar6 = *(char *)((long)local_80 + sVar15);
          if (lVar14 == 0xff) {
            *(undefined1 *)(param_1 + 0xff) = 0;
            (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
            lVar20 = 1;
            lVar14 = 0;
            *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
          }
          else {
            lVar20 = lVar14 + 1;
          }
          *(long *)(param_1 + 0x100) = lVar20;
          sVar15 = sVar15 + 1;
          *(char *)(param_1 + lVar14) = cVar6;
          *(char *)(param_1 + 0x108) = cVar6;
          lVar14 = lVar20;
        } while (sVar15 != sVar30);
      }
      FUN_010832b0(param_1,&DAT_013189a0);
      piVar13 = *(int **)(piVar13 + 2);
    }
    FUN_0108335c(param_1,param_2,piVar13);
    break;
  case 3:
    uVar39 = *(undefined8 *)(param_1 + 0x128);
    *(undefined8 *)(param_1 + 0x128) = 0;
    plVar25 = *(long **)(param_3 + 2);
    if (plVar25 != (long *)0x0) {
      plVar11 = *(long **)(param_1 + 0x120);
      uVar12 = 0;
      pplVar26 = local_80;
      pplVar17 = (long **)0x0;
      do {
        pplVar9 = pplVar26;
        iVar8 = (int)*plVar25;
        uVar37 = (int)uVar12 + 1;
        uVar12 = (ulong)uVar37;
        *pplVar9 = (long *)pplVar17;
        *(long ***)(param_1 + 0x128) = pplVar9;
        pplVar9[1] = plVar25;
        *(undefined4 *)(pplVar9 + 2) = 0;
        pplVar9[3] = plVar11;
        if (4 < iVar8 - 0x1cU) {
          if (iVar8 == 4) {
            *(long ***)(param_1 + 0x120) = &local_90;
            local_90 = plVar11;
            local_88 = plVar25;
          }
          else if (iVar8 == 2) {
            plVar27 = (long *)plVar25[2];
            if ((int)*plVar27 == 0x45) {
              plVar27 = (long *)plVar27[1];
            }
            uVar31 = uVar12;
            if ((int)*plVar27 - 0x1cU < 5) goto LAB_010860c8;
          }
          FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 4));
          if ((int)*plVar25 != 4) goto LAB_010860f4;
          goto LAB_01086158;
        }
        plVar25 = (long *)plVar25[1];
        if (plVar25 == (long *)0x0) break;
        pplVar26 = pplVar9 + 4;
        pplVar17 = pplVar9;
      } while (uVar37 != 4);
    }
LAB_01083560:
    *(undefined4 *)(param_1 + 0x130) = 1;
    break;
  case 4:
    uVar39 = *(undefined8 *)(param_1 + 0x160);
    uVar38 = *(undefined8 *)(param_1 + 0x128);
    *(int **)(param_1 + 0x160) = param_3;
    *(undefined8 *)(param_1 + 0x128) = 0;
    piVar13 = *(int **)(param_3 + 2);
    if (((((param_2 >> 2 & 1) == 0) || (*piVar13 != 0)) || (piVar13[4] != 6)) ||
       (iVar8 = strncmp(*(char **)(piVar13 + 2),"JArray",6), iVar8 != 0)) {
      FUN_0108335c(param_1,param_2,piVar13);
      if (*(char *)(param_1 + 0x108) == '<') {
        FUN_01082c24(param_1,0x20);
      }
      lVar14 = *(long *)(param_1 + 0x100);
      if (lVar14 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar20 = 1;
        lVar14 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar20 = lVar14 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar20;
      *(undefined1 *)(param_1 + lVar14) = 0x3c;
      *(undefined1 *)(param_1 + 0x108) = 0x3c;
      FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 4));
      if (*(char *)(param_1 + 0x108) == '>') {
        FUN_01082c24(param_1,0x20);
      }
      lVar14 = *(long *)(param_1 + 0x100);
      if (lVar14 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar20 = 1;
        lVar14 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar20 = lVar14 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar20;
      *(undefined1 *)(param_1 + lVar14) = 0x3e;
      *(undefined1 *)(param_1 + 0x108) = 0x3e;
    }
    else {
      FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 4));
      FUN_010832b0(param_1,&DAT_011ca680);
    }
    *(undefined8 *)(param_1 + 0x128) = uVar38;
    *(undefined8 *)(param_1 + 0x160) = uVar39;
    break;
  case 5:
    piVar13 = (int *)FUN_010830ac(param_1,param_3 + 2);
    if (piVar13 != (int *)0x0) {
      if (*piVar13 != 0x2f) {
LAB_010836c4:
        puVar23 = *(undefined8 **)(param_1 + 0x120);
        *(undefined8 *)(param_1 + 0x120) = *puVar23;
        FUN_0108335c(param_1,param_2,piVar13);
        *(undefined8 **)(param_1 + 0x120) = puVar23;
        return;
      }
      iVar8 = *(int *)(param_1 + 0x134);
      while (0 < iVar8) {
        piVar13 = *(int **)(piVar13 + 4);
        iVar8 = iVar8 + -1;
        if ((piVar13 == (int *)0x0) || (*piVar13 != 0x2f)) goto LAB_010833e0;
      }
      if ((iVar8 == 0) && (piVar13 = *(int **)(piVar13 + 2), piVar13 != (int *)0x0))
      goto LAB_010836c4;
    }
    goto LAB_010833e0;
  case 6:
    lVar14 = *(long *)(param_3 + 2);
    if (lVar14 == 0) {
      pcVar33 = "this";
      lVar14 = *(long *)(param_1 + 0x100);
      do {
        cVar6 = *pcVar33;
        if (lVar14 == 0xff) {
          *(undefined1 *)(param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar20 = 1;
          lVar14 = 0;
          *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
        }
        else {
          lVar20 = lVar14 + 1;
        }
        *(long *)(param_1 + 0x100) = lVar20;
        pcVar33 = pcVar33 + 1;
        *(char *)(param_1 + lVar14) = cVar6;
        *(char *)(param_1 + 0x108) = cVar6;
        lVar14 = lVar20;
      } while (pcVar33 != "");
    }
    else {
      puVar32 = &DAT_01318bb0;
      lVar20 = *(long *)(param_1 + 0x100);
      do {
        uVar5 = *puVar32;
        if (lVar20 == 0xff) {
          *(undefined1 *)(param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar19 = 1;
          lVar20 = 0;
          *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
        }
        else {
          lVar19 = lVar20 + 1;
        }
        *(long *)(param_1 + 0x100) = lVar19;
        puVar32 = puVar32 + 1;
        *(undefined1 *)(param_1 + lVar20) = uVar5;
        *(undefined1 *)(param_1 + 0x108) = uVar5;
        lVar20 = lVar19;
      } while (puVar32 != &UNK_01318bb6);
      sVar30 = 0;
      sprintf((char *)local_80,"%ld",lVar14);
      sVar15 = strlen((char *)local_80);
      lVar14 = *(long *)(param_1 + 0x100);
      lVar20 = lVar14;
      if (sVar15 != 0) {
        do {
          cVar6 = *(char *)((long)local_80 + sVar30);
          if (lVar20 == 0xff) {
            *(undefined1 *)(param_1 + 0xff) = 0;
            (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
            lVar14 = 1;
            lVar20 = 0;
            *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
          }
          else {
            lVar14 = lVar20 + 1;
          }
          *(long *)(param_1 + 0x100) = lVar14;
          sVar30 = sVar30 + 1;
          *(char *)(param_1 + lVar20) = cVar6;
          *(char *)(param_1 + 0x108) = cVar6;
          lVar20 = lVar14;
        } while (sVar30 != sVar15);
      }
      if (lVar14 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar20 = 1;
        lVar14 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar20 = lVar14 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar20;
      *(undefined1 *)(param_1 + lVar14) = 0x7d;
      *(undefined1 *)(param_1 + 0x108) = 0x7d;
    }
    break;
  case 7:
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 4));
    break;
  case 8:
    lVar14 = *(long *)(param_1 + 0x100);
    if (lVar14 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar20 = 1;
      lVar14 = 0;
      *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
    }
    else {
      lVar20 = lVar14 + 1;
    }
    *(long *)(param_1 + 0x100) = lVar20;
    *(undefined1 *)(param_1 + lVar14) = 0x7e;
    *(undefined1 *)(param_1 + 0x108) = 0x7e;
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 4));
    break;
  case 9:
    pcVar33 = "vtable for ";
    lVar14 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = *pcVar33;
      if (lVar14 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar20 = 1;
        lVar14 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar20 = lVar14 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar20;
      pcVar33 = pcVar33 + 1;
      *(char *)(param_1 + lVar14) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar14 = lVar20;
    } while (pcVar33 != "");
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 10:
    pcVar33 = "VTT for ";
    lVar14 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = *pcVar33;
      if (lVar14 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar20 = 1;
        lVar14 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar20 = lVar14 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar20;
      pcVar33 = pcVar33 + 1;
      *(char *)(param_1 + lVar14) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar14 = lVar20;
    } while (pcVar33 != "");
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0xb:
    lVar14 = 0;
    lVar20 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = "construction vtable for "[lVar14];
      if (lVar20 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar20 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar19 = lVar20 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      lVar14 = lVar14 + 1;
      *(char *)(param_1 + lVar20) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar20 = lVar19;
    } while (lVar14 != 0x18);
    puVar32 = &DAT_013189f0;
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    lVar14 = *(long *)(param_1 + 0x100);
    do {
      uVar5 = *puVar32;
      if (lVar14 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar20 = 1;
        lVar14 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar20 = lVar14 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar20;
      puVar32 = puVar32 + 1;
      *(undefined1 *)(param_1 + lVar14) = uVar5;
      *(undefined1 *)(param_1 + 0x108) = uVar5;
      lVar14 = lVar20;
    } while (puVar32 != &UNK_013189f4);
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 4));
    break;
  case 0xc:
    pcVar33 = "typeinfo for ";
    lVar14 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = *pcVar33;
      if (lVar14 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar20 = 1;
        lVar14 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar20 = lVar14 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar20;
      pcVar33 = pcVar33 + 1;
      *(char *)(param_1 + lVar14) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar14 = lVar20;
    } while (pcVar33 != "");
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0xd:
    lVar14 = 0;
    lVar20 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = "typeinfo name for "[lVar14];
      if (lVar20 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar20 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar19 = lVar20 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      lVar14 = lVar14 + 1;
      *(char *)(param_1 + lVar20) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar20 = lVar19;
    } while (lVar14 != 0x12);
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0xe:
    pcVar33 = "typeinfo fn for ";
    lVar14 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = *pcVar33;
      if (lVar14 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar20 = 1;
        lVar14 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar20 = lVar14 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar20;
      pcVar33 = pcVar33 + 1;
      *(char *)(param_1 + lVar14) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar14 = lVar20;
    } while (pcVar33 != "");
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0xf:
    lVar14 = 0;
    lVar20 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = "non-virtual thunk to "[lVar14];
      if (lVar20 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar20 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar19 = lVar20 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      lVar14 = lVar14 + 1;
      *(char *)(param_1 + lVar20) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar20 = lVar19;
    } while (lVar14 != 0x15);
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x10:
    lVar14 = 0;
    lVar20 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = "virtual thunk to "[lVar14];
      if (lVar20 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar20 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar19 = lVar20 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      lVar14 = lVar14 + 1;
      *(char *)(param_1 + lVar20) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar20 = lVar19;
    } while (lVar14 != 0x11);
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x11:
    lVar14 = 0;
    lVar20 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = "covariant return thunk to "[lVar14];
      if (lVar20 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar20 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar19 = lVar20 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      lVar14 = lVar14 + 1;
      *(char *)(param_1 + lVar20) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar20 = lVar19;
    } while (lVar14 != 0x1a);
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x12:
    pcVar33 = "java Class for ";
    lVar14 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = *pcVar33;
      if (lVar14 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar20 = 1;
        lVar14 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar20 = lVar14 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar20;
      pcVar33 = pcVar33 + 1;
      *(char *)(param_1 + lVar14) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar14 = lVar20;
    } while (pcVar33 != "");
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x13:
    lVar14 = 0;
    lVar20 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = "guard variable for "[lVar14];
      if (lVar20 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar20 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar19 = lVar20 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      lVar14 = lVar14 + 1;
      *(char *)(param_1 + lVar20) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar20 = lVar19;
    } while (lVar14 != 0x13);
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x14:
    lVar14 = 0;
    lVar20 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = "TLS init function for "[lVar14];
      if (lVar20 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar20 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar19 = lVar20 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      lVar14 = lVar14 + 1;
      *(char *)(param_1 + lVar20) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar20 = lVar19;
    } while (lVar14 != 0x16);
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x15:
    lVar14 = 0;
    lVar20 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = "TLS wrapper function for "[lVar14];
      if (lVar20 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar20 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar19 = lVar20 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      lVar14 = lVar14 + 1;
      *(char *)(param_1 + lVar20) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar20 = lVar19;
    } while (lVar14 != 0x19);
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x16:
    lVar14 = 0;
    lVar20 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = "reference temporary #"[lVar14];
      if (lVar20 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar20 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar19 = lVar20 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      lVar14 = lVar14 + 1;
      *(char *)(param_1 + lVar20) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar20 = lVar19;
    } while (lVar14 != 0x15);
    pcVar33 = " for ";
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 4));
    lVar14 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = *pcVar33;
      if (lVar14 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar20 = 1;
        lVar14 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar20 = lVar14 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar20;
      pcVar33 = pcVar33 + 1;
      *(char *)(param_1 + lVar14) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar14 = lVar20;
    } while (pcVar33 != "");
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x17:
    lVar14 = 0;
    lVar20 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = "hidden alias for "[lVar14];
      if (lVar20 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar20 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar19 = lVar20 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      lVar14 = lVar14 + 1;
      *(char *)(param_1 + lVar20) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar20 = lVar19;
    } while (lVar14 != 0x11);
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x18:
    iVar8 = param_3[4];
    lVar14 = *(long *)(param_3 + 2);
    if ((long)iVar8 != 0) {
      lVar20 = 0;
      lVar19 = *(long *)(param_1 + 0x100);
      do {
        uVar5 = *(undefined1 *)(lVar14 + lVar20);
        if (lVar19 == 0xff) {
          *(undefined1 *)(param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar10 = 1;
          lVar19 = 0;
          *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
        }
        else {
          lVar10 = lVar19 + 1;
        }
        *(long *)(param_1 + 0x100) = lVar10;
        lVar20 = lVar20 + 1;
        *(undefined1 *)(param_1 + lVar19) = uVar5;
        *(undefined1 *)(param_1 + 0x108) = uVar5;
        lVar19 = lVar10;
      } while (iVar8 != lVar20);
    }
    break;
  case 0x19:
  case 0x1a:
  case 0x1b:
    local_80[0] = *(long **)(param_1 + 0x128);
    if (local_80[0] == (long *)0x0) {
      local_80[0] = (long *)0x0;
      bVar7 = false;
    }
    else {
      plVar25 = local_80[0];
      do {
        if ((int)plVar25[2] == 0) {
          if (2 < *(int *)plVar25[1] - 0x19U) break;
          if (iVar8 == *(int *)plVar25[1]) {
            FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
            return;
          }
        }
        plVar25 = (long *)*plVar25;
      } while (plVar25 != (long *)0x0);
      bVar7 = false;
    }
    goto LAB_01083e40;
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x25:
  case 0x26:
    local_80[0] = *(long **)(param_1 + 0x128);
    bVar7 = false;
LAB_01083e40:
    local_68[0] = *(long **)(param_1 + 0x120);
    *(long ***)(param_1 + 0x128) = local_80;
    local_80[1] = (long *)param_3;
LAB_01083e5c:
    lVar14 = *(long *)((long)local_80[1] + 8);
LAB_01083e60:
    plVar25 = local_80[1];
    local_70._0_4_ = 0;
    FUN_0108335c(param_1,param_2,lVar14);
    if ((int)local_70 == 0) {
      FUN_010864c0(param_1,param_2,plVar25);
    }
    *(long **)(param_1 + 0x128) = local_80[0];
    if (bVar7) {
      *(undefined8 *)(param_1 + 0x120) = unaff_x21;
    }
    break;
  case 0x23:
  case 0x24:
    piVar13 = *(int **)(param_3 + 2);
    bVar7 = false;
    iVar8 = *piVar13;
    if (iVar8 == 5) {
      uVar37 = *(uint *)(param_1 + 0x148);
      puVar23 = *(undefined8 **)(param_1 + 0x140);
      if ((int)uVar37 < 1) {
LAB_01085770:
        if (*(int *)(param_1 + 0x14c) <= (int)uVar37) {
LAB_010863d0:
          *(undefined4 *)(param_1 + 0x130) = 1;
          return;
        }
        uVar12 = -(ulong)(uVar37 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar37 << 4;
        plVar25 = *(long **)(param_1 + 0x120);
        *(uint *)(param_1 + 0x148) = uVar37 + 1;
        *(int **)((long)puVar23 + uVar12) = piVar13;
        puVar23 = (undefined8 *)((long)puVar23 + uVar12 + 8);
        if (plVar25 != (long *)0x0) {
          uVar37 = *(uint *)(param_1 + 0x158);
          iVar8 = *(int *)(param_1 + 0x15c);
          if ((int)uVar37 < iVar8) {
            uVar12 = -(ulong)(uVar37 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar37 << 4;
            puVar22 = puVar23;
            iVar36 = uVar37 + 1;
            do {
              iVar1 = iVar36;
              puVar23 = (undefined8 *)(*(long *)(param_1 + 0x150) + uVar12);
              puVar23[1] = plVar25[1];
              *puVar22 = puVar23;
              plVar25 = (long *)*plVar25;
              if (plVar25 == (long *)0x0) {
                *(int *)(param_1 + 0x158) = iVar1;
                goto LAB_010857f4;
              }
              uVar12 = uVar12 + 0x10;
              puVar22 = puVar23;
              iVar36 = iVar1 + 1;
            } while (iVar1 + 1 != iVar8 + 1);
            *(int *)(param_1 + 0x158) = iVar1;
          }
          goto LAB_010863d0;
        }
LAB_010857f4:
        *puVar23 = 0;
        bVar7 = false;
        piVar13 = (int *)FUN_010830ac(param_1,piVar13 + 2);
        if (piVar13 == (int *)0x0) goto LAB_010833e0;
LAB_01085eb8:
        iVar8 = *piVar13;
        if (iVar8 != 0x2f) goto LAB_01083e9c;
        iVar8 = *(int *)(param_1 + 0x134);
        while (0 < iVar8) {
          piVar13 = *(int **)(piVar13 + 4);
          iVar8 = iVar8 + -1;
          if ((piVar13 == (int *)0x0) || (*piVar13 != 0x2f)) goto LAB_010833d8;
        }
        if ((iVar8 == 0) && (piVar13 = *(int **)(piVar13 + 2), piVar13 != (int *)0x0)) {
          iVar8 = *piVar13;
          goto LAB_01083e9c;
        }
LAB_010833d8:
        if (!bVar7) goto LAB_010833e0;
      }
      else {
        puVar22 = puVar23;
        if (piVar13 != (int *)*puVar23) {
          do {
            puVar22 = puVar22 + 2;
            if (puVar22 == puVar23 + ((ulong)(uVar37 - 1) + 1) * 2) goto LAB_01085770;
          } while (piVar13 != (int *)*puVar22);
        }
        unaff_x21 = *(undefined8 *)(param_1 + 0x120);
        *(undefined8 *)(param_1 + 0x120) = puVar22[1];
        bVar7 = true;
        piVar13 = (int *)FUN_010830ac(param_1,piVar13 + 2);
        if (piVar13 != (int *)0x0) goto LAB_01085eb8;
      }
      *(undefined8 *)(param_1 + 0x120) = unaff_x21;
LAB_010833e0:
      *(undefined4 *)(param_1 + 0x130) = 1;
      return;
    }
LAB_01083e9c:
    if ((iVar8 == 0x23) || (*param_3 == iVar8)) {
      local_80[0] = *(long **)(param_1 + 0x128);
      param_3 = piVar13;
      goto LAB_01083e40;
    }
    if (iVar8 != 0x24) {
      local_80[0] = *(long **)(param_1 + 0x128);
      goto LAB_01083e40;
    }
    local_80[0] = *(long **)(param_1 + 0x128);
    lVar14 = *(long *)(piVar13 + 2);
    local_68[0] = *(long **)(param_1 + 0x120);
    *(long ***)(param_1 + 0x128) = local_80;
    local_80[1] = (long *)param_3;
    if (lVar14 == 0) goto LAB_01083e5c;
    goto LAB_01083e60;
  case 0x27:
    if ((param_2 >> 2 & 1) == 0) {
      lVar14 = (long)(int)(*(long **)(param_3 + 2))[1];
      lVar20 = **(long **)(param_3 + 2);
      if (lVar14 != 0) {
        lVar19 = 0;
        lVar10 = *(long *)(param_1 + 0x100);
        do {
          uVar5 = *(undefined1 *)(lVar20 + lVar19);
          if (lVar10 == 0xff) {
            *(undefined1 *)(param_1 + 0xff) = 0;
            (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
            lVar18 = 1;
            lVar10 = 0;
            *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
          }
          else {
            lVar18 = lVar10 + 1;
          }
          *(long *)(param_1 + 0x100) = lVar18;
          lVar19 = lVar19 + 1;
          *(undefined1 *)(param_1 + lVar10) = uVar5;
          *(undefined1 *)(param_1 + 0x108) = uVar5;
          lVar10 = lVar18;
        } while (lVar14 != lVar19);
      }
    }
    else {
      lVar14 = (long)*(int *)(*(long *)(param_3 + 2) + 0x18);
      lVar20 = *(long *)(*(long *)(param_3 + 2) + 0x10);
      if (lVar14 != 0) {
        lVar19 = 0;
        lVar10 = *(long *)(param_1 + 0x100);
        do {
          uVar5 = *(undefined1 *)(lVar20 + lVar19);
          if (lVar10 == 0xff) {
            *(undefined1 *)(param_1 + 0xff) = 0;
            (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
            lVar18 = 1;
            lVar10 = 0;
            *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
          }
          else {
            lVar18 = lVar10 + 1;
          }
          *(long *)(param_1 + 0x100) = lVar18;
          lVar19 = lVar19 + 1;
          *(undefined1 *)(param_1 + lVar10) = uVar5;
          *(undefined1 *)(param_1 + 0x108) = uVar5;
          lVar10 = lVar18;
        } while (lVar14 != lVar19);
      }
    }
    break;
  case 0x28:
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x29:
    if ((param_2 >> 5 & 1) == 0) {
      if ((*(long *)(param_3 + 2) != 0) && ((param_2 >> 6 & 1) == 0)) {
        local_80[0] = *(long **)(param_1 + 0x128);
        local_68[0] = *(long **)(param_1 + 0x120);
        local_70._0_4_ = 0;
        *(long ***)(param_1 + 0x128) = local_80;
        local_80[1] = (long *)param_3;
        FUN_0108335c(param_1,param_2 & 0xffffff9f,*(undefined8 *)(param_3 + 2));
        *(long **)(param_1 + 0x128) = local_80[0];
        if ((int)local_70 != 0) {
          return;
        }
        FUN_01082c24(param_1,0x20);
      }
      FUN_01087178(param_1,param_2 & 0xffffff9f,param_3 + 4,*(undefined8 *)(param_1 + 0x128));
    }
    else {
      FUN_01087178(param_1,param_2 & 0xffffff9f,param_3 + 4,*(undefined8 *)(param_1 + 0x128));
      if (*(long *)(param_3 + 2) != 0) {
        FUN_0108335c(param_1,param_2 & 0xffffff9f);
      }
    }
    break;
  case 0x2a:
    plVar25 = *(long **)(param_1 + 0x128);
    local_68[0] = *(long **)(param_1 + 0x120);
    local_70._0_4_ = 0;
    *(long ***)(param_1 + 0x128) = local_80;
    local_80[0] = plVar25;
    if ((plVar25 == (long *)0x0) || (2 < *(int *)plVar25[1] - 0x19U)) {
      local_80[1] = (long *)param_3;
      FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 4));
      *(long **)(param_1 + 0x128) = plVar25;
      if ((int)local_70 != 0) {
        return;
      }
    }
    else {
      plVar11 = plVar25;
      pplVar26 = local_80;
      uVar12 = 1;
      do {
        uVar31 = uVar12;
        if ((int)plVar11[2] == 0) {
          if (3 < (uint)uVar12) {
            *(undefined4 *)(param_1 + 0x130) = 1;
            return;
          }
          uVar31 = (ulong)((uint)uVar12 + 1);
          plVar27 = (long *)plVar11[1];
          local_80[uVar12 * 4] = (long *)*plVar11;
          local_80[uVar12 * 4 + 1] = plVar27;
          plVar27 = (long *)plVar11[3];
          (&local_70)[uVar12 * 4] = plVar11[2];
          local_68[uVar12 * 4] = plVar27;
          local_80[uVar12 * 4] = (long *)pplVar26;
          pplVar26 = local_80 + uVar12 * 4;
          *(long ***)(param_1 + 0x128) = pplVar26;
          *(undefined4 *)(plVar11 + 2) = 1;
        }
        plVar11 = (long *)*plVar11;
      } while ((plVar11 != (long *)0x0) && (uVar12 = uVar31, *(int *)plVar11[1] - 0x19U < 3));
      local_80[1] = (long *)param_3;
      FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 4));
      *(long **)(param_1 + 0x128) = plVar25;
      if ((int)local_70 != 0) {
        return;
      }
      if ((int)uVar31 != 1) {
        do {
          uVar37 = (int)uVar31 - 1;
          uVar31 = (ulong)uVar37;
          FUN_010864c0(param_1,param_2,local_80[uVar31 * 4 + 1]);
        } while (uVar37 != 1);
        plVar25 = *(long **)(param_1 + 0x128);
      }
    }
    FUN_01086ee8(param_1,param_2,param_3 + 2,plVar25);
    break;
  case 0x2b:
  case 0x2d:
    local_80[0] = *(long **)(param_1 + 0x128);
    local_68[0] = *(long **)(param_1 + 0x120);
    local_70._0_4_ = 0;
    *(long ***)(param_1 + 0x128) = local_80;
    local_80[1] = (long *)param_3;
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 4));
    if ((int)local_70 == 0) {
      FUN_010864c0(param_1,param_2,param_3);
    }
    *(long **)(param_1 + 0x128) = local_80[0];
    break;
  case 0x2c:
    if (*(short *)((long)param_3 + 0x12) != 0) {
      puVar32 = &DAT_01318b50;
      lVar14 = *(long *)(param_1 + 0x100);
      do {
        uVar5 = *puVar32;
        if (lVar14 == 0xff) {
          *(undefined1 *)(param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar20 = 1;
          lVar14 = 0;
          *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
        }
        else {
          lVar20 = lVar14 + 1;
        }
        *(long *)(param_1 + 0x100) = lVar20;
        puVar32 = puVar32 + 1;
        *(undefined1 *)(param_1 + lVar14) = uVar5;
        *(undefined1 *)(param_1 + 0x108) = uVar5;
        lVar14 = lVar20;
      } while (puVar32 != &UNK_01318b55);
    }
    if (*(long *)(*(long *)(param_3 + 2) + 8) == 0x1397500) {
      lVar14 = *(long *)(param_1 + 0x100);
    }
    else {
      FUN_0108335c(param_1,param_2);
      lVar20 = *(long *)(param_1 + 0x100);
      if (lVar20 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar14 = 1;
        lVar20 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar14 = lVar20 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar14;
      *(undefined1 *)(param_1 + lVar20) = 0x20;
      *(undefined1 *)(param_1 + 0x108) = 0x20;
    }
    if ((short)param_3[4] == 0) {
      pcVar33 = "_Fract";
      do {
        cVar6 = *pcVar33;
        if (lVar14 == 0xff) {
          *(undefined1 *)(param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar20 = 1;
          lVar14 = 0;
          *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
        }
        else {
          lVar20 = lVar14 + 1;
        }
        *(long *)(param_1 + 0x100) = lVar20;
        pcVar33 = pcVar33 + 1;
        *(char *)(param_1 + lVar14) = cVar6;
        *(char *)(param_1 + 0x108) = cVar6;
        lVar14 = lVar20;
      } while (pcVar33 != "");
    }
    else {
      pcVar33 = "_Accum";
      do {
        cVar6 = *pcVar33;
        if (lVar14 == 0xff) {
          *(undefined1 *)(param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar20 = 1;
          lVar14 = 0;
          *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
        }
        else {
          lVar20 = lVar14 + 1;
        }
        *(long *)(param_1 + 0x100) = lVar20;
        pcVar33 = pcVar33 + 1;
        *(char *)(param_1 + lVar14) = cVar6;
        *(char *)(param_1 + 0x108) = cVar6;
        lVar14 = lVar20;
      } while (pcVar33 != "");
    }
    break;
  case 0x2e:
  case 0x2f:
    if (*(long *)(param_3 + 2) != 0) {
      FUN_0108335c(param_1,param_2);
    }
    if (*(long *)(param_3 + 4) != 0) {
      uVar31 = *(ulong *)(param_1 + 0x100);
      uVar12 = uVar31;
      if (0xfd < uVar31) {
        pcVar24 = *(code **)(param_1 + 0x110);
        uVar39 = *(undefined8 *)(param_1 + 0x118);
        *(undefined1 *)(param_1 + uVar31) = 0;
        uVar12 = 0;
        (*pcVar24)(param_1,uVar31,uVar39);
        *(undefined8 *)(param_1 + 0x100) = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      puVar29 = &DAT_011cf468;
      do {
        uVar5 = *(undefined1 *)puVar29;
        if (uVar12 == 0xff) {
          *(undefined1 *)(param_1 + 0xff) = 0;
          uVar31 = 1;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          uVar12 = 0;
          *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
        }
        else {
          uVar31 = uVar12 + 1;
        }
        *(ulong *)(param_1 + 0x100) = uVar31;
        puVar29 = (undefined2 *)((long)puVar29 + 1);
        *(undefined1 *)(param_1 + uVar12) = uVar5;
        *(undefined1 *)(param_1 + 0x108) = uVar5;
        uVar12 = uVar31;
      } while (puVar29 != (undefined2 *)&DAT_011cf46a);
      lVar14 = *(long *)(param_1 + 0x138);
      FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 4));
      if ((*(long *)(param_1 + 0x138) == lVar14) && (*(ulong *)(param_1 + 0x100) == uVar31)) {
        *(ulong *)(param_1 + 0x100) = uVar31 - 2;
      }
    }
    break;
  case 0x30:
    uVar39 = *(undefined8 *)(param_3 + 4);
    if (*(long *)(param_3 + 2) != 0) {
      FUN_0108335c(param_1,param_2);
    }
    lVar14 = *(long *)(param_1 + 0x100);
    if (lVar14 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar20 = 1;
      lVar14 = 0;
      *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
    }
    else {
      lVar20 = lVar14 + 1;
    }
    *(long *)(param_1 + 0x100) = lVar20;
    *(undefined1 *)(param_1 + lVar14) = 0x7b;
    *(undefined1 *)(param_1 + 0x108) = 0x7b;
    FUN_0108335c(param_1,param_2,uVar39);
    lVar14 = *(long *)(param_1 + 0x100);
    if (lVar14 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar20 = 1;
      lVar14 = 0;
      *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
    }
    else {
      lVar20 = lVar14 + 1;
    }
    *(long *)(param_1 + 0x100) = lVar20;
    *(undefined1 *)(param_1 + lVar14) = 0x7d;
    *(undefined1 *)(param_1 + 0x108) = 0x7d;
    break;
  case 0x31:
    lVar20 = *(long *)(param_3 + 2);
    pcVar33 = "operator";
    iVar8 = *(int *)(lVar20 + 0x10);
    lVar14 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = *pcVar33;
      if (lVar14 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar14 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar19 = lVar14 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      pcVar33 = pcVar33 + 1;
      *(char *)(param_1 + lVar14) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar14 = lVar19;
    } while (pcVar33 != "");
    pcVar33 = *(char **)(lVar20 + 8);
    if ((byte)(*pcVar33 + 0x9fU) < 0x1a) {
      if (lVar19 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19 + 1;
      *(undefined1 *)(param_1 + lVar19) = 0x20;
      *(undefined1 *)(param_1 + 0x108) = 0x20;
      pcVar33 = *(char **)(lVar20 + 8);
    }
    lVar14 = (long)iVar8;
    if (pcVar33[lVar14 + -1] == ' ') {
      lVar14 = (long)(iVar8 + -1);
    }
    if (lVar14 != 0) {
      pcVar2 = pcVar33 + lVar14;
      lVar14 = *(long *)(param_1 + 0x100);
      do {
        cVar6 = *pcVar33;
        if (lVar14 == 0xff) {
          *(undefined1 *)(param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar20 = 1;
          lVar14 = 0;
          *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
        }
        else {
          lVar20 = lVar14 + 1;
        }
        *(long *)(param_1 + 0x100) = lVar20;
        pcVar33 = pcVar33 + 1;
        *(char *)(param_1 + lVar14) = cVar6;
        *(char *)(param_1 + 0x108) = cVar6;
        lVar14 = lVar20;
      } while (pcVar33 != pcVar2);
    }
    break;
  case 0x32:
    lVar14 = 0;
    lVar20 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = "operator "[lVar14];
      if (lVar20 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar20 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar19 = lVar20 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      lVar14 = lVar14 + 1;
      *(char *)(param_1 + lVar20) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar20 = lVar19;
    } while (lVar14 != 9);
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 4));
    break;
  case 0x33:
    lVar14 = 0;
    lVar20 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = "operator "[lVar14];
      if (lVar20 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar20 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar19 = lVar20 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      lVar14 = lVar14 + 1;
      *(char *)(param_1 + lVar20) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar20 = lVar19;
    } while (lVar14 != 9);
    FUN_0108742c(param_1,param_2,param_3 + 2);
    break;
  case 0x34:
    FUN_0108763c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x35:
    piVar21 = *(int **)(param_3 + 2);
    piVar13 = *(int **)(param_3 + 4);
    if (*piVar21 == 0x31) {
      pcVar33 = (char *)**(undefined8 **)(piVar21 + 2);
      if (((*pcVar33 == 'a') && (pcVar33[1] == 'd')) && (pcVar33[2] == '\0')) {
        iVar8 = *piVar13;
        if (iVar8 != 3) goto LAB_0108566c;
        if ((**(int **)(piVar13 + 2) == 1) && (**(int **)(piVar13 + 4) == 0x29)) {
          piVar13 = *(int **)(piVar13 + 2);
        }
      }
      else {
        iVar8 = *piVar13;
LAB_0108566c:
        if (iVar8 == 0x37) {
          FUN_01087710(param_1,param_2,*(undefined8 *)(piVar13 + 2));
          FUN_0108763c(param_1,param_2,piVar21);
          return;
        }
      }
      FUN_0108763c(param_1,param_2,piVar21);
      if (*pcVar33 == 'g') {
        if ((pcVar33[1] == 's') && (pcVar33[2] == '\0')) {
          FUN_0108335c(param_1,param_2,piVar13);
          return;
        }
      }
      else if (((*pcVar33 == 's') && (pcVar33[1] == 't')) && (pcVar33[2] == '\0')) {
        lVar14 = *(long *)(param_1 + 0x100);
        if (lVar14 == 0xff) {
          *(undefined1 *)(param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar14 = 0;
          *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
        }
        *(long *)(param_1 + 0x100) = lVar14 + 1;
        *(undefined1 *)(param_1 + lVar14) = 0x28;
        *(undefined1 *)(param_1 + 0x108) = 0x28;
        FUN_0108335c(param_1,param_2,piVar13);
        lVar14 = *(long *)(param_1 + 0x100);
        if (lVar14 == 0xff) {
          *(undefined1 *)(param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar14 = 0;
          *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
        }
        *(long *)(param_1 + 0x100) = lVar14 + 1;
        *(undefined1 *)(param_1 + lVar14) = 0x29;
        *(undefined1 *)(param_1 + 0x108) = 0x29;
        return;
      }
    }
    else if (*piVar21 == 0x33) {
      lVar14 = *(long *)(param_1 + 0x100);
      if (lVar14 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar14 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      *(long *)(param_1 + 0x100) = lVar14 + 1;
      *(undefined1 *)(param_1 + lVar14) = 0x28;
      *(undefined1 *)(param_1 + 0x108) = 0x28;
      FUN_0108742c(param_1,param_2,piVar21 + 2);
      lVar14 = *(long *)(param_1 + 0x100);
      if (lVar14 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar14 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      *(long *)(param_1 + 0x100) = lVar14 + 1;
      *(undefined1 *)(param_1 + lVar14) = 0x29;
      *(undefined1 *)(param_1 + 0x108) = 0x29;
    }
    else {
      FUN_0108763c(param_1,param_2,piVar21);
    }
    FUN_01087710(param_1,param_2,piVar13);
    break;
  case 0x36:
    piVar13 = *(int **)(param_3 + 4);
    if (*piVar13 != 0x37) goto LAB_010833e0;
    puVar23 = *(undefined8 **)(*(int **)(param_3 + 2) + 2);
    pcVar33 = (char *)*puVar23;
    if ((pcVar33[1] == 'c') && (((byte)(*pcVar33 + 0x8eU) < 2 || ((byte)(*pcVar33 + 0x9dU) < 2)))) {
      FUN_0108763c(param_1,param_2);
      FUN_01082c24(param_1,0x3c);
      FUN_0108335c(param_1,param_2,*(undefined8 *)(*(long *)(param_3 + 4) + 8));
      FUN_010832b0(param_1,&DAT_01318c30);
      FUN_0108335c(param_1,param_2,*(undefined8 *)(*(long *)(param_3 + 4) + 0x10));
      FUN_01082c24(param_1,0x29);
      return;
    }
    if (((**(int **)(param_3 + 2) == 0x31) && (*(int *)(puVar23 + 2) == 1)) &&
       (*(char *)puVar23[1] == '>')) {
      FUN_01082c24(param_1,0x28);
      piVar13 = *(int **)(param_3 + 4);
      pcVar33 = (char *)**(undefined8 **)(*(long *)(param_3 + 2) + 8);
    }
    if ((*pcVar33 == 'c') && (pcVar33[1] == 'l')) {
      piVar13 = *(int **)(piVar13 + 2);
      if ((pcVar33[2] != '\0') || (*piVar13 != 3)) goto LAB_01084288;
      if (**(int **)(piVar13 + 4) != 0x29) {
        *(undefined4 *)(param_1 + 0x130) = 1;
      }
      FUN_01087710(param_1,param_2,*(undefined8 *)(piVar13 + 2));
    }
    else {
      piVar13 = *(int **)(piVar13 + 2);
LAB_01084288:
      FUN_01087710(param_1,param_2,piVar13);
    }
    pcVar33 = (char *)**(undefined8 **)(*(long *)(param_3 + 2) + 8);
    if (*pcVar33 == 'i') {
      if ((pcVar33[1] != 'x') || (pcVar33[2] != '\0')) goto LAB_01085dec;
      FUN_01082c24(param_1,0x5b);
      FUN_0108335c(param_1,param_2,*(undefined8 *)(*(long *)(param_3 + 4) + 0x10));
      FUN_01082c24(param_1,0x5d);
    }
    else {
      if (((*pcVar33 != 'c') || (pcVar33[1] != 'l')) || (pcVar33[2] != '\0')) {
LAB_01085dec:
        FUN_0108763c(param_1,param_2);
      }
      FUN_01087710(param_1,param_2,*(undefined8 *)(*(long *)(param_3 + 4) + 0x10));
    }
    if (((**(int **)(param_3 + 2) == 0x31) &&
        (lVar14 = *(long *)(*(int **)(param_3 + 2) + 2), *(int *)(lVar14 + 0x10) == 1)) &&
       (**(char **)(lVar14 + 8) == '>')) {
      FUN_01082c24(param_1,0x29);
    }
    break;
  case 0x37:
    *(undefined4 *)(param_1 + 0x130) = 1;
    break;
  case 0x38:
    piVar13 = *(int **)(param_3 + 4);
    if ((*piVar13 != 0x39) || (piVar21 = *(int **)(piVar13 + 4), *piVar21 != 0x3a))
    goto LAB_010833e0;
    lVar19 = *(long *)(param_3 + 2);
    lVar14 = *(long *)(piVar13 + 2);
    uVar39 = *(undefined8 *)(piVar21 + 2);
    lVar20 = *(long *)(piVar21 + 4);
    pcVar33 = (char *)**(undefined8 **)(lVar19 + 8);
    if ((*pcVar33 == 'q') && ((pcVar33[1] == 'u' && (pcVar33[2] == '\0')))) {
      FUN_01087710(param_1,param_2);
      FUN_0108763c(param_1,param_2,lVar19);
      FUN_01087710(param_1,param_2,uVar39);
      FUN_010832b0(param_1,&DAT_01293da8);
      FUN_01087710(param_1,param_2,lVar20);
    }
    else {
      FUN_010832b0(param_1,&DAT_01318b88);
      if (*(long *)(lVar14 + 8) != 0) {
        FUN_01087710(param_1,param_2);
        FUN_01082c24(param_1,0x20);
      }
      FUN_0108335c(param_1,param_2,uVar39);
      if (lVar20 != 0) {
        FUN_01087710(param_1,param_2,lVar20);
      }
    }
    break;
  case 0x39:
  case 0x3a:
    *(undefined4 *)(param_1 + 0x130) = 1;
    break;
  case 0x3b:
  case 0x3c:
    uVar37 = 0;
    if ((**(int **)(param_3 + 2) == 0x27) &&
       (uVar37 = *(uint *)(*(long *)(*(int **)(param_3 + 2) + 2) + 0x1c), uVar37 != 0)) {
      if (uVar37 < 7) {
        if (**(int **)(param_3 + 4) == 0) {
          if (iVar8 == 0x3c) {
            FUN_01082c24(param_1,0x2d);
          }
          FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 4));
          switch(uVar37) {
          case 2:
            FUN_01082c24(param_1,0x75);
            return;
          case 3:
            FUN_01082c24(param_1,0x6c);
            return;
          case 4:
            FUN_010832b0(param_1,"ul");
            return;
          case 5:
            FUN_010832b0(param_1,"ll");
            return;
          case 6:
            FUN_010832b0(param_1,"ull");
            return;
          default:
            return;
          }
        }
      }
      else if ((((uVar37 == 7) && (piVar13 = *(int **)(param_3 + 4), *piVar13 == 0)) &&
               (piVar13[4] == 1)) && (iVar8 == 0x3b)) {
        if (**(char **)(piVar13 + 2) == '0') {
          FUN_010832b0(param_1,"false");
          return;
        }
        if (**(char **)(piVar13 + 2) == '1') {
          FUN_010832b0(param_1,&LAB_011b4e30);
          return;
        }
      }
    }
    lVar14 = *(long *)(param_1 + 0x100);
    if (lVar14 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar20 = 1;
      lVar14 = 0;
      *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
    }
    else {
      lVar20 = lVar14 + 1;
    }
    *(long *)(param_1 + 0x100) = lVar20;
    *(undefined1 *)(param_1 + lVar14) = 0x28;
    *(undefined1 *)(param_1 + 0x108) = 0x28;
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    lVar14 = *(long *)(param_1 + 0x100);
    if (lVar14 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar20 = 1;
      lVar14 = 0;
      *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
    }
    else {
      lVar20 = lVar14 + 1;
    }
    *(long *)(param_1 + 0x100) = lVar20;
    *(undefined1 *)(param_1 + lVar14) = 0x29;
    *(undefined1 *)(param_1 + 0x108) = 0x29;
    if (*param_3 == 0x3c) {
      FUN_01082c24(param_1,0x2d);
    }
    if (uVar37 == 8) {
      FUN_01082c24(param_1,0x5b);
      FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 4));
      FUN_01082c24(param_1,0x5d);
    }
    else {
      FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 4));
    }
    break;
  case 0x3d:
    pcVar33 = "java resource ";
    lVar14 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = *pcVar33;
      if (lVar14 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar20 = 1;
        lVar14 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar20 = lVar14 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar20;
      pcVar33 = pcVar33 + 1;
      *(char *)(param_1 + lVar14) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar14 = lVar20;
    } while (pcVar33 != "");
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x3e:
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 4));
    break;
  case 0x3f:
    lVar14 = *(long *)(param_1 + 0x100);
    iVar8 = param_3[2];
    if (lVar14 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar20 = 1;
      lVar14 = 0;
      *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
    }
    else {
      lVar20 = lVar14 + 1;
    }
    *(long *)(param_1 + 0x100) = lVar20;
    *(char *)(param_1 + lVar14) = (char)iVar8;
    *(char *)(param_1 + 0x108) = (char)iVar8;
    break;
  case 0x40:
    sprintf((char *)local_80,"%ld",*(undefined8 *)(param_3 + 2));
    sVar30 = strlen((char *)local_80);
    if (sVar30 != 0) {
      sVar15 = 0;
      lVar14 = *(long *)(param_1 + 0x100);
      do {
        cVar6 = *(char *)((long)local_80 + sVar15);
        if (lVar14 == 0xff) {
          *(undefined1 *)(param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar20 = 1;
          lVar14 = 0;
          *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
        }
        else {
          lVar20 = lVar14 + 1;
        }
        *(long *)(param_1 + 0x100) = lVar20;
        sVar15 = sVar15 + 1;
        *(char *)(param_1 + lVar14) = cVar6;
        *(char *)(param_1 + 0x108) = cVar6;
        lVar14 = lVar20;
      } while (sVar15 != sVar30);
    }
    break;
  case 0x41:
    pcVar33 = "decltype (";
    lVar14 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = *pcVar33;
      if (lVar14 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar20 = 1;
        lVar14 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar20 = lVar14 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar20;
      pcVar33 = pcVar33 + 1;
      *(char *)(param_1 + lVar14) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar14 = lVar20;
    } while (pcVar33 != "");
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    lVar14 = *(long *)(param_1 + 0x100);
    if (lVar14 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar20 = 1;
      lVar14 = 0;
      *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
    }
    else {
      lVar20 = lVar14 + 1;
    }
    *(long *)(param_1 + 0x100) = lVar20;
    *(undefined1 *)(param_1 + lVar14) = 0x29;
    *(undefined1 *)(param_1 + 0x108) = 0x29;
    break;
  case 0x42:
    lVar14 = 0;
    lVar20 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = "global constructors keyed to "[lVar14];
      if (lVar20 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar20 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar19 = lVar20 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      lVar14 = lVar14 + 1;
      *(char *)(param_1 + lVar20) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar20 = lVar19;
    } while (lVar14 != 0x1d);
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x43:
    lVar14 = 0;
    lVar20 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = "global destructors keyed to "[lVar14];
      if (lVar20 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar20 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar19 = lVar20 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      lVar14 = lVar14 + 1;
      *(char *)(param_1 + lVar20) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar20 = lVar19;
    } while (lVar14 != 0x1c);
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x44:
    pcVar33 = "{lambda(";
    lVar14 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = *pcVar33;
      if (lVar14 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar20 = 1;
        lVar14 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar20 = lVar14 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar20;
      pcVar33 = pcVar33 + 1;
      *(char *)(param_1 + lVar14) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar14 = lVar20;
    } while (pcVar33 != "");
    puVar32 = &DAT_01318c08;
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    lVar14 = *(long *)(param_1 + 0x100);
    do {
      uVar5 = *puVar32;
      if (lVar14 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar20 = 1;
        lVar14 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar20 = lVar14 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar20;
      puVar32 = puVar32 + 1;
      *(undefined1 *)(param_1 + lVar14) = uVar5;
      *(undefined1 *)(param_1 + 0x108) = uVar5;
      lVar14 = lVar20;
    } while (puVar32 != &DAT_01318c0a);
    sVar30 = 0;
    sprintf((char *)local_80,"%ld",(long)(param_3[4] + 1));
    sVar15 = strlen((char *)local_80);
    lVar14 = *(long *)(param_1 + 0x100);
    lVar20 = lVar14;
    if (sVar15 != 0) {
      do {
        cVar6 = *(char *)((long)local_80 + sVar30);
        if (lVar20 == 0xff) {
          *(undefined1 *)(param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar14 = 1;
          lVar20 = 0;
          *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
        }
        else {
          lVar14 = lVar20 + 1;
        }
        *(long *)(param_1 + 0x100) = lVar14;
        sVar30 = sVar30 + 1;
        *(char *)(param_1 + lVar20) = cVar6;
        *(char *)(param_1 + 0x108) = cVar6;
        lVar20 = lVar14;
      } while (sVar30 != sVar15);
    }
    if (lVar14 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar20 = 1;
      lVar14 = 0;
      *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
    }
    else {
      lVar20 = lVar14 + 1;
    }
    *(long *)(param_1 + 0x100) = lVar20;
    *(undefined1 *)(param_1 + lVar14) = 0x7d;
    *(undefined1 *)(param_1 + 0x108) = 0x7d;
    break;
  default:
    *(undefined4 *)(param_1 + 0x130) = 1;
    break;
  case 0x46:
    pcVar33 = "{unnamed type#";
    lVar14 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = *pcVar33;
      if (lVar14 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar20 = 1;
        lVar14 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar20 = lVar14 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar20;
      pcVar33 = pcVar33 + 1;
      *(char *)(param_1 + lVar14) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar14 = lVar20;
    } while (pcVar33 != "");
    sVar30 = 0;
    sprintf((char *)local_80,"%ld",*(long *)(param_3 + 2) + 1);
    sVar15 = strlen((char *)local_80);
    lVar14 = *(long *)(param_1 + 0x100);
    lVar20 = lVar14;
    if (sVar15 != 0) {
      do {
        cVar6 = *(char *)((long)local_80 + sVar30);
        if (lVar20 == 0xff) {
          *(undefined1 *)(param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
          lVar14 = 1;
          lVar20 = 0;
          *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
        }
        else {
          lVar14 = lVar20 + 1;
        }
        *(long *)(param_1 + 0x100) = lVar14;
        sVar30 = sVar30 + 1;
        *(char *)(param_1 + lVar20) = cVar6;
        *(char *)(param_1 + 0x108) = cVar6;
        lVar20 = lVar14;
      } while (sVar30 != sVar15);
    }
    if (lVar14 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar20 = 1;
      lVar14 = 0;
      *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
    }
    else {
      lVar20 = lVar14 + 1;
    }
    *(long *)(param_1 + 0x100) = lVar20;
    *(undefined1 *)(param_1 + lVar14) = 0x7d;
    *(undefined1 *)(param_1 + 0x108) = 0x7d;
    break;
  case 0x47:
    lVar14 = 0;
    lVar20 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = "transaction clone for "[lVar14];
      if (lVar20 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar20 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar19 = lVar20 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      lVar14 = lVar14 + 1;
      *(char *)(param_1 + lVar20) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar20 = lVar19;
    } while (lVar14 != 0x16);
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x48:
    lVar14 = 0;
    lVar20 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = "non-transaction clone for "[lVar14];
      if (lVar20 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar19 = 1;
        lVar20 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar19 = lVar20 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar19;
      lVar14 = lVar14 + 1;
      *(char *)(param_1 + lVar20) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar20 = lVar19;
    } while (lVar14 != 0x1a);
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    break;
  case 0x49:
    iVar8 = 0;
    piVar13 = (int *)FUN_01083128(param_1,*(undefined8 *)(param_3 + 2));
    if (piVar13 == (int *)0x0) {
      FUN_01087710(param_1,param_2,*(undefined8 *)(param_3 + 2));
      FUN_010832b0(param_1,&DAT_012b71b0);
    }
    else {
      do {
        if ((*piVar13 != 0x2f) || (*(long *)(piVar13 + 2) == 0)) {
          uVar39 = *(undefined8 *)(param_3 + 2);
          if (iVar8 == 0) {
            return;
          }
          goto LAB_010849b4;
        }
        piVar13 = *(int **)(piVar13 + 4);
        iVar8 = iVar8 + 1;
      } while (piVar13 != (int *)0x0);
      uVar39 = *(undefined8 *)(param_3 + 2);
LAB_010849b4:
      iVar36 = 0;
      do {
        *(int *)(param_1 + 0x134) = iVar36;
        FUN_0108335c(param_1,param_2,uVar39);
        if (iVar36 < iVar8 + -1) {
          puVar29 = &DAT_011cf468;
          lVar14 = *(long *)(param_1 + 0x100);
          do {
            uVar5 = *(undefined1 *)puVar29;
            if (lVar14 == 0xff) {
              *(undefined1 *)(param_1 + 0xff) = 0;
              (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
              lVar20 = 1;
              lVar14 = 0;
              *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
            }
            else {
              lVar20 = lVar14 + 1;
            }
            *(long *)(param_1 + 0x100) = lVar20;
            puVar29 = (undefined2 *)((long)puVar29 + 1);
            *(undefined1 *)(param_1 + lVar14) = uVar5;
            *(undefined1 *)(param_1 + 0x108) = uVar5;
            lVar14 = lVar20;
          } while (puVar29 != (undefined2 *)&DAT_011cf46a);
        }
        iVar36 = iVar36 + 1;
      } while (iVar36 != iVar8);
    }
    break;
  case 0x4a:
    puVar32 = &DAT_01318980;
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    lVar14 = *(long *)(param_1 + 0x100);
    do {
      uVar5 = *puVar32;
      if (lVar14 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar20 = 1;
        lVar14 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar20 = lVar14 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar20;
      puVar32 = puVar32 + 1;
      *(undefined1 *)(param_1 + lVar14) = uVar5;
      *(undefined1 *)(param_1 + 0x108) = uVar5;
      lVar14 = lVar20;
    } while (puVar32 != &UNK_01318985);
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 4));
    lVar14 = *(long *)(param_1 + 0x100);
    if (lVar14 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar20 = 1;
      lVar14 = 0;
      *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
    }
    else {
      lVar20 = lVar14 + 1;
    }
    *(long *)(param_1 + 0x100) = lVar20;
    *(undefined1 *)(param_1 + lVar14) = 0x5d;
    *(undefined1 *)(param_1 + 0x108) = 0x5d;
    break;
  case 0x4b:
    pcVar33 = " [clone ";
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 2));
    lVar14 = *(long *)(param_1 + 0x100);
    do {
      cVar6 = *pcVar33;
      if (lVar14 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
        lVar20 = 1;
        lVar14 = 0;
        *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
      }
      else {
        lVar20 = lVar14 + 1;
      }
      *(long *)(param_1 + 0x100) = lVar20;
      pcVar33 = pcVar33 + 1;
      *(char *)(param_1 + lVar14) = cVar6;
      *(char *)(param_1 + 0x108) = cVar6;
      lVar14 = lVar20;
    } while (pcVar33 != "");
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 4));
    lVar14 = *(long *)(param_1 + 0x100);
    if (lVar14 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x110))(param_1,0xff,*(undefined8 *)(param_1 + 0x118));
      lVar20 = 1;
      lVar14 = 0;
      *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) + 1;
    }
    else {
      lVar20 = lVar14 + 1;
    }
    *(long *)(param_1 + 0x100) = lVar20;
    *(undefined1 *)(param_1 + lVar14) = 0x5d;
    *(undefined1 *)(param_1 + 0x108) = 0x5d;
  }
  return;
LAB_010860c8:
  iVar8 = (int)uVar31;
  if (iVar8 == 4) goto LAB_01083560;
  uVar16 = (ulong)(iVar8 - 1);
  *(long ***)(param_1 + 0x128) = local_80 + uVar31 * 4;
  uVar12 = (ulong)(iVar8 + 1);
  plVar4 = local_80[uVar16 * 4 + 1];
  local_80[uVar31 * 4] = local_80[uVar16 * 4];
  local_80[uVar31 * 4 + 1] = plVar4;
  plVar4 = local_68[uVar16 * 4];
  (&local_70)[uVar31 * 4] = (&local_70)[uVar16 * 4];
  local_68[uVar31 * 4] = plVar4;
  local_80[uVar31 * 4] = (long *)(local_80 + uVar16 * 4);
  local_80[uVar16 * 4 + 1] = plVar27;
  *(undefined4 *)(&local_70 + uVar16 * 4) = 0;
  local_68[uVar16 * 4] = plVar11;
  plVar27 = (long *)plVar27[1];
  uVar31 = uVar12;
  if (4 < (int)*plVar27 - 0x1cU) {
    FUN_0108335c(param_1,param_2,*(undefined8 *)(param_3 + 4));
    if ((int)*plVar25 == 4) {
LAB_01086158:
      *(long **)(param_1 + 0x120) = local_90;
    }
    while (uVar37 = (uint)uVar12, uVar37 != 0) {
LAB_010860f4:
      uVar12 = (ulong)(uVar37 - 1);
      if ((int)(&local_70)[uVar12 * 4] == 0) {
        FUN_01082c24(param_1,0x20);
        FUN_010864c0(param_1,param_2,local_80[uVar12 * 4 + 1]);
      }
    }
    *(undefined8 *)(param_1 + 0x128) = uVar39;
    return;
  }
  goto LAB_010860c8;
}

