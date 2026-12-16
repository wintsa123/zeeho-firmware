// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41530860、FUN_415303c0、FUN_41530580、FUN_4152f868，操作全局量 LAB_41530aa2、LAB_41530b38，按多分支选择处理路径，返回处理结果。
// 名称：FUN_41530a3a
// 地址：0x41530a3a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41530a3a(int *param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5,uint param_6
                )

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (*param_1 != 0) {
    return *param_1;
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  uVar4 = param_3;
  if (0xd < param_3 - 1) {
    uVar4 = 0xc;
  }
  if (0xf < param_2 - 6) {
    if (param_2 == 0x17) {
      iVar1 = FUN_41530860(param_1,0x1b,param_3,param_4,0x200,0,param_5,param_6);
      return iVar1;
    }
    if ((param_5 & 0x100) == 0) {
      uVar3 = 0;
      if ((param_5 & 0x200) != 0) {
        uVar3 = 0x20000;
        param_5 = param_6;
      }
    }
    else {
      iVar1 = FUN_415303c0(param_1,0,0xd,param_5,param_6);
      if (iVar1 == 0) {
        iVar1 = FUN_41530580(param_1,0,0xd,param_5,param_6,param_3);
        if (iVar1 != 0) goto LAB_41530aa2;
      }
      else if (*param_1 != 0) {
        return *param_1;
      }
      uVar3 = 0;
      param_5 = 0xd;
    }
    FUN_4152f868(param_1,uVar3 | 0x16,uVar4,0xc,param_5);
    goto LAB_41530b38;
  }
  uVar2 = param_5 & 0x200;
  switch(param_2) {
  case 7:
    if (uVar2 == 0) {
      uVar3 = 4;
      break;
    }
    param_6 = param_6 & 0xff;
    param_2 = 4;
LAB_41530ab0:
    uVar3 = param_2;
    goto LAB_41530a90;
  case 8:
    if (uVar2 != 0) {
      param_6 = (uint)(char)param_6;
      param_2 = 6;
      goto LAB_41530ab0;
    }
    uVar3 = 6;
    break;
  case 9:
    if (uVar2 != 0) {
      param_6 = param_6 & 0xffff;
      param_2 = 8;
      goto LAB_41530ab0;
    }
    uVar3 = 8;
    break;
  case 10:
    if (uVar2 != 0) {
      param_6 = (uint)(short)param_6;
      goto LAB_41530ab0;
    }
    uVar3 = param_2;
    break;
  default:
    uVar3 = 0;
    goto LAB_41530a8a;
  case 0xe:
  case 0x13:
  case 0x14:
  case 0x15:
    uVar3 = 0x10;
LAB_41530a8a:
    if (uVar2 == 0) break;
LAB_41530a90:
    iVar1 = FUN_4152f868(param_1,0x20006,uVar4,0xc,param_6);
    goto LAB_41530a9e;
  case 0xf:
    if (uVar2 != 0) {
      param_6 = param_6 & 0xff;
      param_2 = 0x14;
      goto LAB_41530ab0;
    }
    uVar3 = 0x14;
    break;
  case 0x10:
    if (uVar2 != 0) {
      param_6 = (uint)(char)param_6;
      param_2 = 0x16;
      goto LAB_41530ab0;
    }
    uVar3 = 0x16;
    break;
  case 0x11:
    if (uVar2 != 0) {
      param_6 = param_6 & 0xffff;
      param_2 = 0x18;
      goto LAB_41530ab0;
    }
    uVar3 = 0x18;
    break;
  case 0x12:
    if (uVar2 != 0) {
      param_6 = (uint)(short)param_6;
      param_2 = 0x1a;
      goto LAB_41530ab0;
    }
    uVar3 = 0x1a;
  }
  if ((param_5 & 0x100) == 0) {
    if (uVar4 != 0xc) {
      iVar1 = FUN_4152f868(param_1,param_2,uVar4,0xc);
      return iVar1;
    }
    uVar4 = param_5;
  }
  else {
    iVar1 = FUN_415303c0(param_1,uVar3,uVar4,param_5,param_6);
    if (iVar1 == 0) {
      iVar1 = FUN_41530580(param_1,uVar3,uVar4,param_5,param_6,param_3);
LAB_41530a9e:
      if (iVar1 != 0) goto LAB_41530aa2;
    }
    else if (*param_1 != 0) {
      return *param_1;
    }
  }
LAB_41530b38:
  if ((param_3 & 0x100) == 0) {
    return 0;
  }
  iVar1 = FUN_415303c0(param_1,uVar3 | 1,uVar4,param_3,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_41530580(param_1,uVar3 | 1,uVar4,param_3);
    return iVar1;
  }
LAB_41530aa2:
  return *param_1;
}
