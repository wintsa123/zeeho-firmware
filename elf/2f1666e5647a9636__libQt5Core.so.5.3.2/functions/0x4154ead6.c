// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d5546、QArrayData::deallocate、FUN_414d7bdc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4154ead6
// 地址：0x4154ead6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4154ead6(int param_1)

{
  int iVar1;

  iVar1 = FUN_414d5546(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)(param_1 + 4),1,4);
  }
  FUN_414d7bdc(param_1);
  return param_1;
}
