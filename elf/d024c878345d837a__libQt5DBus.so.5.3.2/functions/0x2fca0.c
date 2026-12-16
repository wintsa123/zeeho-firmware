// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createNode、FUN_00022ea8、FUN_00030ffe，读写参数对象字段，返回处理结果。
// 名称：FUN_0002fca0
// 地址：0x2fca0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0002fca0(int param_1,undefined4 *param_2,undefined4 *param_3,bool param_4)

{
  int iVar1;

  iVar1 = QMapDataBase::createNode(param_1,0x20,(QMapNodeBase *)0x4,param_4);
  *(undefined4 *)(iVar1 + 0xc) = *param_2;
  FUN_00022ea8();
  *(undefined4 *)(iVar1 + 0x10) = *param_3;
  FUN_00022ea8();
  *(undefined4 *)(iVar1 + 0x14) = param_3[1];
  FUN_00022ea8();
  *(undefined4 *)(iVar1 + 0x18) = param_3[2];
  FUN_00030ffe(iVar1 + 0x1c,param_3 + 3);
  return iVar1;
}
