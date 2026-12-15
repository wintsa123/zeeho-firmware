// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d5546、QArrayData::deallocate、FUN_415c9c00，操作全局量 PTR_FUN_415c9fec_1_41786424，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415c9fec
// 地址：0x415c9fec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415c9fec(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &PTR_FUN_415c9fec_1_41786424;
  iVar1 = FUN_414d5546(param_1[0x13]);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)param_1[0x13],1,4);
  }
  FUN_415c9c00(param_1);
  return param_1;
}
