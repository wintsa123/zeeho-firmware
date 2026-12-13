// 功能：功能未能确认；根据 uVar3 分派处理分支。
// rea decompile_all
// name: FUN_002c60a0
// address: 0x2c60a0
// body: available
// range: 0x2c60a0-0x2c6ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002c60a0(long param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  pthread_mutex_t *ppVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  
  if (param_2 == 0x8c2a) {
    iVar16 = 8;
    uVar8 = 3;
    param_2 = 0;
    iVar7 = 1;
    iVar15 = 8;
LAB_002c6198:
    uVar3 = (uint)(iVar7 <= (int)param_3) | param_3 >> 0x1f;
  }
  else {
    if (param_2 < 0x8c2b) {
      if (param_2 == 0x806f) {
        iVar16 = 1;
        uVar8 = 0xfffffffe;
        param_2 = 0;
        iVar7 = 0xd;
        iVar15 = 3;
      }
      else if (param_2 == 0x8c1a) {
        iVar16 = 4;
        uVar8 = 0xffffffff;
        param_2 = 0;
        iVar7 = 0xe;
        iVar15 = 4;
      }
      else {
        if (param_2 != 0xde1) goto LAB_002c6178;
        iVar16 = 0;
        uVar8 = 0xfffffffb;
        param_2 = 0;
        iVar7 = 0xe;
        iVar15 = 0;
      }
      goto LAB_002c6198;
    }
    if (param_2 == 0x9009) {
      iVar16 = 5;
      uVar8 = 2;
      param_2 = 0;
      iVar7 = 0xe;
      iVar15 = 7;
      goto LAB_002c6198;
    }
    if (param_2 < 0x900a) {
      if (param_2 == 0x8d65) {
        iVar16 = 0;
        uVar8 = 0xfffffffd;
        param_2 = 0;
        iVar7 = 1;
        iVar15 = 2;
      }
      else {
LAB_002c6178:
        param_2 = param_2 - 0x8515;
        if (5 < param_2) {
          FUN_002b8d80(param_1,1,0x35);
          return 0;
        }
        iVar16 = 1;
        uVar8 = 0xfffffffc;
        iVar7 = 0xd;
        iVar15 = 1;
      }
      goto LAB_002c6198;
    }
    if (param_2 == 0x9100) {
      iVar16 = 5;
      uVar8 = 0;
      param_2 = 0;
      iVar7 = 1;
      iVar15 = 5;
      goto LAB_002c6198;
    }
    if (param_2 != 0x9102) goto LAB_002c6178;
    uVar8 = 1;
    iVar16 = 4;
    param_2 = 0;
    iVar15 = 6;
    uVar3 = (uint)(0 < (int)param_3) | param_3 >> 0x1f;
  }
  if (uVar3 != 0) {
    FUN_002b8d80(param_1,2,0x4d);
    return 0;
  }
  uVar9 = FUN_002ce900(param_1);
  lVar14 = *(long *)(param_1 + ((long)iVar15 * 0x61 + (uVar9 & 0xffffffff)) * 8 + 0x5630);
  uVar2 = *(ushort *)(lVar14 + 0x5a2);
  if (uVar2 == 0) {
LAB_002c62f8:
    if (param_4 != 0x88f1) {
      if (param_4 < 0x88f2) {
LAB_002c6340:
        if (param_4 < 0x8060) {
          if ((param_4 < 0x805c) && (param_4 != 0x1001)) {
            if (param_4 == 0x1003) {
              uVar8 = 0x1908;
            }
            else {
              if (param_4 != 0x1000) goto LAB_002c6438;
              uVar8 = 0;
            }
            goto LAB_002c629c;
          }
        }
        else if (((param_4 != 0x86a1) && (param_4 != 0x884a)) && (param_4 != 0x8071)) {
LAB_002c6438:
          FUN_002b8d80(param_1,1,0xb);
          return 0;
        }
      }
      else if (param_4 != 0x8c3f) {
        if (0x8c3f < param_4) {
LAB_002c644c:
          if (param_4 == 0x9107) {
            uVar8 = 1;
            goto LAB_002c629c;
          }
          if (param_4 < 0x9108) {
            if (param_4 == 0x9106) {
              uVar8 = 0;
              goto LAB_002c629c;
            }
            goto LAB_002c6438;
          }
LAB_002c645c:
          if (param_4 != 0x919d) {
            if (param_4 != 0x919e) goto LAB_002c6438;
            cVar4 = FUN_002d5ce0(param_1,lVar14,0);
            if (cVar4 == '\0') {
              return 0;
            }
            lVar14 = *(long *)(lVar14 + 0x20);
            ppVar13 = (pthread_mutex_t *)(lVar14 + 0x18);
            pthread_mutex_lock(ppVar13);
            uVar8 = *(uint *)(lVar14 + 0xf4);
            pthread_mutex_unlock(ppVar13);
            goto LAB_002c629c;
          }
          lVar14 = *(long *)(lVar14 + 0x20);
          ppVar13 = (pthread_mutex_t *)(lVar14 + 0x18);
          pthread_mutex_lock(ppVar13);
          uVar8 = *(uint *)(lVar14 + 0xf0);
          goto LAB_002c66d0;
        }
        if (param_4 != 0x8c16) {
          if (0x8c16 < param_4) goto LAB_002c66a4;
          if (3 < param_4 - 0x8c10) goto LAB_002c6438;
        }
      }
    }
switchD_002c678c_caseD_f:
    uVar8 = 0;
  }
  else {
    bVar1 = *(byte *)(lVar14 + 0x5a1);
    if ((bVar1 <= param_2) || (*(byte *)(lVar14 + 0x5a0) <= param_3)) goto LAB_002c62f8;
    param_2 = param_2 + param_3 * bVar1;
    if ((param_2 < (uint)uVar2 * (uint)*(byte *)(lVar14 + 0x5a0) * (uint)bVar1) &&
       (lVar10 = *(long *)(*(long *)(lVar14 + 0x5b0) + (ulong)param_2 * 8), lVar10 != 0)) {
      uVar3 = *(uint *)(lVar10 + 0x10);
      uVar9 = (ulong)uVar3;
      uVar12 = *(undefined8 *)(lVar10 + 0x18);
      if (param_4 == 0x88f1) {
        if (uVar3 < 0x8d) {
          uVar8 = 0;
          if ((*(uint *)(&DAT_013b73ac + uVar9 * 0x10) >> 0xe & 1) == 0) goto LAB_002c629c;
          switch(uVar3) {
          case 0xe:
          case 0x12:
          case 0x13:
          case 0x15:
          case 0x16:
            uVar8 = 8;
            goto LAB_002c629c;
          }
        }
        goto switchD_002c678c_caseD_f;
      }
      if (param_4 < 0x88f2) {
        if (param_4 == 0x805d) {
          if ((0x8c < uVar3) ||
             (uVar8 = 0, (*(uint *)(&DAT_013b73ac + uVar9 * 0x10) >> 0xc & 1) != 0)) {
            uVar12 = FUN_002f9ac0(uVar9,uVar12);
            uVar8 = FUN_002f9f20(uVar12,1);
            uVar8 = uVar8 & 0xff;
          }
          goto LAB_002c629c;
        }
        if (param_4 < 0x805e) {
          if (param_4 == 0x1001) {
            if (((*(uint *)(lVar14 + 0x3c) >> 0xb & 1) == 0) || (*(int *)(lVar14 + 0x604) == 0)) {
              uVar8 = (uint)*(ushort *)(lVar10 + 0x24);
            }
            else {
              uVar8 = *(uint *)(lVar14 + 0x608);
            }
            goto LAB_002c629c;
          }
          if (param_4 < 0x1002) {
            if (param_4 == 0x1000) {
              if (((*(uint *)(lVar14 + 0x3c) >> 0xb & 1) == 0) ||
                 (uVar8 = *(uint *)(lVar14 + 0x604), uVar8 == 0)) {
                uVar8 = *(uint *)(lVar10 + 0x20);
              }
              goto LAB_002c629c;
            }
            goto LAB_002c6438;
          }
          if (param_4 != 0x1003) {
            if (param_4 != 0x805c) goto LAB_002c6438;
            if (uVar3 < 0x8d) {
              uVar3 = *(uint *)(&DAT_013b73ac + uVar9 * 0x10) >> 0xc;
              goto joined_r0x002c664c;
            }
LAB_002c6580:
            uVar12 = FUN_002f9ac0(uVar9,uVar12);
            uVar8 = FUN_002f9f20(uVar12,0);
            uVar8 = uVar8 & 0xff;
            goto LAB_002c629c;
          }
          if (uVar3 < 0x8d) {
            uVar8 = (uint)*(ushort *)(&DAT_013b73a4 + uVar9 * 0x10);
            goto LAB_002c629c;
          }
        }
        else {
          if (param_4 == 0x8071) {
            uVar8 = (uint)uVar2;
            if (iVar16 != 4) {
              if (iVar15 == 7) {
                uVar8 = uVar8 * bVar1;
              }
              else {
                uVar8 = (uint)*(ushort *)(lVar10 + 0x26);
              }
            }
            goto LAB_002c629c;
          }
          if (param_4 < 0x8072) {
            if (param_4 == 0x805e) {
              if ((0x8c < uVar3) ||
                 (uVar8 = 0, (*(uint *)(&DAT_013b73ac + uVar9 * 0x10) >> 0xc & 1) != 0)) {
                uVar12 = FUN_002f9ac0(uVar9,uVar12);
                uVar8 = FUN_002f9f20(uVar12,2);
                uVar8 = uVar8 & 0xff;
              }
            }
            else {
              if (param_4 != 0x805f) goto LAB_002c6438;
              if ((0x8c < uVar3) ||
                 (uVar8 = 0, (*(uint *)(&DAT_013b73ac + uVar9 * 0x10) >> 0x16 & 1) != 0)) {
                uVar12 = FUN_002f9ac0(uVar9,uVar12);
                uVar8 = FUN_002f9f20(uVar12,3);
                uVar8 = uVar8 & 0xff;
              }
            }
            goto LAB_002c629c;
          }
          if (param_4 == 0x86a1) {
            if (uVar3 < 0x8d) {
              uVar8 = *(uint *)(&DAT_013b73ac + uVar9 * 0x10) >> 9 & 1;
              goto LAB_002c629c;
            }
          }
          else {
            if (param_4 != 0x884a) goto LAB_002c6438;
            if (uVar3 < 0x8d) {
              uVar3 = *(uint *)(&DAT_013b73ac + uVar9 * 0x10) >> 0xd;
joined_r0x002c664c:
              uVar8 = 0;
              if ((uVar3 & 1) == 0) goto LAB_002c629c;
              goto LAB_002c6580;
            }
          }
        }
        goto switchD_002c678c_caseD_f;
      }
      if (param_4 != 0x8c2d) {
        if (param_4 < 0x8c2e) {
          if (param_4 == 0x8c12) {
            if (uVar3 < 0x8d) {
              uVar8 = *(uint *)(&DAT_013b73ac + uVar9 * 0x10) >> 0xc & 1;
            }
            else {
              uVar11 = FUN_002f9ac0(uVar9,uVar12);
              cVar4 = FUN_002f9f20(uVar11,0);
              cVar5 = FUN_002f9f20(uVar11,1);
              cVar6 = FUN_002f9f20(uVar11,2);
              uVar8 = (uint)((cVar5 != '\0' || cVar4 != '\0') || cVar6 != '\0');
            }
            uVar11 = 2;
            if (uVar8 == 0) {
              uVar8 = 0;
              goto LAB_002c629c;
            }
          }
          else if (param_4 < 0x8c13) {
            if (param_4 == 0x8c10) {
              if (uVar3 < 0x8d) {
                uVar8 = *(uint *)(&DAT_013b73ac + uVar9 * 0x10) >> 0xc & 1;
              }
              else {
                uVar11 = FUN_002f9ac0(uVar9,uVar12);
                cVar4 = FUN_002f9f20(uVar11,0);
                cVar5 = FUN_002f9f20(uVar11,1);
                cVar6 = FUN_002f9f20(uVar11,2);
                uVar8 = (uint)((cVar5 != '\0' || cVar4 != '\0') || cVar6 != '\0');
              }
              uVar11 = 0;
              if (uVar8 == 0) {
                uVar8 = 0;
                goto LAB_002c629c;
              }
            }
            else {
              if (param_4 != 0x8c11) goto LAB_002c6438;
              if (uVar3 < 0x8d) {
                uVar8 = *(uint *)(&DAT_013b73ac + uVar9 * 0x10) >> 0xc & 1;
              }
              else {
                uVar11 = FUN_002f9ac0(uVar9,uVar12);
                cVar4 = FUN_002f9f20(uVar11,0);
                cVar5 = FUN_002f9f20(uVar11,1);
                cVar6 = FUN_002f9f20(uVar11,2);
                uVar8 = (uint)((cVar5 != '\0' || cVar4 != '\0') || cVar6 != '\0');
              }
              if (uVar8 == 0) goto switchD_002c678c_caseD_f;
              uVar11 = 1;
            }
          }
          else {
            if (param_4 != 0x8c13) {
              if (param_4 != 0x8c16) goto LAB_002c6438;
              if ((uVar3 < 0x8d) && ((*(uint *)(&DAT_013b73ac + uVar9 * 0x10) >> 0xd & 1) != 0)) {
                uVar8 = 0x8c17;
                if (uVar3 - 0x14 < 3) {
                  uVar8 = 0x1406;
                }
                goto LAB_002c629c;
              }
              goto switchD_002c678c_caseD_f;
            }
            if (uVar3 < 0x8d) {
              uVar8 = *(uint *)(&DAT_013b73ac + uVar9 * 0x10) >> 0xc & 1;
            }
            else {
              uVar11 = FUN_002f9ac0(uVar9,uVar12);
              cVar4 = FUN_002f9f20(uVar11,0);
              cVar5 = FUN_002f9f20(uVar11,1);
              cVar6 = FUN_002f9f20(uVar11,2);
              uVar8 = (uint)((cVar5 != '\0' || cVar4 != '\0') || cVar6 != '\0');
            }
            uVar11 = 3;
            if (uVar8 == 0) {
              uVar8 = 0;
              goto LAB_002c629c;
            }
          }
          FUN_002c0420(uVar9,uVar12,uVar11);
          uVar8 = FUN_002c0540();
          goto LAB_002c629c;
        }
        if (param_4 == 0x9107) {
          uVar8 = *(uint *)(lVar14 + 0x3c) >> 0xd & 1;
          goto LAB_002c629c;
        }
        if (param_4 < 0x9108) {
          if (param_4 == 0x8c3f) {
            uVar8 = 5;
            if (uVar3 != 0x72) {
              uVar8 = 0;
            }
            goto LAB_002c629c;
          }
          if (param_4 != 0x9106) goto LAB_002c6438;
          if (uVar8 < 2) {
            uVar8 = (uint)*(ushort *)(lVar10 + 0x28);
            goto LAB_002c629c;
          }
          goto switchD_002c678c_caseD_f;
        }
        goto LAB_002c645c;
      }
    }
    else {
      if (param_4 == 0x88f1) goto switchD_002c678c_caseD_f;
      if (param_4 < 0x88f2) goto LAB_002c6340;
      if (param_4 == 0x8c3f) goto switchD_002c678c_caseD_f;
      if (0x8c3f < param_4) goto LAB_002c644c;
      if (param_4 == 0x8c16) goto switchD_002c678c_caseD_f;
      if (param_4 < 0x8c17) {
        if (3 < param_4 - 0x8c10) goto LAB_002c6438;
        uVar8 = 0;
        goto LAB_002c629c;
      }
LAB_002c66a4:
      if (param_4 != 0x8c2d) goto LAB_002c6438;
    }
    lVar14 = *(long *)(lVar14 + 0x20);
    ppVar13 = (pthread_mutex_t *)(lVar14 + 0x18);
    pthread_mutex_lock(ppVar13);
    if (*(long *)(lVar14 + 0xf8) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = FUN_0025d2c0();
    }
LAB_002c66d0:
    pthread_mutex_unlock(ppVar13);
  }
LAB_002c629c:
  if (param_5 == (uint *)0x0) {
    FUN_002b8d80(param_1,2,0x3d);
    return 0;
  }
  *param_5 = uVar8;
  return 1;
}

