// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41aee1ba，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41bc0d08
// 地址：0x41bc0d08
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41bc0d08(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    *param_1 = &QArrayData::shared_null;
  }
  else {
    FUN_41aee1ba();
  }
  return param_1;
}
