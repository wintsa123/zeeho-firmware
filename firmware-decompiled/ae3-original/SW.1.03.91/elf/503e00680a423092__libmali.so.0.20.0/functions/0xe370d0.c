// 功能：功能未能确认；可见对 memcmp、std::string::string 的调用。
// rea decompile_all
// name: FUN_00e370d0
// address: 0xe370d0
// body: available
// range: 0xe370d0-0xe38b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e38818) */
/* WARNING: Removing unreachable block (ram,0x00e38828) */
/* WARNING: Removing unreachable block (ram,0x00e38808) */

void FUN_00e370d0(undefined8 *param_1,long param_2)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  allocator *paVar9;
  undefined8 *puVar10;
  byte bVar11;
  int iVar12;
  int *piVar13;
  byte bVar14;
  long lVar15;
  byte bVar16;
  byte bVar17;
  int *piVar18;
  int *piVar19;
  byte bVar20;
  ulong uVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  allocator aaStack_18 [4];
  int local_14;
  uint local_10;
  uint uStack_c;
  undefined1 auStack_8 [8];
  
  bVar20 = *(byte *)(param_1 + 8);
  bVar3 = *(byte *)((long)param_1 + 0x52) & 0xcc;
  *(byte *)((long)param_1 + 0x39) = *(byte *)((long)param_1 + 0x39) & 0x3f;
  *(byte *)((long)param_1 + 0x3a) = *(byte *)((long)param_1 + 0x3a) & 0x33;
  *(byte *)((long)param_1 + 0x3f) = *(byte *)((long)param_1 + 0x3f) & 0x3f;
  *(byte *)(param_1 + 8) = bVar20 & 0x3f;
  *(byte *)((long)param_1 + 0x52) = bVar3;
  *(byte *)((long)param_1 + 0x33) = *(byte *)((long)param_1 + 0x33) & 0x3c;
  iVar8 = *(int *)(param_2 + 8);
  bVar1 = (iVar8 - 0x17U & 0xfffffffd) == 0 || iVar8 - 0x10U < 2;
  *(bool *)(param_1 + 0x11) = bVar1;
  *(bool *)((long)param_1 + 0x89) = bVar1;
  *(bool *)((long)param_1 + 0x8a) = iVar8 - 10U < 2 || iVar8 - 0xcU < 2;
  iVar8 = *(int *)(param_2 + 8);
  if (iVar8 - 0x12U < 2) {
    *(byte *)((long)param_1 + 0x44) = *(byte *)((long)param_1 + 0x44) & 3;
    *(byte *)((long)param_1 + 0x45) = *(byte *)((long)param_1 + 0x45) & 0xf;
    *(byte *)((long)param_1 + 0x2d) = *(byte *)((long)param_1 + 0x2d) & 3;
    *(byte *)((long)param_1 + 0x46) = *(byte *)((long)param_1 + 0x46) & 0xfc;
    iVar8 = *(int *)(param_2 + 8);
    if (iVar8 - 0x12U < 2) {
      *(byte *)((long)param_1 + 0x4a) = *(byte *)((long)param_1 + 0x4a) & 0x3f;
      *(byte *)((long)param_1 + 0x4b) = *(byte *)((long)param_1 + 0x4b) & 0x3f;
      *(byte *)((long)param_1 + 0x4c) = *(byte *)((long)param_1 + 0x4c) & 0xfc;
      return;
    }
  }
  uVar7 = *(uint *)(param_2 + 0x14);
  uVar6 = uVar7 & 0xfffffff7;
  if (uVar6 == 3) {
    *(byte *)((long)param_1 + 0x52) = bVar3 | 0x33;
    *(byte *)(param_1 + 8) = bVar20 & 0x33 | 0xcc;
    if (*(int *)(param_2 + 0x14) == 0xb) {
      FUN_0100fe70(param_2,&local_10,&uStack_c,auStack_8);
      if (local_10 == 10) {
        if ((uStack_c != 5) && (uStack_c < 5)) goto LAB_00e371c8;
      }
      else if (local_10 < 10) goto LAB_00e371c8;
    }
    else {
      FUN_0100fe70(param_2,&local_10,&uStack_c,auStack_8);
      if ((local_10 != 9) && (local_10 < 9)) goto LAB_00e371c8;
    }
LAB_00e371d4:
    uVar7 = *(uint *)(param_2 + 0x14);
    bVar2 = (uVar7 & 0xfffffff7) == 3;
    bVar1 = uVar7 == 0x1b || uVar7 == 7;
    if (bVar1 || bVar2) {
      if (*(int *)(param_2 + 8) == 0x1e) goto LAB_00e37208;
      if (bVar2) {
        if (uVar7 == 0xb) {
          FUN_0100fe70(param_2,&local_10,&uStack_c,auStack_8);
          if (local_10 == 10) {
            if (uStack_c == 9) goto LAB_00e37fb4;
            bVar1 = uStack_c < 9;
          }
          else {
            bVar1 = local_10 < 10;
          }
LAB_00e37fb0:
          if (bVar1) goto LAB_00e37208;
        }
        else {
          FUN_0100fe70(param_2,&local_10,&uStack_c,auStack_8);
          if (local_10 != 0xd) {
            bVar1 = local_10 < 0xd;
            goto LAB_00e37fb0;
          }
        }
LAB_00e37fb4:
        uVar7 = *(uint *)(param_2 + 0x14);
        bVar1 = uVar7 == 0x1b || uVar7 == 7;
      }
      if (!bVar1) {
LAB_00e37f70:
        iVar8 = *(int *)(param_2 + 8);
        uVar6 = uVar7 & 0xfffffff7;
        goto LAB_00e37ed0;
      }
      FUN_0100fe70(param_2,&local_10,&uStack_c,auStack_8);
      if (local_10 == 7) {
        uVar7 = *(uint *)(param_2 + 0x14);
        goto LAB_00e37f70;
      }
      if (local_10 < 7) goto LAB_00e37208;
    }
    else {
      if (uVar7 == 0x1c) {
        iVar8 = *(int *)(param_2 + 8);
        uVar6 = 0x14;
        goto LAB_00e37ec8;
      }
LAB_00e37208:
      *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) & 0xf;
      *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) & 0xf0;
      *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) & 0xc3;
    }
    uVar7 = *(uint *)(param_2 + 0x14);
    if ((uVar7 & 0xfffffff7) == 3) {
      iVar8 = *(int *)(param_2 + 8);
      goto LAB_00e37bb4;
    }
LAB_00e3723c:
    iVar8 = *(int *)(param_2 + 8);
  }
  else {
    if (uVar7 == 7 || uVar7 == 0x1b) {
      FUN_0100fe70(param_2,&local_10,&uStack_c,auStack_8);
      if ((local_10 == 3) || (2 < local_10)) goto LAB_00e371d4;
LAB_00e371c8:
      *(byte *)((long)param_1 + 0x4c) = *(byte *)((long)param_1 + 0x4c) & 0xfc;
      goto LAB_00e371d4;
    }
    if (uVar7 != 0x1c) goto LAB_00e371c8;
LAB_00e37ec8:
    if (iVar8 == 0x1e) goto LAB_00e37208;
LAB_00e37ed0:
    if (uVar6 == 3) {
LAB_00e37bb4:
      if (iVar8 == 0x1e) {
        if (uVar7 == 0xb) {
          FUN_0100fe70(param_2,(string *)&local_10,&uStack_c,auStack_8);
          if (local_10 == 10) {
            if (uStack_c == 7) goto LAB_00e37bf0;
            bVar1 = uStack_c < 7;
          }
          else {
            bVar1 = local_10 < 10;
          }
LAB_00e37bec:
          if (bVar1) goto LAB_00e3723c;
        }
        else {
          FUN_0100fe70(param_2,(string *)&local_10,&uStack_c,auStack_8);
          if (local_10 != 0xb) {
            bVar1 = local_10 < 0xb;
            goto LAB_00e37bec;
          }
        }
LAB_00e37bf0:
        if ((DAT_013f7710 == 0xf) &&
           (iVar8 = memcmp(DAT_013f7708,"fwrite$UNIX2003",0xf), iVar8 == 0)) {
          *(byte *)((long)param_1 + 0x3f) = *(byte *)((long)param_1 + 0x3f) | 0x30;
        }
        else {
          uVar6 = *(uint *)(param_1 + 0x10);
          local_14 = 0xfe;
          *(byte *)((long)param_1 + 0x3f) = *(byte *)((long)param_1 + 0x3f) & 0xcf | 0x10;
          lVar15 = param_1[0xe];
          if (uVar6 == 0) {
LAB_00e3877c:
            uVar6 = uVar6 * 2;
LAB_00e38780:
            FUN_00e35470(param_1 + 0xe,uVar6);
            FUN_00e34f98(param_1 + 0xe,&local_14,(string *)&local_10);
            piVar13 = (int *)CONCAT44(uStack_c,local_10);
            iVar8 = *(int *)(param_1 + 0xf) + 1;
LAB_00e38748:
            *(int *)(param_1 + 0xf) = iVar8;
            if (*piVar13 != -1) {
              *(int *)((long)param_1 + 0x7c) = *(int *)((long)param_1 + 0x7c) + -1;
            }
            *piVar13 = local_14;
            *(undefined1 **)(piVar13 + 2) = &DAT_0140e830;
          }
          else {
            uVar21 = (ulong)(uVar6 - 1 & 0x24b6);
            iVar8 = *(int *)(lVar15 + uVar21 * 0x10);
            piVar13 = (int *)(lVar15 + uVar21 * 0x10);
            if (iVar8 != 0xfe) {
              if (iVar8 != -1) {
                iVar12 = 1;
                piVar18 = (int *)0x0;
                do {
                  if ((piVar18 == (int *)0x0) && (iVar8 == -2)) {
                    piVar18 = piVar13;
                  }
                  uVar7 = (int)uVar21 + iVar12;
                  iVar12 = iVar12 + 1;
                  uVar21 = (ulong)(uVar7 & uVar6 - 1);
                  piVar13 = (int *)(lVar15 + uVar21 * 0x10);
                  iVar8 = *(int *)(lVar15 + uVar21 * 0x10);
                  if (iVar8 == 0xfe) goto LAB_00e37c5c;
                } while (iVar8 != -1);
                if (piVar18 != (int *)0x0) {
                  piVar13 = piVar18;
                }
              }
              iVar8 = *(int *)(param_1 + 0xf) + 1;
              if (uVar6 * 3 <= (uint)(iVar8 * 4)) goto LAB_00e3877c;
              if ((uVar6 - *(int *)((long)param_1 + 0x7c)) - iVar8 <= uVar6 >> 3) goto LAB_00e38780;
              goto LAB_00e38748;
            }
          }
LAB_00e37c5c:
          std::string::string((string *)&local_10,"fwrite$UNIX2003",0xf,aaStack_18);
          std::string::swap((string *)(piVar13 + 2),(string *)&local_10);
          paVar9 = (allocator *)(CONCAT44(uStack_c,local_10) + -0x18);
          if (paVar9 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar13 = (int *)(CONCAT44(uStack_c,local_10) + -8);
            do {
              iVar8 = *piVar13;
              cVar5 = '\x01';
              bVar1 = (bool)ExclusiveMonitorPass(piVar13,0x10);
              if (bVar1) {
                *piVar13 = iVar8 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy(paVar9);
            }
          }
        }
        if ((DAT_013f75b0 == 0xe) && (iVar8 = memcmp(DAT_013f75a8,"fputs$UNIX2003",0xe), iVar8 == 0)
           ) {
          *(byte *)((long)param_1 + 0x3a) = *(byte *)((long)param_1 + 0x3a) | 3;
          goto LAB_00e3723c;
        }
        uVar6 = *(uint *)(param_1 + 0x10);
        local_14 = 0xe8;
        *(byte *)((long)param_1 + 0x3a) = *(byte *)((long)param_1 + 0x3a) & 0xfc | 1;
        lVar15 = param_1[0xe];
        if (uVar6 == 0) {
LAB_00e38668:
          uVar6 = uVar6 * 2;
LAB_00e3866c:
          FUN_00e35470(param_1 + 0xe,uVar6);
          FUN_00e34f98(param_1 + 0xe,&local_14,(string *)&local_10);
          piVar18 = (int *)CONCAT44(uStack_c,local_10);
          iVar8 = *(int *)(param_1 + 0xf) + 1;
LAB_00e38634:
          *(int *)(param_1 + 0xf) = iVar8;
          if (*piVar18 != -1) {
            *(int *)((long)param_1 + 0x7c) = *(int *)((long)param_1 + 0x7c) + -1;
          }
          *piVar18 = local_14;
          *(undefined1 **)(piVar18 + 2) = &DAT_0140e830;
        }
        else {
          uVar21 = (ulong)(uVar6 - 1 & 0x2188);
          iVar8 = *(int *)(lVar15 + uVar21 * 0x10);
          piVar13 = (int *)(lVar15 + uVar21 * 0x10);
          piVar18 = piVar13;
          if (iVar8 != 0xe8) {
            if (iVar8 != -1) {
              iVar12 = 1;
              piVar13 = (int *)0x0;
              do {
                if ((piVar13 == (int *)0x0) && (iVar8 == -2)) {
                  piVar13 = piVar18;
                }
                uVar7 = (int)uVar21 + iVar12;
                iVar12 = iVar12 + 1;
                uVar21 = (ulong)(uVar7 & uVar6 - 1);
                piVar18 = (int *)(lVar15 + uVar21 * 0x10);
                iVar8 = *(int *)(lVar15 + uVar21 * 0x10);
                if (iVar8 == 0xe8) goto LAB_00e37cfc;
              } while (iVar8 != -1);
              if (piVar13 == (int *)0x0) {
                piVar13 = piVar18;
              }
            }
            iVar8 = *(int *)(param_1 + 0xf) + 1;
            if (uVar6 * 3 <= (uint)(iVar8 * 4)) goto LAB_00e38668;
            piVar18 = piVar13;
            if ((uVar6 - *(int *)((long)param_1 + 0x7c)) - iVar8 <= uVar6 >> 3) goto LAB_00e3866c;
            goto LAB_00e38634;
          }
        }
LAB_00e37cfc:
        std::string::string((string *)&local_10,"fputs$UNIX2003",0xe,aaStack_18);
        std::string::swap((string *)(piVar18 + 2),(string *)&local_10);
        paVar9 = (allocator *)(CONCAT44(uStack_c,local_10) + -0x18);
        if (paVar9 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar13 = (int *)(CONCAT44(uStack_c,local_10) + -8);
          do {
            iVar8 = *piVar13;
            cVar5 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(piVar13,0x10);
            if (bVar1) {
              *piVar13 = iVar8 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy(paVar9);
          }
        }
        goto LAB_00e3723c;
      }
    }
  }
  if ((iVar8 == 0x20) || (iVar8 == 0x1a)) {
    iVar8 = *(int *)(param_2 + 0x14);
    if (iVar8 == 0xf) goto LAB_00e3754c;
LAB_00e37280:
    uVar6 = iVar8 - 7;
    if (0x15 < uVar6) goto switchD_00e37974_caseD_e3728c;
LAB_00e37960:
    switch((long)(short)(&switchD_00e37974::switchdataD_012af070)[uVar6] * 4 + 0xe37978) {
    default:
      goto switchD_00e37974_caseD_e3728c;
    case 0xe379f8:
      *(byte *)((long)param_1 + 0x2d) = *(byte *)((long)param_1 + 0x2d) & 0x3f;
      if (*(int *)(param_2 + 0x14) == 0xb) {
        FUN_0100fe70(param_2,(string *)&local_10,&uStack_c,auStack_8);
        if (local_10 == 10) {
          if (uStack_c == 9) goto LAB_00e37a40;
          bVar1 = uStack_c < 9;
        }
        else {
          bVar1 = local_10 < 10;
        }
LAB_00e37a3c:
        if (bVar1) goto LAB_00e37b30;
      }
      else {
        FUN_0100fe70(param_2,(string *)&local_10,&uStack_c,auStack_8);
        if (local_10 != 0xd) {
          bVar1 = local_10 < 0xd;
          goto LAB_00e37a3c;
        }
      }
LAB_00e37a40:
      if ((DAT_013f7280 == 7) && (iVar8 = memcmp(DAT_013f7278,"__exp10",7), iVar8 == 0)) {
        bVar3 = *(byte *)((long)param_1 + 0x2d) | 0xc;
        *(byte *)((long)param_1 + 0x2d) = bVar3;
      }
      else {
        uVar6 = *(uint *)(param_1 + 0x10);
        local_14 = 0xb5;
        *(byte *)((long)param_1 + 0x2d) = *(byte *)((long)param_1 + 0x2d) & 0xf3 | 4;
        lVar15 = param_1[0xe];
        if (uVar6 == 0) {
          uVar7 = 0;
          goto LAB_00e38514;
        }
        uVar21 = (ulong)(uVar6 - 1 & 0x1a29);
        iVar8 = *(int *)(lVar15 + uVar21 * 0x10);
        piVar13 = (int *)(lVar15 + uVar21 * 0x10);
        piVar18 = piVar13;
        if (iVar8 != 0xb5) {
          if (iVar8 != -1) {
            iVar12 = 1;
            piVar13 = (int *)0x0;
            do {
              if ((piVar13 == (int *)0x0) && (iVar8 == -2)) {
                piVar13 = piVar18;
              }
              uVar7 = (int)uVar21 + iVar12;
              iVar12 = iVar12 + 1;
              uVar21 = (ulong)(uVar7 & uVar6 - 1);
              piVar18 = (int *)(lVar15 + uVar21 * 0x10);
              iVar8 = *(int *)(lVar15 + uVar21 * 0x10);
              if (iVar8 == 0xb5) goto LAB_00e37aac;
            } while (iVar8 != -1);
            if (piVar13 == (int *)0x0) {
              piVar13 = piVar18;
            }
          }
          iVar8 = *(int *)(param_1 + 0xf) + 1;
          uVar7 = uVar6 * 2;
          if ((uint)(iVar8 * 4) < uVar6 * 3) {
            piVar18 = piVar13;
            uVar7 = uVar6;
            if ((uVar6 - *(int *)((long)param_1 + 0x7c)) - iVar8 <= uVar6 >> 3) goto LAB_00e38514;
          }
          else {
LAB_00e38514:
            FUN_00e35470(param_1 + 0xe,uVar7);
            FUN_00e34f98(param_1 + 0xe,&local_14,(string *)&local_10);
            piVar18 = (int *)CONCAT44(uStack_c,local_10);
            iVar8 = *(int *)(param_1 + 0xf) + 1;
          }
          *(int *)(param_1 + 0xf) = iVar8;
          if (*piVar18 != -1) {
            *(int *)((long)param_1 + 0x7c) = *(int *)((long)param_1 + 0x7c) + -1;
          }
          *piVar18 = local_14;
          *(undefined1 **)(piVar18 + 2) = &DAT_0140e830;
        }
LAB_00e37aac:
        std::string::string((string *)&local_10,"__exp10",7,aaStack_18);
        std::string::swap((string *)(piVar18 + 2),(string *)&local_10);
        puVar10 = (undefined8 *)(CONCAT44(uStack_c,local_10) + -0x18);
        if (puVar10 == &std::string::_Rep::_S_empty_rep_storage) {
          bVar3 = *(byte *)((long)param_1 + 0x2d);
        }
        else {
          FUN_00e31e28(puVar10,aaStack_18);
          bVar3 = *(byte *)((long)param_1 + 0x2d);
        }
      }
      if ((DAT_013f7290 != 8) || (iVar8 = memcmp(DAT_013f7288,"__exp10f",8), iVar8 != 0)) {
        uVar6 = *(uint *)(param_1 + 0x10);
        local_14 = 0xb6;
        *(byte *)((long)param_1 + 0x2d) = bVar3 & 0xcf | 0x10;
        lVar15 = param_1[0xe];
        if (uVar6 == 0) {
          uVar7 = 0;
LAB_00e384b0:
          FUN_00e35470(param_1 + 0xe,uVar7);
          FUN_00e34f98(param_1 + 0xe,&local_14,(string *)&local_10);
          piVar13 = (int *)CONCAT44(uStack_c,local_10);
          iVar8 = *(int *)(param_1 + 0xf) + 1;
LAB_00e384d8:
          *(int *)(param_1 + 0xf) = iVar8;
          if (*piVar13 != -1) {
            *(int *)((long)param_1 + 0x7c) = *(int *)((long)param_1 + 0x7c) + -1;
          }
          *piVar13 = local_14;
          *(undefined1 **)(piVar13 + 2) = &DAT_0140e830;
        }
        else {
          uVar21 = (ulong)(uVar6 - 1 & 0x1a4e);
          iVar8 = *(int *)(lVar15 + uVar21 * 0x10);
          piVar13 = (int *)(lVar15 + uVar21 * 0x10);
          if (iVar8 != 0xb6) {
            if (iVar8 != -1) {
              iVar12 = 1;
              piVar19 = (int *)0x0;
              piVar18 = piVar13;
              do {
                if ((piVar19 == (int *)0x0) && (iVar8 == -2)) {
                  piVar19 = piVar18;
                }
                uVar7 = (int)uVar21 + iVar12;
                iVar12 = iVar12 + 1;
                uVar21 = (ulong)(uVar7 & uVar6 - 1);
                piVar18 = (int *)(lVar15 + uVar21 * 0x10);
                iVar8 = *(int *)(lVar15 + uVar21 * 0x10);
                if (iVar8 == 0xb6) goto LAB_00e37ebc;
              } while (iVar8 != -1);
              piVar13 = piVar19;
              if (piVar19 == (int *)0x0) {
                piVar13 = piVar18;
              }
            }
            iVar8 = *(int *)(param_1 + 0xf) + 1;
            uVar7 = uVar6 * 2;
            if ((uVar6 * 3 <= (uint)(iVar8 * 4)) ||
               (uVar7 = uVar6, (uVar6 - *(int *)((long)param_1 + 0x7c)) - iVar8 <= uVar6 >> 3))
            goto LAB_00e384b0;
            goto LAB_00e384d8;
          }
        }
        goto LAB_00e380e0;
      }
      *(byte *)((long)param_1 + 0x2d) = bVar3 | 0x30;
      break;
    case 0xe37aec:
      bVar3 = *(byte *)((long)param_1 + 0x2d) & 0x3f;
      *(byte *)((long)param_1 + 0x2d) = bVar3;
      if (*(int *)(param_2 + 0x14) != 0x1c) {
        FUN_0100fe70(param_2,&local_10,&uStack_c,auStack_8);
        if (((local_10 != 7) && (local_10 < 7)) ||
           ((FUN_0100fe70(param_2,&local_10,&uStack_c,auStack_8), local_10 != 9 &&
            ((local_10 < 9 && (*(int *)(param_2 + 8) - 0x1eU < 2)))))) {
LAB_00e37b30:
          *(byte *)((long)param_1 + 0x2d) = *(byte *)((long)param_1 + 0x2d) & 0xc3;
          break;
        }
        bVar3 = *(byte *)((long)param_1 + 0x2d);
      }
      if ((DAT_013f7280 == 7) && (iVar8 = memcmp(DAT_013f7278,"__exp10",7), iVar8 == 0)) {
        bVar3 = bVar3 & 0xf3 | 0xc;
        *(byte *)((long)param_1 + 0x2d) = bVar3;
      }
      else {
        uVar6 = *(uint *)(param_1 + 0x10);
        local_14 = 0xb5;
        *(byte *)((long)param_1 + 0x2d) = bVar3 & 0xf3 | 4;
        uVar7 = 0;
        lVar15 = param_1[0xe];
        if (uVar6 == 0) {
LAB_00e38128:
          FUN_00e35470(param_1 + 0xe,uVar7);
          FUN_00e34f98(param_1 + 0xe,&local_14,&local_10);
          piVar13 = (int *)CONCAT44(uStack_c,local_10);
          iVar8 = *(int *)(param_1 + 0xf) + 1;
LAB_00e38154:
          *(int *)(param_1 + 0xf) = iVar8;
          if (*piVar13 != -1) {
            *(int *)((long)param_1 + 0x7c) = *(int *)((long)param_1 + 0x7c) + -1;
          }
          *piVar13 = local_14;
          *(undefined1 **)(piVar13 + 2) = &DAT_0140e830;
        }
        else {
          uVar21 = (ulong)(uVar6 - 1 & 0x1a29);
          iVar8 = *(int *)(lVar15 + uVar21 * 0x10);
          piVar13 = (int *)(lVar15 + uVar21 * 0x10);
          if (iVar8 != 0xb5) {
            if (iVar8 != -1) {
              iVar12 = 1;
              piVar18 = (int *)0x0;
              do {
                if ((piVar18 == (int *)0x0) && (iVar8 == -2)) {
                  piVar18 = piVar13;
                }
                uVar7 = (int)uVar21 + iVar12;
                iVar12 = iVar12 + 1;
                uVar21 = (ulong)(uVar7 & uVar6 - 1);
                piVar13 = (int *)(lVar15 + uVar21 * 0x10);
                iVar8 = *(int *)(lVar15 + uVar21 * 0x10);
                if (iVar8 == 0xb5) goto LAB_00e37e18;
              } while (iVar8 != -1);
              if (piVar18 != (int *)0x0) {
                piVar13 = piVar18;
              }
            }
            uVar7 = uVar6 * 2;
            iVar8 = *(int *)(param_1 + 0xf) + 1;
            if ((uVar6 * 3 <= (uint)(iVar8 * 4)) ||
               (uVar7 = uVar6, (uVar6 - *(int *)((long)param_1 + 0x7c)) - iVar8 <= uVar6 >> 3))
            goto LAB_00e38128;
            goto LAB_00e38154;
          }
        }
LAB_00e37e18:
        std::string::string((string *)&local_10,"__exp10",7,aaStack_18);
        std::string::swap((string *)(piVar13 + 2),(string *)&local_10);
        puVar10 = (undefined8 *)(CONCAT44(uStack_c,local_10) + -0x18);
        if (puVar10 != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_00e31e28(puVar10,aaStack_18);
        }
        bVar3 = *(byte *)((long)param_1 + 0x2d);
      }
      if ((DAT_013f7290 == 8) && (iVar8 = memcmp(DAT_013f7288,"__exp10f",8), iVar8 == 0)) {
        *(byte *)((long)param_1 + 0x2d) = bVar3 | 0x30;
      }
      else {
        uVar6 = *(uint *)(param_1 + 0x10);
        local_14 = 0xb6;
        *(byte *)((long)param_1 + 0x2d) = bVar3 & 0xcf | 0x10;
        uVar7 = 0;
        lVar15 = param_1[0xe];
        if (uVar6 == 0) {
LAB_00e3883c:
          FUN_00e35470(param_1 + 0xe,uVar7);
          FUN_00e34f98(param_1 + 0xe,&local_14,&local_10);
          piVar13 = (int *)CONCAT44(uStack_c,local_10);
          iVar8 = *(int *)(param_1 + 0xf) + 1;
        }
        else {
          uVar21 = (ulong)(uVar6 - 1 & 0x1a4e);
          iVar8 = *(int *)(lVar15 + uVar21 * 0x10);
          piVar13 = (int *)(lVar15 + uVar21 * 0x10);
          piVar18 = piVar13;
          if (iVar8 == 0xb6) {
LAB_00e37ebc:
            local_14 = 0xb6;
            piVar13 = piVar18;
            goto LAB_00e380e0;
          }
          if (iVar8 != -1) {
            iVar12 = 1;
            piVar13 = (int *)0x0;
            do {
              if ((piVar13 == (int *)0x0) && (iVar8 == -2)) {
                piVar13 = piVar18;
              }
              uVar7 = (int)uVar21 + iVar12;
              iVar12 = iVar12 + 1;
              uVar21 = (ulong)(uVar7 & uVar6 - 1);
              piVar18 = (int *)(lVar15 + uVar21 * 0x10);
              iVar8 = *(int *)(lVar15 + uVar21 * 0x10);
              if (iVar8 == 0xb6) goto LAB_00e37ebc;
            } while (iVar8 != -1);
            if (piVar13 == (int *)0x0) {
              piVar13 = piVar18;
            }
          }
          uVar7 = uVar6 * 2;
          iVar8 = *(int *)(param_1 + 0xf) + 1;
          if ((uVar6 * 3 <= (uint)(iVar8 * 4)) ||
             (uVar7 = uVar6, (uVar6 - *(int *)((long)param_1 + 0x7c)) - iVar8 <= uVar6 >> 3))
          goto LAB_00e3883c;
        }
        *(int *)(param_1 + 0xf) = iVar8;
        if (*piVar13 != -1) {
          *(int *)((long)param_1 + 0x7c) = *(int *)((long)param_1 + 0x7c) + -1;
        }
        *piVar13 = local_14;
        *(undefined1 **)(piVar13 + 2) = &DAT_0140e830;
LAB_00e380e0:
        std::string::string((string *)&local_10,"__exp10f",8,aaStack_18);
        std::string::swap((string *)(piVar13 + 2),(string *)&local_10);
        puVar10 = (undefined8 *)(CONCAT44(uStack_c,local_10) + -0x18);
        if (puVar10 != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_00e31e28(puVar10,aaStack_18);
        }
      }
    }
  }
  else {
    *(byte *)((long)param_1 + 0x43) = *(byte *)((long)param_1 + 0x43) & 0xfc;
    *(byte *)((long)param_1 + 0x59) = *(byte *)((long)param_1 + 0x59) & 0x3f;
    *(byte *)((long)param_1 + 0x34) = *(byte *)((long)param_1 + 0x34) & 0xf3;
    iVar8 = *(int *)(param_2 + 0x14);
    if (iVar8 != 0xf) goto LAB_00e37280;
LAB_00e3754c:
    if (*(int *)(param_2 + 0x18) == 0x10) {
      iVar8 = 0xf;
      goto LAB_00e37280;
    }
    iVar8 = 0xf;
    if (*(int *)(param_2 + 0x18) == 1) goto LAB_00e37280;
    bVar3 = *(byte *)((long)param_1 + 0x27) & 0xf3;
    bVar20 = *(byte *)((long)param_1 + 0x2a) & 0xc3;
    bVar17 = *(byte *)((long)param_1 + 0x3b) & 0x3f;
    bVar16 = *(byte *)((long)param_1 + 0x44) & 0xf;
    bVar27 = *(byte *)((long)param_1 + 0x51) & 0xfc;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) & 0x3f;
    bVar26 = *(byte *)((long)param_1 + 0x5b) & 0xfc;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) & 0xfc;
    *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) & 0xc3;
    *(byte *)((long)param_1 + 0x35) = *(byte *)((long)param_1 + 0x35) & 0xf3;
    *(byte *)((long)param_1 + 0x36) = *(byte *)((long)param_1 + 0x36) & 0x3f;
    *(byte *)((long)param_1 + 0x37) = *(byte *)((long)param_1 + 0x37) & 0xcf;
    *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0xf3;
    *(byte *)((long)param_1 + 0x59) = *(byte *)((long)param_1 + 0x59) & 0xc3;
    *(byte *)((long)param_1 + 0x23) = *(byte *)((long)param_1 + 0x23) & 0xfc;
    *(byte *)((long)param_1 + 0x27) = bVar3;
    *(byte *)((long)param_1 + 0x2a) = bVar20;
    *(byte *)((long)param_1 + 0x3b) = bVar17;
    *(byte *)((long)param_1 + 0x44) = bVar16;
    *(byte *)((long)param_1 + 0x51) = bVar27;
    *(byte *)((long)param_1 + 0x5b) = bVar26;
    bVar25 = *(byte *)((long)param_1 + 0x4e) & 0xfc;
    bVar24 = *(byte *)((long)param_1 + 0x56) & 0xc;
    *(undefined1 *)(param_1 + 4) = 0;
    bVar23 = *(byte *)((long)param_1 + 0x57) & 0xfc;
    *(undefined1 *)((long)param_1 + 0x2f) = 0;
    bVar22 = *(byte *)((long)param_1 + 0x67) & 0xc0;
    *(undefined1 *)((long)param_1 + 0x47) = 0;
    *(byte *)((long)param_1 + 0x65) = *(byte *)((long)param_1 + 0x65) & 0xf;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) & 0xf;
    *(byte *)((long)param_1 + 0x1f) = *(byte *)((long)param_1 + 0x1f) & 0xf0;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) & 3;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) & 0xc0;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) & 0xc0;
    *(byte *)((long)param_1 + 0x2e) = *(byte *)((long)param_1 + 0x2e) & 0xc0;
    *(byte *)((long)param_1 + 0x46) = *(byte *)((long)param_1 + 0x46) & 3;
    *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) & 0x30;
    *(byte *)((long)param_1 + 0x4d) = *(byte *)((long)param_1 + 0x4d) & 3;
    *(byte *)((long)param_1 + 0x4e) = bVar25;
    *(byte *)((long)param_1 + 0x55) = *(byte *)((long)param_1 + 0x55) & 0xf;
    *(byte *)((long)param_1 + 0x56) = bVar24;
    *(byte *)((long)param_1 + 0x57) = bVar23;
    *(byte *)((long)param_1 + 0x67) = bVar22;
    if ((DAT_013f7150 == 9) && (iVar8 = memcmp(DAT_013f7148,"_copysign",9), iVar8 == 0)) {
      bVar4 = *(byte *)(param_1 + 5) | 0x30;
      *(byte *)(param_1 + 5) = bVar4;
    }
    else {
      uVar6 = *(uint *)(param_1 + 0x10);
      local_14 = 0xa2;
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xcf | 0x10;
      lVar15 = param_1[0xe];
      if (uVar6 == 0) {
LAB_00e387c4:
        uVar6 = uVar6 * 2;
LAB_00e387cc:
        FUN_00e35470(param_1 + 0xe,uVar6);
        FUN_00e34f98(param_1 + 0xe,&local_14,&local_10);
        piVar13 = (int *)CONCAT44(uStack_c,local_10);
        iVar8 = *(int *)(param_1 + 0xf) + 1;
LAB_00e386d8:
        *(int *)(param_1 + 0xf) = iVar8;
        if (*piVar13 != -1) {
          *(int *)((long)param_1 + 0x7c) = *(int *)((long)param_1 + 0x7c) + -1;
        }
        *piVar13 = local_14;
        *(undefined1 **)(piVar13 + 2) = &DAT_0140e830;
        piVar18 = piVar13;
      }
      else {
        uVar21 = (ulong)(uVar6 - 1 & 0x176a);
        iVar8 = *(int *)(lVar15 + uVar21 * 0x10);
        piVar13 = (int *)(lVar15 + uVar21 * 0x10);
        piVar18 = piVar13;
        if (iVar8 != 0xa2) {
          if (iVar8 != -1) {
            iVar12 = 1;
            piVar13 = (int *)0x0;
            do {
              if ((piVar13 == (int *)0x0) && (iVar8 == -2)) {
                piVar13 = piVar18;
              }
              uVar7 = (int)uVar21 + iVar12;
              iVar12 = iVar12 + 1;
              uVar21 = (ulong)(uVar7 & uVar6 - 1);
              piVar18 = (int *)(lVar15 + uVar21 * 0x10);
              iVar8 = *(int *)(lVar15 + uVar21 * 0x10);
              if (iVar8 == 0xa2) goto LAB_00e37750;
            } while (iVar8 != -1);
            if (piVar13 == (int *)0x0) {
              piVar13 = piVar18;
            }
          }
          iVar8 = *(int *)(param_1 + 0xf) + 1;
          if (uVar6 * 3 <= (uint)(iVar8 * 4)) goto LAB_00e387c4;
          if ((uVar6 - *(int *)((long)param_1 + 0x7c)) - iVar8 <= uVar6 >> 3) goto LAB_00e387cc;
          goto LAB_00e386d8;
        }
      }
LAB_00e37750:
      std::string::string((string *)&local_10,"_copysign",9,aaStack_18);
      std::string::swap((string *)(piVar18 + 2),(string *)&local_10);
      paVar9 = (allocator *)(CONCAT44(uStack_c,local_10) + -0x18);
      if (paVar9 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar13 = (int *)(CONCAT44(uStack_c,local_10) + -8);
        do {
          iVar8 = *piVar13;
          cVar5 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(piVar13,0x10);
          if (bVar1) {
            *piVar13 = iVar8 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy(paVar9);
        }
      }
      bVar3 = *(byte *)((long)param_1 + 0x27);
      bVar4 = *(byte *)(param_1 + 5);
      bVar20 = *(byte *)((long)param_1 + 0x2a);
      bVar16 = *(byte *)((long)param_1 + 0x44);
      bVar25 = *(byte *)((long)param_1 + 0x4e);
      bVar27 = *(byte *)((long)param_1 + 0x51);
      bVar24 = *(byte *)((long)param_1 + 0x56);
      bVar23 = *(byte *)((long)param_1 + 0x57);
      bVar26 = *(byte *)((long)param_1 + 0x5b);
      bVar22 = *(byte *)((long)param_1 + 0x67);
      bVar17 = *(byte *)((long)param_1 + 0x3b);
    }
    if (*(int *)(param_2 + 8) == 0x1e) {
      bVar3 = bVar3 & 0xfc;
      bVar4 = bVar4 & 0x3f;
      *(byte *)((long)param_1 + 0x59) = *(byte *)((long)param_1 + 0x59) & 0xfc;
      *(byte *)((long)param_1 + 0x5a) = *(byte *)((long)param_1 + 0x5a) & 0x3f;
      *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) & 0xf3;
      bVar20 = bVar20 & 0xfc;
      *(byte *)((long)param_1 + 0x1f) = *(byte *)((long)param_1 + 0x1f) & 0x3f;
      *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) & 0xfc;
      *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) & 0xcf;
      *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) & 0xcf;
      *(byte *)((long)param_1 + 0x2e) = *(byte *)((long)param_1 + 0x2e) & 0x3f;
      *(byte *)((long)param_1 + 0x35) = *(byte *)((long)param_1 + 0x35) & 0xfc;
      *(byte *)((long)param_1 + 0x37) = *(byte *)((long)param_1 + 0x37) & 0xf3;
      *(byte *)((long)param_1 + 0x36) = *(byte *)((long)param_1 + 0x36) & 0xcf;
      *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0xfc;
      *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) & 0xcf;
      *(byte *)((long)param_1 + 0x4d) = *(byte *)((long)param_1 + 0x4d) & 0xfc;
      *(byte *)(param_1 + 0xb) = *(byte *)(param_1 + 0xb) & 0xcf;
      *(byte *)((long)param_1 + 100) = *(byte *)((long)param_1 + 100) & 0x3f;
      bVar11 = *(byte *)((long)param_1 + 0x45) & 0x3f;
      bVar14 = *(byte *)(param_1 + 10) & 0x3f;
      *(byte *)((long)param_1 + 0x65) = *(byte *)((long)param_1 + 0x65) & 0xf3;
    }
    else {
      bVar14 = *(byte *)(param_1 + 10);
      bVar11 = *(byte *)((long)param_1 + 0x45);
    }
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) & 0x3f;
    *(byte *)(param_1 + 5) = bVar4 & 0xf3;
    *(byte *)((long)param_1 + 0x41) = *(byte *)((long)param_1 + 0x41) & 3;
    *(byte *)((long)param_1 + 0x42) = *(byte *)((long)param_1 + 0x42) & 3;
    *(byte *)((long)param_1 + 0x44) = bVar16 & 0xfc;
    *(byte *)((long)param_1 + 0x49) = *(byte *)((long)param_1 + 0x49) & 0xfc;
    *(byte *)((long)param_1 + 0x4a) = *(byte *)((long)param_1 + 0x4a) & 0xfc;
    *(byte *)((long)param_1 + 0x4c) = *(byte *)((long)param_1 + 0x4c) & 0xf3;
    *(byte *)((long)param_1 + 0x4f) = *(byte *)((long)param_1 + 0x4f) & 0xc3;
    *(byte *)((long)param_1 + 0x27) = bVar3 & 0xf;
    *(byte *)((long)param_1 + 0x2a) = bVar20 & 0x3f;
    *(byte *)((long)param_1 + 0x31) = *(byte *)((long)param_1 + 0x31) & 0xfc;
    *(byte *)((long)param_1 + 0x32) = *(byte *)((long)param_1 + 0x32) & 0xfc;
    *(byte *)((long)param_1 + 0x34) = *(byte *)((long)param_1 + 0x34) & 0xcc;
    *(byte *)((long)param_1 + 0x3c) = *(byte *)((long)param_1 + 0x3c) & 0xcf;
    *(byte *)((long)param_1 + 0x3d) = *(byte *)((long)param_1 + 0x3d) & 0x33;
    *(byte *)((long)param_1 + 0x3e) = *(byte *)((long)param_1 + 0x3e) & 0xcf;
    *(byte *)((long)param_1 + 0x3f) = *(byte *)((long)param_1 + 0x3f) & 0xf0;
    *(byte *)((long)param_1 + 0x4e) = bVar25 & 3;
    *(byte *)(param_1 + 10) = bVar14 & 0xfc;
    *(byte *)((long)param_1 + 0x51) = bVar27 & 0xf3;
    *(byte *)((long)param_1 + 0x53) = *(byte *)((long)param_1 + 0x53) & 0xc;
    *(byte *)((long)param_1 + 0x54) = *(byte *)((long)param_1 + 0x54) & 0xcf;
    *(byte *)((long)param_1 + 0x56) = bVar24 & 0xf3;
    *(byte *)((long)param_1 + 0x57) = bVar23 & 0x3f;
    *(byte *)((long)param_1 + 0x5b) = bVar26 & 0xcf;
    *(byte *)((long)param_1 + 0x5c) = *(byte *)((long)param_1 + 0x5c) & 0xc;
    *(byte *)((long)param_1 + 0x5d) = *(byte *)((long)param_1 + 0x5d) & 0xfc;
    *(byte *)((long)param_1 + 0x5f) = *(byte *)((long)param_1 + 0x5f) & 0xf3;
    *(byte *)((long)param_1 + 0x66) = *(byte *)((long)param_1 + 0x66) & 0xfc;
    *(byte *)((long)param_1 + 0x67) = bVar22 & 0x3f;
    *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 3;
    *(byte *)((long)param_1 + 0x69) = *(byte *)((long)param_1 + 0x69) & 0xfc;
    *(byte *)((long)param_1 + 0x6b) = *(byte *)((long)param_1 + 0x6b) & 0xcf;
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    *(byte *)((long)param_1 + 0x3b) = bVar17 & 0xcf;
    *(byte *)((long)param_1 + 0x45) = bVar11 & 0xfc;
    uVar6 = *(int *)(param_2 + 0x14) - 7;
    if (uVar6 < 0x16) goto LAB_00e37960;
switchD_00e37974_caseD_e3728c:
    *(byte *)((long)param_1 + 0x2d) = *(byte *)((long)param_1 + 0x2d) & 3;
  }
  iVar8 = *(int *)(param_2 + 0x14);
  iVar12 = iVar8 + -3;
  switch(iVar12) {
  case 0:
  case 2:
  case 4:
  case 6:
  case 8:
  case 0x18:
  case 0x19:
    break;
  default:
    *(byte *)((long)param_1 + 0x32) = *(byte *)((long)param_1 + 0x32) & 0xf3;
    iVar8 = *(int *)(param_2 + 0x14);
    iVar12 = iVar8 + -3;
  }
  switch(iVar12) {
  case 0:
  case 2:
  case 4:
  case 6:
  case 8:
  case 0x18:
  case 0x19:
    break;
  default:
    *(byte *)((long)param_1 + 0x32) = *(byte *)((long)param_1 + 0x32) & 0xcf;
    iVar8 = *(int *)(param_2 + 0x14);
  }
  if (iVar8 == 5) {
LAB_00e37330:
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) & 0xcf;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) & 0xf3;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) & 0x3f;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) & 0xfc;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) & 0xf0;
    if (*(int *)(param_2 + 0x18) - 10U < 4) {
      bVar3 = *(byte *)((long)param_1 + 0x49);
    }
    else {
      bVar3 = *(byte *)((long)param_1 + 0x49) & 0x3f;
    }
    *(byte *)((long)param_1 + 0x49) = bVar3 & 0xf3;
    *(byte *)((long)param_1 + 0x5c) = *(byte *)((long)param_1 + 0x5c) & 0xf3;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) & 0xf;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) & 0xf;
    *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0x3f;
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xf;
    *(byte *)((long)param_1 + 0x3c) = *(byte *)((long)param_1 + 0x3c) & 0x3f;
    *(byte *)((long)param_1 + 0x3d) = *(byte *)((long)param_1 + 0x3d) & 0xcf;
    *(byte *)((long)param_1 + 0x3e) = *(byte *)((long)param_1 + 0x3e) & 0x3c;
    *(byte *)((long)param_1 + 0x4f) = *(byte *)((long)param_1 + 0x4f) & 0xfc;
    *(byte *)((long)param_1 + 0x5b) = *(byte *)((long)param_1 + 0x5b) & 0x3f;
    *(byte *)((long)param_1 + 0x66) = *(byte *)((long)param_1 + 0x66) & 0xcf;
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x17) = *(byte *)((long)param_1 + 0x17) & 0xf0;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) & 0x3c;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) & 0xf0;
    if ((*(int *)(param_2 + 0x14) != 9) || (5 < *(int *)(param_2 + 0x18) - 1U)) {
      if (*(int *)(param_2 + 0x18) != 10) goto LAB_00e3746c;
      FUN_0100fc94(param_2,&local_10,&uStack_c,auStack_8);
      cVar5 = FUN_01010d28(param_2);
      if (((cVar5 != '\0') && (local_10 < 0x15)) || (local_10 < 0x1c)) goto LAB_00e3746c;
    }
  }
  else {
    *(byte *)((long)param_1 + 0x35) = *(byte *)((long)param_1 + 0x35) & 0xf;
    *(byte *)((long)param_1 + 0x36) = *(byte *)((long)param_1 + 0x36) & 0xfc;
    if ((*(int *)(param_2 + 0x14) != 9) || (5 < *(int *)(param_2 + 0x18) - 1U)) goto LAB_00e37330;
  }
  *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0x33 | 0xcc;
  *(byte *)((long)param_1 + 0x52) = *(byte *)((long)param_1 + 0x52) & 0xcc | 0x33;
  *(byte *)((long)param_1 + 0x39) = *(byte *)((long)param_1 + 0x39) | 0xc0;
  *(byte *)((long)param_1 + 0x3f) = *(byte *)((long)param_1 + 0x3f) | 0xc0;
  *(byte *)((long)param_1 + 0x3a) = *(byte *)((long)param_1 + 0x3a) & 0x33 | 0xcc;
  *(byte *)((long)param_1 + 0x33) = *(byte *)((long)param_1 + 0x33) | 0xc3;
LAB_00e3746c:
  if (*(int *)(param_2 + 8) - 0x21U < 2) {
    param_1[2] = 0;
    param_1[3] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[0xc] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    *(undefined4 *)(param_1 + 0xd) = 0;
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 0xc;
  }
  else {
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xf3;
  }
  FUN_00e36490(param_1,DAT_013f82c0);
  if (*(int *)(param_2 + 8) - 0x30U < 4) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    *(undefined4 *)(param_1 + 0xd) = 0;
  }
  return;
}

