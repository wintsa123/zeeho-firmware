// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoHAL_IsFeatureAvailable，操作全局量 LAB_0001b45e、LAB_0001b7e8，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0001b414
// 地址：0x1b414
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0001b414(int param_1,int param_2,uint param_3,uint *param_4,uint *param_5,uint param_6,
                uint param_7,uint param_8,uint param_9)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  if ((0xffff < param_7 || 0xffff < param_6) ||
     ((*(int *)(param_1 + 0x10) == 0 && ((param_8 & 0x3ffffffe) != 0)))) {
LAB_0001b45e:
    return -1;
  }
  if (param_9 < 9) {
    switch(param_9) {
    case 1:
      break;
    case 2:
    case 4:
      goto switchD_0001b444_caseD_2;
    default:
      goto LAB_0001b45e;
    case 8:
      if (*(int *)(param_1 + 0x18) == 0) {
        return -0xd;
      }
      iVar2 = gcoHAL_IsFeatureAvailable(0,0xbb);
      if (iVar2 == 1) {
        return -0xd;
      }
    }
  }
  else {
    if ((param_9 - 0x102 & 0xfffffffd) != 0) {
      return -1;
    }
switchD_0001b444_caseD_2:
    if (*(int *)(param_1 + 0x14) == 0) {
      return -0xd;
    }
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    if (param_3 < 0x1fe) {
      if (499 < param_3) {
        switch(param_3) {
        case 0x1f6:
        case 0x1f7:
          goto switchD_0001b494_caseD_1f6;
        case 0x1f8:
        case 0x1f9:
        case 0x1fa:
        case 0x1fb:
          goto switchD_0001b494_caseD_1f8;
        default:
          if ((*param_4 & 0xf) != 0) {
            return -0x14;
          }
          uVar3 = *param_5;
          uVar1 = uVar3 & 7;
        }
        goto joined_r0x0001b82a;
      }
      if (param_3 < 0xe2) {
        if (param_3 < 0xcb) {
          if (param_3 != 0x66) {
            return -0xd;
          }
        }
        else if ((1 << (param_3 - 0xcb & 0xff) & 0x70077fU) == 0) {
          return -0xd;
        }
      }
      else {
        if (0x14 < param_3 - 300) {
          return -0xd;
        }
        if ((1 << (param_3 - 300 & 0xff) & 0x1fe067U) == 0) {
          return -0xd;
        }
      }
    }
    else if (param_3 != 0x2bd) {
      return -0xd;
    }
    uVar3 = *param_5;
    uVar1 = (*param_4 | uVar3) & 0xf;
  }
  else {
    if (0x1fd < param_3) {
      if (param_3 == 0x44c) {
        return 0;
      }
      if (param_3 != 0x45b) {
        if (param_3 == 0x2bd) {
          iVar2 = 0;
        }
        else {
          iVar2 = -0xd;
        }
        return iVar2;
      }
switchD_0001b4ec_caseD_cb:
      uVar3 = *param_5;
      if ((int)((*param_4 | uVar3) << 0x1f) < 0) {
        return -0x14;
      }
      goto LAB_0001b7e8;
    }
    if (param_3 < 500) {
      if (param_3 == 0x66) {
        return 0;
      }
      switch(param_3) {
      case 0xcb:
      case 0xcc:
      case 0xcd:
      case 0xce:
      case 0xcf:
      case 0xd0:
      case 0xd1:
      case 0xe0:
      case 0xe1:
      case 300:
      case 0x12d:
      case 0x12e:
      case 0x139:
      case 0x13a:
      case 0x13d:
      case 0x13e:
      case 0x13f:
      case 0x140:
        goto switchD_0001b4ec_caseD_cb;
      default:
        return -0xd;
      case 0xd3:
      case 0xd4:
      case 0xd5:
      case 0xdf:
      case 0x131:
      case 0x132:
      case 0x13b:
      case 0x13c:
        uVar3 = *param_5;
        uVar1 = (*param_4 | uVar3) & 3;
      }
    }
    else {
      switch(param_3) {
      case 0x1f6:
      case 0x1f7:
switchD_0001b494_caseD_1f6:
        if (((*param_4 | param_4[1] | param_4[2]) & 0x3f) != 0) {
          return -0x14;
        }
        if ((*param_5 & 7) != 0) {
          return -0x14;
        }
        if (((param_5[1] | param_5[2]) & 3) != 0) {
          return -0x14;
        }
        uVar1 = (uint)(0x3ffff < *param_5 || 0x3ffff < param_5[1]);
        if (0x3ffff < param_5[2]) {
          uVar1 = 1;
        }
        return -uVar1;
      case 0x1f8:
      case 0x1f9:
      case 0x1fa:
      case 0x1fb:
switchD_0001b494_caseD_1f8:
        if (((*param_4 | param_4[1]) & 0x3f) != 0) {
          return -0x14;
        }
        if (((*param_5 | param_5[1]) & 7) == 0) {
          return -(uint)(0x3ffff < param_5[1] || 0x3ffff < *param_5);
        }
        return -0x14;
      default:
        if (param_2 == 0) {
          if ((int)(*param_4 << 0x1d) < 0) {
            return -0x14;
          }
        }
        else if ((*param_4 & 0x3f) != 0) {
          return -0x14;
        }
        uVar3 = *param_5;
        uVar1 = uVar3 & 3;
      }
    }
  }
joined_r0x0001b82a:
  if (uVar1 != 0) {
    return -0x14;
  }
LAB_0001b7e8:
  iVar2 = -1;
  if (uVar3 < 0x40000) {
    iVar2 = 0;
  }
  return iVar2;
}
