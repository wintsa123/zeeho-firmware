// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createNode、FUN_41b0bd28，读写参数对象字段，返回处理结果。
// 名称：FUN_41b0c236
// 地址：0x41b0c236
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b0c236(int param_1,int param_2,undefined4 *param_3,bool param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = QMapDataBase::createNode(param_1,0x44,(QMapNodeBase *)0x4,param_4);
  FUN_41b0bd28(iVar1 + 0xc,param_2);
  *(undefined2 *)(iVar1 + 0x34) = *(undefined2 *)(param_2 + 0x28);
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  *(undefined4 *)(iVar1 + 0x38) = *param_3;
  *(undefined4 *)(iVar1 + 0x3c) = uVar2;
  *(undefined4 *)(iVar1 + 0x40) = uVar3;
  return iVar1;
}
