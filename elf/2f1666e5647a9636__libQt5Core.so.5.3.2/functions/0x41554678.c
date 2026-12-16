// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41553940、FUN_41553638，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41554678
// 地址：0x41554678
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41554678(int param_1,undefined4 param_2,QFileInfo *param_3,undefined4 param_4)

{
  int iVar1;

  FUN_41553940(param_1,param_3,param_3,param_4,param_4);
  iVar1 = FUN_41553638(param_1,param_2,param_3);
  if (iVar1 != 0) {
    QFileInfo::operator=((QFileInfo *)(param_1 + 0x2c),(QFileInfo *)(param_1 + 0x30));
    QFileInfo::operator=((QFileInfo *)(param_1 + 0x30),param_3);
  }
  return iVar1;
}
