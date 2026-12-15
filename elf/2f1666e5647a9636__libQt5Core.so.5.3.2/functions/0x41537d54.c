// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152f21a、FUN_4152ea8e、FUN_41530a3a、FUN_41531e82、FUN_41530860，操作全局量 DAT_4178cce4、LAB_41538190，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41537d54
// 地址：0x41537d54
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41537d54(undefined4 *param_1,ushort *param_2,ushort *param_3,int param_4)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  ushort *puVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int *piVar21;
  int iVar22;
  undefined4 *puVar23;
  bool bVar24;
  undefined8 uVar25;
  undefined4 uVar26;
  int local_80;
  undefined4 local_78;
  ushort *local_70;
  int local_40;
  int local_3c [6];

  piVar12 = (int *)*param_1;
  if (param_1[0x16] == 0) {
    bVar3 = false;
    local_78 = 0;
  }
  else if (*(char *)(param_1[4] + ((int)param_2 - param_1[1] >> 1)) == '\0') {
    bVar3 = false;
    local_78 = 0;
  }
  else {
    local_78 = param_1[5];
    puVar4 = (undefined4 *)FUN_4152f21a(piVar12,0x24);
    if (*piVar12 == 0) {
      uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *puVar4 = 0;
      puVar4[1] = uVar13;
      puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar4[4] = 0;
      puVar4[5] = uVar13;
      puVar4[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar4[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar4[7] = 0;
      puVar4[8] = uVar13;
      *puVar4 = *(undefined4 *)(param_4 + 8);
      *(undefined4 **)(param_4 + 8) = puVar4;
      param_1[5] = puVar4;
      puVar4[4] = &DAT_4178cce4;
      puVar4[6] = (int)param_2 - param_1[1] >> 1;
      uVar20 = FUN_4152ea8e(param_1,param_2,param_3,0,local_3c);
      uVar13 = param_1[0xe];
      uVar5 = uVar20 & ~((int)uVar20 >> 0x1f);
      puVar4[8] = uVar20;
      iVar14 = uVar5 + 3;
      FUN_41530a3a(piVar12,6,3,0,0x10b,uVar13);
      FUN_41531e82(param_1,iVar14);
      if (iVar14 == 3) {
        FUN_41530a3a(piVar12,6,0x10b,param_1[0xe],2,0);
      }
      else {
        FUN_41530860(piVar12,0x1b,0x10b,param_1[0xe],2,0,0x200,uVar5 << 2);
      }
      FUN_41530a3a(piVar12,6,0x102,iVar14 * -4,0x200,puVar4[6]);
      FUN_41530a3a(piVar12,6,0x102,(1 - iVar14) * 4,0x200,1);
      FUN_41530a3a(piVar12,6,0x102,(2 - iVar14) * 4,3,0);
      if (-1 < (int)puVar4[8]) {
        FUN_41530c24(param_1,param_2,param_3,puVar4[8] + -1,0);
      }
    }
    bVar3 = true;
  }
  while (param_2 < param_3) {
    uVar20 = (uint)*param_2;
    if (0xa1 < uVar20) {
      return;
    }
    if (uVar20 < 0x6e) {
      if (uVar20 < 0x1f) {
        if (0x1c < uVar20) {
          iVar14 = *(int *)(param_4 + 8);
          if (param_1[0x13] != 0) {
            if (iVar14 == 0) {
              iVar14 = param_4 + 0xc;
            }
            else {
              iVar14 = iVar14 + 4;
            }
            goto LAB_41538190;
          }
          if (iVar14 == 0) {
            iVar14 = param_4 + 0xc;
          }
          else {
            iVar14 = iVar14 + 4;
          }
          uVar13 = *param_1;
          local_3c[0] = 0;
          puVar10 = param_2;
          do {
            if (*puVar10 == 0x1d) {
              if (param_1[0x41] != 0) goto LAB_41538086;
LAB_41538184:
              uVar5 = 1;
            }
            else if (*puVar10 == 0x1e) {
              iVar6 = FUN_4152efb4(param_1);
              if (param_1[0x41] == 0) {
                if (iVar6 == 0) goto LAB_41538184;
                iVar6 = FUN_4152e44c(param_1,puVar10 + 1);
                uVar5 = (uint)(iVar6 != 0);
              }
              else {
                if (iVar6 != 0) {
                  iVar6 = FUN_4152e44c(param_1,puVar10 + 1);
                  uVar5 = 0;
                  if (iVar6 == 0) goto LAB_415380e6;
                }
LAB_41538086:
                if ((puVar10[1] & 0xfc00) == 0xd800) {
                  uVar5 = 2;
                }
                else {
                  uVar5 = 1;
                }
              }
            }
            else {
              uVar5 = 0;
            }
LAB_415380e6:
            puVar10 = puVar10 + uVar5 + 1;
            local_3c[0] = local_3c[0] + uVar5 * 2;
            if (uVar5 == 0) break;
            if (0x80 < local_3c[0]) goto LAB_415380fc;
          } while (puVar10 < param_3);
          if (local_3c[0] < 1) {
            param_2 = (ushort *)FUN_41535686(param_1,uVar20,param_2 + 1,iVar14);
          }
          else {
LAB_415380fc:
            FUN_41530860(uVar13,0x19,6,0,6,0,0x200,local_3c[0]);
            uVar7 = FUN_41531776(uVar13,4,6,0,7,0);
            FUN_4152f22a(uVar13,iVar14,uVar7);
            local_3c[1] = 0xffffffff;
            local_3c[2] = 0;
            do {
              param_2 = (ushort *)FUN_41531808(param_1,*param_2 == 0x1e,param_2 + 1,local_3c,iVar14)
              ;
            } while (0 < local_3c[0]);
          }
          goto LAB_41538168;
        }
        if (uVar20 == 3) {
          puVar4 = (undefined4 *)FUN_4152f21a(piVar12,0x14);
          if (*piVar12 != 0) {
            return;
          }
          *puVar4 = 0;
          puVar4[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar4[3] = 0;
          puVar4[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar13 = *(undefined4 *)(param_4 + 8);
          puVar4[4] = param_2;
          *puVar4 = uVar13;
          uVar13 = param_1[7];
          *(undefined4 **)(param_4 + 8) = puVar4;
          FUN_41530a3a(piVar12,6,3,0,0x10b,uVar13);
          FUN_41531e82(param_1,1);
          FUN_41530a3a(piVar12,6,0x10b,param_1[7],6,0);
          FUN_41530a3a(piVar12,6,0x102,0xfffffffc,3,0);
          puVar10 = param_2 + 1;
          goto LAB_41538052;
        }
        if ((uVar20 < 4) && (1 < uVar20 - 1)) {
          return;
        }
      }
      else if (0x20 < uVar20) {
        if (0x40 < uVar20 - 0x21) {
          return;
        }
        goto LAB_41537fc8;
      }
switchD_41537eea_caseD_7c:
      if (*(int *)(param_4 + 8) == 0) {
        iVar14 = param_4 + 0xc;
      }
      else {
        iVar14 = *(int *)(param_4 + 8) + 4;
      }
LAB_41538190:
      param_2 = (ushort *)FUN_41535686(param_1,uVar20,param_2 + 1,iVar14);
      goto LAB_41538168;
    }
    switch(uVar20) {
    case 0x6e:
    case 0x6f:
      if (0xb < (ushort)(param_2[0x11] - 0x62)) goto switchD_41537eea_caseD_7c;
LAB_41537fc8:
      param_2 = (ushort *)FUN_41536a30(param_1,param_2,param_4 + 8);
      goto LAB_41538168;
    case 0x70:
      if ((ushort)(param_2[param_2[1]] - 0x62) < 0xc) goto LAB_41537fc8;
      if (*(int *)(param_4 + 8) == 0) {
        iVar14 = param_4 + 0xc;
      }
      else {
        iVar14 = *(int *)(param_4 + 8) + 4;
      }
      uVar20 = 0x70;
      goto LAB_41538190;
    case 0x71:
    case 0x72:
      if (0xb < (ushort)(param_2[2] - 0x62)) {
        if (*(int *)(param_4 + 8) == 0) {
          iVar14 = param_4 + 0xc;
        }
        else {
          iVar14 = *(int *)(param_4 + 8) + 4;
        }
        FUN_41532698(param_1,param_2,iVar14,1,0);
        goto LAB_4153820e;
      }
LAB_415381ea:
      param_2 = (ushort *)FUN_41532a70(param_1,param_2,param_4 + 8);
      goto LAB_41538168;
    case 0x73:
    case 0x74:
      if ((ushort)(param_2[3] - 0x62) < 0xc) goto LAB_415381ea;
      if (*(int *)(param_4 + 8) == 0) {
        iVar14 = param_4 + 0xc;
      }
      else {
        iVar14 = *(int *)(param_4 + 8) + 4;
      }
      FUN_41531db6(param_1,param_2,iVar14);
      if (*(int *)(param_4 + 8) == 0) {
        iVar14 = param_4 + 0xc;
      }
      else {
        iVar14 = *(int *)(param_4 + 8) + 4;
      }
      FUN_41532698(param_1,param_2,iVar14,1,0);
      puVar10 = param_2 + 3;
      break;
    case 0x75:
      piVar21 = (int *)*param_1;
      puVar4 = (undefined4 *)param_1[0x2f];
      uVar20 = (uint)param_2[1];
      puVar8 = (undefined4 *)FUN_4152f21a(piVar21,0x18);
      if (*piVar21 != 0) {
        return;
      }
      *puVar8 = 0;
      puVar8[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar8[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar8[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar8[4] = 0;
      puVar8[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar13 = *(undefined4 *)(param_4 + 8);
      iVar14 = param_1[1];
      puVar8[4] = param_2;
      *puVar8 = uVar13;
      *(undefined4 **)(param_4 + 8) = puVar8;
      iVar14 = FUN_4152ea8e(param_1,iVar14 + uVar20 * 2,0,1,local_3c);
      if (iVar14 == -2) {
        iVar14 = uVar20 * 2 + param_1[1];
        uVar13 = FUN_4152e826(param_1 + 0x41,iVar14);
        uVar25 = FUN_4152e43c(iVar14,uVar13);
        FUN_41537d54(param_1,(int)((ulonglong)uVar25 >> 0x20),(int)uVar25 + -4,puVar8);
        puVar8[5] = 1;
      }
      else {
        puVar23 = (undefined4 *)0x0;
        while (puVar9 = puVar4, puVar9 != (undefined4 *)0x0) {
          if (uVar20 == puVar9[3]) goto LAB_41538308;
          puVar23 = puVar9;
          puVar4 = (undefined4 *)*puVar9;
        }
        puVar9 = (undefined4 *)FUN_4152f21a(piVar21,0x10);
        if (*piVar21 != 0) {
          return;
        }
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[2] = 0;
        puVar9[3] = uVar20;
        if (puVar23 == (undefined4 *)0x0) {
          param_1[0x2f] = puVar9;
        }
        else {
          *puVar23 = puVar9;
        }
LAB_41538308:
        iVar14 = param_1[0xd];
        if (param_1[0x14] == 0) {
          if (iVar14 != 0) goto LAB_415383c2;
        }
        else {
          bVar24 = iVar14 == 0;
          iVar14 = param_1[7];
          if (bVar24) {
LAB_415383c2:
            FUN_41530a3a(piVar21,6,3,0,0x10b,iVar14);
            FUN_41531e82(param_1,1);
            uVar7 = 3;
            uVar13 = 0xfffffffc;
          }
          else {
            FUN_41530a3a(piVar21,6,3,0,0x10b,param_1[7]);
            FUN_41531e82(param_1,2);
            FUN_41530a3a(piVar21,6,1,0,0x10b,param_1[0xd]);
            FUN_41530a3a(piVar21,6,0x102,0xfffffffc,3,0);
            uVar7 = 1;
            uVar13 = 0xfffffff8;
          }
          FUN_41530a3a(piVar21,6,0x102,uVar13,uVar7,0);
        }
        if (puVar9[1] == 0) {
          uVar13 = FUN_415316a8(piVar21,0x17);
          FUN_4152f22a(piVar21,puVar9 + 2,uVar13);
        }
        else {
          uVar13 = FUN_415316a8(piVar21,0x17);
          FUN_4152e6c0(uVar13,puVar9[1]);
        }
        uVar13 = FUN_41531776(piVar21,0,1,0,0x200,0);
        FUN_4152f22a(piVar21,puVar8 + 3,uVar13);
      }
      goto LAB_4153820e;
    case 0x76:
      piVar21 = (int *)*param_1;
      puVar4 = (undefined4 *)FUN_4152f21a(piVar21,0x14);
      if (*piVar21 != 0) {
        return;
      }
      *puVar4 = 0;
      puVar4[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar4[3] = 0;
      puVar4[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar13 = *(undefined4 *)(param_4 + 8);
      puVar4[4] = param_2;
      *puVar4 = uVar13;
      *(undefined4 **)(param_4 + 8) = puVar4;
      FUN_41531e82(param_1,0xe);
      FUN_41530a3a(piVar21,6,3,0,0x10b,param_1[0xf]);
      FUN_41530a3a(piVar21,6,1,0,9,0);
      FUN_41530a3a(piVar21,0xc,0x102,0xffffffcc,0x200,param_2[1]);
      FUN_41530a3a(piVar21,0xc,0x102,0xffffffe8,3,0);
      FUN_41530a3a(piVar21,6,3,0,0x10b,param_1[7]);
      FUN_41530a3a(piVar21,6,0x102,0xffffffd0,6,0);
      FUN_41530a3a(piVar21,6,0x102,0xffffffd4,3,0);
      if (param_1[0xd] != 0) {
        FUN_41530a3a(piVar21,6,3,0,0x101,0x18);
      }
      FUN_41530a3a(piVar21,0xc,0x102,0xfffffff0,0x200,param_2[2]);
      FUN_41530a3a(piVar21,0xc,0x102,0xfffffff4,0x200,param_2[3]);
      if (param_1[0xd] == 0) {
        uVar13 = 0x200;
      }
      else {
        uVar13 = 3;
      }
      FUN_41530a3a(piVar21,6,0x102,0xfffffff8,uVar13,0);
      FUN_41530a3a(piVar21,6,0x10b,0,2,0);
      FUN_41530860(piVar21,0x1b,2,0,2,0,0x200,0x38);
      FUN_4153166e(piVar21,3,param_1[7]);
      FUN_4153264a(piVar21,0x1b,0x4152e5e1);
      FUN_41530a3a(piVar21,0xc,1,0,1,0);
      FUN_41530a3a(piVar21,6,2,0,0x10b,0);
      FUN_41530a1a(*param_1,0xe);
      FUN_41530860(piVar21,0x41b,0,0,1,0,0x200,0);
      uVar13 = FUN_415316a8(piVar21,8);
      FUN_4152f22a(piVar21,puVar4 + 3,uVar13);
      if (param_1[0x2c] == 0) {
        uVar13 = FUN_415316a8(piVar21,6);
        FUN_4152f22a(piVar21,param_1 + 0x34,uVar13);
      }
      else {
        uVar13 = FUN_415316a8(piVar21,6);
        FUN_4152e6c0(uVar13,param_1[0x2c]);
      }
      puVar10 = param_2 + 4;
      break;
    default:
      goto switchD_41537eea_caseD_77;
    case 0x7c:
      goto switchD_41537eea_caseD_7c;
    case 0x7d:
    case 0x7e:
    case 0x7f:
    case 0x80:
      goto switchD_41537eea_caseD_7d;
    case 0x81:
    case 0x82:
    case 0x83:
    case 0x85:
    case 0x87:
    case 0x88:
    case 0x8a:
    case 0x8c:
switchD_41537eea_caseD_81:
      param_2 = (ushort *)FUN_41539d82(param_1,param_2,param_4);
      goto LAB_41538168;
    case 0x84:
    case 0x86:
    case 0x89:
    case 0x8b:
    case 0x94:
      piVar21 = (int *)*param_1;
      local_3c[0] = 0;
      puVar4 = (undefined4 *)FUN_4152f21a(piVar21,0x20);
      if (*piVar21 != 0) {
        return;
      }
      *puVar4 = 0;
      puVar4[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar4[4] = 0;
      puVar4[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar4[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar4[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uVar13 = *(undefined4 *)(param_4 + 8);
      puVar4[4] = param_2;
      iVar14 = param_1[2];
      *puVar4 = uVar13;
      uVar2 = *param_2;
      *(undefined4 **)(param_4 + 8) = puVar4;
      bVar24 = uVar2 == 0x94;
      if (bVar24) {
        param_2 = param_2 + 1;
      }
      uVar2 = *param_2;
      uVar13 = *(undefined4 *)(iVar14 + ((int)param_2 - param_1[1] >> 1) * 4);
      puVar4[5] = uVar13;
      switch(uVar2) {
      case 0x84:
      case 0x89:
        local_70 = param_2 + 2;
        iVar14 = 0;
        local_80 = 0;
        break;
      default:
        iVar14 = 0;
        local_80 = 0;
        local_70 = (ushort *)0x0;
        break;
      case 0x86:
      case 0x8b:
        local_80 = param_1[6] + (uint)param_2[2] * 4;
        iVar14 = (uint)param_2[2] << 1;
        local_70 = param_2 + 3;
      }
      iVar6 = FUN_4152ea8e(param_1,param_2,0,0,&local_40);
      puVar4[6] = iVar6;
      if (iVar6 < 0) {
        if (iVar14 == 0) {
          iVar22 = 1;
        }
        else if (param_1[0xf] == 0) {
          iVar22 = 2;
        }
        else {
          iVar22 = 3;
        }
        if (local_40 != 0) {
          iVar22 = iVar22 + 1;
        }
        if (!bVar24) {
          iVar22 = iVar22 + 1;
        }
        puVar4[7] = iVar22;
        FUN_41531e82(param_1,iVar22);
        if (iVar6 == -1) {
          FUN_41530a3a(piVar21,6,0x10b,uVar13,2,0);
        }
        if (iVar14 == 0) {
          if (local_40 != 0) {
            FUN_41530a3a(piVar21,6,3,0,0x10b,param_1[0xe]);
          }
          FUN_41530a3a(piVar21,6,0x102,0xfffffffc,6,0);
          uVar20 = 1;
        }
        else {
          FUN_41530a3a(piVar21,6,1,0,0x10b,param_1[7] + iVar14 * 4);
          FUN_41530a3a(piVar21,6,3,0,0x10b,iVar14 * 4 + 4 + param_1[7]);
          FUN_41530a3a(piVar21,6,0x102,0xfffffffc,1,0);
          if (param_1[0xf] != 0) {
            FUN_41530a3a(piVar21,6,1,0,0x10b,param_1[0xf]);
          }
          FUN_41530a3a(piVar21,6,0x102,0xfffffff8,3,0);
          if (local_40 != 0) {
            FUN_41530a3a(piVar21,6,3,0,0x10b,param_1[0xe]);
          }
          if (param_1[0xf] == 0) {
            uVar20 = 2;
          }
          else {
            uVar20 = 3;
            FUN_41530a3a(piVar21,6,0x102,0xfffffff4,1,0);
          }
        }
        if (local_40 == 0) {
          if (!bVar24) goto LAB_415388c8;
        }
        else {
          uVar20 = uVar20 + 1;
          if (!bVar24) {
LAB_415388c8:
            FUN_41530a3a(piVar21,6,0x102,~uVar20 << 2,0x200,1);
            if (local_40 == 0) goto LAB_41538906;
          }
          FUN_41530a3a(piVar21,6,0x102,uVar20 * -4,3,0);
          uVar20 = uVar20 - 1;
        }
      }
      else {
        if (bVar24) {
          iVar22 = iVar6 + 1;
        }
        else {
          iVar22 = iVar6 + 2;
        }
        if (local_40 != 0) {
          iVar22 = iVar22 + 1;
        }
        if (iVar14 == 0) {
          iVar22 = iVar22 + 1;
        }
        puVar4[7] = iVar22;
        FUN_41531e82(param_1,iVar22);
        FUN_41530a3a(piVar21,6,1,0,0x10b,uVar13);
        if (local_40 != 0) {
          FUN_41530a3a(piVar21,6,3,0,0x10b,param_1[0xe]);
        }
        FUN_41530860(piVar21,0x1b,0x10b,uVar13,2,0,0x200,iVar22 << 2);
        if (!bVar24) {
          FUN_41530a3a(piVar21,6,0x102,0xfffffffc,0x200,1);
        }
        uVar20 = (uint)!bVar24;
        if (local_40 != 0) {
          FUN_41530a3a(piVar21,6,0x102,~uVar20 << 2,3,0);
          uVar20 = uVar20 + 1;
        }
        if (iVar14 == 0) {
          uVar5 = ~uVar20;
          uVar20 = uVar20 + 1;
          FUN_41530a3a(piVar21,6,0x102,uVar5 << 2,6,0);
        }
        FUN_41530a3a(piVar21,6,0x102,~uVar20 << 2,1,0);
        FUN_41530c24(param_1,param_2,0,iVar22 + -1,0);
        if (iVar14 == 0) {
          iVar16 = 2;
        }
        else {
          iVar16 = 1;
        }
        uVar20 = uVar20 - iVar16;
      }
LAB_41538906:
      if (iVar14 != 0) {
        FUN_41530a3a(piVar21,6,0x10b,local_80,6,0);
      }
      uVar7 = FUN_4152f1e0(piVar21);
      iVar15 = iVar22 * 4;
      iVar16 = (iVar6 + 1) * 4;
      iVar17 = (iVar14 + 1) * 4;
      do {
        if (*param_2 == 0x7b) break;
        puVar4[2] = 0;
        puVar4[3] = 0;
        param_2 = param_2 + param_2[1];
        FUN_41537d54(param_1,local_70,param_2,puVar4);
        if (*piVar21 != 0) {
          return;
        }
        if (iVar6 < 0) {
          if (iVar6 == -1) {
            FUN_41530a3a(piVar21,6,2,0,0x10b,uVar13);
          }
          if (iVar14 == 0) {
            if (uVar2 == 0x89) {
              FUN_41530a3a(piVar21,6,1,0,0x102,0xfffffffc);
            }
            uVar11 = 0x102;
            uVar26 = 6;
            iVar18 = -4;
          }
          else {
            FUN_41530a3a(piVar21,6,1,0,0x10b,local_80);
            FUN_41530a3a(piVar21,6,0x10b,param_1[7] + iVar17,6,0);
            FUN_41530a3a(piVar21,6,0x10b,local_80,6,0);
            if (param_1[0xf] != 0) {
              FUN_41530a3a(piVar21,6,0x10b,param_1[0xf],0x200,iVar14 >> 1);
            }
            uVar26 = 1;
            iVar18 = param_1[7] + iVar17 + -4;
            uVar11 = 0x10b;
          }
          FUN_41530a3a(piVar21,6,uVar11,iVar18,uVar26,0);
          if ((uVar2 & 0xfffd) == 0x89) {
            uVar11 = FUN_41531776(piVar21,0,1,0,6,0);
            FUN_4152f22a(piVar21,local_3c,uVar11);
          }
          if (!bVar24) {
            iVar18 = iVar22 * -4;
            goto LAB_41538a62;
          }
        }
        else {
          if (iVar14 == 0) {
            FUN_41530a3a(piVar21,6,3,0,0x10b,uVar13);
            FUN_41530860(piVar21,0x19,2,0,3,0,0x200,iVar15);
            if (uVar2 == 0x89) {
              FUN_41530a3a(piVar21,6,1,0,0x103,iVar16);
            }
            uVar11 = 0x103;
            uVar26 = 6;
            iVar18 = iVar16;
          }
          else {
            FUN_41530860(piVar21,0x19,2,0,0x10b,uVar13,0x200,iVar15);
            FUN_41530a3a(piVar21,6,1,0,0x10b,local_80);
            FUN_41530a3a(piVar21,6,0x10b,param_1[7] + iVar17,6,0);
            FUN_41530a3a(piVar21,6,0x10b,local_80,6,0);
            if (param_1[0xf] != 0) {
              FUN_41530a3a(piVar21,6,0x10b,param_1[0xf],0x200,iVar14 >> 1);
            }
            uVar26 = 1;
            uVar11 = 0x10b;
            iVar18 = param_1[7] + iVar17 + -4;
          }
          FUN_41530a3a(piVar21,6,uVar11,iVar18,uVar26,0);
          if ((uVar2 & 0xfffd) == 0x89) {
            uVar11 = FUN_41531776(piVar21,0,1,0,6,0);
            FUN_4152f22a(piVar21,local_3c,uVar11);
          }
          if (!bVar24) {
            iVar18 = -4;
LAB_41538a62:
            FUN_41530a3a(piVar21,6,0x102,iVar18,0x200,bVar24);
          }
        }
        if (local_40 != 0) {
          FUN_41530a3a(piVar21,6,0x10b,param_1[0xe],0x102,~uVar20 << 2);
        }
        uVar11 = FUN_415316a8(piVar21,0x16);
        FUN_4152e6c0(uVar11,uVar7);
        FUN_415325fa(param_1);
        FUN_4153713a(param_1,puVar4[2]);
        if (*piVar21 != 0) {
          return;
        }
        uVar26 = puVar4[3];
        uVar11 = FUN_4152f1e0(piVar21);
        FUN_4152e6d4(uVar26,uVar11);
        if (iVar6 < 0) {
          if (iVar14 != 0) goto LAB_41538ad4;
          uVar11 = 0x102;
          iVar18 = -4;
LAB_41538e34:
          iVar19 = iVar14;
        }
        else {
          if (iVar14 == 0) {
            FUN_41530a3a(piVar21,6,3,0,0x10b,uVar13);
            uVar11 = 0x103;
            iVar18 = iVar16;
            goto LAB_41538e34;
          }
          if (*param_2 == 0x7b) {
            FUN_41530a3a(piVar21,6,3,0,0x10b,uVar13);
          }
LAB_41538ad4:
          uVar11 = 0x10b;
          iVar19 = 0;
          iVar18 = local_80;
        }
        FUN_41530a3a(piVar21,6,6,iVar19,uVar11,iVar18);
        local_70 = param_2 + 2;
      } while (*param_2 != 0x7b);
      puVar4[3] = 0;
      if (!bVar24) {
        if (iVar6 < 0) {
          uVar13 = 0x102;
          iVar15 = iVar22 * -4;
        }
        else {
          uVar13 = 0x103;
          iVar15 = iVar15 + -4;
        }
        uVar13 = FUN_41531776(piVar21,1,uVar13,iVar15,0x200,0);
        FUN_4152f22a(piVar21,puVar4 + 3,uVar13);
      }
      iVar14 = local_3c[0];
      uVar13 = FUN_4152f1e0(piVar21);
      FUN_4152e6d4(iVar14,uVar13);
      FUN_41531738(param_1);
LAB_4153820e:
      puVar10 = param_2 + 2;
      break;
    case 0x92:
      if (0x80 < param_2[1]) goto switchD_41537eea_caseD_81;
      goto switchD_41537eea_caseD_7d;
    case 0x93:
      puVar4 = (undefined4 *)FUN_4152f21a(piVar12,0x18);
      if (*piVar12 != 0) {
        return;
      }
      *puVar4 = 0;
      puVar4[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar4[4] = 0;
      puVar4[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar13 = *(undefined4 *)(param_4 + 8);
      puVar4[4] = param_2;
      *puVar4 = uVar13;
      *(undefined4 **)(param_4 + 8) = puVar4;
      puVar10 = (ushort *)FUN_4152e43c(param_2 + 1);
      if (puVar10[-2] == 0x7a) {
        FUN_41531e82(param_1,2);
        FUN_41530a3a(piVar12,6,0x102,0xfffffffc,0x200,0);
        uVar13 = 0xfffffff8;
      }
      else {
        FUN_41531e82(param_1,1);
        uVar13 = 0xfffffffc;
      }
      FUN_41530a3a(piVar12,6,0x102,uVar13,6,0);
      uVar13 = FUN_4152f1e0(piVar12);
      uVar2 = puVar10[1];
      puVar4[5] = uVar13;
      if (0x80 < uVar2) {
        FUN_41531738(param_1);
      }
      break;
    case 0x95:
      puVar4 = (undefined4 *)FUN_4152f21a(piVar12,0x14);
      if (*piVar12 != 0) {
        return;
      }
      *puVar4 = 0;
      puVar4[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar4[3] = 0;
      puVar4[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar13 = *(undefined4 *)(param_4 + 8);
      puVar4[4] = param_2;
      *puVar4 = uVar13;
      uVar13 = param_1[0xd];
      *(undefined4 **)(param_4 + 8) = puVar4;
      FUN_41530a3a(piVar12,6,3,0,0x10b,uVar13);
      if (param_1[0x15] == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 5;
      }
      FUN_41531e82(param_1,uVar13);
      FUN_41530a3a(piVar12,6,1,0,9,0);
      if (param_1[0x15] == 0) {
        uVar13 = 0xfffffffc;
      }
      else {
        uVar13 = 0xffffffec;
      }
      FUN_41530a3a(piVar12,6,0x102,uVar13,3,0);
      FUN_41530a3a(piVar12,6,3,0,0x200,param_2 + 2);
      FUN_41530a3a(piVar12,6,0x10b,param_1[0xd],3,0);
      FUN_41530a3a(piVar12,6,0x101,0x18,3,0);
      if (param_1[0x15] != 0) {
        FUN_41530a3a(piVar12,6,1,0,0x10b,param_1[0xe]);
        FUN_41530a3a(piVar12,6,0x10b,param_1[0xe],2,0);
        FUN_41530a3a(piVar12,6,0x102,0xfffffff8,0x200,0);
        FUN_41530a3a(piVar12,6,0x102,0xfffffff4,0x200,param_2 + 2);
        FUN_41530a3a(piVar12,6,0x102,0xfffffff0,6,0);
        FUN_41530a3a(piVar12,6,0x102,0xfffffffc,1,0);
      }
      puVar10 = param_2 + param_2[1] + 3;
      break;
    case 0x96:
    case 0x97:
    case 0x98:
    case 0x99:
    case 0x9a:
    case 0x9b:
    case 0x9c:
      piVar21 = (int *)*param_1;
      puVar10 = param_2 + 1;
      if ((uVar20 == 0x97) || ((uVar20 & 0xfffffffd) == 0x99)) {
        puVar10 = puVar10 + param_2[1] + 2;
      }
      puVar4 = (undefined4 *)FUN_4152f21a(piVar21,0x14);
      if (*piVar21 != 0) {
        return;
      }
      *puVar4 = 0;
      puVar4[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar4[3] = 0;
      puVar4[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar13 = *(undefined4 *)(param_4 + 8);
      puVar4[4] = param_2;
      *puVar4 = uVar13;
      *(undefined4 **)(param_4 + 8) = puVar4;
      if (uVar20 == 0x98) {
        FUN_41531e82(param_1,1);
        iVar14 = -4;
        uVar13 = 0x102;
        uVar7 = 6;
      }
      else {
        if ((uVar20 != 0x97) && (uVar20 != 0x9b)) break;
        FUN_41530a3a(piVar21,6,1,0,9,0);
        FUN_41530a3a(piVar21,6,3,0,0x200,param_2 + 2);
        FUN_41530a3a(piVar21,6,0x10b,param_1[0xd],3,0);
        iVar14 = 0x18;
        uVar13 = 0x101;
        uVar7 = 3;
      }
LAB_4153903c:
      FUN_41530a3a(piVar21,6,uVar13,iVar14,uVar7,0);
      break;
    case 0x9d:
    case 0x9e:
    case 0x9f:
      piVar21 = (int *)*param_1;
      puVar4 = (undefined4 *)FUN_4152f21a(piVar21,0x14);
      if (*piVar21 != 0) {
        return;
      }
      puVar8 = puVar4 + 3;
      *puVar4 = 0;
      puVar4[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *puVar8 = 0;
      puVar4[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar2 = *param_2;
      uVar13 = *(undefined4 *)(param_4 + 8);
      puVar4[4] = param_2;
      *puVar4 = uVar13;
      *(undefined4 **)(param_4 + 8) = puVar4;
      puVar10 = param_2 + 1;
      if (uVar2 == 0x9d) {
LAB_415390d2:
        uVar13 = FUN_415316a8(piVar21,0x16);
      }
      else {
        if ((uVar2 != 0x9f) && (param_1[0x30] == 0)) {
          if (param_1[0x2d] == 0) {
            uVar13 = FUN_41531776(piVar21,1,6,0,0x10b,param_1[7]);
            FUN_4152f22a(piVar21,param_1 + 0x35,uVar13);
          }
          else {
            uVar13 = FUN_41531776(piVar21,1,6,0,0x10b,param_1[7]);
            FUN_4152e6c0(uVar13,param_1[0x2d]);
          }
          FUN_41530a3a(piVar21,6,1,0,9,0);
          FUN_41530a3a(piVar21,7,3,0,0x101,0x2e);
          uVar13 = FUN_41531776(piVar21,1,3,0,0x200,0);
          FUN_4152f22a(piVar21,puVar8,uVar13);
          FUN_41530a3a(piVar21,7,3,0,0x101,0x2f);
          if (param_1[0x2d] == 0) {
            uVar13 = FUN_41531776(piVar21,0,3,0,0x200,0);
            FUN_4152f22a(piVar21,param_1 + 0x35,uVar13);
          }
          else {
            uVar13 = FUN_41531776(piVar21,0,3,0,0x200,0);
            FUN_4152e6c0(uVar13,param_1[0x2d]);
          }
          FUN_41530a3a(piVar21,6,3,0,0x101,4);
          if (param_1[0x2d] == 0) {
            uVar13 = FUN_41531776(piVar21,1,3,0,6,0);
            FUN_4152f22a(piVar21,param_1 + 0x35,uVar13);
          }
          else {
            uVar13 = FUN_41531776(piVar21,1,3,0,6,0);
            FUN_4152e6c0(uVar13,param_1[0x2d]);
          }
          goto LAB_415390d2;
        }
        if (param_1[0x2d] != 0) {
          uVar13 = FUN_415316a8(piVar21,0x16);
          FUN_4152e6c0(uVar13,param_1[0x2d]);
          break;
        }
        uVar13 = FUN_415316a8(piVar21,0x16);
        puVar8 = param_1 + 0x35;
      }
      FUN_4152f22a(piVar21,puVar8,uVar13);
      break;
    case 0xa0:
      puVar10 = param_2 + 2;
      if (param_1[0x30] == 0) {
        uVar20 = (uint)param_2[1];
        piVar21 = (int *)*param_1;
        cVar1 = *(char *)(param_1[3] + uVar20);
        if (cVar1 == '\0') {
          FUN_41530a3a(piVar21,6,1,0,0x10b,param_1[6] + uVar20 * 4);
        }
        FUN_41530a3a(piVar21,6,0x10b,param_1[7] + uVar20 * 8 + 4,6,0);
        if (cVar1 == '\0') {
          uVar7 = 1;
          iVar14 = param_1[7] + uVar20 * 8;
          uVar13 = 0x10b;
          goto LAB_4153903c;
        }
      }
      break;
    case 0xa1:
      param_2 = (ushort *)FUN_4152e43c(param_2 + 1);
LAB_41538168:
      puVar10 = param_2;
      if (param_2 == (ushort *)0x0) {
        return;
      }
    }
LAB_41538052:
    param_2 = puVar10;
  }
  if ((bVar3) && (puVar4 = (undefined4 *)FUN_4152f21a(piVar12,0x24), *piVar12 == 0)) {
    uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *puVar4 = 0;
    puVar4[1] = uVar13;
    puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar4[4] = 0;
    puVar4[5] = uVar13;
    puVar4[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar4[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar4[7] = 0;
    puVar4[8] = uVar13;
    *puVar4 = *(undefined4 *)(param_4 + 8);
    *(undefined4 **)(param_4 + 8) = puVar4;
    puVar4[4] = &DAT_4178cce4;
    puVar4[5] = param_1[5];
    param_1[5] = local_78;
  }
switchD_41537eea_caseD_77:
  return;
switchD_41537eea_caseD_7d:
  puVar4 = (undefined4 *)FUN_4152f21a(piVar12,0x24);
  if (*piVar12 != 0) {
    return;
  }
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *puVar4 = 0;
  puVar4[1] = uVar13;
  puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar4[4] = 0;
  puVar4[5] = uVar13;
  puVar4[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar4[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar4[7] = 0;
  puVar4[8] = uVar13;
  uVar13 = *(undefined4 *)(param_4 + 8);
  puVar4[4] = param_2;
  *puVar4 = uVar13;
  *(undefined4 **)(param_4 + 8) = puVar4;
  param_2 = (ushort *)FUN_41539334(param_1,param_2,puVar4);
  goto LAB_41538168;
}
