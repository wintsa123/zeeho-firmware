// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415ca486、FUN_415cb3d0、FUN_415cb236、FUN_414d7bdc、QArrayData::allocate，操作全局量 LAB_415caaba，根据条件分支处理，包含循环遍历。
// 名称：FUN_415ca9f4
// 地址：0x415ca9f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415ca9f4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  QString aQStack_40 [4];
  uint *local_3c;
  undefined4 local_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c;
  int local_28;

  piVar1 = (int *)FUN_415ca486();
  (**(code **)(*piVar1 + 0x18))(aQStack_40,piVar1,param_3);
  local_3c = (uint *)QArrayData::shared_null;
  FUN_415cb3d0(&local_3c,param_2);
  do {
    if (local_3c[1] == 0) {
      iVar2 = 0;
LAB_415caaba:
      FUN_415cb236(&local_3c);
      FUN_414d7bdc(aQStack_40);
      return iVar2;
    }
    if (1 < *local_3c) {
      if ((local_3c[2] & 0x7fffffff) == 0) {
        local_3c = (uint *)QArrayData::allocate(4,4,0,2);
      }
      else {
        FUN_415cb24c(&local_3c,local_3c[1],local_3c[2] & 0x7fffffff,0);
      }
    }
    local_38 = *(undefined4 *)((int)local_3c + local_3c[3] + (local_3c[1] + 0x3fffffff) * 4);
    FUN_414d5462();
    uVar6 = 0;
    uVar4 = local_3c[1] - 1;
    uVar5 = local_3c[2] & 0x7fffffff;
    if ((int)uVar5 < (int)uVar4) {
      uVar6 = 8;
      uVar5 = uVar4;
    }
    else if ((-1 < *(char *)((int)local_3c + 0xb)) && ((int)uVar4 < (int)uVar5 >> 1)) {
      uVar6 = 8;
      uVar5 = uVar4;
    }
    FUN_415cb24c(&local_3c,uVar4,uVar5,uVar6);
    iVar2 = operator==((QString *)&local_38,aQStack_40);
    if (iVar2 != 0) {
      FUN_414d7bdc((QString *)&local_38);
      goto LAB_415caaba;
    }
    piVar1 = (int *)FUN_415ca486(param_1);
    (**(code **)(*piVar1 + 0x14))(auStack_34,piVar1,(QString *)&local_38);
    FUN_414e7a20(auStack_30,auStack_34);
    FUN_414dac86(auStack_34);
    while (iVar3 = FUN_414e78b8(auStack_30), iVar2 = local_28, iVar3 != 0) {
      for (; local_2c != 0; local_2c = local_2c + -1) {
        FUN_415cb3d0(&local_3c,iVar2);
      }
      local_28 = local_28 + 4;
    }
    FUN_414dac86(auStack_30);
    FUN_414d7bdc((QString *)&local_38);
  } while( true );
}
