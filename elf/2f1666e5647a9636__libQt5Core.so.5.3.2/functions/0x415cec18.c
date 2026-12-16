// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414dabe4、FUN_414f8bc8、QString::mid、QString::QString、FUN_414dac68，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415cec18
// 地址：0x415cec18
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415cec18(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                int *param_6,int param_7,char param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int local_40;
  undefined1 auStack_3c [4];
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  param_4 = param_4 + -1;
  iVar5 = 0;
  uVar7 = (uint)*(ushort *)(*param_6 + param_7 * 2 + *(int *)(*param_6 + 0xc));
  while( true ) {
    while( true ) {
      if (param_4 < iVar5) {
        return 0;
      }
      iVar1 = iVar5 + param_4 >> 1;
      iVar6 = iVar1 * 0xc + param_5;
      uVar4 = *(uint *)(*(int *)(param_3 + 8) + iVar6);
      uVar4 = (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
      if (uVar7 <= uVar4) break;
      iVar5 = iVar1 + 1;
    }
    if (uVar4 == uVar7) break;
    param_4 = iVar1 + -1;
  }
  iVar6 = *(int *)(param_3 + 8) + iVar6;
  uVar7 = *(uint *)(iVar6 + 4);
  uVar4 = *(uint *)(iVar6 + 8);
  uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
  uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  if ((0 < param_7 + -1) &&
     (iVar5 = FUN_415cec18(param_1,param_2,param_3,uVar7,uVar4,param_6,param_7 + -1,param_8),
     iVar5 != 0)) {
    return iVar5;
  }
  iVar6 = 0;
  iVar1 = uVar4 + 8;
  iVar5 = 0;
  while( true ) {
    if ((int)uVar7 <= iVar6) {
      return iVar5;
    }
    iVar2 = *(int *)(param_3 + 8);
    if (*(int *)(iVar2 + iVar1 + -8) != 0) break;
    uVar4 = *(uint *)(iVar2 + iVar1) >> 0x18;
    if ((param_8 != '\0') ||
       (-1 < (int)(((*(uint *)(iVar2 + iVar1) >> 0x10 & 0xff) << 8 | uVar4) << 0x17))) {
      uVar3 = *(uint *)(iVar2 + iVar1 + -4);
      FUN_414dabe4(&local_30,
                   iVar2 + (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                            (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18));
      FUN_414f8bc8(auStack_3c,local_30,uStack_2c);
      QString::mid((int)&local_40,(int)param_6);
      QString::QString((QString *)&local_38,*(int *)(local_40 + 4) + 1,0);
      local_34 = local_38 + *(int *)(local_38 + 0xc) + 2;
      *(undefined2 *)(local_38 + *(int *)(local_38 + 0xc)) = 0x2a;
      FUN_414dac68(&local_40,&local_34);
      FUN_415cde08(param_2,auStack_3c,uVar4,&local_38);
      FUN_414d7bdc(&local_38);
      FUN_414d7bdc(&local_40);
      FUN_414d7bdc(auStack_3c);
      iVar5 = 1;
    }
    iVar6 = iVar6 + 1;
    iVar1 = iVar1 + 0xc;
  }
  return iVar5;
}
