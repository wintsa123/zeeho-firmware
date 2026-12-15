// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_002c6b00
// address: 0x2c6b00
// body: available
// range: 0x2c6b00-0x2c753b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002c6b00(long param_1,uint param_2,uint param_3,uint param_4,float *param_5)

{
  uint uVar1;
  ushort uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined8 uVar12;
  pthread_mutex_t *ppVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  
  if (param_2 == 0x8c2a) {
    iVar16 = 8;
    uVar7 = 3;
    param_2 = 0;
    iVar6 = 1;
    iVar15 = 8;
LAB_002c6bf8:
    uVar11 = (uint)(iVar6 <= (int)param_3) | param_3 >> 0x1f;
  }
  else {
    if (param_2 < 0x8c2b) {
      if (param_2 == 0x806f) {
        iVar16 = 1;
        uVar7 = 0xfffffffe;
        param_2 = 0;
        iVar6 = 0xd;
        iVar15 = 3;
      }
      else if (param_2 == 0x8c1a) {
        iVar16 = 4;
        uVar7 = 0xffffffff;
        param_2 = 0;
        iVar6 = 0xe;
        iVar15 = 4;
      }
      else {
        if (param_2 != 0xde1) goto LAB_002c6bd8;
        iVar16 = 0;
        uVar7 = 0xfffffffb;
        param_2 = 0;
        iVar6 = 0xe;
        iVar15 = 0;
      }
      goto LAB_002c6bf8;
    }
    if (param_2 == 0x9009) {
      iVar16 = 5;
      uVar7 = 2;
      param_2 = 0;
      iVar6 = 0xe;
      iVar15 = 7;
      goto LAB_002c6bf8;
    }
    if (param_2 < 0x900a) {
      if (param_2 == 0x8d65) {
        iVar16 = 0;
        uVar7 = 0xfffffffd;
        param_2 = 0;
        iVar6 = 1;
        iVar15 = 2;
      }
      else {
LAB_002c6bd8:
        param_2 = param_2 - 0x8515;
        if (5 < param_2) {
          FUN_002b8d80(param_1,1,0x35);
          return 0;
        }
        iVar16 = 1;
        uVar7 = 0xfffffffc;
        iVar6 = 0xd;
        iVar15 = 1;
      }
      goto LAB_002c6bf8;
    }
    if (param_2 == 0x9100) {
      iVar16 = 5;
      uVar7 = 0;
      param_2 = 0;
      iVar6 = 1;
      iVar15 = 5;
      goto LAB_002c6bf8;
    }
    if (param_2 != 0x9102) goto LAB_002c6bd8;
    uVar7 = 1;
    iVar16 = 4;
    param_2 = 0;
    iVar15 = 6;
    uVar11 = (uint)(0 < (int)param_3) | param_3 >> 0x1f;
  }
  if (uVar11 != 0) {
    FUN_002b8d80(param_1,2,0x4d);
    return 0;
  }
  uVar8 = FUN_002ce900(param_1);
  lVar14 = *(long *)(param_1 + ((long)iVar15 * 0x61 + (uVar8 & 0xffffffff)) * 8 + 0x5630);
  uVar2 = *(ushort *)(lVar14 + 0x5a2);
  if (((uVar2 == 0) || (*(byte *)(lVar14 + 0x5a1) <= param_2)) ||
     (*(byte *)(lVar14 + 0x5a0) <= param_3)) {
    if (param_4 != 0x88f1) {
      if (param_4 < 0x88f2) {
LAB_002c6da4:
        if (param_4 < 0x8060) {
          if ((param_4 < 0x805c) && (param_4 != 0x1001)) {
            if (param_4 == 0x1003) {
              uVar7 = 0x1908;
            }
            else {
              if (param_4 != 0x1000) goto LAB_002c6eac;
              uVar7 = 0;
            }
            goto LAB_002c6cfc;
          }
        }
        else if (((param_4 != 0x86a1) && (param_4 != 0x884a)) && (param_4 != 0x8071)) {
LAB_002c6eac:
          FUN_002b8d80(param_1,1,0xb);
          return 0;
        }
      }
      else if (param_4 != 0x8c3f) {
        if (0x8c3f < param_4) {
LAB_002c6ec0:
          if (param_4 == 0x9107) {
            uVar7 = 1;
            goto LAB_002c6cfc;
          }
          if (param_4 < 0x9108) {
            if (param_4 == 0x9106) {
              uVar7 = 0;
              goto LAB_002c6cfc;
            }
            goto LAB_002c6eac;
          }
LAB_002c6ed0:
          if (param_4 == 0x919d) {
            lVar14 = *(long *)(lVar14 + 0x20);
            ppVar13 = (pthread_mutex_t *)(lVar14 + 0x18);
            pthread_mutex_lock(ppVar13);
            uVar7 = *(uint *)(lVar14 + 0xf0);
            pthread_mutex_unlock(ppVar13);
            goto LAB_002c6cfc;
          }
          if (param_4 != 0x919e) goto LAB_002c6eac;
          cVar3 = FUN_002d5ce0(param_1,lVar14,0);
          if (cVar3 == '\0') {
            return 0;
          }
          lVar14 = *(long *)(lVar14 + 0x20);
          ppVar13 = (pthread_mutex_t *)(lVar14 + 0x18);
          pthread_mutex_lock(ppVar13);
          uVar7 = *(uint *)(lVar14 + 0xf4);
          goto LAB_002c6f14;
        }
        if (param_4 != 0x8c16) {
          if (0x8c16 < param_4) goto LAB_002c7120;
          if (3 < param_4 - 0x8c10) goto LAB_002c6eac;
        }
      }
    }
  }
  else {
    uVar11 = (uint)*(byte *)(lVar14 + 0x5a1);
    param_2 = param_2 + param_3 * uVar11;
    if ((param_2 < (uint)uVar2 * (uint)*(byte *)(lVar14 + 0x5a0) * uVar11) &&
       (lVar9 = *(long *)(*(long *)(lVar14 + 0x5b0) + (ulong)param_2 * 8), lVar9 != 0)) {
      uVar1 = *(uint *)(lVar9 + 0x10);
      uVar8 = (ulong)uVar1;
      uVar12 = *(undefined8 *)(lVar9 + 0x18);
      if (param_4 == 0x88f1) {
        if (uVar1 < 0x8d) {
          uVar7 = 0;
          if ((*(uint *)(&DAT_013b73ac + uVar8 * 0x10) >> 0xe & 1) == 0) goto LAB_002c6cfc;
          switch(uVar1) {
          case 0xe:
          case 0x12:
          case 0x13:
          case 0x15:
          case 0x16:
            uVar7 = 8;
            goto LAB_002c6cfc;
          }
        }
      }
      else if (param_4 < 0x88f2) {
        if (param_4 == 0x805d) {
          if ((0x8c < uVar1) ||
             (uVar7 = 0, (*(uint *)(&DAT_013b73ac + uVar8 * 0x10) >> 0xc & 1) != 0)) {
            uVar12 = FUN_002f9ac0(uVar8,uVar12);
            uVar7 = FUN_002f9f20(uVar12,1);
            uVar7 = uVar7 & 0xff;
          }
          goto LAB_002c6cfc;
        }
        if (param_4 < 0x805e) {
          if (param_4 == 0x1001) {
            if (((*(uint *)(lVar14 + 0x3c) >> 0xb & 1) == 0) || (*(int *)(lVar14 + 0x604) == 0)) {
              uVar7 = (uint)*(ushort *)(lVar9 + 0x24);
            }
            else {
              uVar7 = *(uint *)(lVar14 + 0x608);
            }
            goto LAB_002c6cfc;
          }
          if (param_4 < 0x1002) {
            if (param_4 == 0x1000) {
              if (((*(uint *)(lVar14 + 0x3c) >> 0xb & 1) == 0) ||
                 (uVar7 = *(uint *)(lVar14 + 0x604), uVar7 == 0)) {
                uVar7 = *(uint *)(lVar9 + 0x20);
              }
              goto LAB_002c6cfc;
            }
            goto LAB_002c6eac;
          }
          if (param_4 != 0x1003) {
            if (param_4 != 0x805c) goto LAB_002c6eac;
            if (uVar1 < 0x8d) {
              uVar11 = *(uint *)(&DAT_013b73ac + uVar8 * 0x10) >> 0xc;
              goto joined_r0x002c7078;
            }
LAB_002c700c:
            uVar12 = FUN_002f9ac0(uVar8,uVar12);
            uVar7 = FUN_002f9f20(uVar12,0);
            uVar7 = uVar7 & 0xff;
            goto LAB_002c6cfc;
          }
          if (uVar1 < 0x8d) {
            uVar7 = (uint)*(ushort *)(&DAT_013b73a4 + uVar8 * 0x10);
            goto LAB_002c6cfc;
          }
        }
        else {
          if (param_4 == 0x8071) {
            uVar7 = (uint)uVar2;
            if (iVar16 != 4) {
              if (iVar15 == 7) {
                uVar7 = uVar7 * uVar11;
              }
              else {
                uVar7 = (uint)*(ushort *)(lVar9 + 0x26);
              }
            }
            goto LAB_002c6cfc;
          }
          if (param_4 < 0x8072) {
            if (param_4 == 0x805e) {
              if ((0x8c < uVar1) ||
                 (uVar7 = 0, (*(uint *)(&DAT_013b73ac + uVar8 * 0x10) >> 0xc & 1) != 0)) {
                uVar12 = FUN_002f9ac0(uVar8,uVar12);
                uVar7 = FUN_002f9f20(uVar12,2);
                uVar7 = uVar7 & 0xff;
              }
            }
            else {
              if (param_4 != 0x805f) goto LAB_002c6eac;
              if ((0x8c < uVar1) ||
                 (uVar7 = 0, (*(uint *)(&DAT_013b73ac + uVar8 * 0x10) >> 0x16 & 1) != 0)) {
                uVar12 = FUN_002f9ac0(uVar8,uVar12);
                uVar7 = FUN_002f9f20(uVar12,3);
                uVar7 = uVar7 & 0xff;
              }
            }
            goto LAB_002c6cfc;
          }
          if (param_4 == 0x86a1) {
            if (uVar1 < 0x8d) {
              uVar7 = *(uint *)(&DAT_013b73ac + uVar8 * 0x10) >> 9 & 1;
              goto LAB_002c6cfc;
            }
          }
          else {
            if (param_4 != 0x884a) goto LAB_002c6eac;
            if (uVar1 < 0x8d) {
              uVar11 = *(uint *)(&DAT_013b73ac + uVar8 * 0x10) >> 0xd;
joined_r0x002c7078:
              uVar7 = 0;
              if ((uVar11 & 1) == 0) goto LAB_002c6cfc;
              goto LAB_002c700c;
            }
          }
        }
      }
      else {
        if (param_4 == 0x8c2d) {
LAB_002c712c:
          lVar14 = *(long *)(lVar14 + 0x20);
          ppVar13 = (pthread_mutex_t *)(lVar14 + 0x18);
          pthread_mutex_lock(ppVar13);
          if (*(long *)(lVar14 + 0xf8) == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = FUN_0025d2c0();
          }
LAB_002c6f14:
          pthread_mutex_unlock(ppVar13);
          goto LAB_002c6cfc;
        }
        if (param_4 < 0x8c2e) {
          if (param_4 == 0x8c12) {
            if (uVar1 < 0x8d) {
              uVar7 = *(uint *)(&DAT_013b73ac + uVar8 * 0x10) >> 0xc & 1;
            }
            else {
              uVar10 = FUN_002f9ac0(uVar8,uVar12);
              cVar3 = FUN_002f9f20(uVar10,0);
              cVar4 = FUN_002f9f20(uVar10,1);
              cVar5 = FUN_002f9f20(uVar10,2);
              uVar7 = (uint)((cVar4 != '\0' || cVar3 != '\0') || cVar5 != '\0');
            }
            uVar10 = 2;
            if (uVar7 == 0) {
              uVar7 = 0;
              goto LAB_002c6cfc;
            }
          }
          else {
            if (0x8c12 < param_4) {
              if (param_4 == 0x8c13) {
                if (uVar1 < 0x8d) {
                  uVar7 = *(uint *)(&DAT_013b73ac + uVar8 * 0x10) >> 0xc & 1;
                }
                else {
                  uVar10 = FUN_002f9ac0(uVar8,uVar12);
                  cVar3 = FUN_002f9f20(uVar10,0);
                  cVar4 = FUN_002f9f20(uVar10,1);
                  cVar5 = FUN_002f9f20(uVar10,2);
                  uVar7 = (uint)((cVar4 != '\0' || cVar3 != '\0') || cVar5 != '\0');
                }
                if (uVar7 != 0) {
                  uVar10 = 3;
                  goto LAB_002c6e4c;
                }
              }
              else {
                if (param_4 != 0x8c16) goto LAB_002c6eac;
                if ((uVar1 < 0x8d) && ((*(uint *)(&DAT_013b73ac + uVar8 * 0x10) >> 0xd & 1) != 0)) {
                  uVar7 = 0x8c17;
                  if (uVar1 - 0x14 < 3) {
                    uVar7 = 0x1406;
                  }
                  goto LAB_002c6cfc;
                }
              }
              goto switchD_002c72c0_caseD_f;
            }
            if (param_4 == 0x8c10) {
              if (uVar1 < 0x8d) {
                uVar7 = *(uint *)(&DAT_013b73ac + uVar8 * 0x10) >> 0xc & 1;
              }
              else {
                uVar10 = FUN_002f9ac0(uVar8,uVar12);
                cVar3 = FUN_002f9f20(uVar10,0);
                cVar4 = FUN_002f9f20(uVar10,1);
                cVar5 = FUN_002f9f20(uVar10,2);
                uVar7 = (uint)((cVar4 != '\0' || cVar3 != '\0') || cVar5 != '\0');
              }
              uVar10 = 0;
              if (uVar7 == 0) {
                uVar7 = 0;
                goto LAB_002c6cfc;
              }
            }
            else {
              if (param_4 != 0x8c11) goto LAB_002c6eac;
              if (uVar1 < 0x8d) {
                uVar7 = *(uint *)(&DAT_013b73ac + uVar8 * 0x10) >> 0xc & 1;
              }
              else {
                uVar10 = FUN_002f9ac0(uVar8,uVar12);
                cVar3 = FUN_002f9f20(uVar10,0);
                cVar4 = FUN_002f9f20(uVar10,1);
                cVar5 = FUN_002f9f20(uVar10,2);
                uVar7 = (uint)((cVar4 != '\0' || cVar3 != '\0') || cVar5 != '\0');
              }
              uVar10 = 1;
              if (uVar7 == 0) goto switchD_002c72c0_caseD_f;
            }
          }
LAB_002c6e4c:
          FUN_002c0420(uVar1,uVar12,uVar10);
          uVar7 = FUN_002c0540();
          goto LAB_002c6cfc;
        }
        if (param_4 == 0x9107) {
          uVar7 = *(uint *)(lVar14 + 0x3c) >> 0xd & 1;
          goto LAB_002c6cfc;
        }
        if (0x9107 < param_4) goto LAB_002c6ed0;
        if (param_4 == 0x8c3f) {
          uVar7 = 5;
          if (uVar1 != 0x72) {
            uVar7 = 0;
          }
          goto LAB_002c6cfc;
        }
        if (param_4 != 0x9106) goto LAB_002c6eac;
        if (uVar7 < 2) {
          uVar7 = (uint)*(ushort *)(lVar9 + 0x28);
          goto LAB_002c6cfc;
        }
      }
    }
    else if (param_4 != 0x88f1) {
      if (param_4 < 0x88f2) goto LAB_002c6da4;
      if (param_4 != 0x8c3f) {
        if (0x8c3f < param_4) goto LAB_002c6ec0;
        if (param_4 != 0x8c16) {
          if (param_4 < 0x8c17) {
            if (3 < param_4 - 0x8c10) goto LAB_002c6eac;
            uVar7 = 0;
            goto LAB_002c6cfc;
          }
LAB_002c7120:
          if (param_4 != 0x8c2d) goto LAB_002c6eac;
          goto LAB_002c712c;
        }
      }
    }
  }
switchD_002c72c0_caseD_f:
  uVar7 = 0;
LAB_002c6cfc:
  if (param_5 == (float *)0x0) {
    FUN_002b8d80(param_1,2,0x3d);
    return 0;
  }
  *param_5 = (float)(int)uVar7;
  return 1;
}

