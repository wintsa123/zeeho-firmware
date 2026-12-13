// 功能：功能未能确认；可见对 asn1_get_length_der、asn1_delete_structure 的调用。
// rea decompile_all
// name: asn1_der_decoding2
// address: 0x1068c4
// body: available
// range: 0x1068c4-0x1073b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int asn1_der_decoding2(long *param_1,long param_2,int *param_3,uint param_4,char *param_5)

{
  void *__src;
  uint uVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  size_t sVar10;
  ushort **ppuVar11;
  char *pcVar12;
  undefined1 uVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  char cVar17;
  undefined1 uStack_cd;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  undefined4 local_bc;
  long local_b8;
  long local_b0;
  undefined1 auStack_a8 [8];
  void *local_a0;
  long local_98 [3];
  char acStack_80 [128];
  
  iVar2 = *param_3;
  local_98[1] = 0;
  local_98[2] = 0;
  lVar16 = *param_1;
  if (param_5 != (char *)0x0) {
    *param_5 = '\0';
  }
  if (lVar16 == 0) {
    return 2;
  }
  if ((*(uint *)(lVar16 + 0x48) >> 0xe & 1) == 0) {
    iVar7 = 3;
    cVar17 = '\x03';
    iVar15 = 0;
    iVar14 = iVar2;
    local_b8 = lVar16;
LAB_00106944:
    do {
      local_c4 = 0;
      local_c0 = 0;
      if (cVar17 == '\x01') {
LAB_00106b74:
        uVar1 = *(uint *)(local_b8 + 0x48) & 0xff;
        switch(uVar1) {
        case 3:
        case 6:
        case 0x15:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x23:
          lVar8 = param_2 + iVar15;
LAB_00106e9c:
          local_cc = asn1_get_length_der(lVar8,iVar14,&local_c8);
          if ((-1 < local_cc) && (iVar14 = iVar14 - (local_c8 + local_cc), -1 < iVar14)) {
            FUN_00108cfc(local_b8,lVar8);
            iVar7 = local_c8 + local_cc;
            goto LAB_00106d2c;
          }
          goto LAB_001069bc;
        case 4:
          iVar14 = iVar14 + -2;
          if ((iVar14 < 0) || (iVar7 = iVar15 + 1, *(char *)(param_2 + iVar15) != '\x01'))
          goto LAB_001069bc;
          iVar15 = iVar15 + 2;
          uVar13 = 1;
          if (*(char *)(param_2 + iVar7) == '\0') {
            pcVar12 = "F";
          }
          else {
            pcVar12 = "T";
          }
LAB_00106c20:
          FUN_00108cfc(local_b8,pcVar12,uVar13);
          break;
        case 5:
        case 0xe:
          if (cVar17 == '\x01') {
            local_cc = *(int *)(local_b8 + 0x88);
            *(undefined4 *)(local_b8 + 0x88) = 0;
            if (local_cc == -1) {
LAB_00106f58:
              iVar14 = iVar14 + -2;
              if (((-1 < iVar14) && (*(char *)(param_2 + iVar15) == '\0')) &&
                 (*(char *)(param_2 + iVar15 + 1) == '\0')) {
LAB_001070b8:
                iVar15 = iVar15 + 2;
                break;
              }
            }
            else {
LAB_00106f80:
              if (local_cc == iVar15) break;
            }
          }
          else {
            local_c8 = asn1_get_length_der(param_2 + iVar15,iVar14,&local_cc);
            if ((-2 < local_c8) &&
               ((((param_4 >> 1 & 1) == 0 || (local_c8 != -1)) &&
                (iVar14 = iVar14 - local_cc, -1 < iVar14)))) {
              iVar15 = iVar15 + local_cc;
              if (local_c8 < 1) {
                if (local_c8 == 0) {
                  local_b0 = *(long *)(local_b8 + 0x60);
                  while (local_b0 != 0) {
                    lVar8 = *(long *)(local_b0 + 0x68);
                    if (*(char *)(local_b0 + 0x48) != '\b') {
                      asn1_delete_structure(&local_b0);
                    }
                    local_b0 = lVar8;
                  }
                  break;
                }
                iVar6 = -1;
              }
              else {
                iVar6 = iVar15 + local_c8;
              }
              iVar7 = 3;
              cVar17 = '\x03';
              *(int *)(local_b8 + 0x88) = iVar6;
              goto LAB_00106fd8;
            }
          }
          goto LAB_001069bc;
        case 7:
          if (iVar15 < local_c0) goto LAB_001069bc;
          lVar8 = param_2 + iVar15;
          if (((param_4 >> 1 & 1) != 0) ||
             ((*(byte *)(param_2 + ((long)iVar15 - (long)local_c0)) >> 5 & 1) == 0))
          goto LAB_00106e9c;
          iVar6 = FUN_00105e90(7,lVar8,iVar14,&local_a0,&local_bc,local_98,2);
          if (iVar6 != 0) goto LAB_00106e4c;
          iVar14 = iVar14 - (int)local_98[0];
          if (iVar14 < 0) goto LAB_001069bc;
          FUN_00108df8(local_b8,local_a0,local_bc);
          iVar15 = iVar15 + (int)local_98[0];
          free(local_a0);
          break;
        default:
          bVar5 = iVar7 != 1;
          iVar7 = bVar5 + 2;
          cVar17 = bVar5 + '\x02';
          goto LAB_00106fd8;
        case 0xb:
        case 0xf:
          if (cVar17 == '\x01') {
            local_cc = *(int *)(local_b8 + 0x88);
            if (local_cc == -1) {
              if (((iVar14 < 2) || (*(char *)(param_2 + iVar15) != '\0')) ||
                 (*(char *)(param_2 + iVar15 + 1) != '\0')) goto LAB_0010708c;
              iVar14 = iVar14 + -2;
              *(undefined4 *)(local_b8 + 0x88) = 0;
              local_98[1] = 0;
              local_98[2] = 0;
              goto LAB_001070b8;
            }
            if (local_cc <= iVar15) {
              *(undefined4 *)(local_b8 + 0x88) = 0;
              local_98[1] = 0;
              local_98[2] = 0;
              goto LAB_00106f80;
            }
LAB_0010708c:
            iVar6 = FUN_00107b64(local_b8,local_98 + 1);
            if (iVar6 == 0) {
              local_b8 = local_98[2];
              goto LAB_001070a4;
            }
            goto LAB_00106e4c;
          }
          local_c8 = asn1_get_length_der(param_2 + iVar15,iVar14,&local_cc);
          if ((local_c8 < -1) ||
             ((((param_4 >> 1 & 1) != 0 && (local_c8 == -1)) ||
              (iVar14 = iVar14 - local_cc, iVar14 < 0)))) goto LAB_001069bc;
          iVar15 = iVar15 + local_cc;
          if (local_c8 == 0) break;
          iVar7 = iVar15 + local_c8;
          if (local_c8 < 1) {
            iVar7 = -1;
          }
          *(int *)(local_b8 + 0x88) = iVar7;
          local_b0 = *(long *)(local_b8 + 0x60);
          if (local_b0 == 0) goto LAB_001069bc;
          bVar5 = false;
          lVar8 = local_b0;
          while ((*(uint *)(lVar8 + 0x48) & 0xfd) == 8) {
            bVar5 = true;
            lVar8 = *(long *)(lVar8 + 0x68);
          }
          if (bVar5) {
            local_b0 = lVar8;
          }
          if ((*(long *)(lVar8 + 0x68) == 0) &&
             (iVar6 = FUN_00107b64(local_b8,local_98 + 1), iVar6 != 0)) goto LAB_00106e4c;
          local_b8 = local_b0;
          break;
        case 0xc:
          iVar6 = asn1_get_object_id_der(param_2 + iVar15,iVar14,&local_cc,acStack_80,0x80);
          if (iVar6 == 0) {
            iVar14 = iVar14 - local_cc;
            if (-1 < iVar14) {
              sVar10 = strlen(acStack_80);
              if (0 < (int)sVar10) {
                iVar7 = (int)sVar10 + 1;
LAB_00106d20:
                FUN_00108cfc(local_b8,acStack_80,iVar7);
              }
              goto LAB_00106d28;
            }
            goto LAB_001069bc;
          }
          goto LAB_00106e4c;
        case 0xd:
          lVar8 = param_2 + iVar15;
          if ((((param_4 >> 1 & 1) == 0) && ((*(uint *)(local_b8 + 0x48) >> 0xd & 1) != 0)) &&
             (local_c4 == 2)) {
            bVar5 = *(char *)(lVar8 + -1) == -0x80;
          }
          else {
            bVar5 = false;
          }
          iVar7 = asn1_get_tag_der(lVar8,iVar14,&uStack_cd,&local_cc,auStack_a8);
          if ((iVar7 != 0) || (iVar14 = iVar14 - local_cc, iVar14 < 0)) goto LAB_001069bc;
          iVar7 = asn1_get_length_der(param_2 + (long)iVar15 + (long)local_cc,iVar14,&local_c8);
          if (iVar7 < -1) goto LAB_001069bc;
          if ((param_4 & 2) == 0) {
            if (iVar7 != -1) goto LAB_00107210;
            iVar14 = iVar14 + local_cc;
            if (iVar15 == 0) goto LAB_001069bc;
            iVar6 = FUN_00105c3c(lVar8,iVar14,&local_cc);
            if (iVar6 != 0) goto LAB_00106e4c;
            iVar14 = iVar14 - local_cc;
            if (iVar14 < 0) goto LAB_001069bc;
            FUN_00108df8(local_b8,lVar8);
            iVar7 = local_cc;
          }
          else {
            if (iVar7 == -1) goto LAB_001069bc;
LAB_00107210:
            local_cc = local_cc + iVar7;
            iVar14 = iVar14 - (local_c8 + iVar7);
            if (iVar14 < 0) goto LAB_001069bc;
            FUN_00108df8(local_b8,lVar8,local_cc + local_c8);
            iVar7 = local_cc + local_c8;
          }
          iVar15 = iVar15 + iVar7;
          if (bVar5) goto LAB_00106f58;
          break;
        case 0x14:
          iVar14 = iVar14 + -1;
          if ((iVar14 < 0) || (*(char *)(param_2 + iVar15) != '\0')) goto LAB_001069bc;
          iVar15 = iVar15 + 1;
          break;
        case 0x24:
        case 0x25:
          if (iVar14 < 1) goto LAB_001069bc;
          iVar7 = asn1_get_length_der(param_2 + iVar15,iVar14,local_98);
          if (0x7e < iVar7 - 1U) goto LAB_001069bc;
          if (iVar7 < 8) {
LAB_00106e48:
            iVar6 = 0x12;
            goto LAB_00106e4c;
          }
          iVar6 = (int)local_98[0];
          __src = (void *)(param_2 + iVar15 + (long)(int)local_98[0]);
          if ((param_4 & 6) == 2) {
            bVar4 = false;
            bVar5 = false;
            for (lVar8 = 0; (uint)lVar8 < iVar7 - 1U; lVar8 = lVar8 + 1) {
              ppuVar11 = __ctype_b_loc();
              bVar3 = *(byte *)((long)__src + lVar8);
              if (((*ppuVar11)[bVar3] >> 0xb & 1) == 0) {
                if (uVar1 != 0x25) goto LAB_00106e48;
                if ((bVar3 != 0x2e) || (bVar4)) {
                  if (((param_4 & 2) != 0) || ((bVar3 != 0x2b && bVar3 != 0x2d || (bVar5))))
                  goto LAB_00106e48;
                  bVar5 = true;
                }
                else {
                  bVar4 = true;
                }
              }
            }
            if ((!bVar5) && (*(char *)((long)__src + (long)iVar7 + -1) != 'Z')) goto LAB_00106e48;
          }
          iVar6 = iVar6 + iVar7;
          memcpy(acStack_80,__src,(long)iVar7);
          acStack_80[iVar7] = '\0';
          iVar14 = iVar14 - iVar6;
          local_cc = iVar6;
          if (iVar14 < 0) goto LAB_001069bc;
          sVar10 = strlen(acStack_80);
          iVar7 = (int)sVar10;
          if (0 < iVar7) goto LAB_00106d20;
LAB_00106d28:
          iVar7 = local_cc;
LAB_00106d2c:
          iVar15 = iVar15 + iVar7;
        }
LAB_00106c30:
        iVar7 = 2;
        cVar17 = '\x02';
LAB_00106fd8:
        if ((local_b8 == 0) || (*(int *)(local_b8 + 0x90) = iVar15 + -1, local_b8 != lVar16)) {
          if (cVar17 == '\x03') goto LAB_00106ff8;
        }
        else {
          if (cVar17 != '\x03') {
            lVar16 = *param_1;
            if (lVar16 == 0) goto LAB_001072c8;
            local_98[0] = lVar16;
            goto LAB_00107310;
          }
LAB_00106ff8:
          if (*(long *)(local_b8 + 0x60) != 0) {
            local_b8 = *(long *)(local_b8 + 0x60);
            goto LAB_00106944;
          }
        }
        if ((*(uint *)(local_b8 + 0x48) >> 0x1b & 1) == 0) {
          if (*(long *)(local_b8 + 0x68) == 0) {
            lVar8 = FUN_001090d4();
LAB_001069b0:
            local_b8 = lVar8;
LAB_001069a0:
            iVar7 = 1;
            cVar17 = '\x01';
            goto LAB_00106944;
          }
          local_b8 = *(long *)(local_b8 + 0x68);
        }
LAB_001070a4:
        iVar7 = 2;
        cVar17 = '\x02';
        goto LAB_00106944;
      }
      if ((*(uint *)(local_b8 + 0x48) >> 0x1b & 1) != 0) {
        lVar8 = FUN_001090d4();
        local_cc = *(int *)(lVar8 + 0x88);
        local_b0 = lVar8;
        if (local_cc == -1) {
          if (((1 < iVar14) && (*(char *)(param_2 + iVar15) == '\0')) &&
             (*(char *)(param_2 + iVar15 + 1) == '\0')) {
            iVar15 = iVar15 + 2;
            iVar14 = iVar14 + -2;
            local_b8 = lVar8;
            goto LAB_001069a0;
          }
LAB_001069c4:
          iVar6 = 0;
          for (local_b0 = *(long *)(lVar8 + 0x60); local_b0 != 0;
              local_b0 = *(long *)(local_b0 + 0x68)) {
            if (((*(uint *)(local_b0 + 0x48) & 0xc000000) == 0xc000000) &&
               (iVar6 = FUN_0010650c(local_b0,param_2 + iVar15,iVar14,&local_cc,0,param_4),
               iVar6 == 0)) {
              local_b8 = local_b0;
              *(uint *)(local_b0 + 0x48) = *(uint *)(local_b0 + 0x48) & 0xfbffffff;
              break;
            }
          }
          if (local_b0 != 0) goto LAB_00106a38;
        }
        else {
          if (local_cc == iVar15) goto LAB_001069b0;
          if (iVar15 <= local_cc) goto LAB_001069c4;
        }
        goto LAB_001069bc;
      }
      iVar6 = 0;
LAB_00106a38:
      *(int *)(local_b8 + 0x8c) = iVar15;
      *(int *)(local_b8 + 0x90) = iVar2 + -1;
      if ((*(uint *)(local_b8 + 0x48) & 0xc000) == 0) {
LAB_00106abc:
        if (*(char *)(local_b8 + 0x48) == '\x12') {
LAB_00106ad4:
          if (*(long *)(local_b8 + 0x60) != 0) {
            iVar6 = FUN_0010650c(*(long *)(local_b8 + 0x60),param_2 + iVar15,iVar14,&local_cc,0,
                                 param_4);
            if (iVar6 != 0) {
              if (iVar6 != 10) goto code_r0x00106bb8;
              goto LAB_00106e4c;
            }
            lVar8 = *(long *)(local_b8 + 0x60);
            while( true ) {
              lVar9 = *(long *)(lVar8 + 0x68);
              iVar6 = 0;
              if (lVar9 == 0) break;
              local_98[0] = lVar9;
              asn1_delete_structure(local_98);
            }
          }
          if (*(long *)(local_b8 + 0x60) != 0) {
            if ((*(uint *)(local_b8 + 0x48) & 0xff) != 0x12) {
              local_b8 = *(long *)(local_b8 + 0x60);
            }
LAB_00106b28:
            *(int *)(local_b8 + 0x8c) = iVar15;
            goto LAB_00106b30;
          }
          if ((*(uint *)(local_b8 + 0x48) >> 0xe & 1) != 0) goto LAB_00106b28;
          goto LAB_001069bc;
        }
LAB_00106b30:
        if ((*(uint *)(local_b8 + 0x48) & 0xc000) == 0) {
LAB_00106b40:
          if ((iVar6 == 0) &&
             (iVar6 = FUN_0010650c(local_b8,param_2 + iVar15,iVar14,&local_c4,&local_c0,param_4),
             iVar6 == 0)) {
            iVar14 = iVar14 - local_c4;
            if (-1 < iVar14) {
              iVar15 = iVar15 + local_c4;
              goto LAB_00106b74;
            }
            goto LAB_001069bc;
          }
        }
        else {
          local_b0 = FUN_001090d4();
          local_cc = *(int *)(local_b0 + 0x88);
          if ((local_cc == -1) || (iVar15 <= local_cc)) goto LAB_00106b40;
        }
        lVar8 = local_b8;
        uVar1 = *(uint *)(local_b8 + 0x48);
        if ((uVar1 >> 0xe & 1) != 0) {
          *(uint *)(local_b8 + 0x48) = uVar1 | 0x4000000;
          goto LAB_00106c30;
        }
        if ((uVar1 >> 0xf & 1) != 0) {
          uVar13 = 0;
          pcVar12 = (char *)0x0;
          goto LAB_00106c20;
        }
        if (param_5 != (char *)0x0) {
          FUN_00108a20(param_5,0x80,":: tag error near element \'");
          sVar10 = strlen(param_5);
          FUN_001079bc(lVar8,param_5 + sVar10,0x58);
          FUN_0010899c(param_5,0x80,"\'");
        }
        iVar6 = 8;
        goto LAB_00106e4c;
      }
      local_b0 = FUN_001090d4();
      local_cc = *(int *)(local_b0 + 0x88);
      if (local_cc != iVar15) goto LAB_00106abc;
      if (*(long *)(local_b8 + 0x68) == 0) {
        iVar7 = 1;
        cVar17 = '\x01';
      }
      else {
        iVar7 = 2;
        cVar17 = '\x02';
        local_b0 = *(long *)(local_b8 + 0x68);
      }
      if ((*(uint *)(local_b8 + 0x48) >> 0xe & 1) != 0) {
        asn1_delete_structure(&local_b8);
      }
      local_b8 = local_b0;
    } while( true );
  }
  iVar6 = 6;
  goto LAB_00106e4c;
code_r0x00106bb8:
  local_b0 = *(long *)(local_b8 + 0x60);
  asn1_delete_structure(&local_b0);
  goto LAB_00106ad4;
LAB_00107310:
  if (local_98[0] != 0) {
    if ((*(uint *)(local_98[0] + 0x48) >> 0x1a & 1) != 0) {
      if (lVar16 == local_98[0]) {
        lVar8 = 0;
      }
      else {
        lVar8 = FUN_00109ad4();
        if (lVar8 == 0) {
          lVar8 = FUN_001090d4(local_98[0]);
        }
      }
      asn1_delete_structure(local_98);
      local_98[0] = lVar8;
    }
    if (local_98[0] == 0) goto LAB_001072c8;
    if (*(long *)(local_98[0] + 0x60) == 0) {
      for (; lVar16 != local_98[0]; local_98[0] = FUN_001090d4(local_98[0])) {
        if (*(long *)(local_98[0] + 0x68) != 0) {
          local_98[0] = *(long *)(local_98[0] + 0x68);
          goto LAB_00107310;
        }
      }
      local_98[0] = 0;
    }
    else {
      local_98[0] = *(long *)(local_98[0] + 0x60);
    }
    goto LAB_00107310;
  }
LAB_001072c8:
  if ((-1 < iVar14) && (((param_4 & 1) != 0 || (iVar14 == 0)))) {
    *param_3 = iVar2 - iVar14;
    return 0;
  }
LAB_001069bc:
  iVar6 = 4;
LAB_00106e4c:
  asn1_delete_structure(param_1);
  return iVar6;
}

