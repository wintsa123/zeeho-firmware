// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b535f0、FUN_41b5360a、FUN_41b54996、QIODevice::write，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b53c60
// 地址：0x41b53c60
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b53c60(undefined4 *param_1,uint param_2,int *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  FUN_41b535f0(*param_1,param_2 & 0xffff,param_3,param_4,param_1,param_2);
  FUN_41b535f0(*param_1,0);
  iVar2 = *(int *)(*param_3 + 4);
  uVar1 = iVar2 + 3;
  if ((int)uVar1 < 0) {
    uVar1 = iVar2 + 6;
  }
  FUN_41b5360a(*param_1);
  FUN_41b54996(*param_1,param_3);
  for (iVar3 = 0; iVar3 < (int)((uVar1 & 0xfffffffc) - iVar2); iVar3 = iVar3 + 1) {
    QIODevice::write((char *)*param_1,1);
  }
  return;
}
