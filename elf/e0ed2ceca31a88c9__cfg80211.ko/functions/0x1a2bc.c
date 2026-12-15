// 功能：内部函数：作为内部辅助例程执行数据处理；调用 genlmsg_put、warn_slowpath_null、nla_put、strlen、FUN_00018678，使用字符串 "net/wireless/nl80211.c"，并访问全局量 LAB_0001a326，按多分支选择处理路径。
// 名称：FUN_0001a2bc
// 地址：0x1a2bc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4
FUN_0001a2bc(int *param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  char *__s;
  int *piVar7;
  char cVar8;
  short sVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  short *psVar13;
  int iVar14;
  short *psVar15;
  short *psVar16;
  uint uVar17;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  iVar12 = param_1[0x54];
  iVar1 = genlmsg_put(param_3,param_4,param_5,&_LANCHOR0,param_6,param_2 & 0xff);
  if (iVar1 == 0) {
    return 0xffffff97;
  }
  if (param_7 == 0) {
    warn_slowpath_null("net/wireless/nl80211.c",0x569);
    return 0xffffffea;
  }
  local_40 = param_1[0xe];
  iVar2 = nla_put(param_3,1,4,&local_40);
  if (iVar2 != 0) goto LAB_0001a326;
  __s = (char *)param_1[0x91];
  if (__s == (char *)0x0) {
    __s = (char *)param_1[0x88];
  }
  sVar3 = strlen(__s);
  iVar2 = nla_put(param_3,2,sVar3 + 1,__s);
  if (iVar2 != 0) goto LAB_0001a326;
  local_40 = cfg80211_rdev_list_generation;
  iVar2 = nla_put(param_3,0x2e,4,&local_40);
  if (iVar2 != 0) goto LAB_0001a326;
  if (param_2 != 3) goto switchD_0001a37a_default;
  iVar2 = *(int *)(param_7 + 0xc);
  switch(iVar2) {
  case 0:
    local_40 = CONCAT31(local_40._1_3_,(char)param_1[0x68]);
    iVar2 = nla_put(param_3,0x3d,1,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = CONCAT31(local_40._1_3_,*(undefined1 *)((int)param_1 + 0x1a1));
    iVar2 = nla_put(param_3,0x3e,1,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = param_1[0x69];
    iVar2 = nla_put(param_3,0x3f,4,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = param_1[0x6a];
    iVar2 = nla_put(param_3,0x40,4,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = CONCAT31(local_40._1_3_,(char)param_1[0x6b]);
    iVar2 = nla_put(param_3,0x59,1,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = CONCAT31(local_40._1_3_,(char)param_1[0x61]);
    iVar2 = nla_put(param_3,0x2b,1,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = CONCAT31(local_40._1_3_,*(undefined1 *)((int)param_1 + 0x185));
    iVar2 = nla_put(param_3,0x7b,1,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = CONCAT22(local_40._2_2_,(short)param_1[0x62]);
    iVar2 = nla_put(param_3,0x38,2,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = CONCAT22(local_40._2_2_,*(undefined2 *)((int)param_1 + 0x18a));
    iVar2 = nla_put(param_3,0x7c,2,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = CONCAT31(local_40._1_3_,*(undefined1 *)((int)param_1 + 0x186));
    iVar2 = nla_put(param_3,0x85,1,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = param_1[99];
    iVar2 = nla_put(param_3,0xde,4,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = param_1[100];
    iVar2 = nla_put(param_3,0xdf,4,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = param_1[0x65];
    iVar2 = nla_put(param_3,0xe0,4,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    iVar2 = param_1[0x59];
    if (iVar2 << 0x17 < 0) {
      iVar2 = nla_put(param_3,0x68,0,0);
      if (iVar2 != 0) goto LAB_0001a326;
      iVar2 = param_1[0x59];
    }
    if (iVar2 << 0x15 < 0) {
      iVar2 = nla_put(param_3,0x73,0);
      if (iVar2 != 0) goto LAB_0001a326;
      iVar2 = param_1[0x59];
    }
    if (iVar2 << 0x11 < 0) {
      iVar2 = nla_put(param_3,0x82,0);
      if (iVar2 != 0) goto LAB_0001a326;
      iVar2 = param_1[0x59];
    }
    if (iVar2 << 0x12 < 0) {
      iVar2 = nla_put(param_3,0x83,0);
      if (iVar2 != 0) goto LAB_0001a326;
      iVar2 = param_1[0x59];
    }
    if (iVar2 << 0x10 < 0) {
      iVar2 = nla_put(param_3,0x8b,0);
      if (iVar2 != 0) goto LAB_0001a326;
      iVar2 = param_1[0x59];
    }
    if ((iVar2 << 0xf < 0) && (iVar2 = nla_put(param_3,0x8c,0), iVar2 != 0)) goto LAB_0001a326;
    *(int *)(param_7 + 0xc) = *(int *)(param_7 + 0xc) + 1;
    if (*(char *)(param_7 + 0x1c) != '\0') goto switchD_0001a37a_default;
  case 1:
    iVar2 = nla_put(param_3,0x39,param_1[0x66] << 2,param_1[0x67]);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = CONCAT31(local_40._1_3_,*(undefined1 *)((int)param_1 + 0x1de));
    iVar2 = nla_put(param_3,0x56,1,&local_40);
    if ((iVar2 != 0) ||
       ((param_1[0x59] << 0x18 < 0 && (iVar2 = nla_put(param_3,0x66,0,0), iVar2 != 0))))
    goto LAB_0001a326;
    local_40 = param_1[0x78];
    iVar2 = nla_put(param_3,0x71,4,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    local_40 = param_1[0x79];
    iVar2 = nla_put(param_3,0x72,4,&local_40);
    if (iVar2 != 0) goto LAB_0001a326;
    if (param_1[0x59] << 0xc < 0) {
      local_40 = param_1[0x7a];
      iVar2 = nla_put(param_3,0x90,4,&local_40);
      if (iVar2 != 0) goto LAB_0001a326;
    }
    if (((param_1[0x78] != 0) || (param_1[0x79] != 0)) &&
       (*(code **)(*param_1 + 0x114) != (code *)0x0)) {
      local_48 = 0;
      local_44 = 0;
      iVar2 = (**(code **)(*param_1 + 0x114))(param_1 + 0x50,&local_48,&local_44);
      if (iVar2 == 0) {
        local_40 = local_48;
        iVar2 = nla_put(param_3,0x69,4,&local_40);
        if (iVar2 != 0) goto LAB_0001a326;
        local_40 = local_44;
        iVar2 = nla_put(param_3,0x6a,4,&local_40);
        if (iVar2 != 0) goto LAB_0001a326;
      }
    }
    *(int *)(param_7 + 0xc) = *(int *)(param_7 + 0xc) + 1;
    if (*(char *)(param_7 + 0x1c) != '\0') goto switchD_0001a37a_default;
switchD_0001a37a_caseD_2:
    iVar2 = FUN_00018678(param_3,0x20,(short)param_1[0x58]);
    if (iVar2 != 0) goto LAB_0001a326;
    *(int *)(param_7 + 0xc) = *(int *)(param_7 + 0xc) + 1;
    if (*(char *)(param_7 + 0x1c) != '\0') goto switchD_0001a37a_default;
switchD_0001a37a_caseD_3:
    psVar6 = *(short **)(param_3 + 0x9c);
    uVar17 = nla_put(param_3,0x16,0);
    uVar17 = uVar17 >> 0x1f;
    if (psVar6 == (short *)0x0) {
      uVar17 = 1;
    }
    if (uVar17 != 0) goto LAB_0001a326;
    uVar17 = *(uint *)(param_7 + 0x10);
    sVar9 = (short)psVar6;
    if (uVar17 < 3) {
      do {
        piVar7 = (int *)param_1[uVar17 + 0x81];
        if (piVar7 != (int *)0x0) {
          psVar16 = *(short **)(param_3 + 0x9c);
          iVar2 = nla_put(param_3,uVar17,0);
          if (psVar16 == (short *)0x0 || iVar2 < 0) goto LAB_0001a326;
          if (*(int *)(param_7 + 0x14) == 0) {
            if (*(char *)((int)piVar7 + 0x16) != '\0') {
              iVar2 = nla_put(param_3,3,0x10,(int)piVar7 + 0x19);
              if (iVar2 != 0) goto LAB_0001a326;
              local_40 = CONCAT22(local_40._2_2_,(short)piVar7[5]);
              iVar2 = nla_put(param_3,4,2,&local_40);
              if (iVar2 != 0) goto LAB_0001a326;
              local_40 = CONCAT31(local_40._1_3_,*(undefined1 *)((int)piVar7 + 0x17));
              iVar2 = nla_put(param_3,5,1,&local_40);
              if (iVar2 != 0) goto LAB_0001a326;
              local_40 = CONCAT31(local_40._1_3_,(char)piVar7[6]);
              iVar2 = nla_put(param_3,6,1,&local_40);
              if (iVar2 != 0) goto LAB_0001a326;
            }
            if ((char)piVar7[0xb] != '\0') {
              iVar2 = nla_put(param_3,7,8,piVar7 + 0xd);
              if (iVar2 != 0) goto LAB_0001a326;
              local_40 = piVar7[0xc];
              iVar2 = nla_put(param_3,8,4,&local_40);
              if (iVar2 != 0) goto LAB_0001a326;
            }
            psVar13 = *(short **)(param_3 + 0x9c);
            uVar5 = nla_put(param_3,2,0);
            uVar5 = uVar5 >> 0x1f;
            if (psVar13 == (short *)0x0) {
              uVar5 = 1;
            }
            if (uVar5 != 0) goto LAB_0001a326;
            if (0 < piVar7[4]) {
              iVar2 = 0;
              do {
                iVar14 = iVar2 * 0xc;
                psVar15 = *(short **)(param_3 + 0x9c);
                uVar5 = nla_put(param_3,iVar2,0);
                iVar2 = iVar2 + 1;
                uVar5 = uVar5 >> 0x1f;
                if (psVar15 == (short *)0x0) {
                  uVar5 = 1;
                }
                if (uVar5 != 0) goto LAB_0001a326;
                iVar10 = piVar7[1];
                local_40 = (uint)*(ushort *)(iVar10 + iVar14 + 4);
                iVar4 = nla_put(param_3,1,4,&local_40);
                if ((iVar4 != 0) ||
                   ((*(int *)(iVar10 + iVar14) << 0x1f < 0 &&
                    (iVar14 = nla_put(param_3,2,0,0), iVar14 != 0)))) goto LAB_0001a326;
                *psVar15 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar15;
              } while (iVar2 < piVar7[4]);
            }
            *psVar13 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar13;
            *(int *)(param_7 + 0x14) = *(int *)(param_7 + 0x14) + 1;
            if (*(char *)(param_7 + 0x1c) == '\0') goto LAB_0001b4cc;
          }
          else {
LAB_0001b4cc:
            psVar13 = *(short **)(param_3 + 0x9c);
            uVar5 = nla_put(param_3,1,0);
            uVar5 = uVar5 >> 0x1f;
            if (psVar13 == (short *)0x0) {
              uVar5 = 1;
            }
            if (uVar5 != 0) goto LAB_0001a326;
            iVar2 = *(int *)(param_7 + 0x14) + -1;
            if (iVar2 < piVar7[3]) {
              do {
                psVar15 = *(short **)(param_3 + 0x9c);
                iVar14 = nla_put(param_3,iVar2,0);
                if ((psVar15 == (short *)0x0 || iVar14 < 0) ||
                   (iVar14 = FUN_00019e50(param_3,iVar2 * 0x34 + *piVar7,
                                          *(undefined1 *)(param_7 + 0x1c)), iVar14 != 0))
                goto LAB_0001a326;
                *psVar15 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar15;
                if (*(char *)(param_7 + 0x1c) != '\0') {
                  if (iVar2 < piVar7[3]) {
                    iVar2 = iVar2 + 2;
                    goto LAB_0001b54e;
                  }
                  break;
                }
                iVar2 = iVar2 + 1;
              } while (iVar2 < piVar7[3]);
            }
            iVar2 = 0;
LAB_0001b54e:
            *(int *)(param_7 + 0x14) = iVar2;
            *psVar13 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar13;
          }
          *psVar16 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar16;
          if (*(char *)(param_7 + 0x1c) != '\0') {
            if (*(int *)(param_7 + 0x14) == 0) {
              *psVar6 = (short)*(undefined4 *)(param_3 + 0x9c) - sVar9;
            }
            else {
              uVar17 = uVar17 - 1;
              *psVar6 = (short)*(undefined4 *)(param_3 + 0x9c) - sVar9;
              if (2 < uVar17) {
                *(undefined4 *)(param_7 + 0x10) = 0;
                goto LAB_0001aa24;
              }
            }
            *(uint *)(param_7 + 0x10) = uVar17 + 1;
            goto LAB_0001aa34;
          }
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 != 3);
    }
    *psVar6 = (short)*(undefined4 *)(param_3 + 0x9c) - sVar9;
    *(undefined4 *)(param_7 + 0x10) = 0;
LAB_0001aa24:
    if (*(int *)(param_7 + 0x14) == 0) {
      *(int *)(param_7 + 0xc) = *(int *)(param_7 + 0xc) + 1;
    }
LAB_0001aa34:
    if (*(char *)(param_7 + 0x1c) != '\0') goto switchD_0001a37a_default;
switchD_0001a37a_caseD_4:
    psVar6 = *(short **)(param_3 + 0x9c);
    uVar17 = nla_put(param_3,0x32,0);
    uVar17 = uVar17 >> 0x1f;
    if (psVar6 == (short *)0x0) {
      uVar17 = 1;
    }
    if (uVar17 != 0) goto LAB_0001a326;
    iVar14 = *param_1;
    iVar2 = 0;
    if (*(int *)(iVar14 + 0xc) != 0) {
      local_40 = 7;
      iVar2 = nla_put(param_3,1,4,&local_40);
      if (iVar2 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
      iVar2 = 1;
    }
    if (*(int *)(iVar14 + 0x14) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 6;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0x18) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0xb;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0x2c) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0xf;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0x38) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x13;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0x4c) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x17;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0x6c) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x1d;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0x80) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x19;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0x98) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x25;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0x9c) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x26;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0xa0) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x27;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0xa4) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x28;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0xb4) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x2b;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0x70) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x44;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0xe4) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x34;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0xe8) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x35;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0xec) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x36;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if ((param_1[0x59] << 10 < 0) && (*(int *)(iVar14 + 0xf0) != 0)) {
      iVar2 = iVar2 + 1;
      local_40 = 0x37;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0xdc) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x39;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0xf8) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x3b;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0xfc) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x43;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
    }
    if (param_1[0x59] << 0x1c < 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x31;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
    }
    iVar14 = *param_1;
    if (((*(int *)(iVar14 + 0x8c) != 0) || (*(int *)(iVar14 + 0x2c) != 0)) ||
       (*(int *)(iVar14 + 0x70) != 0)) {
      iVar2 = iVar2 + 1;
      local_40 = 0x41;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0xcc) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x42;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    iVar4 = param_1[0x59];
    if (iVar4 << 0x10 < 0) {
      if (*(int *)(iVar14 + 0x124) != 0) {
        iVar2 = iVar2 + 1;
        local_40 = 0x52;
        iVar14 = nla_put(param_3,iVar2,4,&local_40);
        if (iVar14 != 0) goto LAB_0001a326;
        iVar14 = *param_1;
      }
      if (*(int *)(iVar14 + 0x128) == 0) {
        iVar4 = param_1[0x59];
      }
      else {
        iVar2 = iVar2 + 1;
        local_40 = 0x51;
        iVar14 = nla_put(param_3,iVar2,4,&local_40);
        if (iVar14 != 0) goto LAB_0001a326;
        iVar4 = param_1[0x59];
        iVar14 = *param_1;
      }
    }
    if ((iVar4 << 0x14 < 0) && (*(int *)(iVar14 + 0x118) != 0)) {
      iVar2 = iVar2 + 1;
      local_40 = 0x4b;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 300) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x54;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0x130) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x57;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
    }
    if (param_1[0x59] << 0xd < 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x55;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
    }
    iVar14 = *param_1;
    if (*(int *)(iVar14 + 0x138) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x59;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0xbc) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x5c;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(int *)(iVar14 + 0xd4) != 0) {
      iVar2 = iVar2 + 1;
      local_40 = 0x2d;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if (*(char *)(param_7 + 0x1c) != '\0') {
      if (*(int *)(iVar14 + 0x14c) != 0) {
        iVar2 = iVar2 + 1;
        local_40 = 0x62;
        iVar14 = nla_put(param_3,iVar2,4,&local_40);
        if (iVar14 != 0) goto LAB_0001a326;
        iVar14 = *param_1;
      }
      if (*(int *)(iVar14 + 0x150) != 0) {
        iVar2 = iVar2 + 1;
        local_40 = 99;
        iVar14 = nla_put(param_3,iVar2,4,&local_40);
        if (iVar14 != 0) goto LAB_0001a326;
        iVar14 = *param_1;
      }
      if ((param_1[0x59] << 8 < 0) && (*(int *)(iVar14 + 0x158) != 0)) {
        iVar2 = iVar2 + 1;
        local_40 = 0x66;
        iVar14 = nla_put(param_3,iVar2,4,&local_40);
        if (iVar14 != 0) goto LAB_0001a326;
        iVar14 = *param_1;
      }
      if (*(int *)(iVar14 + 0x15c) != 0) {
        iVar2 = iVar2 + 1;
        local_40 = 0x68;
        iVar14 = nla_put(param_3,iVar2,4,&local_40);
        if (iVar14 != 0) goto LAB_0001a326;
        iVar14 = *param_1;
      }
      if ((param_1[0x5b] << 5 < 0) && (*(int *)(iVar14 + 0x164) != 0)) {
        iVar2 = iVar2 + 1;
        local_40 = 0x69;
        iVar14 = nla_put(param_3,iVar2,4,&local_40);
        if (iVar14 != 0) goto LAB_0001a326;
        iVar14 = *param_1;
      }
      if (*(int *)(iVar14 + 0x188) != 0) {
        iVar2 = iVar2 + 1;
        local_40 = 0x79;
        iVar14 = nla_put(param_3,iVar2,4,&local_40);
        if (iVar14 != 0) goto LAB_0001a326;
        iVar14 = *param_1;
      }
      if (*(int *)(iVar14 + 0xac) != 0) {
        iVar2 = iVar2 + 1;
        local_40 = 0x7a;
        iVar14 = nla_put(param_3,iVar2,4,&local_40);
        if (iVar14 != 0) goto LAB_0001a326;
        iVar14 = *param_1;
      }
    }
    if ((*(int *)(iVar14 + 0xa8) != 0) || (*(int *)(iVar14 + 0x98) != 0)) {
      iVar2 = iVar2 + 1;
      local_40 = 0x2e;
      iVar14 = nla_put(param_3,iVar2,4,&local_40);
      if (iVar14 != 0) goto LAB_0001a326;
      iVar14 = *param_1;
    }
    if ((*(int *)(iVar14 + 0xb0) != 0) || (*(int *)(iVar14 + 0xa0) != 0)) {
      local_40 = 0x30;
      iVar2 = nla_put(param_3,iVar2 + 1,4,&local_40);
      if (iVar2 != 0) goto LAB_0001a326;
    }
    *psVar6 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar6;
    *(int *)(param_7 + 0xc) = *(int *)(param_7 + 0xc) + 1;
    if (*(char *)(param_7 + 0x1c) != '\0') goto switchD_0001a37a_default;
switchD_0001a37a_caseD_5:
    if (*(int *)(*param_1 + 0xf0) == 0) {
LAB_0001b624:
      iVar2 = param_1[0x59];
    }
    else {
      iVar2 = param_1[0x59];
      if (iVar2 << 10 < 0) {
        local_40 = (uint)*(ushort *)(param_1 + 0x77);
        iVar2 = nla_put(param_3,0x6f,4,&local_40);
        if (iVar2 != 0) goto LAB_0001a326;
        goto LAB_0001b624;
      }
    }
    if ((iVar2 << 0xb < 0) && (iVar2 = nla_put(param_3,0x6c,0), iVar2 != 0)) goto LAB_0001a326;
    if (iVar12 != 0) {
      psVar6 = *(short **)(param_3 + 0x9c);
      uVar17 = nla_put(param_3,99,0);
      uVar17 = uVar17 >> 0x1f;
      if (psVar6 == (short *)0x0) {
        uVar17 = 1;
      }
      if (uVar17 != 0) goto LAB_0001a326;
      iVar2 = 0;
      do {
        psVar16 = *(short **)(param_3 + 0x9c);
        iVar14 = nla_put(param_3,iVar2,0);
        if (psVar16 == (short *)0x0 || iVar14 < 0) goto LAB_0001a326;
        sVar9 = 0;
        for (uVar17 = (uint)*(ushort *)(iVar12 + iVar2 * 4); uVar17 != 0; uVar17 = uVar17 >> 1) {
          if ((int)(uVar17 << 0x1f) < 0) {
            local_40._2_2_ = (undefined2)(local_40 >> 0x10);
            local_40 = CONCAT22(local_40._2_2_,sVar9 << 4);
            iVar14 = nla_put(param_3,0x65,2,&local_40);
            if (iVar14 != 0) goto LAB_0001a326;
          }
          sVar9 = sVar9 + 1;
        }
        iVar2 = iVar2 + 1;
        *psVar16 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar16;
      } while (iVar2 != 0xd);
      *psVar6 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar6;
      psVar6 = *(short **)(param_3 + 0x9c);
      iVar2 = nla_put(param_3,100,0);
      if ((iVar2 < 0) || (uVar17 = (uint)(psVar6 == (short *)0x0), psVar6 == (short *)0x0))
      goto LAB_0001a326;
      do {
        psVar16 = *(short **)(param_3 + 0x9c);
        iVar2 = nla_put(param_3,uVar17,0);
        if (psVar16 == (short *)0x0 || iVar2 < 0) goto LAB_0001a326;
        sVar9 = 0;
        for (uVar5 = (uint)*(ushort *)(iVar12 + 2 + uVar17 * 4); uVar5 != 0; uVar5 = uVar5 >> 1) {
          if ((int)(uVar5 << 0x1f) < 0) {
            local_40._2_2_ = (undefined2)(local_40 >> 0x10);
            local_40 = CONCAT22(local_40._2_2_,sVar9 << 4);
            iVar2 = nla_put(param_3,0x65,2,&local_40);
            if (iVar2 != 0) goto LAB_0001a326;
          }
          sVar9 = sVar9 + 1;
        }
        uVar17 = uVar17 + 1;
        *psVar16 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar16;
      } while (uVar17 != 0xd);
      *psVar6 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar6;
    }
    iVar12 = *(int *)(param_7 + 0xc);
    *(int *)(param_7 + 0xc) = iVar12 + 1;
    if (*(char *)(param_7 + 0x1c) != '\0') goto switchD_0001a37a_default;
    cVar8 = '\0';
    if (param_1[0x75] == 0) {
      *(int *)(param_7 + 0xc) = iVar12 + 2;
    }
    else {
LAB_0001b15a:
      psVar6 = *(short **)(param_3 + 0x9c);
      iVar12 = nla_put(param_3,0x76,0);
      if (psVar6 == (short *)0x0 || iVar12 < 0) goto LAB_0001a326;
      piVar7 = (int *)param_1[0x75];
      iVar12 = *piVar7;
      if (iVar12 << 0x1f < 0) {
        iVar12 = nla_put(param_3,1,0);
        if (iVar12 != 0) goto LAB_0001a326;
        piVar7 = (int *)param_1[0x75];
        iVar12 = *piVar7;
      }
      if (iVar12 << 0x1d < 0) {
        iVar12 = nla_put(param_3,2,0);
        if (iVar12 != 0) goto LAB_0001a326;
        piVar7 = (int *)param_1[0x75];
        iVar12 = *piVar7;
      }
      if (iVar12 << 0x1e < 0) {
        iVar12 = nla_put(param_3,3,0);
        if (iVar12 != 0) goto LAB_0001a326;
        piVar7 = (int *)param_1[0x75];
        iVar12 = *piVar7;
      }
      if (iVar12 << 0x1c < 0) {
        iVar12 = nla_put(param_3,5,0);
        if (iVar12 != 0) goto LAB_0001a326;
        piVar7 = (int *)param_1[0x75];
        iVar12 = *piVar7;
      }
      if (iVar12 << 0x1b < 0) {
        iVar12 = nla_put(param_3,6,0);
        if (iVar12 != 0) goto LAB_0001a326;
        piVar7 = (int *)param_1[0x75];
        iVar12 = *piVar7;
      }
      if (iVar12 << 0x1a < 0) {
        iVar12 = nla_put(param_3,7,0);
        if (iVar12 != 0) goto LAB_0001a326;
        piVar7 = (int *)param_1[0x75];
        iVar12 = *piVar7;
      }
      if (iVar12 << 0x19 < 0) {
        iVar12 = nla_put(param_3,8,0);
        if (iVar12 != 0) goto LAB_0001a326;
        piVar7 = (int *)param_1[0x75];
        iVar12 = *piVar7;
      }
      if (iVar12 << 0x18 < 0) {
        iVar12 = nla_put(param_3,9,0);
        if (iVar12 != 0) goto LAB_0001a326;
        piVar7 = (int *)param_1[0x75];
      }
      if (piVar7[1] != 0) {
        local_3c = piVar7[3];
        local_38 = piVar7[2];
        local_34 = piVar7[4];
        local_40 = piVar7[1];
        iVar12 = nla_put(param_3,4,0x10,&local_40);
        if (iVar12 != 0) goto LAB_0001a326;
        piVar7 = (int *)param_1[0x75];
      }
      if (*piVar7 << 0x17 < 0) {
        local_40 = piVar7[5];
        iVar12 = nla_put(param_3,0x12,4,&local_40);
        if (iVar12 != 0) goto LAB_0001a326;
      }
      if ((cVar8 != '\0') && (piVar7 = *(int **)(param_1[0x75] + 0x18), piVar7 != (int *)0x0)) {
        psVar16 = *(short **)(param_3 + 0x9c);
        iVar12 = nla_put(param_3,0xe,0);
        if (psVar16 == (short *)0x0 || iVar12 < 0) goto LAB_0001a326;
        local_40 = piVar7[1];
        iVar12 = nla_put(param_3,6,4,&local_40);
        if (iVar12 != 0) goto LAB_0001a326;
        local_40 = piVar7[1];
        iVar12 = nla_put(param_3,6,4,&local_40);
        if (((iVar12 != 0) ||
            (((char)piVar7[4] != '\0' && (iVar12 = nla_put(param_3,7,0,0), iVar12 != 0)))) ||
           ((*piVar7 != 0 && (iVar12 = nla_put(param_3,8,0xc), iVar12 != 0)))) goto LAB_0001a326;
        local_40 = piVar7[2];
        iVar12 = nla_put(param_3,9,4,&local_40);
        if (iVar12 != 0) goto LAB_0001a326;
        local_40 = piVar7[3];
        iVar12 = nla_put(param_3,10,4,&local_40);
        if (iVar12 != 0) goto LAB_0001a326;
        *psVar16 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar16;
      }
      *psVar6 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar6;
      cVar8 = *(char *)(param_7 + 0x1c);
      iVar2 = *(int *)(param_7 + 0xc);
LAB_0001b1d6:
      *(int *)(param_7 + 0xc) = iVar2 + 1;
      if (cVar8 != '\0') goto switchD_0001a37a_default;
    }
switchD_0001a37a_caseD_7:
    iVar12 = FUN_00018678(param_3,0x79,(short)param_1[0x57]);
    if (iVar12 != 0) {
LAB_0001a326:
      uVar17 = iVar1 - 0x14;
      if (uVar17 != 0) {
        uVar5 = *(uint *)(param_3 + 0xa8);
        if (uVar17 < uVar5) {
          warn_slowpath_null("include/net/netlink.h",0x216);
          uVar5 = *(uint *)(param_3 + 0xa8);
        }
        skb_trim(param_3,uVar17 - uVar5);
      }
      return 0xffffffa6;
    }
    psVar6 = *(short **)(param_3 + 0x9c);
    cVar8 = *(char *)(param_7 + 0x1c);
    iVar12 = nla_put(param_3,0x78,0,0);
    if (psVar6 == (short *)0x0 || iVar12 < 0) goto LAB_0001a326;
    if (0 < param_1[0x56]) {
      iVar12 = 0;
      do {
        psVar16 = *(short **)(param_3 + 0x9c);
        iVar12 = iVar12 + 1;
        iVar2 = param_1[0x55];
        uVar17 = nla_put(param_3,iVar12,0);
        uVar17 = uVar17 >> 0x1f;
        if (psVar16 == (short *)0x0) {
          uVar17 = 1;
        }
        if (uVar17 != 0) goto LAB_0001a326;
        psVar13 = *(short **)(param_3 + 0x9c);
        uVar17 = nla_put(param_3,1,0);
        uVar17 = uVar17 >> 0x1f;
        if (psVar13 == (short *)0x0) {
          uVar17 = 1;
        }
        if (uVar17 != 0) goto LAB_0001a326;
        iVar2 = iVar2 + iVar12 * 0x10;
        iVar14 = 0;
        if (*(char *)(iVar2 + -6) != '\0') {
          do {
            iVar14 = iVar14 + 1;
            psVar15 = *(short **)(param_3 + 0x9c);
            iVar4 = nla_put(param_3,iVar14,0);
            iVar10 = iVar14 * 4 + -4;
            if (psVar15 == (short *)0x0 || iVar4 < 0) goto LAB_0001a326;
            local_40 = (uint)*(ushort *)(*(int *)(iVar2 + -0x10) + iVar10);
            iVar4 = nla_put(param_3,1,4,&local_40);
            if ((iVar4 != 0) ||
               (iVar4 = FUN_00018678(param_3,2,*(undefined2 *)(*(int *)(iVar2 + -0x10) + iVar10 + 2)
                                    ), iVar4 != 0)) goto LAB_0001a326;
            *psVar15 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar15;
          } while (iVar14 < (int)(uint)*(byte *)(iVar2 + -6));
        }
        *psVar13 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar13;
        if ((*(char *)(iVar2 + -5) != '\0') && (iVar14 = nla_put(param_3,3,0), iVar14 != 0))
        goto LAB_0001a326;
        local_40 = *(uint *)(iVar2 + -0xc);
        iVar14 = nla_put(param_3,4,4,&local_40);
        if (iVar14 != 0) goto LAB_0001a326;
        local_40 = (uint)*(ushort *)(iVar2 + -8);
        iVar14 = nla_put(param_3,2,4,&local_40);
        if (iVar14 != 0) goto LAB_0001a326;
        if (cVar8 != '\0') {
          local_40 = (uint)*(byte *)(iVar2 + -4);
          iVar14 = nla_put(param_3,5,4,&local_40);
          if (iVar14 != 0) goto LAB_0001a326;
          local_40 = (uint)*(byte *)(iVar2 + -3);
          iVar2 = nla_put(param_3,6,4,&local_40);
          if (iVar2 != 0) goto LAB_0001a326;
        }
        *psVar16 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar16;
      } while (iVar12 < param_1[0x56]);
    }
    *psVar6 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar6;
    *(int *)(param_7 + 0xc) = *(int *)(param_7 + 0xc) + 1;
    if (*(char *)(param_7 + 0x1c) != '\0') goto switchD_0001a37a_default;
    if (param_1[0x59] << 0xe < 0) {
LAB_0001a61c:
      local_40 = param_1[0x5e];
      iVar12 = nla_put(param_3,0x8d,4,&local_40);
      if (iVar12 != 0) goto LAB_0001a326;
LAB_0001b38a:
      local_40 = param_1[0x5b];
      if (*(char *)(param_7 + 0x1c) != '\0') {
        local_40 = local_40 | 0x4000;
      }
    }
    else {
      local_40 = param_1[0x5b];
    }
    iVar12 = nla_put(param_3,0x8f,4,&local_40);
    if ((iVar12 != 0) ||
       ((param_1[0xd6] != 0 && (iVar12 = nla_put(param_3,0x94,0x1a), iVar12 != 0))))
    goto LAB_0001a326;
    if ((param_1[0x59] << 0xe < 0) &&
       (local_40 = (uint)*(ushort *)((int)param_1 + 0x162), local_40 != 0)) {
      iVar12 = nla_put(param_3,0xa7,4,&local_40);
joined_r0x0001b442:
      if (iVar12 != 0) goto LAB_0001a326;
    }
    break;
  case 2:
    goto switchD_0001a37a_caseD_2;
  case 3:
    goto switchD_0001a37a_caseD_3;
  case 4:
    goto switchD_0001a37a_caseD_4;
  case 5:
    goto switchD_0001a37a_caseD_5;
  case 6:
    cVar8 = *(char *)(param_7 + 0x1c);
    if (param_1[0x75] != 0) goto LAB_0001b15a;
    goto LAB_0001b1d6;
  case 7:
    goto switchD_0001a37a_caseD_7;
  case 8:
    if (param_1[0x59] << 0xe < 0) goto LAB_0001a61c;
    goto LAB_0001b38a;
  case 9:
    if ((param_1[0x7b] != 0) &&
       ((iVar12 = nla_put(param_3,0xa9,(char)param_1[0x7d]), iVar12 != 0 ||
        (iVar12 = nla_put(param_3,0xaa,(char)param_1[0x7d],param_1[0x7c]), iVar12 != 0))))
    goto LAB_0001a326;
    if (param_1[0xd7] == 0) break;
    iVar12 = nla_put(param_3,0xb0,0xc);
    goto joined_r0x0001b442;
  case 10:
    puVar11 = (uint *)param_1[0xdb];
    if (puVar11 != (uint *)0x0) {
      local_40 = *puVar11;
      local_2c = puVar11[1];
      local_3c = puVar11[2];
      local_38 = puVar11[4];
      local_34 = puVar11[3];
      local_30 = puVar11[5];
      iVar12 = nla_put(param_3,0xb6,0x18,&local_40);
      if (iVar12 != 0) goto LAB_0001a326;
    }
    if ((param_1[0x59] << 9 < 0) &&
       ((iVar12 = nla_put(param_3,0xc0,0), iVar12 != 0 ||
        (iVar12 = nla_put(param_3,0xc1,0,0), iVar12 != 0)))) goto LAB_0001a326;
    local_40 = (uint)*(ushort *)(param_1 + 0xe0);
    if (local_40 != 0) {
      iVar12 = nla_put(param_3,0xca,4,&local_40);
      goto joined_r0x0001b442;
    }
    break;
  case 0xb:
    if (param_1[0xde] != 0) {
      psVar6 = *(short **)(param_3 + 0x9c);
      iVar12 = nla_put(param_3,0xc5,0);
      if (psVar6 != (short *)0x0 && -1 < iVar12) {
        iVar12 = 0;
        do {
          if (param_1[0xde] <= iVar12) {
            *psVar6 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar6;
            goto LAB_0001b2d8;
          }
          iVar2 = iVar12 * 0x14;
          iVar12 = iVar12 + 1;
          iVar2 = nla_put(param_3,iVar12,8,iVar2 + param_1[0xdc]);
        } while (iVar2 == 0);
      }
      goto LAB_0001a326;
    }
LAB_0001b2d8:
    if (param_1[0xdf] != 0) {
      psVar6 = *(short **)(param_3 + 0x9c);
      iVar12 = nla_put(param_3,0xc6,0);
      if (psVar6 != (short *)0x0 && -1 < iVar12) {
        iVar12 = 0;
        do {
          if (param_1[0xdf] <= iVar12) {
            *psVar6 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar6;
            goto LAB_0001a3f6;
          }
          iVar2 = iVar12 * 8;
          iVar12 = iVar12 + 1;
          iVar2 = nla_put(param_3,iVar12,8,param_1[0xdd] + iVar2);
        } while (iVar2 == 0);
      }
      goto LAB_0001a326;
    }
    break;
  case 0xc:
    if (param_1[0x59] << 8 < 0) {
      local_40 = CONCAT31(local_40._1_3_,*(undefined1 *)((int)param_1 + 0x382));
      iVar12 = nla_put(param_3,0xce,1,&local_40);
      if (iVar12 != 0) goto LAB_0001a326;
    }
    if (((param_1[0x5a] << 0x18 < 0) && (iVar12 = nla_put(param_3,0xd8,0), iVar12 != 0)) ||
       (iVar12 = nla_put(param_3,0xd9,5,param_1 + 0x5c), iVar12 != 0)) goto LAB_0001a326;
    uVar17 = param_1[0xe1];
    if (uVar17 != 0) {
      psVar6 = *(short **)(param_3 + 0x9c);
      iVar2 = nla_put(param_3,0xe3,0,0);
      iVar12 = 0;
      if (psVar6 == (short *)0x0 || iVar2 < 0) goto LAB_0001a326;
      do {
        if (((int)(uVar17 << 0x1f) < 0) && (iVar2 = nla_put(param_3,iVar12,0), iVar2 != 0))
        goto LAB_0001a326;
        uVar17 = uVar17 >> 1;
        iVar12 = iVar12 + 1;
      } while (uVar17 != 0);
      *psVar6 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar6;
    }
    break;
  case 0xd:
    if ((param_1[0x7f] != 0) && (param_1[0x7e] != 0)) {
      psVar6 = *(short **)(param_3 + 0x9c);
      iVar12 = nla_put(param_3,0xe6,0);
      if (psVar6 == (short *)0x0 || iVar12 < 0) goto LAB_0001a326;
      uVar17 = *(uint *)(param_7 + 0x18);
      if (uVar17 < (uint)param_1[0x7f]) {
        do {
          psVar16 = *(short **)(param_3 + 0x9c);
          iVar14 = param_1[0x7e];
          iVar12 = nla_put(param_3,uVar17,0);
          iVar2 = iVar14 + uVar17 * 0x10;
          if (psVar16 == (short *)0x0 || iVar12 < 0) goto LAB_0001a326;
          local_40 = *(uint *)(iVar14 + uVar17 * 0x10);
          iVar12 = nla_put(param_3,5,4,&local_40);
          if (((iVar12 != 0) ||
              (iVar12 = nla_put(param_3,0xa9,*(undefined1 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 4)
                               ), iVar12 != 0)) ||
             (iVar12 = nla_put(param_3,0xaa,*(undefined1 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 8))
             , iVar12 != 0)) goto LAB_0001a326;
          *psVar16 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar16;
        } while ((*(char *)(param_7 + 0x1c) == '\0') &&
                (uVar17 = uVar17 + 1, uVar17 < (uint)param_1[0x7f]));
      }
      *psVar6 = (short)*(undefined4 *)(param_3 + 0x9c) - (short)psVar6;
      if (uVar17 < (uint)param_1[0x7f]) {
        *(uint *)(param_7 + 0x18) = uVar17 + 1;
        goto switchD_0001a37a_default;
      }
    }
    *(undefined4 *)(param_7 + 0xc) = 0;
  default:
    goto switchD_0001a37a_default;
  }
LAB_0001a3f6:
  *(int *)(param_7 + 0xc) = *(int *)(param_7 + 0xc) + 1;
switchD_0001a37a_default:
  *(int *)(iVar1 + -0x14) = *(int *)(param_3 + 0x9c) - (iVar1 + -0x14);
  return 0;
}
