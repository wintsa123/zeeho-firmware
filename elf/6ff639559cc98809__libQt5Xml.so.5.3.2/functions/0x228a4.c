// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createNode、FUN_00021d28，读写参数对象字段，返回处理结果。
// 名称：FUN_000228a4
// 地址：0x228a4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_000228a4(int param_1,undefined4 *param_2,undefined4 *param_3,bool param_4)

{
  int iVar1;

  iVar1 = QMapDataBase::createNode(param_1,0x1c,(QMapNodeBase *)0x4,param_4);
  *(undefined4 *)(iVar1 + 0xc) = *param_2;
  FUN_00021d28();
  *(undefined4 *)(iVar1 + 0x10) = *param_3;
  FUN_00021d28();
  *(undefined4 *)(iVar1 + 0x14) = param_3[1];
  FUN_00021d28();
  *(undefined4 *)(iVar1 + 0x18) = param_3[2];
  FUN_00021d28();
  return iVar1;
}
