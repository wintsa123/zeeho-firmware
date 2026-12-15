// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4193c4a8、QMapDataBase::createNode、FUN_4193be2a、FUN_4193bda8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4193c5ce
// 地址：0x4193c5ce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4193c5ce(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_1c [2];

  FUN_4193c4a8();
  iVar1 = *param_1;
  iVar5 = 0;
  iVar4 = iVar1 + 8;
  iVar6 = *(int *)(iVar1 + 0xc);
  while (iVar6 != 0) {
    if (*(int *)(iVar6 + 0xc) < *param_2) {
      iVar2 = *(int *)(iVar6 + 8);
    }
    else {
      iVar2 = *(int *)(iVar6 + 4);
      iVar5 = iVar6;
    }
    iVar4 = iVar6;
    iVar6 = iVar2;
  }
  if ((iVar5 == 0) || (*param_2 < *(int *)(iVar5 + 0xc))) {
    iVar5 = QMapDataBase::createNode(iVar1,0x14,(QMapNodeBase *)0x4,SUB41(iVar4,0));
    *(int *)(iVar5 + 0xc) = *param_2;
    FUN_4193be2a(iVar5 + 0x10,param_3);
  }
  else if (*(int *)(iVar5 + 0x10) != *param_3) {
    FUN_4193be2a(local_1c,param_3);
    uVar3 = *(undefined4 *)(iVar5 + 0x10);
    *(undefined4 *)(iVar5 + 0x10) = local_1c[0];
    local_1c[0] = uVar3;
    FUN_4193bda8(local_1c);
  }
  return iVar5;
}
