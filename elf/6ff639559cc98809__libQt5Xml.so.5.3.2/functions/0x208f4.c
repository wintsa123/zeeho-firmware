// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001da16、FUN_00020426，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000208f4
// 地址：0x208f4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_000208f4(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(undefined4 **)(param_2 + 0x24) == &QArrayData::shared_null) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0001da16(*(undefined4 *)(param_1 + 0x38),param_2 + 0x28,param_2 + 0x1c);
  }
  FUN_00020426(*(undefined4 *)(param_1 + 0x38),param_2);
  return uVar1;
}
