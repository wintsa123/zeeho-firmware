// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152f810、FUN_4152f088，操作全局量 DAT_41650424、DAT_41650384，根据条件分支处理，返回处理结果。
// 名称：FUN_415337c2
// 地址：0x415337c2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415337c2(int *param_1,uint param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if (*param_1 != 0) {
    return *param_1;
  }
  uVar4 = param_2 & 0xffff80ff;
  bVar1 = (&DAT_41650424)[param_5];
  uVar3 = (uint)bVar1 << 4;
  if ((int)uVar4 < 0x19) {
    if ((bVar1 & 1) == 0) {
      uVar5 = 8;
    }
    else {
      uVar5 = 0;
    }
    iVar2 = FUN_4152f810(param_1,uVar3 | uVar5 | 0xbf04,uVar4,uVar5,param_4);
    if (iVar2 == 0) {
      uVar3 = (uint)(byte)(&DAT_41650384)[param_3] << 8;
      if ((byte)(&DAT_41650384)[param_3] < 8) {
        iVar2 = FUN_4152f810(param_1,uVar3 | 0x2001);
        if (iVar2 != 0) goto LAB_41533804;
        iVar2 = FUN_4152f810(param_1,uVar3 | 0x2000);
      }
      else {
        iVar2 = FUN_4152f088(param_1,uVar3 | 0xf04f0001);
        if (iVar2 != 0) goto LAB_41533804;
        iVar2 = FUN_4152f088(param_1,uVar3 | 0xf04f0000);
      }
      if (iVar2 == 0) {
        return 0;
      }
    }
    goto LAB_41533804;
  }
  if (uVar4 == 0x1e) {
    uVar5 = 0xf0000000;
  }
  else {
    uVar5 = 0xf0400000;
    if (uVar4 != 0x1f) {
      uVar5 = 0xf0800000;
    }
  }
  if ((uVar4 - 0x1f < 2) && (param_3 == param_4)) {
    iVar2 = FUN_4152f810(param_1,uVar3 | 0xbf08);
    if (iVar2 != 0) goto LAB_41533804;
    uVar3 = (uint)(byte)(&DAT_41650384)[param_3];
    uVar5 = uVar5 | uVar3 << 0x10 | uVar3 << 8 | 1;
  }
  else {
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    if ((bVar1 & 1) == 0) {
      uVar4 = 8;
    }
    else {
      uVar4 = 0;
    }
    iVar2 = FUN_4152f810(param_1,uVar3 | uVar4 | 0xbf04);
    if (iVar2 != 0) goto LAB_41533804;
    uVar3 = (uint)(byte)(&DAT_41650384)[param_3];
    uVar5 = uVar5 | uVar3 << 8 | (uint)(byte)(&DAT_41650384)[param_4] << 0x10;
    iVar2 = FUN_4152f088(param_1,uVar5 | 1);
    if (iVar2 != 0) goto LAB_41533804;
  }
  iVar2 = FUN_4152f088(param_1,uVar5);
  if (iVar2 == 0) {
    if ((param_2 & 0x200) == 0) {
      return 0;
    }
    if (uVar3 < 8) {
      iVar2 = FUN_4152f810(param_1,uVar3 << 3 | 3);
      return iVar2;
    }
    iVar2 = FUN_4152f088(param_1,uVar3 | 0xea5f0300);
    return iVar2;
  }
LAB_41533804:
  return *param_1;
}
