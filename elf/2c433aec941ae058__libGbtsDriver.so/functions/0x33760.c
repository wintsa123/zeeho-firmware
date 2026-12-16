// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033724、driver_get_module，操作全局量 LAB_0003398e、LAB_00033882，根据条件分支处理，包含循环遍历。
// 名称：FUN_00033760
// 地址：0x33760
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00033760(char *param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  int iVar7;
  char *pcVar8;

  iVar3 = FUN_00033724();
  uVar2 = CsrAbcspInstanceData._288_4_;
  pcVar8 = CsrAbcspInstanceData + CsrAbcspInstanceData._288_4_ + 0x128;
  iVar4 = iVar3;
  if (CsrAbcspInstanceData[0x11c] == '\0') {
    uVar5 = 0;
    goto LAB_0003398e;
  }
  if (iVar3 == 0) {
    uVar5 = 0;
    goto LAB_0003398e;
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x8202) {
LAB_00033882:
    iVar4 = 2;
  }
  else if (iVar4 < 0x8203) {
    if (iVar4 < 0x800f) {
      if (iVar4 < 0x800c) {
        if (0x8008 < iVar4) {
          if (0x800a < iVar4) goto LAB_000338a2;
          iVar4 = 4;
          goto LAB_000338aa;
        }
        if (iVar4 < 0x8007) {
          if (iVar4 == 0x8000) {
            iVar4 = 3;
            goto LAB_000338aa;
          }
          if ((iVar4 < 0x8000) || (0x8002 < iVar4)) goto LAB_000338a2;
        }
      }
      iVar4 = 1;
    }
    else if (iVar4 == 0x8101) {
      iVar4 = 6;
    }
    else if (iVar4 < 0x8102) {
      if (iVar4 == 0x800f) goto LAB_000338a8;
      if (iVar4 != 0x80f1) goto LAB_000338a2;
      iVar4 = 6;
    }
    else if (iVar4 == 0x8103) {
      iVar4 = 8;
    }
    else {
      if (0x8102 < iVar4) {
        if (iVar4 == 0x8201) goto LAB_0003388a;
        goto LAB_000338a2;
      }
      iVar4 = 7;
    }
  }
  else {
    if (iVar4 < 0x8413) {
      if (iVar4 < 0x8410) {
        if (iVar4 < 0x8208) {
          if ((iVar4 < 0x8206) && (iVar4 != 0x8204)) {
            if (iVar4 < 0x8205) {
LAB_0003387e:
              iVar4 = 3;
            }
            else {
LAB_0003388a:
              iVar4 = 2;
            }
            goto LAB_000338aa;
          }
          goto LAB_00033882;
        }
        uVar5 = iVar4 - 0x8301;
joined_r0x0003385c:
        if (2 < uVar5) {
LAB_000338a2:
          iVar4 = -1;
          goto LAB_000338aa;
        }
      }
    }
    else if (iVar4 != 0x8501) {
      if (iVar4 < 0x8502) {
        uVar5 = iVar4 - 0x8414;
        goto joined_r0x0003385c;
      }
      if (iVar4 != 0x8701) {
        if (iVar4 == 0x8702) goto LAB_0003387e;
        if (iVar4 != 0x8601) goto LAB_000338a2;
      }
    }
LAB_000338a8:
    iVar4 = 5;
  }
LAB_000338aa:
  if (iVar4 == 2) {
    if (*param_1 == -0x40) {
      pcVar8 = CsrAbcspInstanceData + uVar2 + 0x129;
      CsrAbcspInstanceData[uVar2 + 0x128] = 0xdc;
    }
    else if (*param_1 == -0x25) {
      pcVar8 = CsrAbcspInstanceData + uVar2 + 0x129;
      CsrAbcspInstanceData[uVar2 + 0x128] = 0xdd;
    }
  }
  else {
    pcVar8 = CsrAbcspInstanceData + uVar2 + 0x129;
    if (*param_1 == -0x40) {
      uVar6 = 0xdc;
    }
    else {
      uVar6 = 0xdd;
    }
    CsrAbcspInstanceData[uVar2 + 0x128] = uVar6;
  }
  CsrAbcspInstanceData[0x11c] = '\0';
  uVar5 = 1;
  iVar4 = iVar3 + -1;
  param_1 = param_1 + 1;
LAB_0003398e:
  do {
    if (iVar4 == 0 || param_2 <= uVar5) {
      CsrAbcspInstanceData._288_4_ = (iVar3 - iVar4) + CsrAbcspInstanceData._288_4_;
      return;
    }
    iVar7 = iVar4 + -1;
    cVar1 = *param_1;
    if (cVar1 == -0x40) {
      *pcVar8 = -0x25;
      if (iVar7 == 0) {
        CsrAbcspInstanceData[0x11c] = 1;
        CsrAbcspInstanceData._288_4_ = iVar3 + CsrAbcspInstanceData._288_4_;
        return;
      }
      iVar7 = iVar4 + -2;
      pcVar8[1] = -0x24;
      pcVar8 = pcVar8 + 2;
    }
    else if (cVar1 == -0x25) {
      *pcVar8 = -0x25;
      if (iVar7 == 0) {
        CsrAbcspInstanceData[0x11c] = 1;
        CsrAbcspInstanceData._288_4_ = CsrAbcspInstanceData._288_4_ + iVar3;
        return;
      }
      iVar7 = iVar4 + -2;
      pcVar8[1] = -0x23;
      pcVar8 = pcVar8 + 2;
    }
    else {
      *pcVar8 = cVar1;
      pcVar8 = pcVar8 + 1;
    }
    uVar5 = uVar5 + 1 & 0xffff;
    iVar4 = iVar7;
    param_1 = param_1 + 1;
  } while( true );
}
