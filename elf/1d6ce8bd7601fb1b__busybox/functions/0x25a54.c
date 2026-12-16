// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000259e4、FUN_0009c2be、FUN_000986b4、FUN_000974ac、FUN_0001e8d8，使用字符串 "can\'t stat \'%s\'"，并访问全局量 LAB_00025ab6，根据条件分支处理。
// 名称：FUN_00025a54
// 地址：0x25a54
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_00025a54(uint param_1,uint param_2,uint param_3)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  longlong lVar13;
  int local_108 [3];
  undefined4 local_fc;
  int local_f8;
  int iStack_f4;
  uint local_e8;
  int local_a8;
  int local_98;
  int iStack_94;
  int local_90;
  int iStack_8c;
  uint local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  int local_40;
  int local_30;
  int iStack_2c;

  uVar11 = param_3 & 0x102;
  pcVar2 = FUN_0009c2f6;
  if (uVar11 == 0) {
    pcVar2 = FUN_0009c2be;
  }
  iVar3 = (*(pcVar2 + 1))(param_1,&local_90);
  if (iVar3 < 0) {
    if ((param_3 & 0x60) == 0) {
      param_2 = param_1;
LAB_00025ab6:
      pcVar4 = "can\'t stat \'%s\'";
      goto LAB_00025ab8;
    }
LAB_00025a7a:
    pcVar2 = FUN_0009ef90;
    if ((param_3 & 0x40) == 0) {
      pcVar2 = FUN_0009ed4e;
    }
    iVar3 = (*(pcVar2 + 1))(param_1,param_2);
    if (-1 < iVar3) {
      return 0;
    }
    iVar3 = FUN_000259e4(param_2,param_3);
    if (iVar3 < 1) {
      return iVar3;
    }
    iVar3 = (*(pcVar2 + 1))(param_1,param_2);
  }
  else {
    iVar3 = FUN_0009c2be(param_2,&local_f8);
    if (iVar3 < 0) {
      piVar5 = (int *)FUN_000986b4();
      if (*piVar5 != 2) goto LAB_00025ab6;
      bVar1 = false;
    }
    else {
      if ((iStack_8c == iStack_f4 && local_90 == local_f8) &&
         (iStack_2c == iStack_94 && local_30 == local_98)) {
        pcVar4 = "\'%s\' and \'%s\' are the same file";
        local_80 = param_2;
        goto LAB_00025b02;
      }
      bVar1 = true;
    }
    if ((local_80 & 0xf000) == 0x4000) {
      if (-1 < (int)(param_3 << 0x1d)) {
        pcVar4 = "omitting directory \'%s\'";
        param_2 = param_1;
LAB_00025b22:
        FUN_000974ac(pcVar4,param_2);
        return -1;
      }
      iVar3 = FUN_0001e8d8(&local_90);
      if (iVar3 != 0) {
        pcVar4 = "recursion detected, omitting directory \'%s\'";
        param_2 = param_1;
        goto LAB_00025b22;
      }
      if (bVar1) {
        uVar11 = 0;
        if ((local_e8 & 0xf000) != 0x4000) {
          pcVar4 = "target \'%s\' is not a directory";
          goto LAB_00025b22;
        }
      }
      else {
        uVar11 = FUN_0009c39c();
        uVar10 = local_80;
        if (-1 < (int)(param_3 << 0x1f)) {
          uVar10 = local_80 & ~uVar11;
        }
        iVar3 = FUN_0009c2ce(param_2,uVar10 | 0x1c0);
        if (iVar3 < 0) {
          FUN_0009c39c(uVar11);
          pcVar4 = "can\'t create directory \'%s\'";
          goto LAB_00025ab8;
        }
        FUN_0009c39c(uVar11);
        iVar3 = FUN_0009c2be(param_2,&local_f8);
        if (iVar3 < 0) goto LAB_00025ab6;
      }
      FUN_0001e860(&local_f8,0);
      iVar3 = FUN_0009856e(param_1);
      if (iVar3 == 0) {
        iVar12 = -1;
      }
      else {
        iVar12 = 0;
        while (iVar6 = FUN_000985a2(iVar3), iVar6 != 0) {
          iVar7 = FUN_00091346(param_1);
          if (iVar7 != 0) {
            uVar8 = FUN_00081270(param_2,iVar6 + 0x13);
            iVar6 = FUN_00025a54(iVar7,uVar8,param_3 & 0xfffffeff);
            if (iVar6 < 0) {
              iVar12 = -1;
            }
            FUN_0008603c(iVar7);
            FUN_0008603c(uVar8);
          }
        }
        FUN_00098558(iVar3);
        if ((!bVar1) && (iVar3 = FUN_0009c11a(param_2,local_80 & ~uVar11), iVar3 < 0)) {
          FUN_000977ac("can\'t preserve %s of \'%s\'","permissions",param_2);
        }
      }
LAB_00025bde:
      if (-1 < (int)(param_3 << 0x1f)) goto LAB_00025e9a;
      local_108[0] = local_40;
      local_108[2] = local_40;
      local_108[1] = 0;
      local_fc = 0;
      iVar3 = FUN_000989f4(param_2,local_108);
      if (iVar3 < 0) {
        FUN_000977ac("can\'t preserve %s of \'%s\'","times",param_2);
      }
      iVar3 = FUN_0009ea66(param_2,local_78,uStack_74);
      if (iVar3 < 0) {
        local_80 = local_80 & 0xfffff3ff;
        FUN_000977ac("can\'t preserve %s of \'%s\'","ownership",param_2);
      }
      iVar3 = FUN_0009c11a(param_2,local_80);
      if (-1 < iVar3) goto LAB_00025e9a;
      pcVar4 = "permissions";
LAB_00025e94:
      FUN_000977ac("can\'t preserve %s of \'%s\'",pcVar4,param_2);
LAB_00025e9a:
      if ((int)(param_3 << 0x13) < 0) {
        FUN_0008a950("\'%s\' -> \'%s\'\n",param_1,param_2);
        return iVar12;
      }
      return iVar12;
    }
    if (bVar1) {
      if (((int)(param_3 << 0x12) < 0) && (local_40 <= local_a8)) {
        return 0;
      }
      bVar1 = true;
      if ((int)(param_3 << 0x10) < 0) {
        iVar3 = FUN_000259e4(param_2,param_3);
        if (iVar3 < 1) {
          return iVar3;
        }
        goto LAB_00025c7e;
      }
    }
    else {
LAB_00025c7e:
      bVar1 = false;
    }
    if ((param_3 & 0x60) != 0) goto LAB_00025a7a;
    if ((int)(param_3 << 0x1d) < 0) {
      if ((local_80 & 0xf000) == 0x8000) {
        if (uVar11 == 0) goto LAB_00025d1a;
        goto LAB_00025d8e;
      }
LAB_00025c9c:
      if (bVar1) {
        puVar9 = (undefined4 *)FUN_000986b4();
        *puVar9 = 0x11;
        iVar3 = FUN_000259e4(param_2,param_3);
        if (iVar3 < 1) {
          return iVar3;
        }
      }
      uVar11 = local_80 & 0xf000;
      iVar12 = 0;
      if (uVar11 != 0xa000) {
        if ((((local_80 & 0xb000) != 0x2000) && (uVar11 != 0xc000)) && (uVar11 != 0x1000)) {
          pcVar4 = "unrecognized file \'%s\' with mode %x";
LAB_00025b02:
          FUN_000974ac(pcVar4,param_1,local_80);
          return -1;
        }
        iVar3 = FUN_0009c2e8(param_2,local_80,local_70,uStack_6c);
        if (iVar3 < 0) {
          pcVar4 = "can\'t create \'%s\'";
          goto LAB_00025ab8;
        }
        goto LAB_00025bde;
      }
      iVar3 = FUN_00080c30(param_1);
      if (iVar3 == 0) goto LAB_00025e9a;
      iVar6 = FUN_0009ef90(iVar3,param_2);
      FUN_0008603c(iVar3);
      if (iVar6 < 0) {
        FUN_000977ac("can\'t create %slink \'%s\' to \'%s\'",&DAT_000a78cf,param_2,iVar3);
        return -1;
      }
      if ((-1 < (int)(param_3 << 0x1f)) ||
         (iVar3 = FUN_0009ed40(param_2,local_78,uStack_74), -1 < iVar3)) goto LAB_00025e9a;
      pcVar4 = "ownership";
      goto LAB_00025e94;
    }
    if (uVar11 != 0) {
LAB_00025d8e:
      iVar3 = FUN_000977e0(param_1,0);
      if (iVar3 < 0) {
        return -1;
      }
      uVar11 = local_80;
      if ((local_80 & 0xf000) != 0x8000) {
        uVar11 = 0x1b6;
      }
      iVar12 = FUN_00085074(param_2,0xc1,uVar11);
      if (iVar12 == -1) {
        iVar12 = FUN_000259e4(param_2,param_3);
        if (iVar12 < 1) {
          FUN_0009ea74(iVar3);
          return iVar12;
        }
        iVar12 = FUN_00081058(param_2,0xc1,uVar11);
        if (iVar12 < 0) {
          FUN_0009ea74(iVar3);
          return -1;
        }
      }
      lVar13 = FUN_000977d8(iVar3,iVar12);
      iVar12 = FUN_0009ea74(iVar12);
      if (iVar12 < 0) {
        iVar12 = -1;
        FUN_000977ac("error writing to \'%s\'",param_2);
      }
      else {
        iVar12 = -1;
        if (lVar13 != -1) {
          iVar12 = 0;
        }
      }
      FUN_0009ea74(iVar3);
      if ((local_80 & 0xf000) != 0x8000) {
        return iVar12;
      }
      goto LAB_00025bde;
    }
    if ((local_80 & 0xf000) == 0xa000) goto LAB_00025c9c;
LAB_00025d1a:
    iVar3 = FUN_0001e8d8(&local_90);
    if (iVar3 == 0) {
      FUN_0001e860(&local_90,param_2);
      goto LAB_00025d8e;
    }
    iVar12 = FUN_0009ed4e();
    if (-1 < iVar12) {
      return 0;
    }
    iVar12 = FUN_000259e4(param_2,param_3);
    if (iVar12 < 1) {
      return iVar12;
    }
    iVar3 = FUN_0009ed4e(iVar3,param_2);
  }
  if (-1 < iVar3) {
    return 0;
  }
  pcVar4 = "can\'t create link \'%s\'";
LAB_00025ab8:
  FUN_000977ac(pcVar4,param_2);
  return -1;
}
