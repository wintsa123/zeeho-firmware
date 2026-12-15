// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createNode、FUN_414d5462、FUN_41570a56，读写参数对象字段，返回处理结果。
// 名称：FUN_41570a9c
// 地址：0x41570a9c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41570a9c(QMapDataBase *param_1,undefined4 *param_2,undefined4 *param_3,QMapNodeBase *param_4
                ,bool param_5)

{
  int iVar1;

  iVar1 = QMapDataBase::createNode(param_1,0x18,4,param_4,param_5);
  *(undefined4 *)(iVar1 + 0xc) = *param_2;
  FUN_414d5462();
  *(undefined4 *)(iVar1 + 0x10) = *param_3;
  FUN_41570a56(iVar1 + 0x14,param_3 + 1);
  return iVar1;
}
