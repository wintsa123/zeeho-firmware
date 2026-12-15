// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415303c0、FUN_4152e7ec、FUN_41530580、FUN_4152f868，操作全局量 LAB_4153093e、LAB_41530970，根据条件分支处理，返回处理结果。
// 名称：FUN_41530860
// 地址：0x41530860
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41530860(int *param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5,uint param_6
                ,uint param_7,uint param_8)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uVar7;

  if (*param_1 != 0) {
    return *param_1;
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  uVar3 = param_3;
  if (0xd < param_3 - 1) {
    uVar3 = 0xc;
  }
  uVar4 = 0;
  if ((param_2 & 0x3e00) != 0) {
    uVar4 = 0x100000;
  }
  uVar4 = (param_2 & 0x4000) << 4 | uVar4;
  if (((param_3 & 0x100) != 0) &&
     (iVar1 = FUN_415303c0(param_1,0x21,0xc,param_3,param_4), iVar1 == 0)) {
    uVar4 = uVar4 | 0x400000;
  }
  if ((param_5 & 0x100) != 0) {
    iVar1 = FUN_415303c0(param_1,0,0xc,param_5,param_6);
    if (iVar1 == 0) {
      uVar4 = uVar4 | 0x800000;
    }
    else if (*param_1 != 0) {
      return *param_1;
    }
  }
  if ((param_7 & 0x100) != 0) {
    iVar1 = FUN_415303c0(param_1,0,0xd,param_7,param_8);
    if (iVar1 == 0) {
      uVar4 = uVar4 | 0x1000000;
    }
    else if (*param_1 != 0) {
      return *param_1;
    }
  }
  uVar5 = param_5;
  uVar7 = param_6;
  if ((uVar4 & 0x1800000) == 0x1800000) {
    uVar6 = FUN_4152e7ec(param_5,param_6,param_7,param_8);
    if (((int)uVar6 == 0) &&
       (iVar1 = FUN_4152e7ec(param_5,(int)((ulonglong)uVar6 >> 0x20),param_3,param_4), iVar1 != 0))
    {
      iVar1 = FUN_41530580(param_1,0,0xd,param_7,param_8,param_5);
      if (iVar1 != 0) goto LAB_4153093e;
      uVar2 = 0xc;
    }
    else {
      iVar1 = FUN_41530580(param_1,0,0xc,param_5,param_6,param_7);
      if (iVar1 != 0) goto LAB_4153093e;
LAB_41530970:
      uVar2 = 0xd;
      uVar5 = param_7;
      uVar7 = param_8;
    }
LAB_41530950:
    iVar1 = FUN_41530580(param_1,0,uVar2,uVar5,uVar7,param_3);
    if (iVar1 != 0) goto LAB_4153093e;
  }
  else {
    if ((uVar4 & 0x800000) != 0) {
      uVar2 = 0xc;
      goto LAB_41530950;
    }
    if ((int)(uVar4 << 7) < 0) goto LAB_41530970;
  }
  if ((param_5 & 0x100) != 0) {
    param_5 = 0xc;
  }
  if ((param_7 & 0x100) != 0) {
    param_7 = 0xd;
  }
  if ((int)(param_5 << 0x16) < 0) {
    uVar4 = uVar4 | 0x10000;
    param_5 = param_6;
  }
  if ((param_7 & 0x200) != 0) {
    uVar4 = uVar4 | 0x20000;
    param_7 = param_8;
  }
  if (param_3 == 0) {
    uVar4 = uVar4 | 0x200000;
  }
  if ((param_2 & 0xffff90ff) == 0x101d) {
    uVar4 = uVar4 | 0x80000;
  }
  FUN_4152f868(param_1,param_2 & 0xffff80ff | uVar4,uVar3,param_5,param_7);
  if ((param_3 & 0x100) == 0) {
    return 0;
  }
  if ((int)(uVar4 << 9) < 0) {
    iVar1 = FUN_41530580(param_1,1,0xc,param_3);
    return iVar1;
  }
  FUN_415303c0(param_1,1,uVar3,param_3,param_4);
LAB_4153093e:
  return *param_1;
}
