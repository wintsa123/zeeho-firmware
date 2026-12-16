// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_003409a8、memset、FUN_000877ac、av_frame_ref、FUN_00088208，使用字符串 "args overflow (%i) "，并访问全局量 LAB_00088682，按多分支选择处理路径。
// 名称：FUN_00088284
// 地址：0x88284
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_00088284(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  byte *pbVar13;
  uint uVar14;
  size_t sVar15;
  int local_40;
  size_t local_2c;

  piVar8 = *(int **)(param_1 + 0x3c);
  pbVar7 = *(byte **)(param_4 + 0x18);
  uVar14 = *(uint *)(param_4 + 0x1c);
  uVar2 = FUN_003409a8(param_1,*piVar8);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  if (*(int *)(param_1 + 0x1ac) == 0) {
    iVar9 = 0;
    if (0 < *(int *)(param_1 + 0x7c)) {
      do {
        memset((void *)(((int *)*piVar8)[8] * iVar9 + *(int *)*piVar8),0,*(size_t *)(param_1 + 0x78)
              );
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)(param_1 + 0x7c));
    }
    memset(*(void **)(*piVar8 + 4),0,0x400);
  }
  iVar9 = *piVar8;
  *(undefined4 *)(iVar9 + 0x58) = 1;
  *(undefined4 *)(iVar9 + 0x130) = 1;
  FUN_000877ac(*(undefined4 *)(iVar9 + 4));
  if (piVar8[10] == 0) {
    piVar10 = *(int **)(param_1 + 0x3c);
    iVar9 = 0;
    if (0 < *(int *)(param_1 + 0x7c)) {
      do {
        memset((void *)(((int *)*piVar10)[8] * iVar9 + *(int *)*piVar10),0,
               *(size_t *)(param_1 + 0x78));
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)(param_1 + 0x7c));
    }
    piVar10[1] = 0;
    piVar10[2] = 0;
    piVar8[10] = 1;
  }
  pbVar13 = pbVar7 + uVar14;
joined_r0x00088304:
  if (pbVar13 <= pbVar7) {
    iVar9 = *piVar8;
    *param_3 = 1;
    uVar3 = av_frame_ref(param_2,iVar9);
    uVar2 = uVar14 & ~((int)uVar3 >> 0x20);
    if ((int)uVar3 < 0) {
      uVar2 = uVar3;
    }
    return uVar2;
  }
  switch(piVar8[0xb]) {
  case 0:
    switch(*pbVar7) {
    case 0:
    case 7:
    case 0x1a:
      break;
    default:
      FUN_00088208(param_1);
      break;
    case 8:
      iVar9 = piVar8[1];
      if (iVar9 < 1) {
        iVar9 = 1;
      }
      piVar8[1] = iVar9 + -1;
      break;
    case 9:
      uVar3 = piVar8[1];
      uVar2 = uVar3 & ~((int)uVar3 >> 0x20);
      if ((int)uVar3 < 0) {
        uVar2 = uVar3 + 7;
      }
      iVar9 = (((int)uVar2 >> 3) + 8U & 0xfffffff8) - ((int)uVar2 >> 3);
      if (0 < iVar9) {
        iVar5 = 0;
        do {
          iVar5 = iVar5 + 1;
          FUN_00088208(param_1,0x20);
        } while (iVar9 != iVar5);
      }
      break;
    case 10:
      FUN_000881a4(param_1);
    case 0xd:
      piVar8[1] = 0;
      break;
    case 0xc:
      piVar10 = *(int **)(param_1 + 0x3c);
      if (0 < *(int *)(param_1 + 0x7c)) {
        iVar9 = 0;
        do {
          memset((void *)(((int *)*piVar10)[8] * iVar9 + *(int *)*piVar10),0,
                 *(size_t *)(param_1 + 0x78));
          iVar9 = iVar9 + 1;
        } while (iVar9 < *(int *)(param_1 + 0x7c));
      }
      piVar10[1] = 0;
      piVar10[2] = 0;
      break;
    case 0x1b:
      piVar8[0xb] = 1;
    }
    break;
  case 1:
    if (*pbVar7 == 0x5b) {
      piVar8[0xb] = 2;
      piVar8[0x10] = 0;
      piVar8[0xc] = -1;
      break;
    }
    piVar8[0xb] = 0;
    FUN_00088208(param_1,0x1b);
    goto joined_r0x00088304;
  case 2:
    switch((uint)*pbVar7) {
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      iVar9 = piVar8[0x10];
      if ((iVar9 < 4) && (uVar2 = piVar8[iVar9 + 0xc], (int)uVar2 < 0x1999)) {
        piVar8[iVar9 + 0xc] = (uVar2 & ~((int)uVar2 >> 0x1f)) * 10 + (uint)*pbVar7 + -0x30;
      }
      break;
    default:
      iVar9 = piVar8[0x10];
      if (4 < iVar9) {
        av_log(param_1,0x18,"args overflow (%i)\n");
        iVar9 = piVar8[0x10];
      }
      if ((iVar9 < 4) && (-1 < piVar8[iVar9 + 0xc])) {
        piVar8[0x10] = iVar9 + 1;
      }
      bVar1 = *pbVar7;
      local_2c = *(size_t *)(param_1 + 0x78);
      local_40 = *(int *)(param_1 + 0x7c);
      piVar10 = *(int **)(param_1 + 0x3c);
      switch(bVar1) {
      case 0x41:
        local_2c = local_2c - 8;
        uVar2 = piVar10[1];
        if (piVar10[0x10] < 1) {
          iVar5 = piVar10[6];
          iVar9 = iVar5;
        }
        else {
          iVar5 = piVar10[6];
          iVar9 = iVar5 * piVar10[0xc];
        }
        uVar3 = piVar10[2] - iVar9 & ~(piVar10[2] - iVar9 >> 0x1f);
        uVar6 = local_40 - iVar5;
        piVar10[2] = uVar3;
        if (-1 < (int)uVar2) goto LAB_00088682;
        piVar10[1] = 0;
        goto LAB_00088692;
      case 0x42:
        uVar2 = piVar10[1];
        if (piVar10[0x10] < 1) {
          iVar5 = piVar10[6];
          iVar9 = iVar5;
        }
        else {
          iVar5 = piVar10[6];
          iVar9 = iVar5 * piVar10[0xc];
        }
        uVar6 = local_40 - iVar5;
        uVar3 = iVar9 + piVar10[2];
        if ((int)uVar6 <= iVar9 + piVar10[2]) {
          uVar3 = uVar6;
        }
        piVar10[2] = uVar3;
        local_2c = local_2c - 8;
        break;
      case 0x43:
        iVar9 = local_2c - 7;
        if (piVar10[0x10] < 1) {
          iVar5 = 8;
        }
        else {
          iVar5 = piVar10[0xc] << 3;
        }
        uVar11 = piVar10[1] + iVar5;
        if ((int)uVar11 < iVar9) {
          local_2c = local_2c - 8;
          uVar2 = uVar11;
        }
        else {
          uVar2 = local_2c - 8;
        }
        uVar6 = local_40 - piVar10[6];
        piVar10[1] = uVar2;
        uVar3 = piVar10[2];
        if (iVar9 <= (int)uVar11) {
          local_2c = uVar2;
        }
        break;
      case 0x44:
        uVar3 = piVar10[2];
        if (piVar10[0x10] < 1) {
          iVar9 = 8;
        }
        else {
          iVar9 = piVar10[0xc] << 3;
        }
        uVar2 = piVar10[1] - iVar9 & ~(piVar10[1] - iVar9 >> 0x1f);
LAB_000887d0:
        local_2c = local_2c - 8;
        uVar6 = local_40 - piVar10[6];
        goto LAB_00088682;
      default:
        avpriv_request_sample(param_1,"Unknown escape code");
        uVar2 = piVar10[1];
        uVar3 = piVar10[2];
        uVar6 = *(int *)(param_1 + 0x7c) - piVar10[6];
        local_2c = *(int *)(param_1 + 0x78) - 8;
        break;
      case 0x48:
      case 0x66:
        if (piVar10[0x10] < 1) {
          piVar10[1] = local_2c - 8 & (int)(local_2c - 8) >> 0x1f;
          uVar6 = local_40 - piVar10[6];
          uVar3 = 0;
          goto LAB_00088692;
        }
        uVar6 = local_40 - piVar10[6];
        uVar3 = piVar10[6] * (piVar10[0xc] + -1);
        if ((int)uVar3 < 0) {
          uVar3 = 0;
        }
        else if ((int)uVar6 <= (int)uVar3) {
          uVar3 = uVar6;
        }
        piVar10[2] = uVar3;
        if (piVar10[0x10] == 1) {
          local_2c = local_2c - 8;
          uVar2 = 0;
        }
        else {
          local_2c = local_2c - 8;
          uVar2 = (piVar10[0xd] + -1) * 8;
          if (-1 < (int)uVar2) {
            if ((int)local_2c <= (int)uVar2) {
              uVar2 = local_2c;
            }
            piVar10[1] = uVar2;
            break;
          }
          uVar2 = 0;
        }
        goto LAB_00088682;
      case 0x4a:
        iVar9 = piVar10[0xc];
        if (iVar9 == 1) {
          iVar9 = piVar10[6];
          sVar15 = piVar10[1];
          if (0 < iVar9) {
            iVar5 = 0;
            do {
              iVar9 = piVar10[2] + iVar5;
              iVar5 = iVar5 + 1;
              memset((void *)(((int *)*piVar10)[8] * iVar9 + *(int *)*piVar10),0,sVar15);
              iVar9 = piVar10[6];
            } while (iVar5 < iVar9);
          }
          uVar3 = piVar10[2];
          if ((int)uVar3 < 1) {
            uVar2 = piVar10[1];
            uVar6 = *(int *)(param_1 + 0x7c) - iVar9;
            local_2c = *(int *)(param_1 + 0x78) - 8;
          }
          else {
            memset(*(void **)*piVar10,0,((undefined4 *)*piVar10)[8] * uVar3);
LAB_00088b02:
            uVar2 = piVar10[1];
            uVar3 = piVar10[2];
            uVar6 = *(int *)(param_1 + 0x7c) - piVar10[6];
            local_2c = *(int *)(param_1 + 0x78) - 8;
          }
        }
        else {
          if (iVar9 == 2) {
            if (0 < local_40) {
              iVar9 = 0;
              while( true ) {
                memset((void *)(((int *)*piVar10)[8] * iVar9 + *(int *)*piVar10),0,local_2c);
                local_40 = *(int *)(param_1 + 0x7c);
                iVar9 = iVar9 + 1;
                if (local_40 <= iVar9) break;
                local_2c = *(size_t *)(param_1 + 0x78);
              }
              local_2c = *(size_t *)(param_1 + 0x78);
            }
            uVar3 = 0;
            piVar10[2] = 0;
            uVar2 = 0;
            goto LAB_000887d0;
          }
          if (iVar9 != 0) goto switchD_0008851a_caseD_52;
          iVar5 = piVar10[6];
          iVar4 = piVar10[1];
          iVar9 = 0;
          if (0 < iVar5) {
            do {
              iVar5 = piVar10[2] + iVar9;
              iVar9 = iVar9 + 1;
              memset((void *)(*(int *)*piVar10 + ((int *)*piVar10)[8] * iVar5 + iVar4),0,
                     local_2c - iVar4);
              iVar5 = piVar10[6];
            } while (iVar9 < iVar5);
            local_40 = *(int *)(param_1 + 0x7c);
          }
          uVar3 = piVar10[2];
          uVar6 = local_40 - iVar5;
          if ((int)uVar3 < (int)uVar6) {
            iVar9 = ((int *)*piVar10)[8];
            memset((void *)(iVar9 * (uVar3 + iVar5) + *(int *)*piVar10),0,
                   iVar9 * ((local_40 - uVar3) - iVar5));
            goto LAB_00088b02;
          }
          uVar2 = piVar10[1];
          local_2c = *(int *)(param_1 + 0x78) - 8;
        }
        break;
      case 0x4b:
        iVar9 = piVar10[0xc];
        if (iVar9 == 1) {
          iVar9 = piVar10[6];
          uVar2 = piVar10[1];
          if (iVar9 < 1) {
LAB_00088c78:
            uVar6 = local_40 - iVar9;
            uVar3 = piVar10[2];
            local_2c = local_2c - 8;
            break;
          }
          iVar9 = 0;
          do {
            iVar5 = piVar10[2] + iVar9;
            iVar9 = iVar9 + 1;
            memset((void *)(((int *)*piVar10)[8] * iVar5 + *(int *)*piVar10),0,uVar2);
            iVar5 = piVar10[6];
          } while (iVar9 < iVar5);
        }
        else if (iVar9 == 2) {
          if (piVar10[6] < 1) {
            uVar6 = local_40 - piVar10[6];
            uVar2 = piVar10[1];
            uVar3 = piVar10[2];
            local_2c = local_2c - 8;
            break;
          }
          iVar9 = 0;
          do {
            iVar5 = piVar10[2] + iVar9;
            iVar9 = iVar9 + 1;
            memset((void *)(((int *)*piVar10)[8] * iVar5 + *(int *)*piVar10),0,local_2c);
            iVar5 = piVar10[6];
          } while (iVar9 < iVar5);
        }
        else {
          if (iVar9 != 0) goto switchD_0008851a_caseD_52;
          uVar2 = piVar10[1];
          iVar9 = piVar10[6];
          if (iVar9 < 1) goto LAB_00088c78;
          iVar9 = 0;
          do {
            iVar5 = piVar10[2] + iVar9;
            iVar9 = iVar9 + 1;
            memset((void *)(*(int *)*piVar10 + ((int *)*piVar10)[8] * iVar5 + uVar2),0,
                   local_2c - uVar2);
            iVar5 = piVar10[6];
          } while (iVar9 < iVar5);
        }
        uVar2 = piVar10[1];
        uVar3 = piVar10[2];
        uVar6 = *(int *)(param_1 + 0x7c) - iVar5;
        local_2c = *(int *)(param_1 + 0x78) - 8;
        break;
      case 0x52:
      case 0x6e:
        goto switchD_0008851a_caseD_52;
      case 0x68:
      case 0x6c:
        if (piVar10[0x10] < 2) {
          piVar10[0xc] = 3;
switchD_00088732_caseD_2:
          iVar5 = 0x10;
          iVar4 = 0xccc;
          iVar9 = 0x10;
          uVar6 = 0x180;
          local_40 = 400;
          goto LAB_00088a7a;
        }
        sVar15 = local_2c;
        switch(piVar10[0xc]) {
        case 0:
        case 1:
        case 4:
        case 5:
        case 0xd:
        case 0x13:
          local_40 = 200;
          iVar9 = 8;
          uVar6 = 0xc0;
          uVar3 = 0x138;
          piVar10[6] = 8;
          piVar10[5] = (int)&avpriv_cga_font;
          sVar15 = 0x140;
          break;
        case 2:
        case 3:
          goto switchD_00088732_caseD_2;
        case 6:
        case 0xe:
          iVar4 = 0x4ac;
          iVar5 = 8;
          iVar9 = 8;
          uVar6 = 0xc0;
          local_40 = 200;
          goto LAB_00088a7a;
        case 7:
          iVar9 = piVar10[6];
          uVar3 = local_2c - 8;
          uVar6 = local_40 - iVar9;
          break;
        default:
          avpriv_request_sample(param_1,"Unsupported screen mode");
          uVar3 = local_2c - 8;
          iVar9 = piVar10[6];
          uVar6 = local_40 - iVar9;
          local_2c = *(size_t *)(param_1 + 0x78);
          break;
        case 0xf:
        case 0x10:
          iVar5 = 8;
          iVar4 = 0x4ac;
          iVar9 = 8;
          uVar6 = 0x150;
          local_40 = 0x158;
          goto LAB_00088a7a;
        case 0x11:
        case 0x12:
          iVar5 = 8;
          iVar4 = 0x4ac;
          iVar9 = 8;
          uVar6 = 0x3b8;
          local_40 = 0x3c0;
LAB_00088a7a:
          uVar3 = 0x278;
          iVar4 = *(int *)((int)&__DT_PLTGOT + iVar4);
          piVar10[6] = iVar5;
          piVar10[5] = iVar4;
          sVar15 = 0x280;
        }
        uVar2 = piVar10[1];
        if ((int)uVar2 < 0) {
          uVar2 = 0;
        }
        else if ((int)uVar3 <= (int)uVar2) {
          uVar2 = uVar3;
        }
        uVar3 = piVar10[2];
        piVar10[1] = uVar2;
        if ((int)uVar3 < 0) {
          uVar3 = 0;
        }
        else if ((int)uVar6 <= (int)uVar3) {
          uVar3 = uVar6;
        }
        piVar10[2] = uVar3;
        if ((sVar15 == local_2c) && (iVar5 = *(int *)(param_1 + 0x7c), local_40 == iVar5)) {
          if (bVar1 == 0x6c) {
            piVar12 = *(int **)(param_1 + 0x3c);
            if (0 < local_40) {
              iVar9 = 0;
              while( true ) {
                memset((void *)(((int *)*piVar12)[8] * iVar9 + *(int *)*piVar12),0,local_2c);
                iVar5 = *(int *)(param_1 + 0x7c);
                iVar9 = iVar9 + 1;
                if (iVar5 <= iVar9) break;
                local_2c = *(size_t *)(param_1 + 0x78);
              }
              local_2c = *(size_t *)(param_1 + 0x78);
            }
            iVar9 = piVar10[6];
            piVar12[1] = 0;
            piVar12[2] = 0;
            uVar6 = iVar5 - iVar9;
            uVar2 = piVar10[1];
            uVar3 = piVar10[2];
            local_2c = local_2c - 8;
          }
          else {
            uVar6 = local_40 - iVar9;
            local_2c = sVar15 - 8;
          }
        }
        else {
          av_frame_unref(*piVar10);
          uVar2 = FUN_0033fa10(param_1,sVar15,local_40);
          if ((int)uVar2 < 0) {
            return uVar2;
          }
          uVar2 = FUN_00340694(param_1,*piVar10,1);
          if ((int)uVar2 < 0) {
            return uVar2;
          }
          iVar9 = *piVar10;
          *(undefined4 *)(iVar9 + 0x58) = 1;
          *(undefined4 *)(iVar9 + 0x130) = 1;
          FUN_000877ac(*(undefined4 *)(iVar9 + 4));
          iVar9 = *(int *)(param_1 + 0x7c);
          piVar12 = *(int **)(param_1 + 0x3c);
          if (0 < iVar9) {
            iVar5 = 0;
            do {
              memset((void *)(((int *)*piVar12)[8] * iVar5 + *(int *)*piVar12),0,
                     *(size_t *)(param_1 + 0x78));
              iVar9 = *(int *)(param_1 + 0x7c);
              iVar5 = iVar5 + 1;
            } while (iVar5 < iVar9);
          }
          iVar4 = *(int *)(param_1 + 0x78);
          iVar5 = piVar10[6];
          piVar12[2] = 0;
          piVar12[1] = 0;
          uVar6 = iVar9 - iVar5;
          uVar2 = piVar10[1];
          uVar3 = piVar10[2];
          local_2c = iVar4 - 8;
        }
        break;
      case 0x6d:
        iVar9 = piVar10[0x10];
        if (iVar9 == 0) {
          iVar5 = 1;
          piVar10[0xc] = 0;
          piVar10[0x10] = 1;
          uVar2 = 0;
LAB_00088832:
          iVar4 = 0;
          iVar9 = iVar4;
          if (uVar2 != 0) goto LAB_0008885a;
          do {
            iVar4 = iVar4 + 1;
            piVar10[7] = 0;
            piVar10[9] = 0;
            piVar10[8] = 7;
LAB_00088840:
            iVar5 = piVar10[0x10];
            if (3 < iVar5) {
              iVar5 = 4;
            }
            if (iVar5 <= iVar4) goto LAB_00088b02;
            uVar2 = piVar10[iVar4 + 0xc];
            iVar9 = iVar4;
          } while (uVar2 == 0);
LAB_0008885a:
          if (uVar2 < 9) {
            if (-1 < (int)((0x1b6U >> (uVar2 & 0xff)) << 0x1f)) {
LAB_00088c38:
              iVar4 = iVar9 + 1;
              if (uVar2 - 0x28 < 8) {
                piVar10[9] = (uint)(byte)"Unknown escape code"[uVar2 + 4];
                goto LAB_00088840;
              }
              if (uVar2 == 0x30) {
                if (((iVar9 + 2 < iVar5) && (piVar10[iVar9 + 0xd] == 5)) &&
                   (uVar2 = piVar10[iVar9 + 0xe], (int)uVar2 < 0x100)) {
                  iVar4 = iVar9 + 3;
                  if ((int)uVar2 < 0x10) {
                    uVar2 = (uint)(byte)(&DAT_00400f74)[uVar2];
                  }
                  piVar10[9] = uVar2;
                  goto LAB_00088840;
                }
              }
              else if (uVar2 == 0x31) {
                piVar10[8] = 0;
                goto LAB_00088840;
              }
LAB_00088b42:
              iVar4 = iVar9 + 1;
              avpriv_request_sample(param_1,"Unsupported rendition parameter");
              goto LAB_00088840;
            }
            iVar4 = iVar9 + 1;
            piVar10[7] = piVar10[7] | 1 << (uVar2 - 1 & 0xff);
          }
          else if (uVar2 - 0x1e < 8) {
            iVar4 = iVar9 + 1;
            piVar10[8] = (uint)(byte)"Unknown escape code"[uVar2 + 0xe];
          }
          else if (uVar2 == 0x26) {
            if (((iVar5 <= iVar9 + 2) || (piVar10[iVar9 + 0xd] != 5)) ||
               (uVar2 = piVar10[iVar9 + 0xe], 0xff < (int)uVar2)) goto LAB_00088b42;
            if ((int)uVar2 < 0x10) {
              uVar2 = (uint)(byte)(&DAT_00400f74)[uVar2];
            }
            iVar4 = iVar9 + 3;
            piVar10[8] = uVar2;
          }
          else {
            if (uVar2 != 0x27) goto LAB_00088c38;
            iVar4 = iVar9 + 1;
            piVar10[8] = 7;
          }
          goto LAB_00088840;
        }
        iVar5 = iVar9;
        if (3 < iVar9) {
          iVar5 = 4;
        }
        if (0 < iVar9) {
          uVar2 = piVar10[0xc];
          goto LAB_00088832;
        }
        goto switchD_0008851a_caseD_52;
      case 0x73:
        uVar2 = piVar10[1];
        uVar3 = piVar10[2];
        piVar10[3] = uVar2;
        piVar10[4] = uVar3;
        uVar6 = local_40 - piVar10[6];
        local_2c = local_2c - 8;
        break;
      case 0x75:
        uVar2 = piVar10[3];
        local_2c = local_2c - 8;
        if ((int)uVar2 < 0) {
          uVar2 = 0;
        }
        else if ((int)local_2c <= (int)uVar2) {
          uVar2 = local_2c;
        }
        uVar3 = piVar10[4];
        piVar10[1] = uVar2;
        uVar6 = local_40 - piVar10[6];
        if ((int)uVar3 < 0) {
          uVar3 = 0;
        }
        else if ((int)uVar6 <= (int)uVar3) {
          uVar3 = uVar6;
        }
        piVar10[2] = uVar3;
      }
      goto LAB_0008867e;
    case 0x3b:
      iVar5 = piVar8[0x10];
      iVar9 = iVar5 + 1;
      piVar8[0x10] = iVar9;
      if (iVar9 < 4) {
        piVar8[iVar5 + 0xd] = 0;
      }
      break;
    case 0x3d:
    case 0x3f:
      break;
    case 0x4d:
      piVar8[0xb] = 3;
    }
    break;
  case 3:
    if (*pbVar7 == 0x1b || *pbVar7 == 0xe) {
      piVar8[0xb] = 0;
    }
  }
switchD_00088330_default:
  pbVar7 = pbVar7 + 1;
  goto joined_r0x00088304;
switchD_0008851a_caseD_52:
  uVar2 = piVar10[1];
  uVar6 = local_40 - piVar10[6];
  uVar3 = piVar10[2];
  local_2c = local_2c - 8;
LAB_0008867e:
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else {
LAB_00088682:
    if ((int)local_2c <= (int)uVar2) {
      uVar2 = local_2c;
    }
  }
  piVar10[1] = uVar2;
  if ((int)uVar3 < 0) {
    uVar6 = 0;
  }
  else {
LAB_00088692:
    if ((int)uVar3 <= (int)uVar6) {
      uVar6 = uVar3;
    }
  }
  piVar10[2] = uVar6;
  piVar8[0xb] = 0;
  goto switchD_00088330_default;
}
